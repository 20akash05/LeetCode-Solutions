struct node{
    node * characters[26];
    bool isend;
    node()
    {
        for(int i = 0;i<26;i++)
            characters[i] = NULL;   
        isend = false;
   }
};

class WordDictionary {
public:
    node *root;
    WordDictionary() {
        root = new node();
    }
    
    void addWord(string word) {
        node* temp = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(temp->characters[index] == NULL) {
                temp->characters[index] = new node();
            }

            temp = temp->characters[index];
        }
        temp->isend = true;

    }
    bool solve(node* temp,int index,string word)
    {
        if(index == word.length())
            return temp->isend;
        int ind = word[index]-'a';
        if(word[index] == '.')
        {
            for(int i = 0;i<26;i++)
            {
                if(temp->characters[i] != NULL)
                {
                    
                     
                    if(solve(temp->characters[i],index+1,word))
                        return true;
                    


                }
            }
            return false;
        }
        else  
        {
            int pos = word[index]-'a';
            if(temp->characters[pos]== NULL)
                return false;
             
            return solve(temp->characters[pos],index+1,word);
        
        }
    }
    bool search(string word) {
        node * temp = root;
        int index = 0;
        return solve(temp,index,word);
          
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */