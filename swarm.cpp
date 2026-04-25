// UMBC - CMSC 341 - Fall 2024 - Proj2
#include "swarm.h"

Swarm :: Swarm() {
    m_root = nullptr;
    m_type = NONE;
}

Swarm :: Swarm(TREETYPE type) {
    m_root = nullptr;
    m_type = type;
}

Swarm :: ~Swarm() {
    clear();
    m_root = nullptr;
    m_type = NONE;
}

Robot* Swarm :: balance(Robot* root) {
    if (root == nullptr) {
        return root;
    }
    // calculate the balance factor
    int balanceFactor = getBalance(root);

    // Left-Left case
    if (balanceFactor > 1 && getBalance(root->getLeft()) >= 0)
        return rotateRight(root);
    // Right-Right case
    if (balanceFactor < -1 && getBalance(root->getRight()) <= 0)
        return rotateLeft(root);
    // Left-Right case
    if (balanceFactor > 1 && getBalance(root->getLeft()) < 0) {
        root->setLeft(rotateLeft(root->getLeft()));
        return rotateRight(root);
    }
    // Right-Left case
    if (balanceFactor < -1 && getBalance(root->getRight()) > 0) {
        root->setRight(rotateRight(root->getRight()));
        return rotateLeft(root);
    }
    return root;
}

void Swarm :: clear() {
    clearHelper(m_root);
    m_root = nullptr;
}

void Swarm :: clearHelper(Robot* node) {
    if (node != nullptr) {
        clearHelper(node->getLeft());
        clearHelper(node->getRight());
        delete node;                    
    }
}

int Swarm :: countNodes(Robot* root) const {
    if (root == nullptr) {
        return 0;
    }
    return 1 + countNodes(root->getLeft()) + countNodes(root->getRight());
}

void Swarm::dump(Robot* aBot) const{
    if (aBot != nullptr){
        cout << "(";
        dump(aBot->m_left);//first visit the left child
        cout << aBot->m_id << ":" << aBot->m_height;//second visit the node itself
        dump(aBot->m_right);//third visit the right child
        cout << ")";
    }
}

void Swarm :: dumpTree() const {
    dump(m_root);
}

Robot* Swarm :: find(Robot* root, int id) const {
    if (root == nullptr) {
        return nullptr;
    }
    if (id < root->getID()) {
        return find(root->m_left, id);
    } else if (id > root->getID()) {
        return find(root->m_right, id);
    } else {
        return root;
    }
}

int Swarm :: getBalance(Robot* node) {
    if (node == nullptr) {
        return 0;
    }
    return (node->getLeft() ? node->getLeft()->getHeight() : -1) -
           (node->getRight() ? node->getRight()->getHeight() : -1);
}

TREETYPE Swarm :: getType() const {
    return m_type;
}

int Swarm :: height(Robot* node) {
    if (node == nullptr) {
        return -1;
    }
    return node->getHeight();
}

void Swarm :: insert(const Robot& robot) {
    // check if robot ID is valid
    if (robot.getID() < MINID || robot.getID() > MAXID) {
        return;
    }
    // check for duplicate ID
    if (find(m_root, robot.getID()) != nullptr) {
        return;
    }

    Robot* newRobot = new Robot(robot);

    // insert based on the tree type
    if (m_type == BST) {
        m_root = insertBST(m_root, newRobot);
        updateHeights(m_root);
    } else if (m_type == AVL) {
        m_root = insertAVL(m_root, newRobot);
    } else if (m_type == SPLAY) {
        m_root = insertBST(m_root, newRobot);
        m_root = splay(m_root, newRobot->getID());
        updateHeights(m_root);
    }
}

Robot* Swarm :: insertAVL(Robot* root, Robot* newRobot) {
    root = insertBST(root, newRobot);
    return balance(root);
}

Robot* Swarm :: insertBST(Robot* root, Robot* newRobot) {
    if (root == nullptr) {
        return newRobot;
    }
    if (newRobot->getID() < root->getID()) {
        root->setLeft(insertBST(root->getLeft(), newRobot));
    } else if (newRobot->getID() > root->getID()) {
        root->setRight(insertBST(root->getRight(), newRobot));
    } else {
        return root;
    }
    return root;
}

bool Swarm :: isBalanced(Robot* node) {
    if (node == nullptr) {
        return true;
    }

    int leftHeight = height(node->getLeft());
    int rightHeight = height(node->getRight());
    int balanceFactor = leftHeight - rightHeight;

    return (balanceFactor >= -1 && balanceFactor <= 1) && isBalanced(node->getLeft()) && isBalanced(node->getRight());
}

bool Swarm :: isBST(Robot* node, int& lastKey) {
    if (node == nullptr) {
        return true;
    }
    if (!isBST(node->getLeft(), lastKey)) {
        return false;
    }
    if (lastKey != -1 && node->getID() <= lastKey) {
        return false;
    }
    // update lastKey to the current node's key
    lastKey = node->getID();

    return isBST(node->getRight(), lastKey);
}

Robot* Swarm :: minValueNode(Robot* node) {
    Robot* current = node;
    while (current && current->getLeft() != nullptr) {
        current = current->getLeft();
    }
    return current;
}

void Swarm :: remove(int id) {
    if (id < MINID || id > MAXID) {
        return;
    }

    if (m_type == SPLAY) {
        return;
    }

    m_root = removeNode(m_root, id);
}

Robot* Swarm :: removeNode(Robot* root, int id) {
    if (root == nullptr) {
        return root;
    }
    // traverse the tree to find the node to be removed
    if (id < root->getID()) {
        root->setLeft(removeNode(root->getLeft(), id));
    } else if (id > root->getID()) {
        root->setRight(removeNode(root->getRight(), id));
    } else {
        // Case 1: node with no child or one child
        if (root->getLeft() == nullptr) {
            Robot* temp = root->getRight();
            delete root;
            return temp;
        } else if (root->getRight() == nullptr) {
            Robot* temp = root->getLeft();
            delete root;
            return temp;
        }
        // Case 2: node with two children
        Robot* temp = minValueNode(root->getRight());
        root->setID(temp->getID());
        root->setRight(removeNode(root->getRight(), temp->getID()));
    }

    // update height of the current node
    root->setHeight(1 + std::max(height(root->getLeft()), height(root->getRight())));

    // check balance factor
    int balanceFactor = height(root->getLeft()) - height(root->getRight());

    // Left Left Case
    if (balanceFactor > 1 && height(root->getLeft()->getLeft()) >= height(root->getLeft()->getRight())) {
        return rotateRight(root);
    }

    // Left Right Case
    if (balanceFactor > 1 && height(root->getLeft()->getLeft()) < height(root->getLeft()->getRight())) {
        root->setLeft(rotateLeft(root->getLeft()));
        return rotateRight(root);
    }

    // Right Right Case
    if (balanceFactor < -1 && height(root->getRight()->getRight()) >= height(root->getRight()->getLeft())) {
        return rotateLeft(root);
    }

    // Right Left Case
    if (balanceFactor < -1 && height(root->getRight()->getRight()) < height(root->getRight()->getLeft())) {
        root->setRight(rotateRight(root->getRight()));
        return rotateLeft(root);
    }

    return root;
}

Robot* Swarm :: rotateLeft(Robot* x) {
    Robot* y = x->getRight();
    Robot* T2 = y->getLeft();

    // perform rotation
    y->setLeft(x);
    x->setRight(T2);

    // update heights
    x->setHeight(1 + max((x->getLeft() == nullptr ? -1 : x->getLeft()->getHeight()), 
                              (x->getRight() == nullptr ? -1 : x->getRight()->getHeight())));
    y->setHeight(1 + max((y->getLeft() == nullptr ? -1 : y->getLeft()->getHeight()), 
                              (y->getRight() == nullptr ? -1 : y->getRight()->getHeight())));
    // return the new root
    return y;
}

Robot* Swarm :: rotateRight(Robot* y) {
    Robot* x = y->getLeft();
    Robot* T2 = x->getRight();

    // perform rotation
    x->setRight(y);
    y->setLeft(T2);

    // update heights
    y->setHeight(1 + max((y->getLeft() == nullptr ? -1 : y->getLeft()->getHeight()), 
                              (y->getRight() == nullptr ? -1 : y->getRight()->getHeight())));
    x->setHeight(1 + max((x->getLeft() == nullptr ? -1 : x->getLeft()->getHeight()), 
                              (x->getRight() == nullptr ? -1 : x->getRight()->getHeight())));
    // return the new root
    return x;
}

Robot* Swarm :: splay(Robot* root, int id) {
    // base case: root is null or the key is already at root
    if (root == nullptr || root->getID() == id) {
        return root;
    }
    // left subtree case
    if (id < root->getID()) {
        if (root->getLeft() == nullptr) {
            return root;
        }
        // Zig-Zig (Left Left)
        if (id < root->getLeft()->getID()) {
            root->setLeft(splay(root->getLeft()->getLeft(), id));
            root = rotateRight(root);
        }
        // Zig-Zag (Left Right)
        else if (id > root->getLeft()->getID()) {
            root->setLeft(splay(root->getLeft()->getRight(), id));
            if (root->getLeft() != nullptr) {
                root->setLeft(rotateLeft(root->getLeft()));
            }
        }
        // perform final rotation (right)
        return (root->getLeft() == nullptr) ? root : rotateRight(root);
    }
    // right subtree case
    else {
        if (root->getRight() == nullptr) {
            return root;
        }
        // Zig-Zig (Right Right)
        if (id > root->getRight()->getID()) {
            root->setRight(splay(root->getRight()->getRight(), id));
            root = rotateLeft(root);
        }
        // Zig-Zag (Right Left)
        else if (id < root->getRight()->getID()) {
            root->setRight(splay(root->getRight()->getLeft(), id));
            if (root->getRight() != nullptr) {
                root->setRight(rotateRight(root->getRight()));
            }
        }
        // perform final rotation (left)
        return (root->getRight() == nullptr) ? root : rotateLeft(root);
    }
}

void Swarm :: updateHeights(Robot* root) {
    if (root == nullptr) {
        return;
    }
    updateHeights(root->getLeft());
    updateHeights(root->getRight());

    // update the height of the current node
    int leftHeight = (root->getLeft() != nullptr) ? root->getLeft()->getHeight() : -1;
    int rightHeight = (root->getRight() != nullptr) ? root->getRight()->getHeight() : -1;
    
    root->setHeight(1 + max(leftHeight, rightHeight));
}

const Swarm & Swarm :: operator=(const Swarm & rhs) {
    if (this == &rhs) {
        return *this;
    }

    clear();

    m_type = rhs.m_type;
    m_root = copyTree(rhs.m_root);

    return *this;
}

Robot* Swarm :: copyTree(const Robot* node) {
    if (node == nullptr) {
        return nullptr;
    }
    Robot* newNode = new Robot(*node);

    newNode->setLeft(copyTree(node->getLeft()));
    newNode->setRight(copyTree(node->getRight()));

    return newNode;
}

void Swarm :: setType(TREETYPE type) {
    if (type == NONE) {
        clear();
        m_type = NONE;
        return;
    }
    // changing from BST or SPLAY to AVL
    if ((m_type == BST || m_type == SPLAY) && type == AVL) {
        Swarm newTree(AVL);
        transferNodes(m_root, newTree);
        newTree.m_root = nullptr;
        m_type = AVL;
    // if changing from AVL to BST or SPLAY
    } else if (m_type == AVL && (type == BST || type == SPLAY)) {
        m_type = type;
    } else {
        m_type = type;  
    }
}

void Swarm :: transferNodes(Robot* node, Swarm& newTree) {
    if (node != nullptr) {
        transferNodes(node->getLeft(), newTree);
        newTree.insert(*node);
        transferNodes(node->getRight(), newTree);
    }
}


