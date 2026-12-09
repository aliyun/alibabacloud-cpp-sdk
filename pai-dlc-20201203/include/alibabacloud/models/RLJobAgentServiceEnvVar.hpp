// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBAGENTSERVICEENVVAR_HPP_
#define ALIBABACLOUD_MODELS_RLJOBAGENTSERVICEENVVAR_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobAgentServiceEnvVar : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobAgentServiceEnvVar& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobAgentServiceEnvVar& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    RLJobAgentServiceEnvVar() = default ;
    RLJobAgentServiceEnvVar(const RLJobAgentServiceEnvVar &) = default ;
    RLJobAgentServiceEnvVar(RLJobAgentServiceEnvVar &&) = default ;
    RLJobAgentServiceEnvVar(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobAgentServiceEnvVar() = default ;
    RLJobAgentServiceEnvVar& operator=(const RLJobAgentServiceEnvVar &) = default ;
    RLJobAgentServiceEnvVar& operator=(RLJobAgentServiceEnvVar &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline RLJobAgentServiceEnvVar& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline RLJobAgentServiceEnvVar& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The name of the environment variable, which must be non-empty and unique within the list.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The value of the environment variable.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
