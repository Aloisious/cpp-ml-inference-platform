#ifndef MODEL_H
#define MODEL_H

#include <string>
using namespace std;

class Model
{
    private:
    string model_path;
    bool is_loaded;

    public:
    Model(const string &path);
    bool load();
    bool loaded() const;
    string get_path() const;
};

#endif