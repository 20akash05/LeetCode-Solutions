struct node {
    node* characters[26];
    bool end;

    node() {
        for(int i = 0; i < 26; i++)
            characters[i] = NULL;

        end = false;
    }
};

class Trie {
public:
    node* root;

    Trie() {
        root = new node();
    }

    void insert(string word) {
        node* temp = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(temp->characters[index] == NULL) {
                temp->characters[index] = new node();
            }

            temp = temp->characters[index];
        }

        temp->end = true;
    }

    bool search(string word) {
        node* temp = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(temp->characters[index] == NULL)
                return false;

            temp = temp->characters[index];
        }

        return temp->end;
    }

    bool startsWith(string prefix) {
        node* temp = root;

        for(char ch : prefix) {
            int index = ch - 'a';

            if(temp->characters[index] == NULL)
                return false;

            temp = temp->characters[index];
        }

        return true;
    }
};