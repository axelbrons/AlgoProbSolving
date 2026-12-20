# This is a sample Python script.

# Press Maj+F10 to execute it or replace it with your code.
# Press Double Shift to search everywhere for classes, files, tool windows, actions, and settings.


def generateParenthesis(n):

    # Create the binary tree


    class Node:
        def __init__(self,data):
            self.data = data
            self.g = None
            self.d = None

        def getLeftChild(self):
            return self.g

        def getRightChild(self):
            return self.d

        def insert(self,data):
            if self.data is not None:
                if data == '(':
                    if self.g is None:
                        self.g = Node('(')
                    else:
                        self.g.insert(data)
                elif data == ')':
                    if self.d is None:
                        self.d = Node(')')
                    else:
                        self.d.insert(data)
            else:
                self.data = data

        def printTree(tree):
            if tree is not None:
                printTree(tree.getLeftChild())
                print(tree.data)
                printTree(tree.getRightChild())

    root = Node('(')
    for i in range(n):
        root.insert('(')
        root.insert(')')
    root.printTree(root)

if __name__ == '__main__':
    generateParenthesis(2)






