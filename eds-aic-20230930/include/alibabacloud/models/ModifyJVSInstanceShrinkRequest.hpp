// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYJVSINSTANCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYJVSINSTANCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsAic20230930
{
namespace Models
{
  class ModifyJVSInstanceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyJVSInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(ApplyToAll, applyToAll_);
      DARABONBA_PTR_TO_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_TO_JSON(DisplayConfig, displayConfigShrink_);
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyJVSInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(ApplyToAll, applyToAll_);
      DARABONBA_PTR_FROM_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_FROM_JSON(DisplayConfig, displayConfigShrink_);
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
    };
    ModifyJVSInstanceShrinkRequest() = default ;
    ModifyJVSInstanceShrinkRequest(const ModifyJVSInstanceShrinkRequest &) = default ;
    ModifyJVSInstanceShrinkRequest(ModifyJVSInstanceShrinkRequest &&) = default ;
    ModifyJVSInstanceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyJVSInstanceShrinkRequest() = default ;
    ModifyJVSInstanceShrinkRequest& operator=(const ModifyJVSInstanceShrinkRequest &) = default ;
    ModifyJVSInstanceShrinkRequest& operator=(ModifyJVSInstanceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CreditConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CreditConfig& obj) { 
        DARABONBA_PTR_TO_JSON(CreditLimit, creditLimit_);
        DARABONBA_PTR_TO_JSON(LimitPeriod, limitPeriod_);
      };
      friend void from_json(const Darabonba::Json& j, CreditConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(CreditLimit, creditLimit_);
        DARABONBA_PTR_FROM_JSON(LimitPeriod, limitPeriod_);
      };
      CreditConfig() = default ;
      CreditConfig(const CreditConfig &) = default ;
      CreditConfig(CreditConfig &&) = default ;
      CreditConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CreditConfig() = default ;
      CreditConfig& operator=(const CreditConfig &) = default ;
      CreditConfig& operator=(CreditConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->creditLimit_ == nullptr
        && this->limitPeriod_ == nullptr; };
      // creditLimit Field Functions 
      bool hasCreditLimit() const { return this->creditLimit_ != nullptr;};
      void deleteCreditLimit() { this->creditLimit_ = nullptr;};
      inline int64_t getCreditLimit() const { DARABONBA_PTR_GET_DEFAULT(creditLimit_, 0L) };
      inline CreditConfig& setCreditLimit(int64_t creditLimit) { DARABONBA_PTR_SET_VALUE(creditLimit_, creditLimit) };


      // limitPeriod Field Functions 
      bool hasLimitPeriod() const { return this->limitPeriod_ != nullptr;};
      void deleteLimitPeriod() { this->limitPeriod_ = nullptr;};
      inline string getLimitPeriod() const { DARABONBA_PTR_GET_DEFAULT(limitPeriod_, "") };
      inline CreditConfig& setLimitPeriod(string limitPeriod) { DARABONBA_PTR_SET_VALUE(limitPeriod_, limitPeriod) };


    protected:
      // The credit limit.
      shared_ptr<int64_t> creditLimit_ {};
      // The dimension of the current credit.
      shared_ptr<string> limitPeriod_ {};
    };

    virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->applyToAll_ == nullptr && this->creditConfig_ == nullptr && this->displayConfigShrink_ == nullptr && this->imageId_ == nullptr && this->instanceIds_ == nullptr
        && this->instanceName_ == nullptr; };
    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline ModifyJVSInstanceShrinkRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // applyToAll Field Functions 
    bool hasApplyToAll() const { return this->applyToAll_ != nullptr;};
    void deleteApplyToAll() { this->applyToAll_ = nullptr;};
    inline bool getApplyToAll() const { DARABONBA_PTR_GET_DEFAULT(applyToAll_, false) };
    inline ModifyJVSInstanceShrinkRequest& setApplyToAll(bool applyToAll) { DARABONBA_PTR_SET_VALUE(applyToAll_, applyToAll) };


    // creditConfig Field Functions 
    bool hasCreditConfig() const { return this->creditConfig_ != nullptr;};
    void deleteCreditConfig() { this->creditConfig_ = nullptr;};
    inline const vector<ModifyJVSInstanceShrinkRequest::CreditConfig> & getCreditConfig() const { DARABONBA_PTR_GET_CONST(creditConfig_, vector<ModifyJVSInstanceShrinkRequest::CreditConfig>) };
    inline vector<ModifyJVSInstanceShrinkRequest::CreditConfig> getCreditConfig() { DARABONBA_PTR_GET(creditConfig_, vector<ModifyJVSInstanceShrinkRequest::CreditConfig>) };
    inline ModifyJVSInstanceShrinkRequest& setCreditConfig(const vector<ModifyJVSInstanceShrinkRequest::CreditConfig> & creditConfig) { DARABONBA_PTR_SET_VALUE(creditConfig_, creditConfig) };
    inline ModifyJVSInstanceShrinkRequest& setCreditConfig(vector<ModifyJVSInstanceShrinkRequest::CreditConfig> && creditConfig) { DARABONBA_PTR_SET_RVALUE(creditConfig_, creditConfig) };


    // displayConfigShrink Field Functions 
    bool hasDisplayConfigShrink() const { return this->displayConfigShrink_ != nullptr;};
    void deleteDisplayConfigShrink() { this->displayConfigShrink_ = nullptr;};
    inline string getDisplayConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(displayConfigShrink_, "") };
    inline ModifyJVSInstanceShrinkRequest& setDisplayConfigShrink(string displayConfigShrink) { DARABONBA_PTR_SET_VALUE(displayConfigShrink_, displayConfigShrink) };


    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline ModifyJVSInstanceShrinkRequest& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
    inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
    inline ModifyJVSInstanceShrinkRequest& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
    inline ModifyJVSInstanceShrinkRequest& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline ModifyJVSInstanceShrinkRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


  protected:
    // The target version of AI Engine, such as 2607W1. You can also set this parameter to latest to automatically resolve to the latest available version.
    shared_ptr<string> agentVersion_ {};
    // Specifies whether to apply the configuration to all instances.
    shared_ptr<bool> applyToAll_ {};
    // The Credit limit configuration. If you submit the configuration multiple times, the subsequent configurations overwrite the previous ones.
    shared_ptr<vector<ModifyJVSInstanceShrinkRequest::CreditConfig>> creditConfig_ {};
    // The custom display configuration. This parameter is optional. If you do not specify this parameter, the display configuration remains unchanged. If you specify this parameter, it must contain at least one valid sub-field. Empty objects or null values are not accepted. Unspecified sub-fields retain their saved values for the node. ResolutionWidth and ResolutionHeight must be specified together. If you specify only one of them, the InvalidDisplayConfig error is returned. Valid values for Dpi range from 120 to 600. Dpi is supported only by matrix (CPS) nodes. If the target node contains an instance group (VM), specifying Dpi returns the InvalidDpi error for the entire batch. The effective time varies by node type. Modifications to an instance group (VM) take effect immediately. Modifications to a matrix (CPS) take effect after the next container creation, such as a restart or reset. This operation does not automatically restart the node.
    shared_ptr<string> displayConfigShrink_ {};
    // The image ID.
    shared_ptr<string> imageId_ {};
    // The list of instance IDs.
    shared_ptr<vector<string>> instanceIds_ {};
    // The instance name.
    shared_ptr<string> instanceName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
