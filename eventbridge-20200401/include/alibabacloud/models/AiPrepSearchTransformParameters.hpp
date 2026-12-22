// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIPREPSEARCHTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AIPREPSEARCHTRANSFORMPARAMETERS_HPP_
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
  class AiPrepSearchTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiPrepSearchTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(MaxChunkSize, maxChunkSize_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiPrepSearchTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(MaxChunkSize, maxChunkSize_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiPrepSearchTransformParameters() = default ;
    AiPrepSearchTransformParameters(const AiPrepSearchTransformParameters &) = default ;
    AiPrepSearchTransformParameters(AiPrepSearchTransformParameters &&) = default ;
    AiPrepSearchTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiPrepSearchTransformParameters() = default ;
    AiPrepSearchTransformParameters& operator=(const AiPrepSearchTransformParameters &) = default ;
    AiPrepSearchTransformParameters& operator=(AiPrepSearchTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputField_ == nullptr
        && this->maxChunkSize_ == nullptr && this->stepName_ == nullptr; };
    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiPrepSearchTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiPrepSearchTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // maxChunkSize Field Functions 
    bool hasMaxChunkSize() const { return this->maxChunkSize_ != nullptr;};
    void deleteMaxChunkSize() { this->maxChunkSize_ = nullptr;};
    inline int32_t getMaxChunkSize() const { DARABONBA_PTR_GET_DEFAULT(maxChunkSize_, 0) };
    inline AiPrepSearchTransformParameters& setMaxChunkSize(int32_t maxChunkSize) { DARABONBA_PTR_SET_VALUE(maxChunkSize_, maxChunkSize) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiPrepSearchTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The maximum number of chunks. Valid values: 1 to 1000. Default value: 20.
    shared_ptr<int32_t> maxChunkSize_ {};
    // The field name attached to the CloudEvent for output. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
