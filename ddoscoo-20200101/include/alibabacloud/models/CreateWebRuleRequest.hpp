// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWEBRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWEBRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ddoscoo20200101
{
namespace Models
{
  class CreateWebRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWebRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseId, defenseId_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(HttpsExt, httpsExt_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(RsType, rsType_);
      DARABONBA_PTR_TO_JSON(Rules, rules_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWebRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseId, defenseId_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(HttpsExt, httpsExt_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(RsType, rsType_);
      DARABONBA_PTR_FROM_JSON(Rules, rules_);
    };
    CreateWebRuleRequest() = default ;
    CreateWebRuleRequest(const CreateWebRuleRequest &) = default ;
    CreateWebRuleRequest(CreateWebRuleRequest &&) = default ;
    CreateWebRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWebRuleRequest() = default ;
    CreateWebRuleRequest& operator=(const CreateWebRuleRequest &) = default ;
    CreateWebRuleRequest& operator=(CreateWebRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseId_ == nullptr
        && this->domain_ == nullptr && this->httpsExt_ == nullptr && this->instanceIds_ == nullptr && this->resourceGroupId_ == nullptr && this->rsType_ == nullptr
        && this->rules_ == nullptr; };
    // defenseId Field Functions 
    bool hasDefenseId() const { return this->defenseId_ != nullptr;};
    void deleteDefenseId() { this->defenseId_ = nullptr;};
    inline string getDefenseId() const { DARABONBA_PTR_GET_DEFAULT(defenseId_, "") };
    inline CreateWebRuleRequest& setDefenseId(string defenseId) { DARABONBA_PTR_SET_VALUE(defenseId_, defenseId) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline CreateWebRuleRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // httpsExt Field Functions 
    bool hasHttpsExt() const { return this->httpsExt_ != nullptr;};
    void deleteHttpsExt() { this->httpsExt_ = nullptr;};
    inline string getHttpsExt() const { DARABONBA_PTR_GET_DEFAULT(httpsExt_, "") };
    inline CreateWebRuleRequest& setHttpsExt(string httpsExt) { DARABONBA_PTR_SET_VALUE(httpsExt_, httpsExt) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
    inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
    inline CreateWebRuleRequest& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
    inline CreateWebRuleRequest& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateWebRuleRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // rsType Field Functions 
    bool hasRsType() const { return this->rsType_ != nullptr;};
    void deleteRsType() { this->rsType_ = nullptr;};
    inline int32_t getRsType() const { DARABONBA_PTR_GET_DEFAULT(rsType_, 0) };
    inline CreateWebRuleRequest& setRsType(int32_t rsType) { DARABONBA_PTR_SET_VALUE(rsType_, rsType) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline string getRules() const { DARABONBA_PTR_GET_DEFAULT(rules_, "") };
    inline CreateWebRuleRequest& setRules(string rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };


  protected:
    // The protection ID to be associated. This parameter applies to scenarios where other cloud services, such as Object Storage Service (OSS), are integrated with Anti-DDoS Pro and Anti-DDoS Premium.
    // 
    // > This parameter is in internal testing. Do not use it for now.
    // 
    // Example: If your OSS service is integrated with Anti-DDoS Pro and Anti-DDoS Premium, Anti-DDoS Pro and Anti-DDoS Premium allocates an IP resource pool to the OSS production account. Each IP resource corresponds to a unique protection ID. A protection ID is a CNAME address that is parsed to the corresponding IP Address of Anti-DDoS Proxy instance by default. Protection IDs, which are CNAME addresses, can be parsed to reuse the same IP address for flexible scheduling.
    // 
    // > You cannot specify both **InstanceIds** and **DefenseId** at the same time.
    shared_ptr<string> defenseId_ {};
    // The domain name of the website that you want to add to Anti-DDoS Pro and Anti-DDoS Premium for protection.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // The advanced HTTPS settings. These settings take effect only when the website protocol type supports HTTPS, which means **ProxyType** includes **https**. The value is a string that represents a JSON struct. The JSON struct contains the following fields:
    // 
    // - **Http2https**: Integer | Optional | Specifies whether to enable the forcible redirect feature for HTTPS. Valid values: **0** (disabled) and **1** (enabled). Default value: **0**.
    // 
    //     This setting applies when your website supports both HTTP and HTTPS. After you enable this setting, all HTTP requests are forcibly redirected to HTTPS requests, and the default redirect port is 443.
    // 
    // - **Https2http**: Integer | Optional | Specifies whether to enable the HTTP back-to-origin feature. Valid values: **0** (disabled) and **1** (enabled). Default value: **0**.
    // 
    //     This setting applies when your website does not support HTTPS back-to-origin. After you enable this setting, all HTTPS requests are forwarded to the origin server over HTTP (WebSocket requests are forwarded over WebSocket), and the default back-to-origin port is 80.
    // 
    // - **Http2**: Integer | Optional | Specifies whether to enable HTTP/2. Valid values: **0** (disabled) and **1** (enabled). Default value: **0**.
    // 
    //     After you enable this setting, the protocol version is HTTP/2.
    shared_ptr<string> httpsExt_ {};
    // The IDs of the Anti-DDoS Pro or Anti-DDoS Premium instances to be associated.
    shared_ptr<vector<string>> instanceIds_ {};
    // The ID of the resource group to which the Anti-DDoS Pro or Anti-DDoS Premium instance belongs in Resource Management. Default value: null, which indicates the default resource group.
    // 
    // For more information about resource groups, see [Create a resource group](https://help.aliyun.com/document_detail/94485.html).
    shared_ptr<string> resourceGroupId_ {};
    // The address type of the origin server. Valid values:
    // - **0**: the IP address of the origin server.
    // - **1**: the domain name of the origin server. This value is typically used when other proxy services, such as WAF, are deployed between the origin server and Anti-DDoS Pro or Anti-DDoS Premium. It specifically refers to the redirect address of the proxy service, such as the CNAME address of WAF.
    // 
    // This parameter is required.
    shared_ptr<int32_t> rsType_ {};
    // The detailed configuration of the forwarding rule for website services. The value is a string that represents a JSON array. Each element in the JSON array is a JSON struct that contains the following fields:
    // 
    // - **ProxyRules**: JSON array | Required | The information about the origin server, including the port number and server address. Each element in the array is a JSON struct that contains the following fields:
    //     - **ProxyPort**: Integer | Required | The port number corresponding to the protocol.
    //     - **RealServers**: String array | Required | The server addresses.
    // 
    // - **ProxyType**: String | Required | The protocol type of the website. Valid values: **http**, **https**, **websocket**, and **websockets**.
    // 
    // This parameter is required.
    shared_ptr<string> rules_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ddoscoo20200101
#endif
