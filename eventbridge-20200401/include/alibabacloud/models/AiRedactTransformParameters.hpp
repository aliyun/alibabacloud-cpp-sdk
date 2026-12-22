// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIREDACTTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AIREDACTTRANSFORMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AiTransformField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiRedactTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiRedactTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Entities, entities_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(MaskChar, maskChar_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiRedactTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Entities, entities_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(MaskChar, maskChar_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiRedactTransformParameters() = default ;
    AiRedactTransformParameters(const AiRedactTransformParameters &) = default ;
    AiRedactTransformParameters(AiRedactTransformParameters &&) = default ;
    AiRedactTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiRedactTransformParameters() = default ;
    AiRedactTransformParameters& operator=(const AiRedactTransformParameters &) = default ;
    AiRedactTransformParameters& operator=(AiRedactTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->entities_ == nullptr
        && this->inputField_ == nullptr && this->maskChar_ == nullptr && this->mode_ == nullptr && this->stepName_ == nullptr; };
    // entities Field Functions 
    bool hasEntities() const { return this->entities_ != nullptr;};
    void deleteEntities() { this->entities_ = nullptr;};
    inline const vector<string> & getEntities() const { DARABONBA_PTR_GET_CONST(entities_, vector<string>) };
    inline vector<string> getEntities() { DARABONBA_PTR_GET(entities_, vector<string>) };
    inline AiRedactTransformParameters& setEntities(const vector<string> & entities) { DARABONBA_PTR_SET_VALUE(entities_, entities) };
    inline AiRedactTransformParameters& setEntities(vector<string> && entities) { DARABONBA_PTR_SET_RVALUE(entities_, entities) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiRedactTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiRedactTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // maskChar Field Functions 
    bool hasMaskChar() const { return this->maskChar_ != nullptr;};
    void deleteMaskChar() { this->maskChar_ = nullptr;};
    inline string getMaskChar() const { DARABONBA_PTR_GET_DEFAULT(maskChar_, "") };
    inline AiRedactTransformParameters& setMaskChar(string maskChar) { DARABONBA_PTR_SET_VALUE(maskChar_, maskChar) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline AiRedactTransformParameters& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiRedactTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The entity types to identify and mask from the text, such as phone numbers, ID card numbers, and email addresses.
    shared_ptr<vector<string>> entities_ {};
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The mask character in mask mode. Default value: *.
    shared_ptr<string> maskChar_ {};
    // The masking mode. Valid values: mask, replace, and remove.
    shared_ptr<string> mode_ {};
    // The name of the output field attached to the CloudEvent. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
