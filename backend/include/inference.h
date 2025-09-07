#ifndef INFERENCE_H
#define INFERENCE_H

#include <vector>
#include "model.h"

class InferenceEngine
{
    private:
    const Model& model_ref;

    public:
    InferenceEngine(const Model &model);


    vector<float> run(const vector<float> &input);
};

#endif