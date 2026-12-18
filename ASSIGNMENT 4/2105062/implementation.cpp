#include<iostream>
//#include<cstdio>
using namespace std;
class Node{
	public:
	int val;
	Node* right;
	Node* left;
	Node(int a){
		val=a;
		right=NULL;
		left=NULL;
	}
};
class Tree{
    Node* root;

	Node* rightmin(Node* root)
	{
		if(root->left==nullptr) return root;
		else
            return rightmin(root->left);
			
	}

	Node* Insert(Node* root,int a)
	{
		Node* newNode= new Node(a);
		if(root==NULL){
			root=newNode;
			return root;
		}
		if(a>=root->val){
			root->right=Insert(root->right,a);
		}
		else
		  root->left=Insert(root->left,a);
		  return root;
		}

	Node* Find(Node* root,int a)
	{
	    if(root==NULL)
		return NULL;
		if(root->val==a)
		return root;

		else if(a<root->val)
		return Find(root->left,a);
		else
		return Find(root->right,a);
	}
	Node* Delete(Node* root,int a)
	{
	    if(root==NULL)
			{
				return NULL;
			}
		if(a>root->val)
		root->right=Delete(root->right,a);
		else if(a<root->val)
		root->left=Delete(root->left,a);
		else
		{
			if(root==NULL)
			{
				return NULL;
			}
			else if(root->right==NULL&&root->left==NULL)
			{
				delete root;
				return NULL;
			}
			else if(root->right==NULL)
			{
				Node* tmp= root->left;
				delete root;
				return tmp;
			}
			else if(root->left==NULL)
			{
				Node* tmp=root->right;
				delete root;
				return tmp;
			}
			else
			{
				Node* tmp;
				tmp=rightmin(root->right);
				root->val=tmp->val;
				root->right=Delete(root->right,tmp->val);
				return root;
			}
		}
	}
	void inorder(Node* root)
	{
	    if(root==NULL) return ;
	    inorder(root->left);
	    cout<<root->val<<" ";
	    inorder(root->right);
	}
	void preorder(Node* root)
	{
	    if(root==NULL) return ;
	    cout<<root->val<<" ";
	    preorder(root->left);
	    preorder(root->right);
	}
	void postorder(Node* root)
	{
	    if(root==NULL) return;
	    postorder(root->left);
	    postorder(root->right);
	    cout<<root->val<<" ";

	}
	void print(Node* root){
	   if(root==NULL) return;

	   cout<<root->val;
	   if(root->right||root->left){
cout<<"(";
	   print(root->left);
	   cout<<",";
	   print(root->right);
	   cout<<")";
	   }

	}
public:

	Tree()
	{
		root=NULL;
	}
    void insert(int a)
    {
        root=Insert(root,a);
    }
    bool find(int a){
    Node* tmp=Find(root,a);
    if(tmp) return true;
    else
        return false;
    }
    void Delete(int a)
    {
        root=Delete(root,a);
    }
    void show()
    {
        cout<<"(";
        print(root);
        cout<<")";
        cout<<endl;
    }
    void inorder()
    {

        inorder(root);

    }
    void postorder()
    {
        postorder(root);
    }
    void preorder()
    {
        preorder(root);
    }
};
