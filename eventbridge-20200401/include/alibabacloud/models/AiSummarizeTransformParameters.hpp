// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AISUMMARIZETRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AISUMMARIZETRANSFORMPARAMETERS_HPP_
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
  class AiSummarizeTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiSummarizeTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(MaxLength, maxLength_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiSummarizeTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(MaxLength, maxLength_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiSummarizeTransformParameters() = default ;
    AiSummarizeTransformParameters(const AiSummarizeTransformParameters &) = default ;
    AiSummarizeTransformParameters(AiSummarizeTransformParameters &&) = default ;
    AiSummarizeTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiSummarizeTransformParameters() = default ;
    AiSummarizeTransformParameters& operator=(const AiSummarizeTransformParameters &) = default ;
    AiSummarizeTransformParameters& operator=(AiSummarizeTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputField_ == nullptr
        && this->maxLength_ == nullptr && this->stepName_ == nullptr; };
    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiSummarizeTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiSummarizeTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // maxLength Field Functions 
    bool hasMaxLength() const { return this->maxLength_ != nullptr;};
    void deleteMaxLength() { this->maxLength_ = nullptr;};
    inline int32_t getMaxLength() const { DARABONBA_PTR_GET_DEFAULT(maxLength_, 0) };
    inline AiSummarizeTransformParameters& setMaxLength(int32_t maxLength) { DARABONBA_PTR_SET_VALUE(maxLength_, maxLength) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiSummarizeTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The maximum summary length. The value must be a positive integer. Default value: 200.
    shared_ptr<int32_t> maxLength_ {};
    // The field name attached to the CloudEvent for output. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
