// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECOMMONOVERALLCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECOMMONOVERALLCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeCommonOverallConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCommonOverallConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(OverallConfig, overallConfig_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCommonOverallConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(OverallConfig, overallConfig_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeCommonOverallConfigResponseBody() = default ;
    DescribeCommonOverallConfigResponseBody(const DescribeCommonOverallConfigResponseBody &) = default ;
    DescribeCommonOverallConfigResponseBody(DescribeCommonOverallConfigResponseBody &&) = default ;
    DescribeCommonOverallConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCommonOverallConfigResponseBody() = default ;
    DescribeCommonOverallConfigResponseBody& operator=(const DescribeCommonOverallConfigResponseBody &) = default ;
    DescribeCommonOverallConfigResponseBody& operator=(DescribeCommonOverallConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class OverallConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OverallConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Config, config_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, OverallConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Config, config_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      OverallConfig() = default ;
      OverallConfig(const OverallConfig &) = default ;
      OverallConfig(OverallConfig &&) = default ;
      OverallConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OverallConfig() = default ;
      OverallConfig& operator=(const OverallConfig &) = default ;
      OverallConfig& operator=(OverallConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->config_ == nullptr
        && this->type_ == nullptr; };
      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
      inline OverallConfig& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline OverallConfig& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The switch status. Valid values:
      // 
      // - **on**: Enabled.
      // - **off**: Disabled.
      shared_ptr<string> config_ {};
      // The configuration type. Valid values:
      // 
      // - **kdump_switch**: Proactive defense experience optimization
      // - **threat_detect**: Adaptive threat detection
      // - **suspicious_aggregation**: Alerting associate
      // - **alidetect**: File detection
      // - **USER-ENABLE-SWITCH-TYPE_3277**: Suspicious process startup
      // - **USER-ENABLE-SWITCH-TYPE_5507**: Malicious driver
      // - **USER-ENABLE-SWITCH-TYPE_38857**: High-risk operations executed by entry services
      // - **USER-ENABLE-SWITCH-TYPE_50858**: High-risk operations executed by web services
      // - **USER-ENABLE-SWITCH-TYPE_50859**: Suspicious operations executed by entry services
      // - **USER-ENABLE-SWITCH-TYPE_50861**: Information probing
      // - **USER-ENABLE-SWITCH-TYPE_50862**: Cloud Assistant advanced protection
      // - **USER-ENABLE-SWITCH-TYPE_50867**: Malicious file implantation
      // - **USER-ENABLE-SWITCH-TYPE_50868**: Suspicious file implantation
      // - **USER-ENABLE-SWITCH-TYPE_50869**: Unauthorized execution of high-risk commands
      // - **USER-ENABLE-SWITCH-TYPE_50870**: Reverse shell
      // - **USER-ENABLE-SWITCH-TYPE_50873**: WebShell command execution
      // - **USER-ENABLE-SWITCH-TYPE_50876**: Evasion of security software
      // - **USER-ENABLE-SWITCH-TYPE_50877**: Malicious program communication
      // - **USER-ENABLE-SWITCH-TYPE_50884**: Suspicious worm script behavior
      // - **USER-ENABLE-SWITCH-TYPE_50885**: Malicious script behavior
      // - **USER-ENABLE-SWITCH-TYPE_50983**: Obfuscation command
      // - **USER-ENABLE-SWITCH-TYPE_51200**: Command line download and execution of malicious files
      // - **USER-ENABLE-SWITCH-TYPE_51201**: Ransomware virus
      // - **USER-ENABLE-SWITCH-TYPE_51202**: Suspicious ransomware behavior
      // - **USER-ENABLE-SWITCH-TYPE_53168**: Process debugging
      // - **USER-ENABLE-SWITCH-TYPE_53272**: Privilege escalation by exploiting kernel vulnerabilities
      // - **USER-ENABLE-SWITCH-TYPE_54034**: Internal network scanning
      // - **USER-ENABLE-SWITCH-TYPE_54265**: PAM module hijacking
      // - **USER-ENABLE-SWITCH-TYPE_54395**: Unauthorized read and write of sensitive files
      // - **USER-ENABLE-SWITCH-TYPE_54699**: Dynamic-link library hijacking
      // - **USER-ENABLE-SWITCH-TYPE_54953**: HashDump attack
      // - **USER-ENABLE-SWITCH-TYPE_57897**: Suspected privilege escalation behavior
      // - **USER-ENABLE-SWITCH-TYPE_62981**: Bypassing security monitoring
      // - **USER-ENABLE-SWITCH-TYPE_64025**: Command execution by entry services [enhanced pattern]
      // - **USER-ENABLE-SWITCH-TYPE_39659**: Sensitive registry key protection
      // - **USER-ENABLE-SWITCH-TYPE_51225**: High-risk command execution by PowerShell
      // - **USER-ENABLE-SWITCH-TYPE_51226**: Suspicious command execution by PowerShell
      // - **USER-ENABLE-SWITCH-TYPE_51228**: High-risk lateral movement tool
      // - **USER-ENABLE-SWITCH-TYPE_51229**: High-risk operations executed by browser services
      // - **USER-ENABLE-SWITCH-TYPE_51230**: Suspicious operations executed by entry services
      // - **USER-ENABLE-SWITCH-TYPE_51232**: High-risk operations executed by system processes
      // - **USER-ENABLE-SWITCH-TYPE_51233**: High-risk operations executed by Java services
      // - **USER-ENABLE-SWITCH-TYPE_51234**: High-risk operations executed by Office components
      // - **USER-ENABLE-SWITCH-TYPE_51235**: High-risk operations executed by web services
      // - **USER-ENABLE-SWITCH-TYPE_51236**: Reverse shell
      // - **USER-ENABLE-SWITCH-TYPE_52815**: High-risk driver loading
      // - **USER-ENABLE-SWITCH-TYPE_52816**: High-risk account manipulation behavior
      // - **USER-ENABLE-SWITCH-TYPE_52818**: Information probing
      // - **USER-ENABLE-SWITCH-TYPE_52820**: Malicious file implantation
      // - **USER-ENABLE-SWITCH-TYPE_52821**: Suspicious process startup
      // - **USER-ENABLE-SWITCH-TYPE_52823**: Execution of high-risk ARK tools
      // - **USER-ENABLE-SWITCH-TYPE_52825**: Unauthorized execution of high-risk commands
      // - **USER-ENABLE-SWITCH-TYPE_52826**: High-risk operations executed by entry services
      // - **USER-ENABLE-SWITCH-TYPE_52827**: Ransomware virus
      // - **USER-ENABLE-SWITCH-TYPE_52828**: Suspicious ransomware behavior
      // - **USER-ENABLE-SWITCH-TYPE_52829**: System backup delete behavior
      // - **USER-ENABLE-SWITCH-TYPE_54168**: LSA security authority service protection
      // - **USER-ENABLE-SWITCH-TYPE_54365**: Creation of service auto-start items
      // - **USER-ENABLE-SWITCH-TYPE_54366**: Creation of high-risk auto-start items
      // - **USER-ENABLE-SWITCH-TYPE_54367**: Creation of scheduled node auto-start items
      // - **USER-ENABLE-SWITCH-TYPE_54368**: Creation of registry auto-start items
      // - **USER-ENABLE-SWITCH-TYPE_54369**: Creation of WMI auto-start items
      // - **USER-ENABLE-SWITCH-TYPE_54373**: Evasion of security software
      // - **USER-ENABLE-SWITCH-TYPE_54374**: Intrusion trace cleanup
      // - **USER-ENABLE-SWITCH-TYPE_54384**: HashDump attack
      // - **USER-ENABLE-SWITCH-TYPE_55251**: High-risk operations executed by database services
      // - **USER-ENABLE-SWITCH-TYPE_57242**: Malicious command execution
      // - **USER-ENABLE-SWITCH-TYPE_57340**: Command line download and execution of malicious files
      // - **USER-ENABLE-SWITCH-TYPE_62357**: Cloud Assistant service information probing
      // - **USER-ENABLE-SWITCH-TYPE_63725**: Suspicious script or binary file implantation by entry services
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->overallConfig_ == nullptr
        && this->requestId_ == nullptr; };
    // overallConfig Field Functions 
    bool hasOverallConfig() const { return this->overallConfig_ != nullptr;};
    void deleteOverallConfig() { this->overallConfig_ = nullptr;};
    inline const DescribeCommonOverallConfigResponseBody::OverallConfig & getOverallConfig() const { DARABONBA_PTR_GET_CONST(overallConfig_, DescribeCommonOverallConfigResponseBody::OverallConfig) };
    inline DescribeCommonOverallConfigResponseBody::OverallConfig getOverallConfig() { DARABONBA_PTR_GET(overallConfig_, DescribeCommonOverallConfigResponseBody::OverallConfig) };
    inline DescribeCommonOverallConfigResponseBody& setOverallConfig(const DescribeCommonOverallConfigResponseBody::OverallConfig & overallConfig) { DARABONBA_PTR_SET_VALUE(overallConfig_, overallConfig) };
    inline DescribeCommonOverallConfigResponseBody& setOverallConfig(DescribeCommonOverallConfigResponseBody::OverallConfig && overallConfig) { DARABONBA_PTR_SET_RVALUE(overallConfig_, overallConfig) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCommonOverallConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The configuration information.
    shared_ptr<DescribeCommonOverallConfigResponseBody::OverallConfig> overallConfig_ {};
    // The ID of the request, which is a unique identifier generated by Alibaba Cloud for the request. You can use this ID to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
