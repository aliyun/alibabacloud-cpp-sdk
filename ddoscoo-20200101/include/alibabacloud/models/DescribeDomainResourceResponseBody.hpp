// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINRESOURCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINRESOURCERESPONSEBODY_HPP_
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
  class DescribeDomainResourceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainResourceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(WebRules, webRules_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainResourceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(WebRules, webRules_);
    };
    DescribeDomainResourceResponseBody() = default ;
    DescribeDomainResourceResponseBody(const DescribeDomainResourceResponseBody &) = default ;
    DescribeDomainResourceResponseBody(DescribeDomainResourceResponseBody &&) = default ;
    DescribeDomainResourceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainResourceResponseBody() = default ;
    DescribeDomainResourceResponseBody& operator=(const DescribeDomainResourceResponseBody &) = default ;
    DescribeDomainResourceResponseBody& operator=(DescribeDomainResourceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class WebRules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const WebRules& obj) { 
        DARABONBA_PTR_TO_JSON(BlackList, blackList_);
        DARABONBA_PTR_TO_JSON(CcEnabled, ccEnabled_);
        DARABONBA_PTR_TO_JSON(CcRuleEnabled, ccRuleEnabled_);
        DARABONBA_PTR_TO_JSON(CcTemplate, ccTemplate_);
        DARABONBA_PTR_TO_JSON(CertName, certName_);
        DARABONBA_PTR_TO_JSON(Cname, cname_);
        DARABONBA_PTR_TO_JSON(CustomCiphers, customCiphers_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(Http2Enable, http2Enable_);
        DARABONBA_PTR_TO_JSON(Http2HttpsEnable, http2HttpsEnable_);
        DARABONBA_PTR_TO_JSON(Https2HttpEnable, https2HttpEnable_);
        DARABONBA_PTR_TO_JSON(HttpsExt, httpsExt_);
        DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
        DARABONBA_PTR_TO_JSON(OcspEnabled, ocspEnabled_);
        DARABONBA_PTR_TO_JSON(PolicyMode, policyMode_);
        DARABONBA_PTR_TO_JSON(ProxyEnabled, proxyEnabled_);
        DARABONBA_PTR_TO_JSON(ProxyTypes, proxyTypes_);
        DARABONBA_PTR_TO_JSON(PunishReason, punishReason_);
        DARABONBA_PTR_TO_JSON(PunishStatus, punishStatus_);
        DARABONBA_PTR_TO_JSON(RealServers, realServers_);
        DARABONBA_PTR_TO_JSON(RsType, rsType_);
        DARABONBA_PTR_TO_JSON(Ssl13Enabled, ssl13Enabled_);
        DARABONBA_PTR_TO_JSON(SslCiphers, sslCiphers_);
        DARABONBA_PTR_TO_JSON(SslProtocols, sslProtocols_);
        DARABONBA_PTR_TO_JSON(WhiteList, whiteList_);
      };
      friend void from_json(const Darabonba::Json& j, WebRules& obj) { 
        DARABONBA_PTR_FROM_JSON(BlackList, blackList_);
        DARABONBA_PTR_FROM_JSON(CcEnabled, ccEnabled_);
        DARABONBA_PTR_FROM_JSON(CcRuleEnabled, ccRuleEnabled_);
        DARABONBA_PTR_FROM_JSON(CcTemplate, ccTemplate_);
        DARABONBA_PTR_FROM_JSON(CertName, certName_);
        DARABONBA_PTR_FROM_JSON(Cname, cname_);
        DARABONBA_PTR_FROM_JSON(CustomCiphers, customCiphers_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(Http2Enable, http2Enable_);
        DARABONBA_PTR_FROM_JSON(Http2HttpsEnable, http2HttpsEnable_);
        DARABONBA_PTR_FROM_JSON(Https2HttpEnable, https2HttpEnable_);
        DARABONBA_PTR_FROM_JSON(HttpsExt, httpsExt_);
        DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
        DARABONBA_PTR_FROM_JSON(OcspEnabled, ocspEnabled_);
        DARABONBA_PTR_FROM_JSON(PolicyMode, policyMode_);
        DARABONBA_PTR_FROM_JSON(ProxyEnabled, proxyEnabled_);
        DARABONBA_PTR_FROM_JSON(ProxyTypes, proxyTypes_);
        DARABONBA_PTR_FROM_JSON(PunishReason, punishReason_);
        DARABONBA_PTR_FROM_JSON(PunishStatus, punishStatus_);
        DARABONBA_PTR_FROM_JSON(RealServers, realServers_);
        DARABONBA_PTR_FROM_JSON(RsType, rsType_);
        DARABONBA_PTR_FROM_JSON(Ssl13Enabled, ssl13Enabled_);
        DARABONBA_PTR_FROM_JSON(SslCiphers, sslCiphers_);
        DARABONBA_PTR_FROM_JSON(SslProtocols, sslProtocols_);
        DARABONBA_PTR_FROM_JSON(WhiteList, whiteList_);
      };
      WebRules() = default ;
      WebRules(const WebRules &) = default ;
      WebRules(WebRules &&) = default ;
      WebRules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~WebRules() = default ;
      WebRules& operator=(const WebRules &) = default ;
      WebRules& operator=(WebRules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProxyTypes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProxyTypes& obj) { 
          DARABONBA_PTR_TO_JSON(ProxyPorts, proxyPorts_);
          DARABONBA_PTR_TO_JSON(ProxyType, proxyType_);
        };
        friend void from_json(const Darabonba::Json& j, ProxyTypes& obj) { 
          DARABONBA_PTR_FROM_JSON(ProxyPorts, proxyPorts_);
          DARABONBA_PTR_FROM_JSON(ProxyType, proxyType_);
        };
        ProxyTypes() = default ;
        ProxyTypes(const ProxyTypes &) = default ;
        ProxyTypes(ProxyTypes &&) = default ;
        ProxyTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProxyTypes() = default ;
        ProxyTypes& operator=(const ProxyTypes &) = default ;
        ProxyTypes& operator=(ProxyTypes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->proxyPorts_ == nullptr
        && this->proxyType_ == nullptr; };
        // proxyPorts Field Functions 
        bool hasProxyPorts() const { return this->proxyPorts_ != nullptr;};
        void deleteProxyPorts() { this->proxyPorts_ = nullptr;};
        inline const vector<string> & getProxyPorts() const { DARABONBA_PTR_GET_CONST(proxyPorts_, vector<string>) };
        inline vector<string> getProxyPorts() { DARABONBA_PTR_GET(proxyPorts_, vector<string>) };
        inline ProxyTypes& setProxyPorts(const vector<string> & proxyPorts) { DARABONBA_PTR_SET_VALUE(proxyPorts_, proxyPorts) };
        inline ProxyTypes& setProxyPorts(vector<string> && proxyPorts) { DARABONBA_PTR_SET_RVALUE(proxyPorts_, proxyPorts) };


        // proxyType Field Functions 
        bool hasProxyType() const { return this->proxyType_ != nullptr;};
        void deleteProxyType() { this->proxyType_ = nullptr;};
        inline string getProxyType() const { DARABONBA_PTR_GET_DEFAULT(proxyType_, "") };
        inline ProxyTypes& setProxyType(string proxyType) { DARABONBA_PTR_SET_VALUE(proxyType_, proxyType) };


      protected:
        // The ports used by the website to provide external services.
        shared_ptr<vector<string>> proxyPorts_ {};
        // The protocol type used by the website to provide external services. Valid values:
        // 
        // - **http**: HTTP.
        // - **https**: HTTPS.
        // - **websocket**: WebSocket.
        // - **websockets**: WebSockets.
        shared_ptr<string> proxyType_ {};
      };

      virtual bool empty() const override { return this->blackList_ == nullptr
        && this->ccEnabled_ == nullptr && this->ccRuleEnabled_ == nullptr && this->ccTemplate_ == nullptr && this->certName_ == nullptr && this->cname_ == nullptr
        && this->customCiphers_ == nullptr && this->domain_ == nullptr && this->http2Enable_ == nullptr && this->http2HttpsEnable_ == nullptr && this->https2HttpEnable_ == nullptr
        && this->httpsExt_ == nullptr && this->instanceIds_ == nullptr && this->ocspEnabled_ == nullptr && this->policyMode_ == nullptr && this->proxyEnabled_ == nullptr
        && this->proxyTypes_ == nullptr && this->punishReason_ == nullptr && this->punishStatus_ == nullptr && this->realServers_ == nullptr && this->rsType_ == nullptr
        && this->ssl13Enabled_ == nullptr && this->sslCiphers_ == nullptr && this->sslProtocols_ == nullptr && this->whiteList_ == nullptr; };
      // blackList Field Functions 
      bool hasBlackList() const { return this->blackList_ != nullptr;};
      void deleteBlackList() { this->blackList_ = nullptr;};
      inline const vector<string> & getBlackList() const { DARABONBA_PTR_GET_CONST(blackList_, vector<string>) };
      inline vector<string> getBlackList() { DARABONBA_PTR_GET(blackList_, vector<string>) };
      inline WebRules& setBlackList(const vector<string> & blackList) { DARABONBA_PTR_SET_VALUE(blackList_, blackList) };
      inline WebRules& setBlackList(vector<string> && blackList) { DARABONBA_PTR_SET_RVALUE(blackList_, blackList) };


      // ccEnabled Field Functions 
      bool hasCcEnabled() const { return this->ccEnabled_ != nullptr;};
      void deleteCcEnabled() { this->ccEnabled_ = nullptr;};
      inline bool getCcEnabled() const { DARABONBA_PTR_GET_DEFAULT(ccEnabled_, false) };
      inline WebRules& setCcEnabled(bool ccEnabled) { DARABONBA_PTR_SET_VALUE(ccEnabled_, ccEnabled) };


      // ccRuleEnabled Field Functions 
      bool hasCcRuleEnabled() const { return this->ccRuleEnabled_ != nullptr;};
      void deleteCcRuleEnabled() { this->ccRuleEnabled_ = nullptr;};
      inline bool getCcRuleEnabled() const { DARABONBA_PTR_GET_DEFAULT(ccRuleEnabled_, false) };
      inline WebRules& setCcRuleEnabled(bool ccRuleEnabled) { DARABONBA_PTR_SET_VALUE(ccRuleEnabled_, ccRuleEnabled) };


      // ccTemplate Field Functions 
      bool hasCcTemplate() const { return this->ccTemplate_ != nullptr;};
      void deleteCcTemplate() { this->ccTemplate_ = nullptr;};
      inline string getCcTemplate() const { DARABONBA_PTR_GET_DEFAULT(ccTemplate_, "") };
      inline WebRules& setCcTemplate(string ccTemplate) { DARABONBA_PTR_SET_VALUE(ccTemplate_, ccTemplate) };


      // certName Field Functions 
      bool hasCertName() const { return this->certName_ != nullptr;};
      void deleteCertName() { this->certName_ = nullptr;};
      inline string getCertName() const { DARABONBA_PTR_GET_DEFAULT(certName_, "") };
      inline WebRules& setCertName(string certName) { DARABONBA_PTR_SET_VALUE(certName_, certName) };


      // cname Field Functions 
      bool hasCname() const { return this->cname_ != nullptr;};
      void deleteCname() { this->cname_ = nullptr;};
      inline string getCname() const { DARABONBA_PTR_GET_DEFAULT(cname_, "") };
      inline WebRules& setCname(string cname) { DARABONBA_PTR_SET_VALUE(cname_, cname) };


      // customCiphers Field Functions 
      bool hasCustomCiphers() const { return this->customCiphers_ != nullptr;};
      void deleteCustomCiphers() { this->customCiphers_ = nullptr;};
      inline const vector<string> & getCustomCiphers() const { DARABONBA_PTR_GET_CONST(customCiphers_, vector<string>) };
      inline vector<string> getCustomCiphers() { DARABONBA_PTR_GET(customCiphers_, vector<string>) };
      inline WebRules& setCustomCiphers(const vector<string> & customCiphers) { DARABONBA_PTR_SET_VALUE(customCiphers_, customCiphers) };
      inline WebRules& setCustomCiphers(vector<string> && customCiphers) { DARABONBA_PTR_SET_RVALUE(customCiphers_, customCiphers) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline WebRules& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // http2Enable Field Functions 
      bool hasHttp2Enable() const { return this->http2Enable_ != nullptr;};
      void deleteHttp2Enable() { this->http2Enable_ = nullptr;};
      inline bool getHttp2Enable() const { DARABONBA_PTR_GET_DEFAULT(http2Enable_, false) };
      inline WebRules& setHttp2Enable(bool http2Enable) { DARABONBA_PTR_SET_VALUE(http2Enable_, http2Enable) };


      // http2HttpsEnable Field Functions 
      bool hasHttp2HttpsEnable() const { return this->http2HttpsEnable_ != nullptr;};
      void deleteHttp2HttpsEnable() { this->http2HttpsEnable_ = nullptr;};
      inline bool getHttp2HttpsEnable() const { DARABONBA_PTR_GET_DEFAULT(http2HttpsEnable_, false) };
      inline WebRules& setHttp2HttpsEnable(bool http2HttpsEnable) { DARABONBA_PTR_SET_VALUE(http2HttpsEnable_, http2HttpsEnable) };


      // https2HttpEnable Field Functions 
      bool hasHttps2HttpEnable() const { return this->https2HttpEnable_ != nullptr;};
      void deleteHttps2HttpEnable() { this->https2HttpEnable_ = nullptr;};
      inline bool getHttps2HttpEnable() const { DARABONBA_PTR_GET_DEFAULT(https2HttpEnable_, false) };
      inline WebRules& setHttps2HttpEnable(bool https2HttpEnable) { DARABONBA_PTR_SET_VALUE(https2HttpEnable_, https2HttpEnable) };


      // httpsExt Field Functions 
      bool hasHttpsExt() const { return this->httpsExt_ != nullptr;};
      void deleteHttpsExt() { this->httpsExt_ = nullptr;};
      inline string getHttpsExt() const { DARABONBA_PTR_GET_DEFAULT(httpsExt_, "") };
      inline WebRules& setHttpsExt(string httpsExt) { DARABONBA_PTR_SET_VALUE(httpsExt_, httpsExt) };


      // instanceIds Field Functions 
      bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
      void deleteInstanceIds() { this->instanceIds_ = nullptr;};
      inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
      inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
      inline WebRules& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
      inline WebRules& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


      // ocspEnabled Field Functions 
      bool hasOcspEnabled() const { return this->ocspEnabled_ != nullptr;};
      void deleteOcspEnabled() { this->ocspEnabled_ = nullptr;};
      inline bool getOcspEnabled() const { DARABONBA_PTR_GET_DEFAULT(ocspEnabled_, false) };
      inline WebRules& setOcspEnabled(bool ocspEnabled) { DARABONBA_PTR_SET_VALUE(ocspEnabled_, ocspEnabled) };


      // policyMode Field Functions 
      bool hasPolicyMode() const { return this->policyMode_ != nullptr;};
      void deletePolicyMode() { this->policyMode_ = nullptr;};
      inline string getPolicyMode() const { DARABONBA_PTR_GET_DEFAULT(policyMode_, "") };
      inline WebRules& setPolicyMode(string policyMode) { DARABONBA_PTR_SET_VALUE(policyMode_, policyMode) };


      // proxyEnabled Field Functions 
      bool hasProxyEnabled() const { return this->proxyEnabled_ != nullptr;};
      void deleteProxyEnabled() { this->proxyEnabled_ = nullptr;};
      inline bool getProxyEnabled() const { DARABONBA_PTR_GET_DEFAULT(proxyEnabled_, false) };
      inline WebRules& setProxyEnabled(bool proxyEnabled) { DARABONBA_PTR_SET_VALUE(proxyEnabled_, proxyEnabled) };


      // proxyTypes Field Functions 
      bool hasProxyTypes() const { return this->proxyTypes_ != nullptr;};
      void deleteProxyTypes() { this->proxyTypes_ = nullptr;};
      inline const vector<WebRules::ProxyTypes> & getProxyTypes() const { DARABONBA_PTR_GET_CONST(proxyTypes_, vector<WebRules::ProxyTypes>) };
      inline vector<WebRules::ProxyTypes> getProxyTypes() { DARABONBA_PTR_GET(proxyTypes_, vector<WebRules::ProxyTypes>) };
      inline WebRules& setProxyTypes(const vector<WebRules::ProxyTypes> & proxyTypes) { DARABONBA_PTR_SET_VALUE(proxyTypes_, proxyTypes) };
      inline WebRules& setProxyTypes(vector<WebRules::ProxyTypes> && proxyTypes) { DARABONBA_PTR_SET_RVALUE(proxyTypes_, proxyTypes) };


      // punishReason Field Functions 
      bool hasPunishReason() const { return this->punishReason_ != nullptr;};
      void deletePunishReason() { this->punishReason_ = nullptr;};
      inline int32_t getPunishReason() const { DARABONBA_PTR_GET_DEFAULT(punishReason_, 0) };
      inline WebRules& setPunishReason(int32_t punishReason) { DARABONBA_PTR_SET_VALUE(punishReason_, punishReason) };


      // punishStatus Field Functions 
      bool hasPunishStatus() const { return this->punishStatus_ != nullptr;};
      void deletePunishStatus() { this->punishStatus_ = nullptr;};
      inline bool getPunishStatus() const { DARABONBA_PTR_GET_DEFAULT(punishStatus_, false) };
      inline WebRules& setPunishStatus(bool punishStatus) { DARABONBA_PTR_SET_VALUE(punishStatus_, punishStatus) };


      // realServers Field Functions 
      bool hasRealServers() const { return this->realServers_ != nullptr;};
      void deleteRealServers() { this->realServers_ = nullptr;};
      inline const vector<string> & getRealServers() const { DARABONBA_PTR_GET_CONST(realServers_, vector<string>) };
      inline vector<string> getRealServers() { DARABONBA_PTR_GET(realServers_, vector<string>) };
      inline WebRules& setRealServers(const vector<string> & realServers) { DARABONBA_PTR_SET_VALUE(realServers_, realServers) };
      inline WebRules& setRealServers(vector<string> && realServers) { DARABONBA_PTR_SET_RVALUE(realServers_, realServers) };


      // rsType Field Functions 
      bool hasRsType() const { return this->rsType_ != nullptr;};
      void deleteRsType() { this->rsType_ = nullptr;};
      inline int32_t getRsType() const { DARABONBA_PTR_GET_DEFAULT(rsType_, 0) };
      inline WebRules& setRsType(int32_t rsType) { DARABONBA_PTR_SET_VALUE(rsType_, rsType) };


      // ssl13Enabled Field Functions 
      bool hasSsl13Enabled() const { return this->ssl13Enabled_ != nullptr;};
      void deleteSsl13Enabled() { this->ssl13Enabled_ = nullptr;};
      inline bool getSsl13Enabled() const { DARABONBA_PTR_GET_DEFAULT(ssl13Enabled_, false) };
      inline WebRules& setSsl13Enabled(bool ssl13Enabled) { DARABONBA_PTR_SET_VALUE(ssl13Enabled_, ssl13Enabled) };


      // sslCiphers Field Functions 
      bool hasSslCiphers() const { return this->sslCiphers_ != nullptr;};
      void deleteSslCiphers() { this->sslCiphers_ = nullptr;};
      inline string getSslCiphers() const { DARABONBA_PTR_GET_DEFAULT(sslCiphers_, "") };
      inline WebRules& setSslCiphers(string sslCiphers) { DARABONBA_PTR_SET_VALUE(sslCiphers_, sslCiphers) };


      // sslProtocols Field Functions 
      bool hasSslProtocols() const { return this->sslProtocols_ != nullptr;};
      void deleteSslProtocols() { this->sslProtocols_ = nullptr;};
      inline string getSslProtocols() const { DARABONBA_PTR_GET_DEFAULT(sslProtocols_, "") };
      inline WebRules& setSslProtocols(string sslProtocols) { DARABONBA_PTR_SET_VALUE(sslProtocols_, sslProtocols) };


      // whiteList Field Functions 
      bool hasWhiteList() const { return this->whiteList_ != nullptr;};
      void deleteWhiteList() { this->whiteList_ = nullptr;};
      inline const vector<string> & getWhiteList() const { DARABONBA_PTR_GET_CONST(whiteList_, vector<string>) };
      inline vector<string> getWhiteList() { DARABONBA_PTR_GET(whiteList_, vector<string>) };
      inline WebRules& setWhiteList(const vector<string> & whiteList) { DARABONBA_PTR_SET_VALUE(whiteList_, whiteList) };
      inline WebRules& setWhiteList(vector<string> && whiteList) { DARABONBA_PTR_SET_RVALUE(whiteList_, whiteList) };


    protected:
      // The IP addresses in the blacklist for the domain name.
      shared_ptr<vector<string>> blackList_ {};
      // Indicates whether Frequency Control protection is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> ccEnabled_ {};
      // Indicates whether custom Frequency Control protection is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> ccRuleEnabled_ {};
      // The mode of Frequency Control protection. Valid values:
      // 
      // - **default**: Normal mode.
      // - **gf_under_attack**: Emergency mode.
      // - **gf_sos_verify**: Strict mode.
      // - **gf_sos_enhance**: Super Strict mode.
      shared_ptr<string> ccTemplate_ {};
      // The name of the SSL certificate used by the domain name.
      shared_ptr<string> certName_ {};
      // The CNAME record assigned by Anti-DDoS Pro or Anti-DDoS Premium to the domain name.
      shared_ptr<string> cname_ {};
      // The custom cipher suites.
      shared_ptr<vector<string>> customCiphers_ {};
      // The domain name of the website service.
      shared_ptr<string> domain_ {};
      // Indicates whether HTTP/2 is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> http2Enable_ {};
      // Indicates whether HTTPS force redirect is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> http2HttpsEnable_ {};
      // Indicates whether HTTP back-to-origin is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> https2HttpEnable_ {};
      // The advanced HTTPS settings. These settings take effect only when the website protocol type supports HTTPS (the value of **ProxyType** includes **https**). The value is a JSON string that contains the following fields:
      // 
      // - **Http2https**: Integer type | Indicates whether HTTPS force redirect is enabled. Valid values: **0** (disabled) and **1** (enabled).
      // - **Https2http**: Integer type | Indicates whether HTTP back-to-origin is enabled. Valid values: **0** (disabled) and **1** (enabled).
      // - **Http2**: Integer type | Indicates whether HTTP/2 is enabled. Valid values: **0** (disabled) and **1** (enabled).
      shared_ptr<string> httpsExt_ {};
      // The IDs of the Anti-DDoS Pro or Anti-DDoS Premium instances associated with the domain name.
      shared_ptr<vector<string>> instanceIds_ {};
      // Indicates whether Online Certificate Status Protocol (OCSP) is enabled. Valid values:
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> ocspEnabled_ {};
      // The type of the back-to-origin load balancing algorithm. Valid values:
      // 
      // - **ip_hash**: IP hash algorithm. This algorithm maps requests based on the source IP addresses and directs all requests from the same IP address to the same origin server.
      // - **rr**: Round-robin algorithm. This algorithm is used to allocate requests to different origin servers in turn.
      // - **least_time**: Least-time algorithm. This algorithm uses intelligent DNS resolution capability to ensure the shortest latency for service traffic across the entire link from the protection node to the origin server when you forward the traffic back.
      shared_ptr<string> policyMode_ {};
      // Indicates whether Anti-DDoS Pro or Anti-DDoS Premium forwards traffic for the website service. Valid values:
      // 
      // - **true**: Traffic is forwarded.
      // - **false**: Traffic forwarding is stopped.
      shared_ptr<bool> proxyEnabled_ {};
      // The protocol and port configurations of the website.
      shared_ptr<vector<WebRules::ProxyTypes>> proxyTypes_ {};
      // The reason why the domain name is penalized for violations. Valid values:
      // - **1**: The domain name does not have an ICP filing.
      // - **2**: The business operated by the domain name does not meet regulatory requirements.
      // 
      // If both reasons **1** and **2** apply, this parameter returns **2**.
      shared_ptr<int32_t> punishReason_ {};
      // Indicates whether the domain name is penalized for violations. Valid values:
      // 
      // - **true**: The domain name is penalized. You can check the **PunishReason** parameter for the specific reason.
      // - **false**: The domain name is not penalized.
      shared_ptr<bool> punishStatus_ {};
      // The addresses of the origin servers.
      shared_ptr<vector<string>> realServers_ {};
      // The address type of the origin server. Valid values:
      // 
      // - **0**: IP address.
      // - **1**: domain name.
      shared_ptr<int32_t> rsType_ {};
      // Indicates whether TLS 1.3 is enabled. Valid values:
      // 
      // - **true**: enabled.
      // - **false**: disabled.
      shared_ptr<bool> ssl13Enabled_ {};
      // The type of the cipher suite. Valid values:
      // 
      // - **default**: custom cipher suite.
      // - **all**: all cipher suites.
      // - **strong**: strong cipher suite.
      // - **improved**: enhanced cipher suite.
      shared_ptr<string> sslCiphers_ {};
      // The TLS version. Valid values:
      // 
      // - **tls1.0**: TLS 1.0 and later.
      // - **tls1.1**: TLS 1.1 and later.
      // - **tls1.2**: TLS 1.2 and later.
      shared_ptr<string> sslProtocols_ {};
      // The IP addresses in the whitelist for the domain name.
      shared_ptr<vector<string>> whiteList_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->totalCount_ == nullptr && this->webRules_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDomainResourceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeDomainResourceResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // webRules Field Functions 
    bool hasWebRules() const { return this->webRules_ != nullptr;};
    void deleteWebRules() { this->webRules_ = nullptr;};
    inline const vector<DescribeDomainResourceResponseBody::WebRules> & getWebRules() const { DARABONBA_PTR_GET_CONST(webRules_, vector<DescribeDomainResourceResponseBody::WebRules>) };
    inline vector<DescribeDomainResourceResponseBody::WebRules> getWebRules() { DARABONBA_PTR_GET(webRules_, vector<DescribeDomainResourceResponseBody::WebRules>) };
    inline DescribeDomainResourceResponseBody& setWebRules(const vector<DescribeDomainResourceResponseBody::WebRules> & webRules) { DARABONBA_PTR_SET_VALUE(webRules_, webRules) };
    inline DescribeDomainResourceResponseBody& setWebRules(vector<DescribeDomainResourceResponseBody::WebRules> && webRules) { DARABONBA_PTR_SET_RVALUE(webRules_, webRules) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of forwarding rules for website services returned.
    shared_ptr<int64_t> totalCount_ {};
    // The configurations of the forwarding rules for website services.
    shared_ptr<vector<DescribeDomainResourceResponseBody::WebRules>> webRules_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ddoscoo20200101
#endif
