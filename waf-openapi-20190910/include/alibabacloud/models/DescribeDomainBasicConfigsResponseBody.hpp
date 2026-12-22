// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINBASICCONFIGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINBASICCONFIGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeDomainBasicConfigsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainBasicConfigsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DomainConfigs, domainConfigs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainBasicConfigsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainConfigs, domainConfigs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeDomainBasicConfigsResponseBody() = default ;
    DescribeDomainBasicConfigsResponseBody(const DescribeDomainBasicConfigsResponseBody &) = default ;
    DescribeDomainBasicConfigsResponseBody(DescribeDomainBasicConfigsResponseBody &&) = default ;
    DescribeDomainBasicConfigsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainBasicConfigsResponseBody() = default ;
    DescribeDomainBasicConfigsResponseBody& operator=(const DescribeDomainBasicConfigsResponseBody &) = default ;
    DescribeDomainBasicConfigsResponseBody& operator=(DescribeDomainBasicConfigsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DomainConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DomainConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(AccessType, accessType_);
        DARABONBA_PTR_TO_JSON(AclStatus, aclStatus_);
        DARABONBA_PTR_TO_JSON(CcMode, ccMode_);
        DARABONBA_PTR_TO_JSON(CcStatus, ccStatus_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(Owner, owner_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Version, version_);
        DARABONBA_PTR_TO_JSON(WafMode, wafMode_);
        DARABONBA_PTR_TO_JSON(WafStatus, wafStatus_);
      };
      friend void from_json(const Darabonba::Json& j, DomainConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessType, accessType_);
        DARABONBA_PTR_FROM_JSON(AclStatus, aclStatus_);
        DARABONBA_PTR_FROM_JSON(CcMode, ccMode_);
        DARABONBA_PTR_FROM_JSON(CcStatus, ccStatus_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(Owner, owner_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
        DARABONBA_PTR_FROM_JSON(WafMode, wafMode_);
        DARABONBA_PTR_FROM_JSON(WafStatus, wafStatus_);
      };
      DomainConfigs() = default ;
      DomainConfigs(const DomainConfigs &) = default ;
      DomainConfigs(DomainConfigs &&) = default ;
      DomainConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DomainConfigs() = default ;
      DomainConfigs& operator=(const DomainConfigs &) = default ;
      DomainConfigs& operator=(DomainConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessType_ == nullptr
        && this->aclStatus_ == nullptr && this->ccMode_ == nullptr && this->ccStatus_ == nullptr && this->domain_ == nullptr && this->owner_ == nullptr
        && this->status_ == nullptr && this->version_ == nullptr && this->wafMode_ == nullptr && this->wafStatus_ == nullptr; };
      // accessType Field Functions 
      bool hasAccessType() const { return this->accessType_ != nullptr;};
      void deleteAccessType() { this->accessType_ = nullptr;};
      inline string getAccessType() const { DARABONBA_PTR_GET_DEFAULT(accessType_, "") };
      inline DomainConfigs& setAccessType(string accessType) { DARABONBA_PTR_SET_VALUE(accessType_, accessType) };


      // aclStatus Field Functions 
      bool hasAclStatus() const { return this->aclStatus_ != nullptr;};
      void deleteAclStatus() { this->aclStatus_ = nullptr;};
      inline int32_t getAclStatus() const { DARABONBA_PTR_GET_DEFAULT(aclStatus_, 0) };
      inline DomainConfigs& setAclStatus(int32_t aclStatus) { DARABONBA_PTR_SET_VALUE(aclStatus_, aclStatus) };


      // ccMode Field Functions 
      bool hasCcMode() const { return this->ccMode_ != nullptr;};
      void deleteCcMode() { this->ccMode_ = nullptr;};
      inline int32_t getCcMode() const { DARABONBA_PTR_GET_DEFAULT(ccMode_, 0) };
      inline DomainConfigs& setCcMode(int32_t ccMode) { DARABONBA_PTR_SET_VALUE(ccMode_, ccMode) };


      // ccStatus Field Functions 
      bool hasCcStatus() const { return this->ccStatus_ != nullptr;};
      void deleteCcStatus() { this->ccStatus_ = nullptr;};
      inline int32_t getCcStatus() const { DARABONBA_PTR_GET_DEFAULT(ccStatus_, 0) };
      inline DomainConfigs& setCcStatus(int32_t ccStatus) { DARABONBA_PTR_SET_VALUE(ccStatus_, ccStatus) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline DomainConfigs& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // owner Field Functions 
      bool hasOwner() const { return this->owner_ != nullptr;};
      void deleteOwner() { this->owner_ = nullptr;};
      inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
      inline DomainConfigs& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline DomainConfigs& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
      inline DomainConfigs& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      // wafMode Field Functions 
      bool hasWafMode() const { return this->wafMode_ != nullptr;};
      void deleteWafMode() { this->wafMode_ = nullptr;};
      inline int32_t getWafMode() const { DARABONBA_PTR_GET_DEFAULT(wafMode_, 0) };
      inline DomainConfigs& setWafMode(int32_t wafMode) { DARABONBA_PTR_SET_VALUE(wafMode_, wafMode) };


      // wafStatus Field Functions 
      bool hasWafStatus() const { return this->wafStatus_ != nullptr;};
      void deleteWafStatus() { this->wafStatus_ = nullptr;};
      inline int32_t getWafStatus() const { DARABONBA_PTR_GET_DEFAULT(wafStatus_, 0) };
      inline DomainConfigs& setWafStatus(int32_t wafStatus) { DARABONBA_PTR_SET_VALUE(wafStatus_, wafStatus) };


    protected:
      // The access mode of the domain name. Valid values:
      // 
      // - **waf-cloud-dns**: CNAME access.
      // - **waf-cloud-native**: transparent access.
      shared_ptr<string> accessType_ {};
      // The status of the custom mitigation policy feature. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      shared_ptr<int32_t> aclStatus_ {};
      // The mode of the HTTP flood protection feature. Valid values:
      // 
      // - **0**: **Protection** mode.
      // - **1**: **Protection-Emergency** mode.
      shared_ptr<int32_t> ccMode_ {};
      // The status of the HTTP flood protection feature. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      shared_ptr<int32_t> ccStatus_ {};
      // The domain name.
      shared_ptr<string> domain_ {};
      // The source of the domain configuration. The value is fixed as **WAF**, which indicates that the domain is added through the Web Application Firewall (WAF) service.
      shared_ptr<string> owner_ {};
      // The status of the domain configuration. Valid values:
      // 
      // - **0**: invalid (deleted).
      // - **1**: valid (created).
      // - **10**: creating.
      // - **11**: creation failed.
      // - **20**: deleting.
      shared_ptr<int32_t> status_ {};
      // The version number of the current configuration.
      shared_ptr<int64_t> version_ {};
      // The mode of the rule protection engine feature. Valid values:
      // 
      // - **0**: **Block** mode.
      // - **1**: **Alert** mode.
      shared_ptr<int32_t> wafMode_ {};
      // The status of the rule protection engine feature. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      shared_ptr<int32_t> wafStatus_ {};
    };

    virtual bool empty() const override { return this->domainConfigs_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // domainConfigs Field Functions 
    bool hasDomainConfigs() const { return this->domainConfigs_ != nullptr;};
    void deleteDomainConfigs() { this->domainConfigs_ = nullptr;};
    inline const vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs> & getDomainConfigs() const { DARABONBA_PTR_GET_CONST(domainConfigs_, vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs>) };
    inline vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs> getDomainConfigs() { DARABONBA_PTR_GET(domainConfigs_, vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs>) };
    inline DescribeDomainBasicConfigsResponseBody& setDomainConfigs(const vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs> & domainConfigs) { DARABONBA_PTR_SET_VALUE(domainConfigs_, domainConfigs) };
    inline DescribeDomainBasicConfigsResponseBody& setDomainConfigs(vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs> && domainConfigs) { DARABONBA_PTR_SET_RVALUE(domainConfigs_, domainConfigs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDomainBasicConfigsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeDomainBasicConfigsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of domain configuration details.
    shared_ptr<vector<DescribeDomainBasicConfigsResponseBody::DomainConfigs>> domainConfigs_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of queried domain configurations.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
