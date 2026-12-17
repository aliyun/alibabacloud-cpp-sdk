// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYMODULECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYMODULECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyModuleConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyModuleConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigName, configName_);
      DARABONBA_PTR_TO_JSON(ModuleName, moduleName_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyModuleConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigName, configName_);
      DARABONBA_PTR_FROM_JSON(ModuleName, moduleName_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
    };
    ModifyModuleConfigRequest() = default ;
    ModifyModuleConfigRequest(const ModifyModuleConfigRequest &) = default ;
    ModifyModuleConfigRequest(ModifyModuleConfigRequest &&) = default ;
    ModifyModuleConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyModuleConfigRequest() = default ;
    ModifyModuleConfigRequest& operator=(const ModifyModuleConfigRequest &) = default ;
    ModifyModuleConfigRequest& operator=(ModifyModuleConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configName_ == nullptr
        && this->moduleName_ == nullptr && this->sourceIp_ == nullptr && this->uuidList_ == nullptr; };
    // configName Field Functions 
    bool hasConfigName() const { return this->configName_ != nullptr;};
    void deleteConfigName() { this->configName_ = nullptr;};
    inline string getConfigName() const { DARABONBA_PTR_GET_DEFAULT(configName_, "") };
    inline ModifyModuleConfigRequest& setConfigName(string configName) { DARABONBA_PTR_SET_VALUE(configName_, configName) };


    // moduleName Field Functions 
    bool hasModuleName() const { return this->moduleName_ != nullptr;};
    void deleteModuleName() { this->moduleName_ = nullptr;};
    inline string getModuleName() const { DARABONBA_PTR_GET_DEFAULT(moduleName_, "") };
    inline ModifyModuleConfigRequest& setModuleName(string moduleName) { DARABONBA_PTR_SET_VALUE(moduleName_, moduleName) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyModuleConfigRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // uuidList Field Functions 
    bool hasUuidList() const { return this->uuidList_ != nullptr;};
    void deleteUuidList() { this->uuidList_ = nullptr;};
    inline string getUuidList() const { DARABONBA_PTR_GET_DEFAULT(uuidList_, "") };
    inline ModifyModuleConfigRequest& setUuidList(string uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };


  protected:
    // The name of the configuration item. This is a legacy Server Guard parameter. The current implementation does not differentiate configuration items by this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> configName_ {};
    // The name of the module. This is a legacy Server Guard parameter. The current implementation does not differentiate modules by this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> moduleName_ {};
    // The source IP address of the request. You do not need to specify this parameter. The system automatically obtains the value.
    shared_ptr<string> sourceIp_ {};
    // The list of server UUIDs for which you want to enable the configuration. The value is a string in JSON array format. The scheduled webshell scan feature is enabled for the assets in the list and disabled for all other assets within the account. If the format is invalid, the list_102 (Invalid server list) error is returned.
    shared_ptr<string> uuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
