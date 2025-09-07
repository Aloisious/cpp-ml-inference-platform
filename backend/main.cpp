#include <iostream>
#include "model.h"
#include "inference.h"
#include "utils.h"

using namespace std;

int main()
{
    cout<<"Hello, C++ AI/ML Inference Project !"<<endl;

    Model model("dummy_model.onnx");
    
    if(!model.load())
    {
        log_error("Failed to load model !");
        return 1;
    }

    InferenceEngine engine(model);

    // Run dummy inference
    vector<float> input = {1.0f, 2.0f, 3.0f};
    vector<float> output = engine.run(input);
    
    log_info("Inherence completed successfully.");

    // Print output
    cout << "\n Output ";
    for( auto val : output)
    {
        cout << "\n " << val << " ";
    }
    cout << "\n";

    cout << "\n Backend finished execution." << endl;
    return 0;
}

