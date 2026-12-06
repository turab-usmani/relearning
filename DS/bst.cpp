#include <iostream>

class TreeNode {

    public:

        TreeNode(int v = 0, TreeNode * l = nullptr, TreeNode * r = nullptr) {
            val = v;
            left = l;
            right = r;
        }

        int val = 0;
        TreeNode * left;
        TreeNode * right;

        int get_val() {

            return val;
        }

};


class BST {

    private:

        TreeNode * root;
    
    public:

        int insert_node(TreeNode * node) {

        }


        int delete_node(TreeNode * node) {


        }

        int print_tree() {



        }

};



int main() {

    TreeNode v;
    v.val = 1000;

    std::cout << v.get_val() << '\n';

    return 0;
}