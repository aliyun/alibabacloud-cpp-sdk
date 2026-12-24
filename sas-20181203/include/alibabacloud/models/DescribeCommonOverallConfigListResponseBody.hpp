// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECOMMONOVERALLCONFIGLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECOMMONOVERALLCONFIGLISTRESPONSEBODY_HPP_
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
  class DescribeCommonOverallConfigListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCommonOverallConfigListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(OverallList, overallList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCommonOverallConfigListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(OverallList, overallList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeCommonOverallConfigListResponseBody() = default ;
    DescribeCommonOverallConfigListResponseBody(const DescribeCommonOverallConfigListResponseBody &) = default ;
    DescribeCommonOverallConfigListResponseBody(DescribeCommonOverallConfigListResponseBody &&) = default ;
    DescribeCommonOverallConfigListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCommonOverallConfigListResponseBody() = default ;
    DescribeCommonOverallConfigListResponseBody& operator=(const DescribeCommonOverallConfigListResponseBody &) = default ;
    DescribeCommonOverallConfigListResponseBody& operator=(DescribeCommonOverallConfigListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class OverallList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OverallList& obj) { 
        DARABONBA_PTR_TO_JSON(AuthVersionList, authVersionList_);
        DARABONBA_PTR_TO_JSON(Config, config_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, OverallList& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthVersionList, authVersionList_);
        DARABONBA_PTR_FROM_JSON(Config, config_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      OverallList() = default ;
      OverallList(const OverallList &) = default ;
      OverallList(OverallList &&) = default ;
      OverallList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OverallList() = default ;
      OverallList& operator=(const OverallList &) = default ;
      OverallList& operator=(OverallList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->authVersionList_ == nullptr
        && this->config_ == nullptr && this->totalCount_ == nullptr && this->type_ == nullptr; };
      // authVersionList Field Functions 
      bool hasAuthVersionList() const { return this->authVersionList_ != nullptr;};
      void deleteAuthVersionList() { this->authVersionList_ = nullptr;};
      inline const vector<string> & getAuthVersionList() const { DARABONBA_PTR_GET_CONST(authVersionList_, vector<string>) };
      inline vector<string> getAuthVersionList() { DARABONBA_PTR_GET(authVersionList_, vector<string>) };
      inline OverallList& setAuthVersionList(const vector<string> & authVersionList) { DARABONBA_PTR_SET_VALUE(authVersionList_, authVersionList) };
      inline OverallList& setAuthVersionList(vector<string> && authVersionList) { DARABONBA_PTR_SET_RVALUE(authVersionList_, authVersionList) };


      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
      inline OverallList& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline OverallList& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline OverallList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The list of asset authorization versions.
      shared_ptr<vector<string>> authVersionList_ {};
      // The switch status. Valid values:
      // - **off**: Disabled.
      // - **on**: Enabled.
      shared_ptr<string> config_ {};
      // The total number of main switch configurations queried.
      shared_ptr<int32_t> totalCount_ {};
      // The configuration type. Valid values:
      // 
      // - **kdump_switch**: Proactive defense optimization.
      // - **threat_detect**: Adaptive threat detection.
      // - **suspicious_aggregation**: Alerting associate.
      // - **alidetect**: File detection.
      // - **USER-ENABLE-SWITCH-TYPE_38857**: High-risk operations executed by Linux entry services.
      // - **USER-ENABLE-SWITCH-TYPE_50858**: High-risk operations executed by Linux web services.
      // - **USER-ENABLE-SWITCH-TYPE_50859**: Suspicious operations executed by Linux entry services.
      // - **USER-ENABLE-SWITCH-TYPE_50862**: Advanced protection for Linux Cloud Assistant.
      // - **USER-ENABLE-SWITCH-TYPE_50867**: Malicious file implantation in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50868**: Suspicious file implantation in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_64025**: Command execution by Linux entry services [Enhanced pattern].
      // - **USER-ENABLE-SWITCH-TYPE_51229**: High-risk operations executed by Windows browser services.
      // - **USER-ENABLE-SWITCH-TYPE_51230**: Suspicious operations executed by Windows entry services.
      // - **USER-ENABLE-SWITCH-TYPE_51232**: High-risk operations executed by Windows system processes.
      // - **USER-ENABLE-SWITCH-TYPE_51233**: High-risk operations executed by Windows Java services.
      // - **USER-ENABLE-SWITCH-TYPE_51234**: High-risk operations executed by Windows Office components.
      // - **USER-ENABLE-SWITCH-TYPE_51235**: High-risk operations executed by Windows web services.
      // - **USER-ENABLE-SWITCH-TYPE_52820**: Malicious file implantation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_52826**: High-risk operations executed by Windows entry services.
      // - **USER-ENABLE-SWITCH-TYPE_55251**: High-risk operations executed by Windows database services.
      // - **USER-ENABLE-SWITCH-TYPE_63725**: Suspicious script or binary file implantation by Windows entry services.
      // - **USER-ENABLE-SWITCH-TYPE_3277**: Suspicious process startup in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50983**: Command obfuscation in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_51200**: Malicious file download and execution via Linux command line.
      // - **USER-ENABLE-SWITCH-TYPE_71131**: Suspicious behavior sequences executed by Linux entry services.
      // - **USER-ENABLE-SWITCH-TYPE_51225**: High-risk commands executed by Windows PowerShell.
      // - **USER-ENABLE-SWITCH-TYPE_51226**: Suspicious commands executed by Windows PowerShell.
      // - **USER-ENABLE-SWITCH-TYPE_52821**: Suspicious process startup in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_57242**: Malicious command execution in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_57340**: Malicious file download and execution via Windows command line.
      // - **USER-ENABLE-SWITCH-TYPE_39659**: Protection of sensitive registry keys in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_52816**: High-risk account manipulation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54365**: Service auto-start item creation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54366**: High-risk auto-start item creation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54367**: Scheduled node auto-start item creation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54368**: Registry auto-start item creation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54369**: WMI auto-start item creation in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_50869**: Unauthorized execution of high-risk commands in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_53272**: Privilege escalation by exploiting kernel vulnerabilities in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_54395**: Unauthorized reading and writing of sensitive files in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_57897**: Suspected privilege escalation in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_52825**: Unauthorized execution of high-risk commands in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_5507**: Malicious drivers in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50876**: Security software evasion in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_53168**: Process debugging in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_54699**: Dynamic-link library hijacking in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_62981**: Security monitoring bypass in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_52815**: High-risk driver loading in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_52823**: High-risk ARK tool execution in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54373**: Security software evasion in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54374**: Intrusion trace clearing in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54265**: PAM module hijacking in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_54953**: HashDump attacks in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_54383**: MimiKatz credential theft in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54384**: HashDump attacks in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_50861**: Information probing in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_52818**: Information probing in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_54034**: Internal network scanning in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_51228**: High-risk lateral movement tools in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_50870**: Reverse shells in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50873**: Command execution by webshells.
      // - **USER-ENABLE-SWITCH-TYPE_51236**: Reverse shells in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_50877**: Malicious program communication in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50884**: Suspicious worm script behavior in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_50885**: Malicious script behavior in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_51201**: Ransomware virus in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_51202**: Suspicious ransomware behavior in Linux.
      // - **USER-ENABLE-SWITCH-TYPE_52827**: Ransomware virus in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_52828**: Suspicious ransomware behavior in Windows.
      // - **USER-ENABLE-SWITCH-TYPE_52829**: System backup delete behavior in Windows.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->overallList_ == nullptr
        && this->requestId_ == nullptr; };
    // overallList Field Functions 
    bool hasOverallList() const { return this->overallList_ != nullptr;};
    void deleteOverallList() { this->overallList_ = nullptr;};
    inline const vector<DescribeCommonOverallConfigListResponseBody::OverallList> & getOverallList() const { DARABONBA_PTR_GET_CONST(overallList_, vector<DescribeCommonOverallConfigListResponseBody::OverallList>) };
    inline vector<DescribeCommonOverallConfigListResponseBody::OverallList> getOverallList() { DARABONBA_PTR_GET(overallList_, vector<DescribeCommonOverallConfigListResponseBody::OverallList>) };
    inline DescribeCommonOverallConfigListResponseBody& setOverallList(const vector<DescribeCommonOverallConfigListResponseBody::OverallList> & overallList) { DARABONBA_PTR_SET_VALUE(overallList_, overallList) };
    inline DescribeCommonOverallConfigListResponseBody& setOverallList(vector<DescribeCommonOverallConfigListResponseBody::OverallList> && overallList) { DARABONBA_PTR_SET_RVALUE(overallList_, overallList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCommonOverallConfigListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of configuration information for the main switches.
    shared_ptr<vector<DescribeCommonOverallConfigListResponseBody::OverallList>> overallList_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
