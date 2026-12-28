// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODELCONFIGFUNCTIONCALLINGFUNCTIONPARAMETERSPROPERTIESVALUE_HPP_
#define ALIBABACLOUD_MODELS_MODELCONFIGFUNCTIONCALLINGFUNCTIONPARAMETERSPROPERTIESVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SfmMultiModalApp20250909
{
namespace Models
{
  class ModelConfigFunctionCallingFunctionParametersPropertiesValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModelConfigFunctionCallingFunctionParametersPropertiesValue& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ModelConfigFunctionCallingFunctionParametersPropertiesValue& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    ModelConfigFunctionCallingFunctionParametersPropertiesValue() = default ;
    ModelConfigFunctionCallingFunctionParametersPropertiesValue(const ModelConfigFunctionCallingFunctionParametersPropertiesValue &) = default ;
    ModelConfigFunctionCallingFunctionParametersPropertiesValue(ModelConfigFunctionCallingFunctionParametersPropertiesValue &&) = default ;
    ModelConfigFunctionCallingFunctionParametersPropertiesValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModelConfigFunctionCallingFunctionParametersPropertiesValue() = default ;
    ModelConfigFunctionCallingFunctionParametersPropertiesValue& operator=(const ModelConfigFunctionCallingFunctionParametersPropertiesValue &) = default ;
    ModelConfigFunctionCallingFunctionParametersPropertiesValue& operator=(ModelConfigFunctionCallingFunctionParametersPropertiesValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->type_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModelConfigFunctionCallingFunctionParametersPropertiesValue& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ModelConfigFunctionCallingFunctionParametersPropertiesValue& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    shared_ptr<string> description_ {};
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SfmMultiModalApp20250909
#endif
