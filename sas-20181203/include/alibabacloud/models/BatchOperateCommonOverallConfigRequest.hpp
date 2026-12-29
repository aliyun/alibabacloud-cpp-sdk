// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHOPERATECOMMONOVERALLCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHOPERATECOMMONOVERALLCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class BatchOperateCommonOverallConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchOperateCommonOverallConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TypeList, typeList_);
    };
    friend void from_json(const Darabonba::Json& j, BatchOperateCommonOverallConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TypeList, typeList_);
    };
    BatchOperateCommonOverallConfigRequest() = default ;
    BatchOperateCommonOverallConfigRequest(const BatchOperateCommonOverallConfigRequest &) = default ;
    BatchOperateCommonOverallConfigRequest(BatchOperateCommonOverallConfigRequest &&) = default ;
    BatchOperateCommonOverallConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchOperateCommonOverallConfigRequest() = default ;
    BatchOperateCommonOverallConfigRequest& operator=(const BatchOperateCommonOverallConfigRequest &) = default ;
    BatchOperateCommonOverallConfigRequest& operator=(BatchOperateCommonOverallConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->typeList_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline BatchOperateCommonOverallConfigRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline BatchOperateCommonOverallConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // typeList Field Functions 
    bool hasTypeList() const { return this->typeList_ != nullptr;};
    void deleteTypeList() { this->typeList_ = nullptr;};
    inline const vector<string> & getTypeList() const { DARABONBA_PTR_GET_CONST(typeList_, vector<string>) };
    inline vector<string> getTypeList() { DARABONBA_PTR_GET(typeList_, vector<string>) };
    inline BatchOperateCommonOverallConfigRequest& setTypeList(const vector<string> & typeList) { DARABONBA_PTR_SET_VALUE(typeList_, typeList) };
    inline BatchOperateCommonOverallConfigRequest& setTypeList(vector<string> && typeList) { DARABONBA_PTR_SET_RVALUE(typeList_, typeList) };


  protected:
    // The switch status. Valid values:
    // 
    // - **on**: Enabled.
    // - **off**: Disabled.
    // 
    // This parameter is required.
    shared_ptr<string> config_ {};
    // The ID of the member accounts in the resource folder, which is an Alibaba Cloud account.
    // >Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The configuration type. Valid values:
    // 
    // - **kdump_switch**: Proactive defense optimization experience.
    // - **threat_detect**: Adaptive threat detection capability.
    // - **suspicious_aggregation**: associate alerting.
    // - **alidetect**: File detection.
    // - **USER-ENABLE-SWITCH-TYPE_38857**: High-risk operations executed by Linux entry services.
    // - **USER-ENABLE-SWITCH-TYPE_50858**: High-risk operations executed by Linux web services.
    // - **USER-ENABLE-SWITCH-TYPE_50859**: Suspicious operations executed by Linux entry services.
    // - **USER-ENABLE-SWITCH-TYPE_50862**: Advanced protection for Linux Cloud Assistant.
    // - **USER-ENABLE-SWITCH-TYPE_50867**: Malicious files implanted in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_50868**: Suspicious files implanted in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_64025**: Commands executed by Linux entry services [Enhanced pattern].
    // - **USER-ENABLE-SWITCH-TYPE_51229**: High-risk operations executed by Windows browser services.
    // - **USER-ENABLE-SWITCH-TYPE_51230**: Suspicious operations executed by Windows entry services.
    // - **USER-ENABLE-SWITCH-TYPE_51232**: High-risk operations executed by Windows system processes.
    // - **USER-ENABLE-SWITCH-TYPE_51233**: High-risk operations executed by Windows Java services.
    // - **USER-ENABLE-SWITCH-TYPE_51234**: High-risk operations executed by Windows Office components.
    // - **USER-ENABLE-SWITCH-TYPE_51235**: High-risk operations executed by Windows web services.
    // - **USER-ENABLE-SWITCH-TYPE_52820**: Malicious files implanted in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_52826**: High-risk operations executed by Windows entry services.
    // - **USER-ENABLE-SWITCH-TYPE_55251**: High-risk operations executed by Windows database services.
    // - **USER-ENABLE-SWITCH-TYPE_63725**: Suspicious scripts or binary files implanted by Windows entry services.
    // - **USER-ENABLE-SWITCH-TYPE_3277**: Startup of suspicious Linux processes.
    // - **USER-ENABLE-SWITCH-TYPE_50983**: Linux command obfuscation.
    // - **USER-ENABLE-SWITCH-TYPE_51200**: Malicious files downloaded and executed via Linux command line.
    // - **USER-ENABLE-SWITCH-TYPE_71131**: Suspicious behavior sequences executed by Linux entry services.
    // - **USER-ENABLE-SWITCH-TYPE_51225**: High-risk commands executed by Windows PowerShell.
    // - **USER-ENABLE-SWITCH-TYPE_51226**: Suspicious commands executed by Windows PowerShell.
    // - **USER-ENABLE-SWITCH-TYPE_52821**: Startup of suspicious Windows processes.
    // - **USER-ENABLE-SWITCH-TYPE_57242**: Execution of malicious commands in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_57340**: Malicious files downloaded and executed via Windows command line.
    // - **USER-ENABLE-SWITCH-TYPE_39659**: Protection of sensitive Windows registry keys.
    // - **USER-ENABLE-SWITCH-TYPE_52816**: High-risk account manipulation behaviors in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54365**: Creation of service auto-start items in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54366**: Creation of high-risk auto-start items in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54367**: Creation of scheduled node auto-start items in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54368**: Creation of registry auto-start items in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54369**: Creation of WMI auto-start items in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_50869**: Unauthorized execution of high-risk commands in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_53272**: Privilege escalation by exploiting kernel vulnerabilities in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_54395**: Unauthorized reading and writing of sensitive files in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_57897**: Suspected privilege escalation behaviors in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_52825**: Unauthorized execution of high-risk commands in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_5507**: Malicious drivers in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_50876**: Evasion of security software in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_53168**: Process debugging in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_54699**: Dynamic-link library hijacking in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_62981**: Bypassing of security monitoring in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_52815**: Loading of high-risk drivers in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_52823**: Execution of high-risk ARK tools in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54373**: Evasion of security software in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54374**: Clearing of intrusion traces in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54265**: PAM module hijacking in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_54953**: HashDump attacks in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_54383**: Credential theft by Mimikatz in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54384**: HashDump attacks in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_50861**: Information probing in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_52818**: Information probing in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_54034**: Internal network scanning in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_51228**: High-risk lateral movement tools in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_50870**: Reverse shells in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_50873**: Command execution by web shells.
    // - **USER-ENABLE-SWITCH-TYPE_51236**: Reverse shells in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_50877**: Malicious program communication in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_50884**: Suspicious worm script behaviors in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_50885**: Malicious script behaviors in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_51201**: Ransom virus in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_51202**: Suspicious ransomware behaviors in Linux.
    // - **USER-ENABLE-SWITCH-TYPE_52827**: Ransom virus in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_52828**: Suspicious ransomware behaviors in Windows.
    // - **USER-ENABLE-SWITCH-TYPE_52829**: Windows delete system backup behavior.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> typeList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
