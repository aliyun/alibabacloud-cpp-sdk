// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDCLIENTUSERDEFINERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDCLIENTUSERDEFINERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class AddClientUserDefineRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddClientUserDefineRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ActionType, actionType_);
      DARABONBA_PTR_TO_JSON(Cmdline, cmdline_);
      DARABONBA_PTR_TO_JSON(Direction, direction_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(FilePath, filePath_);
      DARABONBA_PTR_TO_JSON(IP, IP_);
      DARABONBA_PTR_TO_JSON(Md5List, md5List_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NewFilePath, newFilePath_);
      DARABONBA_PTR_TO_JSON(ParentCmdline, parentCmdline_);
      DARABONBA_PTR_TO_JSON(ParentProcPath, parentProcPath_);
      DARABONBA_PTR_TO_JSON(Platform, platform_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(PortStr, portStr_);
      DARABONBA_PTR_TO_JSON(ProcPath, procPath_);
      DARABONBA_PTR_TO_JSON(RegistryContent, registryContent_);
      DARABONBA_PTR_TO_JSON(RegistryKey, registryKey_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TargetDefault, targetDefault_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AddClientUserDefineRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ActionType, actionType_);
      DARABONBA_PTR_FROM_JSON(Cmdline, cmdline_);
      DARABONBA_PTR_FROM_JSON(Direction, direction_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(FilePath, filePath_);
      DARABONBA_PTR_FROM_JSON(IP, IP_);
      DARABONBA_PTR_FROM_JSON(Md5List, md5List_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NewFilePath, newFilePath_);
      DARABONBA_PTR_FROM_JSON(ParentCmdline, parentCmdline_);
      DARABONBA_PTR_FROM_JSON(ParentProcPath, parentProcPath_);
      DARABONBA_PTR_FROM_JSON(Platform, platform_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(PortStr, portStr_);
      DARABONBA_PTR_FROM_JSON(ProcPath, procPath_);
      DARABONBA_PTR_FROM_JSON(RegistryContent, registryContent_);
      DARABONBA_PTR_FROM_JSON(RegistryKey, registryKey_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TargetDefault, targetDefault_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AddClientUserDefineRuleRequest() = default ;
    AddClientUserDefineRuleRequest(const AddClientUserDefineRuleRequest &) = default ;
    AddClientUserDefineRuleRequest(AddClientUserDefineRuleRequest &&) = default ;
    AddClientUserDefineRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddClientUserDefineRuleRequest() = default ;
    AddClientUserDefineRuleRequest& operator=(const AddClientUserDefineRuleRequest &) = default ;
    AddClientUserDefineRuleRequest& operator=(AddClientUserDefineRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actionType_ == nullptr
        && this->cmdline_ == nullptr && this->direction_ == nullptr && this->domain_ == nullptr && this->filePath_ == nullptr && this->IP_ == nullptr
        && this->md5List_ == nullptr && this->name_ == nullptr && this->newFilePath_ == nullptr && this->parentCmdline_ == nullptr && this->parentProcPath_ == nullptr
        && this->platform_ == nullptr && this->port_ == nullptr && this->portStr_ == nullptr && this->procPath_ == nullptr && this->registryContent_ == nullptr
        && this->registryKey_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->targetDefault_ == nullptr && this->type_ == nullptr; };
    // actionType Field Functions 
    bool hasActionType() const { return this->actionType_ != nullptr;};
    void deleteActionType() { this->actionType_ = nullptr;};
    inline int32_t getActionType() const { DARABONBA_PTR_GET_DEFAULT(actionType_, 0) };
    inline AddClientUserDefineRuleRequest& setActionType(int32_t actionType) { DARABONBA_PTR_SET_VALUE(actionType_, actionType) };


    // cmdline Field Functions 
    bool hasCmdline() const { return this->cmdline_ != nullptr;};
    void deleteCmdline() { this->cmdline_ = nullptr;};
    inline string getCmdline() const { DARABONBA_PTR_GET_DEFAULT(cmdline_, "") };
    inline AddClientUserDefineRuleRequest& setCmdline(string cmdline) { DARABONBA_PTR_SET_VALUE(cmdline_, cmdline) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline AddClientUserDefineRuleRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline AddClientUserDefineRuleRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // filePath Field Functions 
    bool hasFilePath() const { return this->filePath_ != nullptr;};
    void deleteFilePath() { this->filePath_ = nullptr;};
    inline string getFilePath() const { DARABONBA_PTR_GET_DEFAULT(filePath_, "") };
    inline AddClientUserDefineRuleRequest& setFilePath(string filePath) { DARABONBA_PTR_SET_VALUE(filePath_, filePath) };


    // IP Field Functions 
    bool hasIP() const { return this->IP_ != nullptr;};
    void deleteIP() { this->IP_ = nullptr;};
    inline string getIP() const { DARABONBA_PTR_GET_DEFAULT(IP_, "") };
    inline AddClientUserDefineRuleRequest& setIP(string IP) { DARABONBA_PTR_SET_VALUE(IP_, IP) };


    // md5List Field Functions 
    bool hasMd5List() const { return this->md5List_ != nullptr;};
    void deleteMd5List() { this->md5List_ = nullptr;};
    inline string getMd5List() const { DARABONBA_PTR_GET_DEFAULT(md5List_, "") };
    inline AddClientUserDefineRuleRequest& setMd5List(string md5List) { DARABONBA_PTR_SET_VALUE(md5List_, md5List) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AddClientUserDefineRuleRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // newFilePath Field Functions 
    bool hasNewFilePath() const { return this->newFilePath_ != nullptr;};
    void deleteNewFilePath() { this->newFilePath_ = nullptr;};
    inline string getNewFilePath() const { DARABONBA_PTR_GET_DEFAULT(newFilePath_, "") };
    inline AddClientUserDefineRuleRequest& setNewFilePath(string newFilePath) { DARABONBA_PTR_SET_VALUE(newFilePath_, newFilePath) };


    // parentCmdline Field Functions 
    bool hasParentCmdline() const { return this->parentCmdline_ != nullptr;};
    void deleteParentCmdline() { this->parentCmdline_ = nullptr;};
    inline string getParentCmdline() const { DARABONBA_PTR_GET_DEFAULT(parentCmdline_, "") };
    inline AddClientUserDefineRuleRequest& setParentCmdline(string parentCmdline) { DARABONBA_PTR_SET_VALUE(parentCmdline_, parentCmdline) };


    // parentProcPath Field Functions 
    bool hasParentProcPath() const { return this->parentProcPath_ != nullptr;};
    void deleteParentProcPath() { this->parentProcPath_ = nullptr;};
    inline string getParentProcPath() const { DARABONBA_PTR_GET_DEFAULT(parentProcPath_, "") };
    inline AddClientUserDefineRuleRequest& setParentProcPath(string parentProcPath) { DARABONBA_PTR_SET_VALUE(parentProcPath_, parentProcPath) };


    // platform Field Functions 
    bool hasPlatform() const { return this->platform_ != nullptr;};
    void deletePlatform() { this->platform_ = nullptr;};
    inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
    inline AddClientUserDefineRuleRequest& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline AddClientUserDefineRuleRequest& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // portStr Field Functions 
    bool hasPortStr() const { return this->portStr_ != nullptr;};
    void deletePortStr() { this->portStr_ = nullptr;};
    inline string getPortStr() const { DARABONBA_PTR_GET_DEFAULT(portStr_, "") };
    inline AddClientUserDefineRuleRequest& setPortStr(string portStr) { DARABONBA_PTR_SET_VALUE(portStr_, portStr) };


    // procPath Field Functions 
    bool hasProcPath() const { return this->procPath_ != nullptr;};
    void deleteProcPath() { this->procPath_ = nullptr;};
    inline string getProcPath() const { DARABONBA_PTR_GET_DEFAULT(procPath_, "") };
    inline AddClientUserDefineRuleRequest& setProcPath(string procPath) { DARABONBA_PTR_SET_VALUE(procPath_, procPath) };


    // registryContent Field Functions 
    bool hasRegistryContent() const { return this->registryContent_ != nullptr;};
    void deleteRegistryContent() { this->registryContent_ = nullptr;};
    inline string getRegistryContent() const { DARABONBA_PTR_GET_DEFAULT(registryContent_, "") };
    inline AddClientUserDefineRuleRequest& setRegistryContent(string registryContent) { DARABONBA_PTR_SET_VALUE(registryContent_, registryContent) };


    // registryKey Field Functions 
    bool hasRegistryKey() const { return this->registryKey_ != nullptr;};
    void deleteRegistryKey() { this->registryKey_ = nullptr;};
    inline string getRegistryKey() const { DARABONBA_PTR_GET_DEFAULT(registryKey_, "") };
    inline AddClientUserDefineRuleRequest& setRegistryKey(string registryKey) { DARABONBA_PTR_SET_VALUE(registryKey_, registryKey) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline AddClientUserDefineRuleRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // targetDefault Field Functions 
    bool hasTargetDefault() const { return this->targetDefault_ != nullptr;};
    void deleteTargetDefault() { this->targetDefault_ = nullptr;};
    inline string getTargetDefault() const { DARABONBA_PTR_GET_DEFAULT(targetDefault_, "") };
    inline AddClientUserDefineRuleRequest& setTargetDefault(string targetDefault) { DARABONBA_PTR_SET_VALUE(targetDefault_, targetDefault) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
    inline AddClientUserDefineRuleRequest& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The action type. Valid values:
    // 
    // - **0**: Add to whitelist
    // - **1**: Add to blacklist
    // 
    // This parameter is required.
    shared_ptr<int32_t> actionType_ {};
    // The command line.
    shared_ptr<string> cmdline_ {};
    // The traffic direction for standard IP rules (Type 9). A value of in indicates inbound traffic, and a value of out indicates outbound traffic.
    shared_ptr<string> direction_ {};
    // The domain name.
    shared_ptr<string> domain_ {};
    // The file path.
    shared_ptr<string> filePath_ {};
    // The IP address.
    shared_ptr<string> IP_ {};
    // The list of process hashes.
    shared_ptr<string> md5List_ {};
    // The name of the custom rule.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The new file path for file renaming.
    shared_ptr<string> newFilePath_ {};
    // The parent command line.
    shared_ptr<string> parentCmdline_ {};
    // The parent process path.
    shared_ptr<string> parentProcPath_ {};
    // The operating system to which the rule applies. Specify the platform based on the rule type (Type). Valid values:
    // - **linux**: Linux operating system. Supported rule types are 2, 3, 4, 6, 7, 8, and 9.
    // - **windows**: Windows operating system. Supported rule types are 2, 3, 4, 5, 6, 7, 8, and 9.
    // - **all**: All operating systems. Supported rule types are 1 and 10.
    shared_ptr<string> platform_ {};
    // **[Deprecated]** The port number.
    shared_ptr<int32_t> port_ {};
    // The port number. Valid values: **1** to **65535**.
    shared_ptr<string> portStr_ {};
    // The process path.
    shared_ptr<string> procPath_ {};
    // The registry value.
    shared_ptr<string> registryContent_ {};
    // The registry key.
    shared_ptr<string> registryKey_ {};
    // The ID of the member accounts in the resource folder, which is an Alibaba Cloud account.
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // Specifies whether machines are automatically added to the rule. Default value: add. Valid values:
    // 
    // - **add**: Added by default.
    // - **del**: Not added by default.
    shared_ptr<string> targetDefault_ {};
    // The rule type. Valid values:
    // 
    // - **1**: Process hash.
    // - **2**: Command line.
    // - **3**: Process network.
    // - **4**: File read and write.
    // - **5**: Registry operation.
    // - **6**: Dynamic-link library loading.
    // - **7**: File renaming.
    // - **8**: Network domain name.
    // - **9**: Network IP address.
    // - **10**: File path.
    // 
    // This parameter is required.
    shared_ptr<int32_t> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
