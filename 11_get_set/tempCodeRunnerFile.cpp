            teaName = name;
            servings = serve;
            ingrediants = ingr;
        }

        //getter
        string getTeaName(){
            return teaName;
        }

        //setter
        void setTeaName(string name){
            //logic
            teaName = name;
        }

        //getter for serving
        int getServings(){
            return servings;
        }

        //setter for servings
        void setServings(int serve){
            servings = serve;
        }

        //getter for ingr
        vector<string> getIngrediants(){
            return ingrediants;
        }

        //setter for ingre
        void setIngrediants(vector<string> ingr){
            ingrediants = ingr;
        }

        void displayChaiDetails(){
            cout << "Tea Name: " << teaName << endl;