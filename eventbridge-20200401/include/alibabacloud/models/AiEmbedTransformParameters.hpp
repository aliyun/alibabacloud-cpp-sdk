// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIEMBEDTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AIEMBEDTRANSFORMPARAMETERS_HPP_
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
  class AiEmbedTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiEmbedTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Dimension, dimension_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiEmbedTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiEmbedTransformParameters() = default ;
    AiEmbedTransformParameters(const AiEmbedTransformParameters &) = default ;
    AiEmbedTransformParameters(AiEmbedTransformParameters &&) = default ;
    AiEmbedTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiEmbedTransformParameters() = default ;
    AiEmbedTransformParameters& operator=(const AiEmbedTransformParameters &) = default ;
    AiEmbedTransformParameters& operator=(AiEmbedTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dimension_ == nullptr
        && this->inputField_ == nullptr && this->model_ == nullptr && this->stepName_ == nullptr; };
    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline int32_t getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, 0) };
    inline AiEmbedTransformParameters& setDimension(int32_t dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiEmbedTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiEmbedTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline AiEmbedTransformParameters& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiEmbedTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // The vector dimensions. Must be a dimension supported by the selected model. If not specified, the default value of the model is used (1024 for most models, 1536 for v1/v2/async).
    shared_ptr<int32_t> dimension_ {};
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The embedding model. Default value: text-embedding-v4.
    shared_ptr<string> model_ {};
    // The field name in the CloudEvent to which the output is attached. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
