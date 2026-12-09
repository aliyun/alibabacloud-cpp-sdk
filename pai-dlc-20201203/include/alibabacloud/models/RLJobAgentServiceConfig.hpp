// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBAGENTSERVICECONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBAGENTSERVICECONFIG_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLJobAgentServiceEnvVar.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobAgentServiceConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobAgentServiceConfig& obj) { 
      DARABONBA_PTR_TO_JSON(Enable, enable_);
      DARABONBA_PTR_TO_JSON(Env, env_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobAgentServiceConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(Enable, enable_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
    };
    RLJobAgentServiceConfig() = default ;
    RLJobAgentServiceConfig(const RLJobAgentServiceConfig &) = default ;
    RLJobAgentServiceConfig(RLJobAgentServiceConfig &&) = default ;
    RLJobAgentServiceConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobAgentServiceConfig() = default ;
    RLJobAgentServiceConfig& operator=(const RLJobAgentServiceConfig &) = default ;
    RLJobAgentServiceConfig& operator=(RLJobAgentServiceConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->enable_ == nullptr
        && this->env_ == nullptr; };
    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline RLJobAgentServiceConfig& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline const vector<RLJobAgentServiceEnvVar> & getEnv() const { DARABONBA_PTR_GET_CONST(env_, vector<RLJobAgentServiceEnvVar>) };
    inline vector<RLJobAgentServiceEnvVar> getEnv() { DARABONBA_PTR_GET(env_, vector<RLJobAgentServiceEnvVar>) };
    inline RLJobAgentServiceConfig& setEnv(const vector<RLJobAgentServiceEnvVar> & env) { DARABONBA_PTR_SET_VALUE(env_, env) };
    inline RLJobAgentServiceConfig& setEnv(vector<RLJobAgentServiceEnvVar> && env) { DARABONBA_PTR_SET_RVALUE(env_, env) };


  protected:
    // Specifies whether to enable the associated AgentService for the job. Default value: false.
    shared_ptr<bool> enable_ {};
    // The list of name-value environment variables. You cannot override platform-reserved variables. The GetRLJob operation returns an asterisk (*) for the values of E2B_API_KEY and platform-specified credentials, and keeps other values unchanged. Automatic masking is not guaranteed for all custom sensitive values.
    shared_ptr<vector<RLJobAgentServiceEnvVar>> env_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
