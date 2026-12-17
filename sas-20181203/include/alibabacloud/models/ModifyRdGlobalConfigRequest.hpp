// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYRDGLOBALCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYRDGLOBALCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyRdGlobalConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyRdGlobalConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(SubCode, subCode_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyRdGlobalConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(SubCode, subCode_);
    };
    ModifyRdGlobalConfigRequest() = default ;
    ModifyRdGlobalConfigRequest(const ModifyRdGlobalConfigRequest &) = default ;
    ModifyRdGlobalConfigRequest(ModifyRdGlobalConfigRequest &&) = default ;
    ModifyRdGlobalConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyRdGlobalConfigRequest() = default ;
    ModifyRdGlobalConfigRequest& operator=(const ModifyRdGlobalConfigRequest &) = default ;
    ModifyRdGlobalConfigRequest& operator=(ModifyRdGlobalConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->config_ == nullptr && this->sourceIp_ == nullptr && this->subCode_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ModifyRdGlobalConfigRequest& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline ModifyRdGlobalConfigRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyRdGlobalConfigRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // subCode Field Functions 
    bool hasSubCode() const { return this->subCode_ != nullptr;};
    void deleteSubCode() { this->subCode_ = nullptr;};
    inline string getSubCode() const { DARABONBA_PTR_GET_DEFAULT(subCode_, "") };
    inline ModifyRdGlobalConfigRequest& setSubCode(string subCode) { DARABONBA_PTR_SET_VALUE(subCode_, subCode) };


  protected:
    // The code of the global configuration item. Valid values:
    // - **PropertyScheduleConfig**: the scheduled collection configuration for Asset Fingerprints.
    // - **AssetRefreshConfig**: the custom refresh cycle configuration for assets.
    // - **SuspiciousOverallConfig**: the proactive defense switch configuration.
    // - **CommonOverallConfig**: the general global switch configuration.
    // - **ClientConfSetup**: the client resource configuration.
    // - **ServiceTrailStatus**: the switch for ActionTrail data delivery (service trail).
    // - **PostPaidAutoBindConfig**: the automatic version binding for pay-as-you-go servers.
    // This parameter is required. If you leave this parameter empty, an invalid parameter error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> code_ {};
    // The value of the configuration item. The format varies based on the Code parameter. Valid values:
    // - **PropertyScheduleConfig** and **AssetRefreshConfig**: a JSON array string.
    // - **SuspiciousOverallConfig** and **CommonOverallConfig**: a JSON object string that contains Type, Config, and NoTargetAsOn.
    // - **ClientConfSetup**: a JSON object string that contains StrategyTag, StrategyConfig, and StrategyTagValue.
    // - **ServiceTrailStatus**: a JSON object string that contains Config. Valid values for Config: on and off.
    // - **PostPaidAutoBindConfig**: an integer string.
    // This parameter is required. If you leave this parameter empty, an invalid parameter error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> config_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The code of the child configuration item. This parameter is optional and is used together with the Code parameter to locate a global configuration record. The valid values are determined by the invoke convention.
    shared_ptr<string> subCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
