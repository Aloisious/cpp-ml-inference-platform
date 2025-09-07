#include "inference.h"
#include <iostream>
using namespace std;

InferenceEngine::InferenceEngine(const Model &model) : model_ref(model) {
    if(!model_ref.loaded())
    {
        std::cerr << "\n[InferenceEngine] Warning: Model not loaded !";
    }
}

vector<float> InferenceEngine::run(const vector<float>& input)
{
    cout << "\n [InferenceEngine] Running inference on input of size: " << input.size();

    vector<float> output;
    for(auto val : input)
    {
        output.push_back(val*2);
    }
    return output;
}