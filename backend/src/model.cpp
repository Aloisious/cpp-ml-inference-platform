#include "model.h"
#include <iostream>

using namespace std;

Model::Model(const string& path) : model_path(path), is_loaded(false)
{
}

bool Model::load()
{
    cout << "\n [Model] Loading mmodel from: " <<model_path;

    is_loaded = true;
    return is_loaded;
}

bool Model::loaded() const
{
    return is_loaded;
}

string Model::get_path() const
{
    return model_path;
}