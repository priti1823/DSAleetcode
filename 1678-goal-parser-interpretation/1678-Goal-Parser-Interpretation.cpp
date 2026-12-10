class Solution {
public:
    string interpret(string command) {
        for(int i=0;i<command.size();i++)
        {
            if(command[i]=='G')
            command[i]='G';
            else if(command[i]=='(')
            {
                if(command[i+1]==')')
                {
                command[i]='o';
                command.erase(command.begin()+i+1);
                }
            }
            else
            {
                if(command[i]=='a')
                command.erase(command.begin()+i-1);
               if(command[i]=='l')
                command.erase(command.begin()+i+1);
                
            }
        
        }
        
        return command;
        
    }
};