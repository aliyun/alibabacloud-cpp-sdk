// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIFILTERTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AIFILTERTRANSFORMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AiTransformField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiFilterTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiFilterTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Condition, condition_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(OnMismatch, onMismatch_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiFilterTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Condition, condition_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(OnMismatch, onMismatch_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiFilterTransformParameters() = default ;
    AiFilterTransformParameters(const AiFilterTransformParameters &) = default ;
    AiFilterTransformParameters(AiFilterTransformParameters &&) = default ;
    AiFilterTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiFilterTransformParameters() = default ;
    AiFilterTransformParameters& operator=(const AiFilterTransformParameters &) = default ;
    AiFilterTransformParameters& operator=(AiFilterTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->condition_ == nullptr
        && this->inputField_ == nullptr && this->onMismatch_ == nullptr && this->stepName_ == nullptr; };
    // condition Field Functions 
    bool hasCondition() const { return this->condition_ != nullptr;};
    void deleteCondition() { this->condition_ = nullptr;};
    inline string getCondition() const { DARABONBA_PTR_GET_DEFAULT(condition_, "") };
    inline AiFilterTransformParameters& setCondition(string condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiFilterTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiFilterTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // onMismatch Field Functions 
    bool hasOnMismatch() const { return this->onMismatch_ != nullptr;};
    void deleteOnMismatch() { this->onMismatch_ = nullptr;};
    inline string getOnMismatch() const { DARABONBA_PTR_GET_DEFAULT(onMismatch_, "") };
    inline AiFilterTransformParameters& setOnMismatch(string onMismatch) { DARABONBA_PTR_SET_VALUE(onMismatch_, onMismatch) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiFilterTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The retention condition described in natural language. The model uses this condition to determine whether an event matches.
    shared_ptr<string> condition_ {};
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The behavior when a mismatch occurs. Valid values: discard (default): discards the event. forward: forwards the event as-is.
    shared_ptr<string> onMismatch_ {};
    // The field name in the CloudEvent to which the output is attached. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
