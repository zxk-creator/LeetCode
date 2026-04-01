#include<iostream>
#include<string>
#include<sstream>
#include<vector>

using namespace std;

template<typename T>
struct LinkList
{
    T data;
    LinkList* next;
};

template<typename T>
void append(LinkList<T>*& head,T val)
{
    LinkList<T>* newNode = new LinkList<T>;
    newNode->data = val;
    newNode->next = nullptr;

    //空表检查
    if(!head)
    {
        head = newNode;
        return;
    }
    LinkList<T>* currentNode = head;
    //移动到链表末尾
    while(currentNode->next)
    {
        currentNode = currentNode->next;
    }
    currentNode->next = newNode;
}

template<typename T>
T GetElemAmongIndex(LinkList<T>*& head,int index)
{
    if(!head) return 0;
    LinkList<T>*& currentNode = head;

    for(int i = 0;i < index;i++)
    {
        currentNode = currentNode->next;
    }

    return currentNode->data;
}

template<typename T>
T ReverseElem(LinkList<T>*& head)
{
    
}

int main()
{
    //声明三个链表
    LinkList<int>* list1 = nullptr;
    LinkList<int>* list2 = nullptr;
    LinkList<int>* list3 = nullptr;

    //提示用户输入
    string userInput;
    vector<int> numbers;
    for(int i = 0;i < 2;i++)
    {
        getline(cin, userInput);
        stringstream ss(userInput);
        string token;
        numbers.clear();

        //分割字符串
        while(getline(ss,token,','))
        {
            numbers.push_back(stoi(token));
        }
        // 现在numbers是一个整数数组，存储到链表中
        for(auto num : numbers)
        {
            if (i == 0) append(list1, num);
            if (i == 1) append(list2, num);
        }
        
    }
    
    //取出链表中的元素进行求和，存到新链表中
    for(int i = 1;i <= numbers.size();i++)
    {
        int num1;
        int num2;
        int sum;
        int a;
        
        num1 = GetElemAmongIndex(list1,i);
        num2 = GetElemAmongIndex(list2,i);

        sum = num1 + num2;

        append(list3,sum);

    }

}