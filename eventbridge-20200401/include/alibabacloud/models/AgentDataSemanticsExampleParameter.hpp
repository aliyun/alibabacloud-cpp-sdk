// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSEXAMPLEPARAMETER_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSEXAMPLEPARAMETER_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsExampleParameter : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsExampleParameter& obj) { 
      DARABONBA_PTR_TO_JSON(DataType, dataType_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsExampleParameter& obj) { 
      DARABONBA_PTR_FROM_JSON(DataType, dataType_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    AgentDataSemanticsExampleParameter() = default ;
    AgentDataSemanticsExampleParameter(const AgentDataSemanticsExampleParameter &) = default ;
    AgentDataSemanticsExampleParameter(AgentDataSemanticsExampleParameter &&) = default ;
    AgentDataSemanticsExampleParameter(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsExampleParameter() = default ;
    AgentDataSemanticsExampleParameter& operator=(const AgentDataSemanticsExampleParameter &) = default ;
    AgentDataSemanticsExampleParameter& operator=(AgentDataSemanticsExampleParameter &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataType_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->value_ == nullptr; };
    // dataType Field Functions 
    bool hasDataType() const { return this->dataType_ != nullptr;};
    void deleteDataType() { this->dataType_ = nullptr;};
    inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
    inline AgentDataSemanticsExampleParameter& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AgentDataSemanticsExampleParameter& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AgentDataSemanticsExampleParameter& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline AgentDataSemanticsExampleParameter& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The data type of the parameter.
    // 
    // This parameter is required.
    shared_ptr<string> dataType_ {};
    // The parameter description.
    shared_ptr<string> description_ {};
    // The parameter name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The example value of the parameter.
    // 
    // This parameter is required.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
