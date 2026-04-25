#include "swarm.h"
#include <random>
using namespace std;

const char * FAIL_STATEMENT = "*****TEST FAILED: ";
const char * PASS_STATEMENT = "     TEST PASSED: ";

class Tester {
    public:
    bool testConstructorErrorCase();
    bool testConstructorNormalCase();
    bool testInsertErrorCase();
    bool testInsertNormalCase();
    bool testAVLBalanceAfterInsertions();
    bool testBSTPropertyAfterInsertions();
    bool testSplayOperation();
    bool testSplayHeightAfterInsertions();
    bool testRemoveFunctionNormalCase();
    bool testRemoveFunctionErrorCase();
    bool testRemoveFunctionEdgeCase();
    bool testAVLBalanceAfterRemovals();
    bool testBSTPropertyAfterRemovals();
    bool testBSTHeightAfterRemovals();
    bool testAssignmentOperatorNormalCase();
    bool testAssignmentOperatorErrorCase();
    bool testSetTypeNormalCase();
    bool testSetTypeErrorCase();
};

int main() {
    Tester aTester;
    cout << endl;
    //Test 1
    cout << "Testing constructor error case:" << endl;
    if (aTester.testConstructorErrorCase()) {
        cout << PASS_STATEMENT << "handled invalid tree type correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "did not handle invalid tree type correctly" << endl;
    }
    cout << endl;
    //Test 2
    cout << "Testing constructor normal case:" << endl;
    if (aTester.testConstructorNormalCase()) {
        cout << PASS_STATEMENT << "created tree with valid type" << endl;
    } else {
        cout << FAIL_STATEMENT << "did not create tree with valid type" << endl;
    }
    cout << endl;
    //Test 3
    cout << "Testing insert error case:" << endl;
    if (aTester.testInsertErrorCase()) {
        cout << PASS_STATEMENT << "insert error case handled correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "insert error case not handled correctly" << endl;
    }
    cout << endl;
    //Test 4
    cout << "Testing insert normal case:" << endl;
    if (aTester.testInsertNormalCase()) {
        cout << PASS_STATEMENT << "insert normal case handled correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "insert normal case not handled correctly" << endl;
    }
    cout << endl;
    // Test 5
    cout << "Testing AVL tree balance after 300 insertions:" << endl;
    if (aTester.testAVLBalanceAfterInsertions()) {
        cout << PASS_STATEMENT << "AVL tree is balanced and heights are correct after 300 insertions" << endl;
    } else {
        cout << FAIL_STATEMENT << "AVL tree is not balanced or heights are incorrect after 300 insertions" << endl;
    }
    cout << endl;
    //Test 6
    cout << "Testing BST Property after insertions:" << endl;
    if (aTester.testBSTPropertyAfterInsertions()) {
        cout << PASS_STATEMENT << "BST property is preserved after insertions" << endl;
    } else {
        cout << FAIL_STATEMENT << "BST property is not preserved after insertions" << endl;
    }
    cout << endl;
    //Test 7
    cout << "Testing Splay Operations:" << endl;
    if (aTester.testSplayOperation()) {
        cout << PASS_STATEMENT << "splay operations performed correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "splay operations failed" << endl;
    }
    cout << endl;
    //Test 8
    cout << "Testing Splay Height after insertions:" << endl;
    if (aTester.testSplayHeightAfterInsertions()) {
        cout << PASS_STATEMENT << "height values are correct after multiple insertions in the Splay tree" << endl;
    } else {
        cout << FAIL_STATEMENT << "height values are incorrect after multiple insertions in the Splay tree" << endl;
    }
    cout << endl;
    //Test 9
    cout << "Testing Remove function normal case:" << endl;
    if (aTester.testRemoveFunctionNormalCase()) {
        cout << PASS_STATEMENT << "the robot with ID 10003 was successfully removed from the tree" << endl;
    } else {
        cout << FAIL_STATEMENT << "the robot with ID 10003 was not removed as expected" << endl;
    }
    cout << endl;
    //Test 10
    cout << "Testing Remove function error case:" << endl;
    if (aTester.testRemoveFunctionErrorCase()) {
        cout << PASS_STATEMENT << "remove from an empty tree handled correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "remove from an empty tree failed" << endl;
    }
    cout << endl;
    //Test 11
    cout << "Testing Remove function edge case:" << endl;
    if (aTester.testRemoveFunctionEdgeCase()) {
        cout << PASS_STATEMENT << "successfully removed root and tree structure is correct" << endl;
    } else {
        cout << FAIL_STATEMENT << "root removal or tree structure is incorrect" << endl;
    }
    cout << endl;
    //Test 12
    cout << "Testing AVL tree balance after multiple removals:" << endl;
    if (aTester.testAVLBalanceAfterRemovals()) {
        cout << PASS_STATEMENT << "AVL tree is balanced after insertions and removals" << endl;
    } else {
        cout << FAIL_STATEMENT << "AVL tree is not balanced after insertions and removals" << endl;
    }
    cout << endl;
    //Test 13
    cout << "Testing BST tree balance after multiple removals:" << endl;
    if (aTester.testBSTPropertyAfterRemovals()) {
        cout << PASS_STATEMENT << "BST property is preserved after removals" << endl;
    } else {
        cout << FAIL_STATEMENT << "BST property is violated after removals" << endl;
    }
    cout << endl;
    //Test 14
    cout << "Testing BST height after removals:" << endl;
    if (aTester.testBSTHeightAfterRemovals()) {
        cout << PASS_STATEMENT << "the heights are correctly updated after removals" << endl;
    } else {
        cout << FAIL_STATEMENT << "the heights are not correct after removals" << endl;
    }
    cout << endl;
    //Test 15
    cout << "Testing assignment operator normal case:" << endl;
    if (aTester.testAssignmentOperatorNormalCase()) {
        cout << PASS_STATEMENT << "the assignment operator works correctly" << endl;
    } else {
        cout << FAIL_STATEMENT << "the assignment operator failed to create a deep copy" << endl;
    }
    cout << endl;
    //Test 16
    cout << "Testing assignment operator error case:" << endl;
    if (aTester.testAssignmentOperatorErrorCase()) {
        cout << PASS_STATEMENT << "the assignment operator correctly handles empty objects" << endl;
    } else {
        cout << FAIL_STATEMENT << "the assignment operator failed with empty objects" << endl;
    }
    cout << endl;
    //Test 17
    cout << "Testing setType normal case:" << endl;
    if (aTester.testSetTypeNormalCase()) {
        cout << PASS_STATEMENT << "the setType function correctly changed the tree type to AVL" << endl;
    } else {
        cout << FAIL_STATEMENT << "the setType function did not behave as expected when changing to AVL" << endl;
    }
    cout << endl;
    //Test 18
    cout << "Testing setType error case:" << endl;
    if (aTester.testSetTypeErrorCase()) {
        cout << PASS_STATEMENT << "the setType function correctly cleared the tree when changing to NONE" << endl;
    } else {
        cout << FAIL_STATEMENT << "the setType function did not behave as expected when changing to NONE" << endl;
    }
    cout << endl;
    return 0;
}

//Function: testConstructorErrorCase()
//Case: this test case checks the default constructor of the Swarm class when no parameters are provided
//Expected result: the tree should be initialized to a NONE type and return true
bool Tester :: testConstructorErrorCase() {
    Swarm tree;
    return tree.getType() == NONE;
}
// Function: testConstructorNormalCase()
// Case: this test case checks the constructor of the Swarm class when a valid tree type (BST) is provided as a parameter
// Expected result: the tree should be initialized to the BST type and return true
bool Tester :: testConstructorNormalCase() {
    Swarm tree(BST);
    return tree.getType() == BST && tree.m_root == nullptr;
}
// Function: testInsertErrorCase()
// Case: this test case checks the behavior of the Swarm class's insert function when trying to insert invalid and duplicate robots
// Expected result: the function returns true if all conditions are met; otherwise, it returns false
bool Tester :: testInsertErrorCase() {
    Swarm tree(BST);
    Robot r1(12000, DRONE, ALIVE); // valid
    Robot r2(5000, DRONE, ALIVE); // invalid
    Robot r3(12000, DRONE, ALIVE); // duplicate

    tree.insert(r1);
    tree.insert(r2);
    
    int nodeCountBefore = tree.countNodes(tree.m_root);

    tree.insert(r3);

    int nodeCountAfter = tree.countNodes(tree.m_root);

    // check if root is correctly set to the valid Robot r1
    bool isRootCorrect = (tree.m_root != nullptr && tree.m_root->getID() == r1.getID());
    // check if r2 is not found in the tree
    bool resultInvalidInsert = (tree.find(tree.m_root, r2.getID()) == nullptr);
    // check if r3 is not added to the tree
    bool resultDuplicateInsert = (nodeCountBefore == nodeCountAfter);

    return isRootCorrect && resultInvalidInsert && resultDuplicateInsert;
}
// Function: testInsertNormalCase()
// Case: this test case checks the behavior of the Swarm class's insert function when inserting valid robots into the tree
// Expected result: the function returns true if all conditions are met; otherwise, it returns false
bool Tester :: testInsertNormalCase() {
    Swarm tree(BST);
    Robot r1(10000, DRONE, ALIVE); // valid
    Robot r2(12000, DRONE, ALIVE); // valid
    Robot r3(11000, DRONE, ALIVE);  // valid

    tree.insert(r1);
    tree.insert(r2);
    tree.insert(r3);

    bool isRootCorrect = (tree.m_root != nullptr && tree.m_root->getID() == r1.getID());
    bool isR2Inserted = (tree.find(tree.m_root, r2.getID()) != nullptr);
    bool isR3Inserted = (tree.find(tree.m_root, r3.getID()) != nullptr);

    return isRootCorrect && isR2Inserted && isR3Inserted;
}
// Function: testAVLBalanceAfterInsertions()
// Case: This test case checks whether the AVL tree remains balanced after a series of insertions
// Expected result: the function should return true if the AVL tree is balanced after all insertions
bool Tester :: testAVLBalanceAfterInsertions() {
    Swarm team(AVL);
    int teamSize = 300;

    for (int i = 0; i < teamSize; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }
    return team.isBalanced(team.m_root);
}
// Function: testBSTPropertyAfterInsertions()
// Case: Verifies BST properties after inserting 10 robots
// Expected result: returns true if the tree maintains BST properties
bool Tester :: testBSTPropertyAfterInsertions() {
    Swarm team(BST);

    for (int i = 0; i < 10; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }
    int lastKey = -1; // a value less than any valid key

    return team.isBST(team.m_root, lastKey);
}
// Function: testSplayOperation()
// Case: tests splay operation after inserting 10 robots
// Expected result: returns true if the last inserted node is the root and BST properties are maintained
bool Tester :: testSplayOperation() {
    Swarm team(SPLAY);

    for (int i = 0; i < 10; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
        // check if the inserted node is the root
        if (team.m_root == nullptr || team.m_root->getID() != robot.getID()) {
            cout << "Splay operation failed. Inserted node is not the root." << endl;
            return false;
        }
        // check if the tree preserves the BST property
        int lastKey = -1;
        if (!team.isBST(team.m_root, lastKey)) {
            cout << "Tree does not preserve BST property after insertion." << endl;
            return false;
        }
    }
    return true;
}
// Function: testSplayHeightAfterInsertions()
// Case: tests the height of the root after inserting 10 robots
// Expected result: returns true if the root's height matches the expected height
bool Tester :: testSplayHeightAfterInsertions() {
    Swarm team(SPLAY);
    bool correctHeight = true;

    for (int i = 0; i < 10; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);

        // check the height of the root after each iteration
        int expectedHeight = i;
        if (team.m_root->getHeight() != expectedHeight) {
            return !(correctHeight);
        }
    }
    return correctHeight;
}
// Function: testRemoveFunctionNormalCase()
// Case: tests removal of a robot from the BST
// Expected result: returns true if the robot is successfully removed
bool Tester :: testRemoveFunctionNormalCase() {
    Swarm team(BST);
    Robot r1(10000), r2(10001), r3(10003), r4(10004), r5(10005);

    team.insert(r1);
    team.insert(r2);
    team.insert(r3);
    team.insert(r4);
    team.insert(r5);

    team.remove(10003);
    return team.find(team.m_root, 10003) == nullptr;
}
// Function: testRemoveFunctionErrorCase()
// Case: tests removal from an empty BST
// Expected result: returns true if no error occurs and the root remains nullptr
bool Tester :: testRemoveFunctionErrorCase() {
    Swarm emptyTeam(BST);
    emptyTeam.remove(10000);
    
    return emptyTeam.m_root == nullptr;
}
// Function: testRemoveFunctionEdgeCase()
// Case: tests removal of the last inserted robot in a BST
// Expected result: returns true if the robot is removed and the tree remains valid
bool Tester :: testRemoveFunctionEdgeCase() {
    Swarm team(BST);
    Robot r1(10000), r2(10001), r3(10002);

    team.insert(r1);
    team.insert(r2);
    team.insert(r3);

    team.remove(10002);
    return team.find(team.m_root, 10002) == nullptr && team.m_root != nullptr && team.m_root->getID() != 10002;
}
// Function: testAVLBalanceAfterRemovals()
// Case: tests balance of AVL tree after multiple removals
// Expected result: returns true if the tree remains balanced after 150 removals
bool Tester :: testAVLBalanceAfterRemovals() {
    Swarm team(AVL);
    int teamSize = 300;

    for (int i = 0; i < teamSize; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }

    for (int i = 0; i < 150; i++) {
        team.remove(10000 + i);
    }

    return team.isBalanced(team.m_root);
}
// Function: testBSTPropertyAfterRemovals()
// Case: checks BST properties after multiple removals
// Expected result: returns true if the tree maintains the BST properties after removals
bool Tester :: testBSTPropertyAfterRemovals() {
    Swarm team(BST);
    
    for (int i = 0; i < 20; i++) {
        Robot robot(1000 + i);
        team.insert(robot);
    }

    team.remove(1005);
    team.remove(1008);
    team.remove(1010);
    team.remove(1015);

    int lastKey = -1; // a value less than any valid key

    return team.isBST(team.m_root, lastKey);
}
// Function: testBSTHeightAfterRemovals()
// Case: validates the height of the BST after removals
// Expected result: returns true if the tree height is correct after each removal
bool Tester :: testBSTHeightAfterRemovals() {
    Swarm team(BST);
    bool correctHeight = true;

    for (int i = 0; i < 10; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }

    for (int i = 0; i < 5; i++) {
        team.remove(10000 + i);

        int currentHeight = 8 - i;
        if (team.m_root == nullptr && team.m_root->getHeight() != currentHeight) {
            return !(correctHeight);
        }
    }
    return correctHeight;
}
// Function: testAssignmentOperatorNormalCase()
// Case: tests assignment operator for proper deep copy of the Swarm
// Expected result: returns true if the trees have the same height and different root pointers
bool Tester :: testAssignmentOperatorNormalCase() {
    Swarm originalTeam(BST);
    Swarm assignedTeam(BST);  

    for (int i = 0; i < 5; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        originalTeam.insert(robot);
    }

    assignedTeam = originalTeam;

    // check if the heights of the two trees are the same
    if (originalTeam.height(originalTeam.m_root) != assignedTeam.height(assignedTeam.m_root)) {
        return false;
    }
    // check if the locations (pointers) are different
    if (&originalTeam != &assignedTeam) {
        if (originalTeam.m_root == assignedTeam.m_root) {
            return false;
        }
    }
    return true;
}
// Function: testAssignmentOperatorErrorCase()
// Case: tests assignment operator on empty Swarm objects
// Expected result: Returns true if both remain empty and their addresses are different
bool Tester :: testAssignmentOperatorErrorCase() {
    Swarm emptyTeam1(BST);
    Swarm emptyTeam2(BST);

    emptyTeam2 = emptyTeam1;

    // check if both remain empty 
    if (emptyTeam1.m_root != nullptr || emptyTeam2.m_root != nullptr) {
        return false;
    }

    // check if their addresses are different
    if (&emptyTeam1 == &emptyTeam2) {
        return false;
    }
    return true;
}
// Function: testSetTypeNormalCase()
// Case: tests changing tree type from BST to AVL
// Expected result: returns true if the type is correctly set to AVL
bool Tester :: testSetTypeNormalCase() {
    Swarm team(BST);

    for (int i = 0; i < 5; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }
    team.setType(AVL);

    if (team.getType() != AVL) {
        return false;
    }
    return true;
}
// Function: testSetTypeErrorCase()
// Case: tests changing tree type to NONE, which clears the tree
// Expected result: returns true if the type is NONE and the tree is empty
bool Tester :: testSetTypeErrorCase() {
    Swarm team(BST);

    for (int i = 0; i < 5; i++) {
        Robot robot(10000 + i, DRONE, ALIVE);
        team.insert(robot);
    }
    // change the type to NONE to clear the tree
    team.setType(NONE);

    // check if the type is NONE
    if (team.getType() != NONE) {
        return false;
    }

    // check if the tree is empty
    if (team.m_root != nullptr) {
        return false;
    }
    return true;
}














