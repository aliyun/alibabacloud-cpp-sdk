// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETLSINSPECTRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETLSINSPECTRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class UpdateTlsInspectRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTlsInspectRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaCertId, caCertId_);
      DARABONBA_PTR_TO_JSON(CertVerifyMode, certVerifyMode_);
      DARABONBA_PTR_TO_JSON(ClearDomains, clearDomains_);
      DARABONBA_PTR_TO_JSON(DomainMatchMode, domainMatchMode_);
      DARABONBA_PTR_TO_JSON(Domains, domains_);
      DARABONBA_PTR_TO_JSON(EchAction, echAction_);
      DARABONBA_PTR_TO_JSON(ExcludeBuiltInDomains, excludeBuiltInDomains_);
      DARABONBA_PTR_TO_JSON(HandshakeFailBypassTtl, handshakeFailBypassTtl_);
      DARABONBA_PTR_TO_JSON(HandshakeFailPolicy, handshakeFailPolicy_);
      DARABONBA_PTR_TO_JSON(InspectMode, inspectMode_);
      DARABONBA_PTR_TO_JSON(SniVerifyMode, sniVerifyMode_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleId, tlsInspectRuleId_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleName, tlsInspectRuleName_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTlsInspectRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaCertId, caCertId_);
      DARABONBA_PTR_FROM_JSON(CertVerifyMode, certVerifyMode_);
      DARABONBA_PTR_FROM_JSON(ClearDomains, clearDomains_);
      DARABONBA_PTR_FROM_JSON(DomainMatchMode, domainMatchMode_);
      DARABONBA_PTR_FROM_JSON(Domains, domains_);
      DARABONBA_PTR_FROM_JSON(EchAction, echAction_);
      DARABONBA_PTR_FROM_JSON(ExcludeBuiltInDomains, excludeBuiltInDomains_);
      DARABONBA_PTR_FROM_JSON(HandshakeFailBypassTtl, handshakeFailBypassTtl_);
      DARABONBA_PTR_FROM_JSON(HandshakeFailPolicy, handshakeFailPolicy_);
      DARABONBA_PTR_FROM_JSON(InspectMode, inspectMode_);
      DARABONBA_PTR_FROM_JSON(SniVerifyMode, sniVerifyMode_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleId, tlsInspectRuleId_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleName, tlsInspectRuleName_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
    };
    UpdateTlsInspectRuleRequest() = default ;
    UpdateTlsInspectRuleRequest(const UpdateTlsInspectRuleRequest &) = default ;
    UpdateTlsInspectRuleRequest(UpdateTlsInspectRuleRequest &&) = default ;
    UpdateTlsInspectRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTlsInspectRuleRequest() = default ;
    UpdateTlsInspectRuleRequest& operator=(const UpdateTlsInspectRuleRequest &) = default ;
    UpdateTlsInspectRuleRequest& operator=(UpdateTlsInspectRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->caCertId_ == nullptr
        && this->certVerifyMode_ == nullptr && this->clearDomains_ == nullptr && this->domainMatchMode_ == nullptr && this->domains_ == nullptr && this->echAction_ == nullptr
        && this->excludeBuiltInDomains_ == nullptr && this->handshakeFailBypassTtl_ == nullptr && this->handshakeFailPolicy_ == nullptr && this->inspectMode_ == nullptr && this->sniVerifyMode_ == nullptr
        && this->tlsInspectRuleDescription_ == nullptr && this->tlsInspectRuleId_ == nullptr && this->tlsInspectRuleName_ == nullptr && this->tlsInspectRuleStatus_ == nullptr; };
    // caCertId Field Functions 
    bool hasCaCertId() const { return this->caCertId_ != nullptr;};
    void deleteCaCertId() { this->caCertId_ = nullptr;};
    inline string getCaCertId() const { DARABONBA_PTR_GET_DEFAULT(caCertId_, "") };
    inline UpdateTlsInspectRuleRequest& setCaCertId(string caCertId) { DARABONBA_PTR_SET_VALUE(caCertId_, caCertId) };


    // certVerifyMode Field Functions 
    bool hasCertVerifyMode() const { return this->certVerifyMode_ != nullptr;};
    void deleteCertVerifyMode() { this->certVerifyMode_ = nullptr;};
    inline string getCertVerifyMode() const { DARABONBA_PTR_GET_DEFAULT(certVerifyMode_, "") };
    inline UpdateTlsInspectRuleRequest& setCertVerifyMode(string certVerifyMode) { DARABONBA_PTR_SET_VALUE(certVerifyMode_, certVerifyMode) };


    // clearDomains Field Functions 
    bool hasClearDomains() const { return this->clearDomains_ != nullptr;};
    void deleteClearDomains() { this->clearDomains_ = nullptr;};
    inline bool getClearDomains() const { DARABONBA_PTR_GET_DEFAULT(clearDomains_, false) };
    inline UpdateTlsInspectRuleRequest& setClearDomains(bool clearDomains) { DARABONBA_PTR_SET_VALUE(clearDomains_, clearDomains) };


    // domainMatchMode Field Functions 
    bool hasDomainMatchMode() const { return this->domainMatchMode_ != nullptr;};
    void deleteDomainMatchMode() { this->domainMatchMode_ = nullptr;};
    inline string getDomainMatchMode() const { DARABONBA_PTR_GET_DEFAULT(domainMatchMode_, "") };
    inline UpdateTlsInspectRuleRequest& setDomainMatchMode(string domainMatchMode) { DARABONBA_PTR_SET_VALUE(domainMatchMode_, domainMatchMode) };


    // domains Field Functions 
    bool hasDomains() const { return this->domains_ != nullptr;};
    void deleteDomains() { this->domains_ = nullptr;};
    inline const vector<string> & getDomains() const { DARABONBA_PTR_GET_CONST(domains_, vector<string>) };
    inline vector<string> getDomains() { DARABONBA_PTR_GET(domains_, vector<string>) };
    inline UpdateTlsInspectRuleRequest& setDomains(const vector<string> & domains) { DARABONBA_PTR_SET_VALUE(domains_, domains) };
    inline UpdateTlsInspectRuleRequest& setDomains(vector<string> && domains) { DARABONBA_PTR_SET_RVALUE(domains_, domains) };


    // echAction Field Functions 
    bool hasEchAction() const { return this->echAction_ != nullptr;};
    void deleteEchAction() { this->echAction_ = nullptr;};
    inline string getEchAction() const { DARABONBA_PTR_GET_DEFAULT(echAction_, "") };
    inline UpdateTlsInspectRuleRequest& setEchAction(string echAction) { DARABONBA_PTR_SET_VALUE(echAction_, echAction) };


    // excludeBuiltInDomains Field Functions 
    bool hasExcludeBuiltInDomains() const { return this->excludeBuiltInDomains_ != nullptr;};
    void deleteExcludeBuiltInDomains() { this->excludeBuiltInDomains_ = nullptr;};
    inline bool getExcludeBuiltInDomains() const { DARABONBA_PTR_GET_DEFAULT(excludeBuiltInDomains_, false) };
    inline UpdateTlsInspectRuleRequest& setExcludeBuiltInDomains(bool excludeBuiltInDomains) { DARABONBA_PTR_SET_VALUE(excludeBuiltInDomains_, excludeBuiltInDomains) };


    // handshakeFailBypassTtl Field Functions 
    bool hasHandshakeFailBypassTtl() const { return this->handshakeFailBypassTtl_ != nullptr;};
    void deleteHandshakeFailBypassTtl() { this->handshakeFailBypassTtl_ = nullptr;};
    inline string getHandshakeFailBypassTtl() const { DARABONBA_PTR_GET_DEFAULT(handshakeFailBypassTtl_, "") };
    inline UpdateTlsInspectRuleRequest& setHandshakeFailBypassTtl(string handshakeFailBypassTtl) { DARABONBA_PTR_SET_VALUE(handshakeFailBypassTtl_, handshakeFailBypassTtl) };


    // handshakeFailPolicy Field Functions 
    bool hasHandshakeFailPolicy() const { return this->handshakeFailPolicy_ != nullptr;};
    void deleteHandshakeFailPolicy() { this->handshakeFailPolicy_ = nullptr;};
    inline string getHandshakeFailPolicy() const { DARABONBA_PTR_GET_DEFAULT(handshakeFailPolicy_, "") };
    inline UpdateTlsInspectRuleRequest& setHandshakeFailPolicy(string handshakeFailPolicy) { DARABONBA_PTR_SET_VALUE(handshakeFailPolicy_, handshakeFailPolicy) };


    // inspectMode Field Functions 
    bool hasInspectMode() const { return this->inspectMode_ != nullptr;};
    void deleteInspectMode() { this->inspectMode_ = nullptr;};
    inline string getInspectMode() const { DARABONBA_PTR_GET_DEFAULT(inspectMode_, "") };
    inline UpdateTlsInspectRuleRequest& setInspectMode(string inspectMode) { DARABONBA_PTR_SET_VALUE(inspectMode_, inspectMode) };


    // sniVerifyMode Field Functions 
    bool hasSniVerifyMode() const { return this->sniVerifyMode_ != nullptr;};
    void deleteSniVerifyMode() { this->sniVerifyMode_ = nullptr;};
    inline string getSniVerifyMode() const { DARABONBA_PTR_GET_DEFAULT(sniVerifyMode_, "") };
    inline UpdateTlsInspectRuleRequest& setSniVerifyMode(string sniVerifyMode) { DARABONBA_PTR_SET_VALUE(sniVerifyMode_, sniVerifyMode) };


    // tlsInspectRuleDescription Field Functions 
    bool hasTlsInspectRuleDescription() const { return this->tlsInspectRuleDescription_ != nullptr;};
    void deleteTlsInspectRuleDescription() { this->tlsInspectRuleDescription_ = nullptr;};
    inline string getTlsInspectRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleDescription_, "") };
    inline UpdateTlsInspectRuleRequest& setTlsInspectRuleDescription(string tlsInspectRuleDescription) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleDescription_, tlsInspectRuleDescription) };


    // tlsInspectRuleId Field Functions 
    bool hasTlsInspectRuleId() const { return this->tlsInspectRuleId_ != nullptr;};
    void deleteTlsInspectRuleId() { this->tlsInspectRuleId_ = nullptr;};
    inline string getTlsInspectRuleId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleId_, "") };
    inline UpdateTlsInspectRuleRequest& setTlsInspectRuleId(string tlsInspectRuleId) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleId_, tlsInspectRuleId) };


    // tlsInspectRuleName Field Functions 
    bool hasTlsInspectRuleName() const { return this->tlsInspectRuleName_ != nullptr;};
    void deleteTlsInspectRuleName() { this->tlsInspectRuleName_ = nullptr;};
    inline string getTlsInspectRuleName() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleName_, "") };
    inline UpdateTlsInspectRuleRequest& setTlsInspectRuleName(string tlsInspectRuleName) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleName_, tlsInspectRuleName) };


    // tlsInspectRuleStatus Field Functions 
    bool hasTlsInspectRuleStatus() const { return this->tlsInspectRuleStatus_ != nullptr;};
    void deleteTlsInspectRuleStatus() { this->tlsInspectRuleStatus_ = nullptr;};
    inline string getTlsInspectRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleStatus_, "") };
    inline UpdateTlsInspectRuleRequest& setTlsInspectRuleStatus(string tlsInspectRuleStatus) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleStatus_, tlsInspectRuleStatus) };


  protected:
    // The ID of the CA certificate.
    // 
    // > You can call the ListTlsInspectCACertificates operation to query existing CA certificates.
    shared_ptr<string> caCertId_ {};
    // The server certificate verification mode. Valid values: enable (enables verification) and disable (disables verification). If this parameter is not specified, the original value is retained. If an empty string is explicitly passed, the value is reset to disable. If SniVerifyMode is set to strict, this parameter must be set to enable.
    shared_ptr<string> certVerifyMode_ {};
    // Specifies whether to clear the custom domain name list. Valid values: true (clears the list) and false (does not actively clear the list, and updates the list based on the Domains parameter). Default value: false. If this parameter is set to true, a non-empty Domains list must not be passed at the same time. This parameter does not modify DomainMatchMode or the built-in domain name exclusion settings.
    shared_ptr<bool> clearDomains_ {};
    // The matching mode for Domains. Valid values: exclusion (excludes the domain names in the list and performs TLS offloading only for the remaining domain names) and inclusion (performs TLS offloading only for the domain names in the list). If this parameter is not specified, the original value is retained. If an empty string is explicitly passed, the value is reset to exclusion. An empty list does not exclude any custom domain names in exclusion mode, and does not offload any domain names in inclusion mode.
    shared_ptr<string> domainMatchMode_ {};
    // The list of custom domain names for TLS inspection. The domain names are included or excluded based on DomainMatchMode. If this parameter is not specified, the original list is retained. If an empty list is passed, the list is cleared. A maximum of 1,000 domain names are supported, and exact duplicates are not allowed. If ClearDomains is set to true, a non-empty list must not be passed.
    shared_ptr<vector<string>> domains_ {};
    // The processing method of the policy for TLS connections that use Encrypted Client Hello (ECH). Valid values:
    // 
    // - **block**: Blocks the connection (default).
    // - **bypass**: Allows the connection and skips TLS inspection.
    // 
    // When InspectMode is set to offload, the only valid value is block.
    shared_ptr<string> echAction_ {};
    // Specifies whether to add built-in domain names to the TLS offloading exclusion list. Valid values: true (excludes built-in domain names) and false (does not automatically exclude built-in domain names). If this parameter is not specified, the original value is retained. This parameter takes effect only when DomainMatchMode is set to exclusion.
    shared_ptr<bool> excludeBuiltInDomains_ {};
    // The bypass validity period after a TLS handshake failure, in seconds. Valid values: 0 to 3153600000. If this parameter is not specified, the original value is retained. If an empty string is explicitly passed, the value is processed as 0. If HandshakeFailPolicy is set to businessFirst, this value must be greater than 0.
    shared_ptr<string> handshakeFailBypassTtl_ {};
    // The processing policy after a TLS handshake failure. Valid values: securityFirst (prioritizes security and disconnects the session) and businessFirst (prioritizes business and does not perform TLS offloading for subsequent requests within the bypass validity period). If this parameter is not specified, the original value is retained. If an empty string is explicitly passed, the value is reset to securityFirst. If this parameter is set to businessFirst, HandshakeFailBypassTtl must be greater than 0.
    shared_ptr<string> handshakeFailPolicy_ {};
    // The TLS inspection pattern. Valid values: 
    // 
    // - **offload**: TLS uninstall and decryption inspection (default).
    // - **certOnly**: Inspects only the certificate and does not decrypt service traffic.
    shared_ptr<string> inspectMode_ {};
    // The consistency verification mode between the Server Name Indication (SNI) and the server certificate. Valid values: disable (disables verification), enable (returns the Subject Alternative Name (SAN) information in the certificate to the client if they are inconsistent), and strict (disconnects the session if they are inconsistent). If this parameter is not specified, the original value is retained. If an empty string is explicitly passed, the value is reset to disable. If this parameter is set to strict, CertVerifyMode must be set to enable.
    shared_ptr<string> sniVerifyMode_ {};
    // The description of the policy. The maximum length is 256 bytes.
    shared_ptr<string> tlsInspectRuleDescription_ {};
    // The ID of the TLS inspection policy.
    // 
    // > You can call the ListTlsInspectRules operation to query TLS inspection policies.
    // 
    // This parameter is required.
    shared_ptr<string> tlsInspectRuleId_ {};
    // The Policy Name. The maximum length is 256 bytes.
    shared_ptr<string> tlsInspectRuleName_ {};
    // The status of the policy. Valid values:
    // 
    // - **enabled**: Enabled.
    // - **disabled**: Disabled.
    shared_ptr<string> tlsInspectRuleStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
