// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTLSINSPECTRULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTLSINSPECTRULESRESPONSEBODY_HPP_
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
  class ListTlsInspectRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTlsInspectRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TlsInspectRules, tlsInspectRules_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListTlsInspectRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRules, tlsInspectRules_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListTlsInspectRulesResponseBody() = default ;
    ListTlsInspectRulesResponseBody(const ListTlsInspectRulesResponseBody &) = default ;
    ListTlsInspectRulesResponseBody(ListTlsInspectRulesResponseBody &&) = default ;
    ListTlsInspectRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTlsInspectRulesResponseBody() = default ;
    ListTlsInspectRulesResponseBody& operator=(const ListTlsInspectRulesResponseBody &) = default ;
    ListTlsInspectRulesResponseBody& operator=(ListTlsInspectRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TlsInspectRules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsInspectRules& obj) { 
        DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
        DARABONBA_PTR_TO_JSON(AssociationFirewalls, associationFirewalls_);
        DARABONBA_PTR_TO_JSON(CaCertId, caCertId_);
        DARABONBA_PTR_TO_JSON(CertVerifyMode, certVerifyMode_);
        DARABONBA_PTR_TO_JSON(DomainMatchMode, domainMatchMode_);
        DARABONBA_PTR_TO_JSON(Domains, domains_);
        DARABONBA_PTR_TO_JSON(EchAction, echAction_);
        DARABONBA_PTR_TO_JSON(ExcludeBuiltInDomains, excludeBuiltInDomains_);
        DARABONBA_PTR_TO_JSON(HandshakeFailBypassTtl, handshakeFailBypassTtl_);
        DARABONBA_PTR_TO_JSON(HandshakeFailPolicy, handshakeFailPolicy_);
        DARABONBA_PTR_TO_JSON(InspectMode, inspectMode_);
        DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_TO_JSON(Product, product_);
        DARABONBA_PTR_TO_JSON(SniVerifyMode, sniVerifyMode_);
        DARABONBA_PTR_TO_JSON(Source, source_);
        DARABONBA_PTR_TO_JSON(SpreadCnt, spreadCnt_);
        DARABONBA_PTR_TO_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
        DARABONBA_PTR_TO_JSON(TlsInspectRuleId, tlsInspectRuleId_);
        DARABONBA_PTR_TO_JSON(TlsInspectRuleName, tlsInspectRuleName_);
        DARABONBA_PTR_TO_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
      };
      friend void from_json(const Darabonba::Json& j, TlsInspectRules& obj) { 
        DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
        DARABONBA_PTR_FROM_JSON(AssociationFirewalls, associationFirewalls_);
        DARABONBA_PTR_FROM_JSON(CaCertId, caCertId_);
        DARABONBA_PTR_FROM_JSON(CertVerifyMode, certVerifyMode_);
        DARABONBA_PTR_FROM_JSON(DomainMatchMode, domainMatchMode_);
        DARABONBA_PTR_FROM_JSON(Domains, domains_);
        DARABONBA_PTR_FROM_JSON(EchAction, echAction_);
        DARABONBA_PTR_FROM_JSON(ExcludeBuiltInDomains, excludeBuiltInDomains_);
        DARABONBA_PTR_FROM_JSON(HandshakeFailBypassTtl, handshakeFailBypassTtl_);
        DARABONBA_PTR_FROM_JSON(HandshakeFailPolicy, handshakeFailPolicy_);
        DARABONBA_PTR_FROM_JSON(InspectMode, inspectMode_);
        DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_FROM_JSON(Product, product_);
        DARABONBA_PTR_FROM_JSON(SniVerifyMode, sniVerifyMode_);
        DARABONBA_PTR_FROM_JSON(Source, source_);
        DARABONBA_PTR_FROM_JSON(SpreadCnt, spreadCnt_);
        DARABONBA_PTR_FROM_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
        DARABONBA_PTR_FROM_JSON(TlsInspectRuleId, tlsInspectRuleId_);
        DARABONBA_PTR_FROM_JSON(TlsInspectRuleName, tlsInspectRuleName_);
        DARABONBA_PTR_FROM_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
      };
      TlsInspectRules() = default ;
      TlsInspectRules(const TlsInspectRules &) = default ;
      TlsInspectRules(TlsInspectRules &&) = default ;
      TlsInspectRules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsInspectRules() = default ;
      TlsInspectRules& operator=(const TlsInspectRules &) = default ;
      TlsInspectRules& operator=(TlsInspectRules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class AssociationFirewalls : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AssociationFirewalls& obj) { 
          DARABONBA_PTR_TO_JSON(AssetId, assetId_);
          DARABONBA_PTR_TO_JSON(FirewallType, firewallType_);
        };
        friend void from_json(const Darabonba::Json& j, AssociationFirewalls& obj) { 
          DARABONBA_PTR_FROM_JSON(AssetId, assetId_);
          DARABONBA_PTR_FROM_JSON(FirewallType, firewallType_);
        };
        AssociationFirewalls() = default ;
        AssociationFirewalls(const AssociationFirewalls &) = default ;
        AssociationFirewalls(AssociationFirewalls &&) = default ;
        AssociationFirewalls(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AssociationFirewalls() = default ;
        AssociationFirewalls& operator=(const AssociationFirewalls &) = default ;
        AssociationFirewalls& operator=(AssociationFirewalls &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->assetId_ == nullptr
        && this->firewallType_ == nullptr; };
        // assetId Field Functions 
        bool hasAssetId() const { return this->assetId_ != nullptr;};
        void deleteAssetId() { this->assetId_ = nullptr;};
        inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
        inline AssociationFirewalls& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


        // firewallType Field Functions 
        bool hasFirewallType() const { return this->firewallType_ != nullptr;};
        void deleteFirewallType() { this->firewallType_ = nullptr;};
        inline string getFirewallType() const { DARABONBA_PTR_GET_DEFAULT(firewallType_, "") };
        inline AssociationFirewalls& setFirewallType(string firewallType) { DARABONBA_PTR_SET_VALUE(firewallType_, firewallType) };


      protected:
        // The ID of the asset. The asset ID is empty for the Internet Border firewall.
        shared_ptr<string> assetId_ {};
        // The type of the Cloud Firewall. Valid values:
        // - **internet**: the Internet Border firewall.
        shared_ptr<string> firewallType_ {};
      };

      virtual bool empty() const override { return this->aliUid_ == nullptr
        && this->associationFirewalls_ == nullptr && this->caCertId_ == nullptr && this->certVerifyMode_ == nullptr && this->domainMatchMode_ == nullptr && this->domains_ == nullptr
        && this->echAction_ == nullptr && this->excludeBuiltInDomains_ == nullptr && this->handshakeFailBypassTtl_ == nullptr && this->handshakeFailPolicy_ == nullptr && this->inspectMode_ == nullptr
        && this->modifyTime_ == nullptr && this->product_ == nullptr && this->sniVerifyMode_ == nullptr && this->source_ == nullptr && this->spreadCnt_ == nullptr
        && this->tlsInspectRuleDescription_ == nullptr && this->tlsInspectRuleId_ == nullptr && this->tlsInspectRuleName_ == nullptr && this->tlsInspectRuleStatus_ == nullptr; };
      // aliUid Field Functions 
      bool hasAliUid() const { return this->aliUid_ != nullptr;};
      void deleteAliUid() { this->aliUid_ = nullptr;};
      inline int64_t getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, 0L) };
      inline TlsInspectRules& setAliUid(int64_t aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


      // associationFirewalls Field Functions 
      bool hasAssociationFirewalls() const { return this->associationFirewalls_ != nullptr;};
      void deleteAssociationFirewalls() { this->associationFirewalls_ = nullptr;};
      inline const vector<TlsInspectRules::AssociationFirewalls> & getAssociationFirewalls() const { DARABONBA_PTR_GET_CONST(associationFirewalls_, vector<TlsInspectRules::AssociationFirewalls>) };
      inline vector<TlsInspectRules::AssociationFirewalls> getAssociationFirewalls() { DARABONBA_PTR_GET(associationFirewalls_, vector<TlsInspectRules::AssociationFirewalls>) };
      inline TlsInspectRules& setAssociationFirewalls(const vector<TlsInspectRules::AssociationFirewalls> & associationFirewalls) { DARABONBA_PTR_SET_VALUE(associationFirewalls_, associationFirewalls) };
      inline TlsInspectRules& setAssociationFirewalls(vector<TlsInspectRules::AssociationFirewalls> && associationFirewalls) { DARABONBA_PTR_SET_RVALUE(associationFirewalls_, associationFirewalls) };


      // caCertId Field Functions 
      bool hasCaCertId() const { return this->caCertId_ != nullptr;};
      void deleteCaCertId() { this->caCertId_ = nullptr;};
      inline string getCaCertId() const { DARABONBA_PTR_GET_DEFAULT(caCertId_, "") };
      inline TlsInspectRules& setCaCertId(string caCertId) { DARABONBA_PTR_SET_VALUE(caCertId_, caCertId) };


      // certVerifyMode Field Functions 
      bool hasCertVerifyMode() const { return this->certVerifyMode_ != nullptr;};
      void deleteCertVerifyMode() { this->certVerifyMode_ = nullptr;};
      inline string getCertVerifyMode() const { DARABONBA_PTR_GET_DEFAULT(certVerifyMode_, "") };
      inline TlsInspectRules& setCertVerifyMode(string certVerifyMode) { DARABONBA_PTR_SET_VALUE(certVerifyMode_, certVerifyMode) };


      // domainMatchMode Field Functions 
      bool hasDomainMatchMode() const { return this->domainMatchMode_ != nullptr;};
      void deleteDomainMatchMode() { this->domainMatchMode_ = nullptr;};
      inline string getDomainMatchMode() const { DARABONBA_PTR_GET_DEFAULT(domainMatchMode_, "") };
      inline TlsInspectRules& setDomainMatchMode(string domainMatchMode) { DARABONBA_PTR_SET_VALUE(domainMatchMode_, domainMatchMode) };


      // domains Field Functions 
      bool hasDomains() const { return this->domains_ != nullptr;};
      void deleteDomains() { this->domains_ = nullptr;};
      inline const vector<string> & getDomains() const { DARABONBA_PTR_GET_CONST(domains_, vector<string>) };
      inline vector<string> getDomains() { DARABONBA_PTR_GET(domains_, vector<string>) };
      inline TlsInspectRules& setDomains(const vector<string> & domains) { DARABONBA_PTR_SET_VALUE(domains_, domains) };
      inline TlsInspectRules& setDomains(vector<string> && domains) { DARABONBA_PTR_SET_RVALUE(domains_, domains) };


      // echAction Field Functions 
      bool hasEchAction() const { return this->echAction_ != nullptr;};
      void deleteEchAction() { this->echAction_ = nullptr;};
      inline string getEchAction() const { DARABONBA_PTR_GET_DEFAULT(echAction_, "") };
      inline TlsInspectRules& setEchAction(string echAction) { DARABONBA_PTR_SET_VALUE(echAction_, echAction) };


      // excludeBuiltInDomains Field Functions 
      bool hasExcludeBuiltInDomains() const { return this->excludeBuiltInDomains_ != nullptr;};
      void deleteExcludeBuiltInDomains() { this->excludeBuiltInDomains_ = nullptr;};
      inline bool getExcludeBuiltInDomains() const { DARABONBA_PTR_GET_DEFAULT(excludeBuiltInDomains_, false) };
      inline TlsInspectRules& setExcludeBuiltInDomains(bool excludeBuiltInDomains) { DARABONBA_PTR_SET_VALUE(excludeBuiltInDomains_, excludeBuiltInDomains) };


      // handshakeFailBypassTtl Field Functions 
      bool hasHandshakeFailBypassTtl() const { return this->handshakeFailBypassTtl_ != nullptr;};
      void deleteHandshakeFailBypassTtl() { this->handshakeFailBypassTtl_ = nullptr;};
      inline int64_t getHandshakeFailBypassTtl() const { DARABONBA_PTR_GET_DEFAULT(handshakeFailBypassTtl_, 0L) };
      inline TlsInspectRules& setHandshakeFailBypassTtl(int64_t handshakeFailBypassTtl) { DARABONBA_PTR_SET_VALUE(handshakeFailBypassTtl_, handshakeFailBypassTtl) };


      // handshakeFailPolicy Field Functions 
      bool hasHandshakeFailPolicy() const { return this->handshakeFailPolicy_ != nullptr;};
      void deleteHandshakeFailPolicy() { this->handshakeFailPolicy_ = nullptr;};
      inline string getHandshakeFailPolicy() const { DARABONBA_PTR_GET_DEFAULT(handshakeFailPolicy_, "") };
      inline TlsInspectRules& setHandshakeFailPolicy(string handshakeFailPolicy) { DARABONBA_PTR_SET_VALUE(handshakeFailPolicy_, handshakeFailPolicy) };


      // inspectMode Field Functions 
      bool hasInspectMode() const { return this->inspectMode_ != nullptr;};
      void deleteInspectMode() { this->inspectMode_ = nullptr;};
      inline string getInspectMode() const { DARABONBA_PTR_GET_DEFAULT(inspectMode_, "") };
      inline TlsInspectRules& setInspectMode(string inspectMode) { DARABONBA_PTR_SET_VALUE(inspectMode_, inspectMode) };


      // modifyTime Field Functions 
      bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
      void deleteModifyTime() { this->modifyTime_ = nullptr;};
      inline int64_t getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, 0L) };
      inline TlsInspectRules& setModifyTime(int64_t modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


      // product Field Functions 
      bool hasProduct() const { return this->product_ != nullptr;};
      void deleteProduct() { this->product_ = nullptr;};
      inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
      inline TlsInspectRules& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


      // sniVerifyMode Field Functions 
      bool hasSniVerifyMode() const { return this->sniVerifyMode_ != nullptr;};
      void deleteSniVerifyMode() { this->sniVerifyMode_ = nullptr;};
      inline string getSniVerifyMode() const { DARABONBA_PTR_GET_DEFAULT(sniVerifyMode_, "") };
      inline TlsInspectRules& setSniVerifyMode(string sniVerifyMode) { DARABONBA_PTR_SET_VALUE(sniVerifyMode_, sniVerifyMode) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const vector<string> & getSource() const { DARABONBA_PTR_GET_CONST(source_, vector<string>) };
      inline vector<string> getSource() { DARABONBA_PTR_GET(source_, vector<string>) };
      inline TlsInspectRules& setSource(const vector<string> & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline TlsInspectRules& setSource(vector<string> && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // spreadCnt Field Functions 
      bool hasSpreadCnt() const { return this->spreadCnt_ != nullptr;};
      void deleteSpreadCnt() { this->spreadCnt_ = nullptr;};
      inline int64_t getSpreadCnt() const { DARABONBA_PTR_GET_DEFAULT(spreadCnt_, 0L) };
      inline TlsInspectRules& setSpreadCnt(int64_t spreadCnt) { DARABONBA_PTR_SET_VALUE(spreadCnt_, spreadCnt) };


      // tlsInspectRuleDescription Field Functions 
      bool hasTlsInspectRuleDescription() const { return this->tlsInspectRuleDescription_ != nullptr;};
      void deleteTlsInspectRuleDescription() { this->tlsInspectRuleDescription_ = nullptr;};
      inline string getTlsInspectRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleDescription_, "") };
      inline TlsInspectRules& setTlsInspectRuleDescription(string tlsInspectRuleDescription) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleDescription_, tlsInspectRuleDescription) };


      // tlsInspectRuleId Field Functions 
      bool hasTlsInspectRuleId() const { return this->tlsInspectRuleId_ != nullptr;};
      void deleteTlsInspectRuleId() { this->tlsInspectRuleId_ = nullptr;};
      inline string getTlsInspectRuleId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleId_, "") };
      inline TlsInspectRules& setTlsInspectRuleId(string tlsInspectRuleId) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleId_, tlsInspectRuleId) };


      // tlsInspectRuleName Field Functions 
      bool hasTlsInspectRuleName() const { return this->tlsInspectRuleName_ != nullptr;};
      void deleteTlsInspectRuleName() { this->tlsInspectRuleName_ = nullptr;};
      inline string getTlsInspectRuleName() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleName_, "") };
      inline TlsInspectRules& setTlsInspectRuleName(string tlsInspectRuleName) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleName_, tlsInspectRuleName) };


      // tlsInspectRuleStatus Field Functions 
      bool hasTlsInspectRuleStatus() const { return this->tlsInspectRuleStatus_ != nullptr;};
      void deleteTlsInspectRuleStatus() { this->tlsInspectRuleStatus_ = nullptr;};
      inline string getTlsInspectRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleStatus_, "") };
      inline TlsInspectRules& setTlsInspectRuleStatus(string tlsInspectRuleStatus) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleStatus_, tlsInspectRuleStatus) };


    protected:
      // The AliUid of the Cloud Firewall account.
      shared_ptr<int64_t> aliUid_ {};
      // The list of firewall instances associated with the policy.
      shared_ptr<vector<TlsInspectRules::AssociationFirewalls>> associationFirewalls_ {};
      // The ID of the CA certificate.
      shared_ptr<string> caCertId_ {};
      // The server certificate verification mode of the policy. Valid values: enable (enables verification) and disable (disables verification).
      shared_ptr<string> certVerifyMode_ {};
      // The matching mode for the custom domain name list. Valid values: exclusion (excludes the domain names in the list and performs TLS offloading only for the remaining domain names) and inclusion (performs TLS offloading only for the domain names in the list). An empty list does not exclude any custom domain names in exclusion mode, and does not offload any domain names in inclusion mode.
      shared_ptr<string> domainMatchMode_ {};
      // The list of custom domain names configured for the policy. The domain names are included or excluded based on DomainMatchMode. A maximum of 1,000 domain names can be configured. An empty list indicates that no custom domain names are configured.
      shared_ptr<vector<string>> domains_ {};
      // The handling method of the policy for TLS connections that use Encrypted Client Hello (ECH). Valid values:
      // - **block**: Blocks the connection.
      // - **bypass**: Allows the connection and skips TLS inspection.
      // When InspectMode is set to offload, only block is supported.
      shared_ptr<string> echAction_ {};
      // Specifies whether to add built-in domain names to the TLS offloading exclusion list. Valid values:
      // - **true**: Excludes built-in domain names.
      // - **false**: Does not automatically exclude built-in domain names.
      // This parameter takes effect only when DomainMatchMode is set to exclusion.
      shared_ptr<bool> excludeBuiltInDomains_ {};
      // The bypass validity period after a TLS handshake failure, in seconds. Valid values: 0 to 3153600000. When HandshakeFailPolicy is set to businessFirst, this value must be greater than 0.
      shared_ptr<int64_t> handshakeFailBypassTtl_ {};
      // The handling method for TLS handshake failures of the policy. Valid values: securityFirst (prioritizes security and disconnects the session) and businessFirst (prioritizes business and skips TLS offloading for subsequent requests within the bypass validity period).
      shared_ptr<string> handshakeFailPolicy_ {};
      // The TLS inspection mode. Valid values:
      // - **offload**: TLS offload decryption inspection.
      // - **certOnly**: Certificate inspection only. Service traffic is not decrypted.
      shared_ptr<string> inspectMode_ {};
      // The timestamp when the policy was modified.
      shared_ptr<int64_t> modifyTime_ {};
      // The firewall product to which the TLS inspection policy belongs. Valid values: cfw (Cloud Firewall) and afw (Agent Firewall).
      shared_ptr<string> product_ {};
      // The verification mode for the consistency between the SNI and the server certificate of the policy. Valid values: disable (disables verification), enable (returns the SAN information in the certificate to the client when inconsistent), and strict (disconnects the session when inconsistent). The strict mode requires CertVerifyMode to be set to enable.
      shared_ptr<string> sniVerifyMode_ {};
      // The list of source IP addresses for all TLS inspection scopes under the current policy.
      shared_ptr<vector<string>> source_ {};
      // The number of TLS inspection policy specifications consumed by the current policy. This value is the sum of the specifications consumed by each scope in the policy. The number of specifications consumed by a single scope = Number of source addresses (IP addresses) × Number of destination addresses (CIDR blocks) × Number of source port ranges × Number of destination port ranges.
      shared_ptr<int64_t> spreadCnt_ {};
      // The description of the TLS inspection policy.
      shared_ptr<string> tlsInspectRuleDescription_ {};
      // The ID of the TLS inspection policy.
      shared_ptr<string> tlsInspectRuleId_ {};
      // The Policy Name of the TLS inspection policy.
      shared_ptr<string> tlsInspectRuleName_ {};
      // The status of the policy. Valid values:
      // - **enabled**: Enabled.
      // - **disabled**: Disabled.
      shared_ptr<string> tlsInspectRuleStatus_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->tlsInspectRules_ == nullptr && this->totalCount_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTlsInspectRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tlsInspectRules Field Functions 
    bool hasTlsInspectRules() const { return this->tlsInspectRules_ != nullptr;};
    void deleteTlsInspectRules() { this->tlsInspectRules_ = nullptr;};
    inline const vector<ListTlsInspectRulesResponseBody::TlsInspectRules> & getTlsInspectRules() const { DARABONBA_PTR_GET_CONST(tlsInspectRules_, vector<ListTlsInspectRulesResponseBody::TlsInspectRules>) };
    inline vector<ListTlsInspectRulesResponseBody::TlsInspectRules> getTlsInspectRules() { DARABONBA_PTR_GET(tlsInspectRules_, vector<ListTlsInspectRulesResponseBody::TlsInspectRules>) };
    inline ListTlsInspectRulesResponseBody& setTlsInspectRules(const vector<ListTlsInspectRulesResponseBody::TlsInspectRules> & tlsInspectRules) { DARABONBA_PTR_SET_VALUE(tlsInspectRules_, tlsInspectRules) };
    inline ListTlsInspectRulesResponseBody& setTlsInspectRules(vector<ListTlsInspectRulesResponseBody::TlsInspectRules> && tlsInspectRules) { DARABONBA_PTR_SET_RVALUE(tlsInspectRules_, tlsInspectRules) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListTlsInspectRulesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The list of TLS inspection rules.
    shared_ptr<vector<ListTlsInspectRulesResponseBody::TlsInspectRules>> tlsInspectRules_ {};
    // The total number of entries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
