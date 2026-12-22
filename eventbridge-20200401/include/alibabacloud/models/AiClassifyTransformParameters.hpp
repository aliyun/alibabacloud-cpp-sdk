// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AICLASSIFYTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AICLASSIFYTRANSFORMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AiTransformField.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiClassifyTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiClassifyTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(Instruction, instruction_);
      DARABONBA_PTR_TO_JSON(Labels, labels_);
      DARABONBA_PTR_TO_JSON(OutputMode, outputMode_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiClassifyTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(Instruction, instruction_);
      DARABONBA_PTR_FROM_JSON(Labels, labels_);
      DARABONBA_PTR_FROM_JSON(OutputMode, outputMode_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiClassifyTransformParameters() = default ;
    AiClassifyTransformParameters(const AiClassifyTransformParameters &) = default ;
    AiClassifyTransformParameters(AiClassifyTransformParameters &&) = default ;
    AiClassifyTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiClassifyTransformParameters() = default ;
    AiClassifyTransformParameters& operator=(const AiClassifyTransformParameters &) = default ;
    AiClassifyTransformParameters& operator=(AiClassifyTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputField_ == nullptr
        && this->instruction_ == nullptr && this->labels_ == nullptr && this->outputMode_ == nullptr && this->stepName_ == nullptr; };
    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiClassifyTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiClassifyTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // instruction Field Functions 
    bool hasInstruction() const { return this->instruction_ != nullptr;};
    void deleteInstruction() { this->instruction_ = nullptr;};
    inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
    inline AiClassifyTransformParameters& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline const vector<string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<string>) };
    inline vector<string> getLabels() { DARABONBA_PTR_GET(labels_, vector<string>) };
    inline AiClassifyTransformParameters& setLabels(const vector<string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
    inline AiClassifyTransformParameters& setLabels(vector<string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


    // outputMode Field Functions 
    bool hasOutputMode() const { return this->outputMode_ != nullptr;};
    void deleteOutputMode() { this->outputMode_ = nullptr;};
    inline string getOutputMode() const { DARABONBA_PTR_GET_DEFAULT(outputMode_, "") };
    inline AiClassifyTransformParameters& setOutputMode(string outputMode) { DARABONBA_PTR_SET_VALUE(outputMode_, outputMode) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiClassifyTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The classification constraints provided to the model, such as priority rules or how to categorize uncertain cases. If left empty, classification is performed based on Labels only.
    shared_ptr<string> instruction_ {};
    // The candidate classification labels. The classification result must fall within this list. Specify at least two labels.
    shared_ptr<vector<string>> labels_ {};
    // The output mode. Valid values: single: single-label. multi: multi-label. Default value: single.
    shared_ptr<string> outputMode_ {};
    // The field name in the CloudEvent to which the output is attached. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
