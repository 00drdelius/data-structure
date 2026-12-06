#include "408_2015/algo.hpp"

// std::ostream &operator<<(std::ostream &s, const Node *node){
//     int start=0;
//     while(node != NULL){
//         if (start==0){
//             s << "head->";
//             start++;
//         }  else if (node->next==NULL) {
//             s << node->data;
//         } else {s << node->data << "->";}
//         node=node->next;
//     }
//     return s;
// }

std::ostream &operator<<(std::ostream &s, const Node *node){
    s << "head";
    for(; node!=NULL; node=node->next){
        s << "-> (" << node->data << ") ";
    }
    return s;
}

Node *operate(Node *node, int n){
    int A[n+1];
    for(int i=0;i<n+1;i++) A[i]=0;
    for(Node *temp=node;temp!=NULL;temp=temp->next){
        if(temp->data<0) A[-temp->data]=1;
        else {A[temp->data]=1;}
    }
    Node *pre=node;
    int index;
    for(Node *temp=node->next;temp!=NULL;temp=temp->next){
        if(temp->data<0) index = -temp->data;
        else index = temp->data;
        if(A[index]>=2) {
            pre->next = temp->next;
            delete temp;
            temp = pre;
        } else {
            A[index] ++;
            pre = temp;
        }
    }
    return node;
}

inline int randint(int seed, int min, int max){
    static std::mt19937 gen(seed);
    static std::uniform_int_distribution<int> dist(min, max);
    return dist(gen);
}

void _408_2015_test(int length, int min, int max, int seed){
    Node *head = new Node();
    for(int i=0;i<length;i++){
        int rand_int = randint(seed, min, max);
        Node *node = new Node();
        node->data = rand_int;
        node->next = head->next;
        head->next = node;
    }
    std::cout << "current linked list: " << head
    << std::endl;
    Node *after_op = operate(head, max);
    std::cout << "linked list operated: " << after_op
    << std::endl;
}

void _408_2015_entrance(int argc, char* argv[]){
    using std::stoi;

    switch (argc) {
        case 1:
            _408_2015_test(10);
            EXECUTABLE_USAGE;
            break;
        case 2:
            _408_2015_test(stoi(argv[1])); break;
        case 3:
            if (abs(stoi(argv[2])) > abs(stoi(argv[3]))){
                EXECUTABLE_USAGE;
            }
            _408_2015_test(stoi(argv[1]), stoi(argv[2]), stoi(argv[3])); break;
        case 5:
            if (abs(stoi(argv[2])) > abs(stoi(argv[3]))){
                EXECUTABLE_USAGE;
            }
            _408_2015_test(
            stoi(argv[1]), stoi(argv[2]),
            stoi(argv[3]), stoi(argv[4])); break;
        default:
            std::cerr << "unsupported arguments: ";
            for (int i=1;i<argc;i++){
                std::cerr << argv[i] << " ";
            }
            std::cerr << std::endl;
            EXECUTABLE_USAGE;

    }
}