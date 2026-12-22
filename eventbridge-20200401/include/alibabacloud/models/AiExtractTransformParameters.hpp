// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIEXTRACTTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AIEXTRACTTRANSFORMPARAMETERS_HPP_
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
  class AiExtractTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiExtractTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(ExtractSchema, extractSchema_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiExtractTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(ExtractSchema, extractSchema_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiExtractTransformParameters() = default ;
    AiExtractTransformParameters(const AiExtractTransformParameters &) = default ;
    AiExtractTransformParameters(AiExtractTransformParameters &&) = default ;
    AiExtractTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiExtractTransformParameters() = default ;
    AiExtractTransformParameters& operator=(const AiExtractTransformParameters &) = default ;
    AiExtractTransformParameters& operator=(AiExtractTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->extractSchema_ == nullptr
        && this->inputField_ == nullptr && this->stepName_ == nullptr; };
    // extractSchema Field Functions 
    bool hasExtractSchema() const { return this->extractSchema_ != nullptr;};
    void deleteExtractSchema() { this->extractSchema_ = nullptr;};
    inline string getExtractSchema() const { DARABONBA_PTR_GET_DEFAULT(extractSchema_, "") };
    inline AiExtractTransformParameters& setExtractSchema(string extractSchema) { DARABONBA_PTR_SET_VALUE(extractSchema_, extractSchema) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiExtractTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiExtractTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiExtractTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The JSON Schema of the extraction results. Pass a serialized JSON object string or JSON Schema text.
    shared_ptr<string> extractSchema_ {};
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The field name attached to the CloudEvent for output. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
