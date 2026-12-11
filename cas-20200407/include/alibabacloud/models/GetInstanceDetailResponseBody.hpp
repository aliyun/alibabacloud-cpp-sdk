// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINSTANCEDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETINSTANCEDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class GetInstanceDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInstanceDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AutoReissue, autoReissue_);
      DARABONBA_PTR_TO_JSON(AutoReissueFlag, autoReissueFlag_);
      DARABONBA_PTR_TO_JSON(AutoRenewalStatus, autoRenewalStatus_);
      DARABONBA_PTR_TO_JSON(AverageWaitingTime, averageWaitingTime_);
      DARABONBA_PTR_TO_JSON(Brand, brand_);
      DARABONBA_PTR_TO_JSON(CertIdentifier, certIdentifier_);
      DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_TO_JSON(CertificateName, certificateName_);
      DARABONBA_PTR_TO_JSON(CertificateNotAfter, certificateNotAfter_);
      DARABONBA_PTR_TO_JSON(CertificateNotBefore, certificateNotBefore_);
      DARABONBA_PTR_TO_JSON(CertificateRevokeTime, certificateRevokeTime_);
      DARABONBA_PTR_TO_JSON(CertificateStatus, certificateStatus_);
      DARABONBA_PTR_TO_JSON(CertificateType, certificateType_);
      DARABONBA_PTR_TO_JSON(City, city_);
      DARABONBA_PTR_TO_JSON(CompanyId, companyId_);
      DARABONBA_PTR_TO_JSON(ContactIdList, contactIdList_);
      DARABONBA_PTR_TO_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_TO_JSON(Csr, csr_);
      DARABONBA_PTR_TO_JSON(DeploymentResourceCount, deploymentResourceCount_);
      DARABONBA_PTR_TO_JSON(DeploymentUseCount, deploymentUseCount_);
      DARABONBA_PTR_TO_JSON(DingGroupList, dingGroupList_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(DomainValidationList, domainValidationList_);
      DARABONBA_PTR_TO_JSON(FullDomainCount, fullDomainCount_);
      DARABONBA_PTR_TO_JSON(GenerateCsrMethod, generateCsrMethod_);
      DARABONBA_PTR_TO_JSON(InstanceEndTime, instanceEndTime_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceStartTime, instanceStartTime_);
      DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_TO_JSON(KeyAlgorithm, keyAlgorithm_);
      DARABONBA_PTR_TO_JSON(MonitorExpandFlag, monitorExpandFlag_);
      DARABONBA_PTR_TO_JSON(MonitorUseCount, monitorUseCount_);
      DARABONBA_PTR_TO_JSON(OrderEndTime, orderEndTime_);
      DARABONBA_PTR_TO_JSON(OrderProgress, orderProgress_);
      DARABONBA_PTR_TO_JSON(OrderStartTime, orderStartTime_);
      DARABONBA_PTR_TO_JSON(OwnerUserId, ownerUserId_);
      DARABONBA_PTR_TO_JSON(PendingResult, pendingResult_);
      DARABONBA_PTR_TO_JSON(Province, province_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Spec, spec_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(TotalDeploymentCount, totalDeploymentCount_);
      DARABONBA_PTR_TO_JSON(TotalMonitorCount, totalMonitorCount_);
      DARABONBA_PTR_TO_JSON(UpgradeStatus, upgradeStatus_);
      DARABONBA_PTR_TO_JSON(ValidationMethod, validationMethod_);
      DARABONBA_PTR_TO_JSON(VersionType, versionType_);
      DARABONBA_PTR_TO_JSON(WildcardDomainCount, wildcardDomainCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetInstanceDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoReissue, autoReissue_);
      DARABONBA_PTR_FROM_JSON(AutoReissueFlag, autoReissueFlag_);
      DARABONBA_PTR_FROM_JSON(AutoRenewalStatus, autoRenewalStatus_);
      DARABONBA_PTR_FROM_JSON(AverageWaitingTime, averageWaitingTime_);
      DARABONBA_PTR_FROM_JSON(Brand, brand_);
      DARABONBA_PTR_FROM_JSON(CertIdentifier, certIdentifier_);
      DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_FROM_JSON(CertificateName, certificateName_);
      DARABONBA_PTR_FROM_JSON(CertificateNotAfter, certificateNotAfter_);
      DARABONBA_PTR_FROM_JSON(CertificateNotBefore, certificateNotBefore_);
      DARABONBA_PTR_FROM_JSON(CertificateRevokeTime, certificateRevokeTime_);
      DARABONBA_PTR_FROM_JSON(CertificateStatus, certificateStatus_);
      DARABONBA_PTR_FROM_JSON(CertificateType, certificateType_);
      DARABONBA_PTR_FROM_JSON(City, city_);
      DARABONBA_PTR_FROM_JSON(CompanyId, companyId_);
      DARABONBA_PTR_FROM_JSON(ContactIdList, contactIdList_);
      DARABONBA_PTR_FROM_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_FROM_JSON(Csr, csr_);
      DARABONBA_PTR_FROM_JSON(DeploymentResourceCount, deploymentResourceCount_);
      DARABONBA_PTR_FROM_JSON(DeploymentUseCount, deploymentUseCount_);
      DARABONBA_PTR_FROM_JSON(DingGroupList, dingGroupList_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(DomainValidationList, domainValidationList_);
      DARABONBA_PTR_FROM_JSON(FullDomainCount, fullDomainCount_);
      DARABONBA_PTR_FROM_JSON(GenerateCsrMethod, generateCsrMethod_);
      DARABONBA_PTR_FROM_JSON(InstanceEndTime, instanceEndTime_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceStartTime, instanceStartTime_);
      DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_FROM_JSON(KeyAlgorithm, keyAlgorithm_);
      DARABONBA_PTR_FROM_JSON(MonitorExpandFlag, monitorExpandFlag_);
      DARABONBA_PTR_FROM_JSON(MonitorUseCount, monitorUseCount_);
      DARABONBA_PTR_FROM_JSON(OrderEndTime, orderEndTime_);
      DARABONBA_PTR_FROM_JSON(OrderProgress, orderProgress_);
      DARABONBA_PTR_FROM_JSON(OrderStartTime, orderStartTime_);
      DARABONBA_PTR_FROM_JSON(OwnerUserId, ownerUserId_);
      DARABONBA_PTR_FROM_JSON(PendingResult, pendingResult_);
      DARABONBA_PTR_FROM_JSON(Province, province_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Spec, spec_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(TotalDeploymentCount, totalDeploymentCount_);
      DARABONBA_PTR_FROM_JSON(TotalMonitorCount, totalMonitorCount_);
      DARABONBA_PTR_FROM_JSON(UpgradeStatus, upgradeStatus_);
      DARABONBA_PTR_FROM_JSON(ValidationMethod, validationMethod_);
      DARABONBA_PTR_FROM_JSON(VersionType, versionType_);
      DARABONBA_PTR_FROM_JSON(WildcardDomainCount, wildcardDomainCount_);
    };
    GetInstanceDetailResponseBody() = default ;
    GetInstanceDetailResponseBody(const GetInstanceDetailResponseBody &) = default ;
    GetInstanceDetailResponseBody(GetInstanceDetailResponseBody &&) = default ;
    GetInstanceDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInstanceDetailResponseBody() = default ;
    GetInstanceDetailResponseBody& operator=(const GetInstanceDetailResponseBody &) = default ;
    GetInstanceDetailResponseBody& operator=(GetInstanceDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tags : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tags& obj) { 
        DARABONBA_PTR_TO_JSON(TagKey, tagKey_);
        DARABONBA_PTR_TO_JSON(TagValue, tagValue_);
      };
      friend void from_json(const Darabonba::Json& j, Tags& obj) { 
        DARABONBA_PTR_FROM_JSON(TagKey, tagKey_);
        DARABONBA_PTR_FROM_JSON(TagValue, tagValue_);
      };
      Tags() = default ;
      Tags(const Tags &) = default ;
      Tags(Tags &&) = default ;
      Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tags() = default ;
      Tags& operator=(const Tags &) = default ;
      Tags& operator=(Tags &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->tagKey_ == nullptr
        && this->tagValue_ == nullptr; };
      // tagKey Field Functions 
      bool hasTagKey() const { return this->tagKey_ != nullptr;};
      void deleteTagKey() { this->tagKey_ = nullptr;};
      inline string getTagKey() const { DARABONBA_PTR_GET_DEFAULT(tagKey_, "") };
      inline Tags& setTagKey(string tagKey) { DARABONBA_PTR_SET_VALUE(tagKey_, tagKey) };


      // tagValue Field Functions 
      bool hasTagValue() const { return this->tagValue_ != nullptr;};
      void deleteTagValue() { this->tagValue_ = nullptr;};
      inline string getTagValue() const { DARABONBA_PTR_GET_DEFAULT(tagValue_, "") };
      inline Tags& setTagValue(string tagValue) { DARABONBA_PTR_SET_VALUE(tagValue_, tagValue) };


    protected:
      // The tag key.
      shared_ptr<string> tagKey_ {};
      // The tag value.
      shared_ptr<string> tagValue_ {};
    };

    class DomainValidationList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DomainValidationList& obj) { 
        DARABONBA_PTR_TO_JSON(Cname, cname_);
        DARABONBA_PTR_TO_JSON(CnameKey, cnameKey_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(RootDomain, rootDomain_);
        DARABONBA_PTR_TO_JSON(ValidationKey, validationKey_);
        DARABONBA_PTR_TO_JSON(ValidationType, validationType_);
        DARABONBA_PTR_TO_JSON(ValidationValue, validationValue_);
      };
      friend void from_json(const Darabonba::Json& j, DomainValidationList& obj) { 
        DARABONBA_PTR_FROM_JSON(Cname, cname_);
        DARABONBA_PTR_FROM_JSON(CnameKey, cnameKey_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(RootDomain, rootDomain_);
        DARABONBA_PTR_FROM_JSON(ValidationKey, validationKey_);
        DARABONBA_PTR_FROM_JSON(ValidationType, validationType_);
        DARABONBA_PTR_FROM_JSON(ValidationValue, validationValue_);
      };
      DomainValidationList() = default ;
      DomainValidationList(const DomainValidationList &) = default ;
      DomainValidationList(DomainValidationList &&) = default ;
      DomainValidationList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DomainValidationList() = default ;
      DomainValidationList& operator=(const DomainValidationList &) = default ;
      DomainValidationList& operator=(DomainValidationList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cname_ == nullptr
        && this->cnameKey_ == nullptr && this->domain_ == nullptr && this->rootDomain_ == nullptr && this->validationKey_ == nullptr && this->validationType_ == nullptr
        && this->validationValue_ == nullptr; };
      // cname Field Functions 
      bool hasCname() const { return this->cname_ != nullptr;};
      void deleteCname() { this->cname_ = nullptr;};
      inline string getCname() const { DARABONBA_PTR_GET_DEFAULT(cname_, "") };
      inline DomainValidationList& setCname(string cname) { DARABONBA_PTR_SET_VALUE(cname_, cname) };


      // cnameKey Field Functions 
      bool hasCnameKey() const { return this->cnameKey_ != nullptr;};
      void deleteCnameKey() { this->cnameKey_ = nullptr;};
      inline string getCnameKey() const { DARABONBA_PTR_GET_DEFAULT(cnameKey_, "") };
      inline DomainValidationList& setCnameKey(string cnameKey) { DARABONBA_PTR_SET_VALUE(cnameKey_, cnameKey) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline DomainValidationList& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // rootDomain Field Functions 
      bool hasRootDomain() const { return this->rootDomain_ != nullptr;};
      void deleteRootDomain() { this->rootDomain_ = nullptr;};
      inline string getRootDomain() const { DARABONBA_PTR_GET_DEFAULT(rootDomain_, "") };
      inline DomainValidationList& setRootDomain(string rootDomain) { DARABONBA_PTR_SET_VALUE(rootDomain_, rootDomain) };


      // validationKey Field Functions 
      bool hasValidationKey() const { return this->validationKey_ != nullptr;};
      void deleteValidationKey() { this->validationKey_ = nullptr;};
      inline string getValidationKey() const { DARABONBA_PTR_GET_DEFAULT(validationKey_, "") };
      inline DomainValidationList& setValidationKey(string validationKey) { DARABONBA_PTR_SET_VALUE(validationKey_, validationKey) };


      // validationType Field Functions 
      bool hasValidationType() const { return this->validationType_ != nullptr;};
      void deleteValidationType() { this->validationType_ = nullptr;};
      inline string getValidationType() const { DARABONBA_PTR_GET_DEFAULT(validationType_, "") };
      inline DomainValidationList& setValidationType(string validationType) { DARABONBA_PTR_SET_VALUE(validationType_, validationType) };


      // validationValue Field Functions 
      bool hasValidationValue() const { return this->validationValue_ != nullptr;};
      void deleteValidationValue() { this->validationValue_ = nullptr;};
      inline string getValidationValue() const { DARABONBA_PTR_GET_DEFAULT(validationValue_, "") };
      inline DomainValidationList& setValidationValue(string validationValue) { DARABONBA_PTR_SET_VALUE(validationValue_, validationValue) };


    protected:
      // The CNAME record value for validation-free authorization. This parameter may be empty.
      shared_ptr<string> cname_ {};
      // The prefix for CNAME validation.
      shared_ptr<string> cnameKey_ {};
      // The domain name to be validated.
      shared_ptr<string> domain_ {};
      // The root domain name.
      shared_ptr<string> rootDomain_ {};
      // The DNS record name.
      shared_ptr<string> validationKey_ {};
      // The validation type. Valid values: TXT, HTTP, and CNAME.
      shared_ptr<string> validationType_ {};
      // The value of the DNS record for validation.
      shared_ptr<string> validationValue_ {};
    };

    class DingGroupList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DingGroupList& obj) { 
        DARABONBA_PTR_TO_JSON(DingGroupInstanceId, dingGroupInstanceId_);
        DARABONBA_PTR_TO_JSON(DingGroupName, dingGroupName_);
        DARABONBA_PTR_TO_JSON(DingGroupType, dingGroupType_);
        DARABONBA_PTR_TO_JSON(DingGroupUrl, dingGroupUrl_);
      };
      friend void from_json(const Darabonba::Json& j, DingGroupList& obj) { 
        DARABONBA_PTR_FROM_JSON(DingGroupInstanceId, dingGroupInstanceId_);
        DARABONBA_PTR_FROM_JSON(DingGroupName, dingGroupName_);
        DARABONBA_PTR_FROM_JSON(DingGroupType, dingGroupType_);
        DARABONBA_PTR_FROM_JSON(DingGroupUrl, dingGroupUrl_);
      };
      DingGroupList() = default ;
      DingGroupList(const DingGroupList &) = default ;
      DingGroupList(DingGroupList &&) = default ;
      DingGroupList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DingGroupList() = default ;
      DingGroupList& operator=(const DingGroupList &) = default ;
      DingGroupList& operator=(DingGroupList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dingGroupInstanceId_ == nullptr
        && this->dingGroupName_ == nullptr && this->dingGroupType_ == nullptr && this->dingGroupUrl_ == nullptr; };
      // dingGroupInstanceId Field Functions 
      bool hasDingGroupInstanceId() const { return this->dingGroupInstanceId_ != nullptr;};
      void deleteDingGroupInstanceId() { this->dingGroupInstanceId_ = nullptr;};
      inline string getDingGroupInstanceId() const { DARABONBA_PTR_GET_DEFAULT(dingGroupInstanceId_, "") };
      inline DingGroupList& setDingGroupInstanceId(string dingGroupInstanceId) { DARABONBA_PTR_SET_VALUE(dingGroupInstanceId_, dingGroupInstanceId) };


      // dingGroupName Field Functions 
      bool hasDingGroupName() const { return this->dingGroupName_ != nullptr;};
      void deleteDingGroupName() { this->dingGroupName_ = nullptr;};
      inline string getDingGroupName() const { DARABONBA_PTR_GET_DEFAULT(dingGroupName_, "") };
      inline DingGroupList& setDingGroupName(string dingGroupName) { DARABONBA_PTR_SET_VALUE(dingGroupName_, dingGroupName) };


      // dingGroupType Field Functions 
      bool hasDingGroupType() const { return this->dingGroupType_ != nullptr;};
      void deleteDingGroupType() { this->dingGroupType_ = nullptr;};
      inline string getDingGroupType() const { DARABONBA_PTR_GET_DEFAULT(dingGroupType_, "") };
      inline DingGroupList& setDingGroupType(string dingGroupType) { DARABONBA_PTR_SET_VALUE(dingGroupType_, dingGroupType) };


      // dingGroupUrl Field Functions 
      bool hasDingGroupUrl() const { return this->dingGroupUrl_ != nullptr;};
      void deleteDingGroupUrl() { this->dingGroupUrl_ = nullptr;};
      inline string getDingGroupUrl() const { DARABONBA_PTR_GET_DEFAULT(dingGroupUrl_, "") };
      inline DingGroupList& setDingGroupUrl(string dingGroupUrl) { DARABONBA_PTR_SET_VALUE(dingGroupUrl_, dingGroupUrl) };


    protected:
      // The instance ID of the DingTalk group for expert services.
      shared_ptr<string> dingGroupInstanceId_ {};
      // The name of the DingTalk group for expert services.
      shared_ptr<string> dingGroupName_ {};
      // The type of the DingTalk group for expert services. Valid values:
      // - expedite: Application assistance.
      // - remote: On-premises deployment.
      shared_ptr<string> dingGroupType_ {};
      // The link to join the DingTalk group for expert services.
      shared_ptr<string> dingGroupUrl_ {};
    };

    virtual bool empty() const override { return this->autoReissue_ == nullptr
        && this->autoReissueFlag_ == nullptr && this->autoRenewalStatus_ == nullptr && this->averageWaitingTime_ == nullptr && this->brand_ == nullptr && this->certIdentifier_ == nullptr
        && this->certificateId_ == nullptr && this->certificateName_ == nullptr && this->certificateNotAfter_ == nullptr && this->certificateNotBefore_ == nullptr && this->certificateRevokeTime_ == nullptr
        && this->certificateStatus_ == nullptr && this->certificateType_ == nullptr && this->city_ == nullptr && this->companyId_ == nullptr && this->contactIdList_ == nullptr
        && this->countryCode_ == nullptr && this->csr_ == nullptr && this->deploymentResourceCount_ == nullptr && this->deploymentUseCount_ == nullptr && this->dingGroupList_ == nullptr
        && this->domain_ == nullptr && this->domainValidationList_ == nullptr && this->fullDomainCount_ == nullptr && this->generateCsrMethod_ == nullptr && this->instanceEndTime_ == nullptr
        && this->instanceId_ == nullptr && this->instanceStartTime_ == nullptr && this->instanceType_ == nullptr && this->keyAlgorithm_ == nullptr && this->monitorExpandFlag_ == nullptr
        && this->monitorUseCount_ == nullptr && this->orderEndTime_ == nullptr && this->orderProgress_ == nullptr && this->orderStartTime_ == nullptr && this->ownerUserId_ == nullptr
        && this->pendingResult_ == nullptr && this->province_ == nullptr && this->requestId_ == nullptr && this->resourceGroupId_ == nullptr && this->spec_ == nullptr
        && this->status_ == nullptr && this->tags_ == nullptr && this->totalDeploymentCount_ == nullptr && this->totalMonitorCount_ == nullptr && this->upgradeStatus_ == nullptr
        && this->validationMethod_ == nullptr && this->versionType_ == nullptr && this->wildcardDomainCount_ == nullptr; };
    // autoReissue Field Functions 
    bool hasAutoReissue() const { return this->autoReissue_ != nullptr;};
    void deleteAutoReissue() { this->autoReissue_ = nullptr;};
    inline string getAutoReissue() const { DARABONBA_PTR_GET_DEFAULT(autoReissue_, "") };
    inline GetInstanceDetailResponseBody& setAutoReissue(string autoReissue) { DARABONBA_PTR_SET_VALUE(autoReissue_, autoReissue) };


    // autoReissueFlag Field Functions 
    bool hasAutoReissueFlag() const { return this->autoReissueFlag_ != nullptr;};
    void deleteAutoReissueFlag() { this->autoReissueFlag_ = nullptr;};
    inline int32_t getAutoReissueFlag() const { DARABONBA_PTR_GET_DEFAULT(autoReissueFlag_, 0) };
    inline GetInstanceDetailResponseBody& setAutoReissueFlag(int32_t autoReissueFlag) { DARABONBA_PTR_SET_VALUE(autoReissueFlag_, autoReissueFlag) };


    // autoRenewalStatus Field Functions 
    bool hasAutoRenewalStatus() const { return this->autoRenewalStatus_ != nullptr;};
    void deleteAutoRenewalStatus() { this->autoRenewalStatus_ = nullptr;};
    inline string getAutoRenewalStatus() const { DARABONBA_PTR_GET_DEFAULT(autoRenewalStatus_, "") };
    inline GetInstanceDetailResponseBody& setAutoRenewalStatus(string autoRenewalStatus) { DARABONBA_PTR_SET_VALUE(autoRenewalStatus_, autoRenewalStatus) };


    // averageWaitingTime Field Functions 
    bool hasAverageWaitingTime() const { return this->averageWaitingTime_ != nullptr;};
    void deleteAverageWaitingTime() { this->averageWaitingTime_ = nullptr;};
    inline string getAverageWaitingTime() const { DARABONBA_PTR_GET_DEFAULT(averageWaitingTime_, "") };
    inline GetInstanceDetailResponseBody& setAverageWaitingTime(string averageWaitingTime) { DARABONBA_PTR_SET_VALUE(averageWaitingTime_, averageWaitingTime) };


    // brand Field Functions 
    bool hasBrand() const { return this->brand_ != nullptr;};
    void deleteBrand() { this->brand_ = nullptr;};
    inline string getBrand() const { DARABONBA_PTR_GET_DEFAULT(brand_, "") };
    inline GetInstanceDetailResponseBody& setBrand(string brand) { DARABONBA_PTR_SET_VALUE(brand_, brand) };


    // certIdentifier Field Functions 
    bool hasCertIdentifier() const { return this->certIdentifier_ != nullptr;};
    void deleteCertIdentifier() { this->certIdentifier_ = nullptr;};
    inline string getCertIdentifier() const { DARABONBA_PTR_GET_DEFAULT(certIdentifier_, "") };
    inline GetInstanceDetailResponseBody& setCertIdentifier(string certIdentifier) { DARABONBA_PTR_SET_VALUE(certIdentifier_, certIdentifier) };


    // certificateId Field Functions 
    bool hasCertificateId() const { return this->certificateId_ != nullptr;};
    void deleteCertificateId() { this->certificateId_ = nullptr;};
    inline int32_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0) };
    inline GetInstanceDetailResponseBody& setCertificateId(int32_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


    // certificateName Field Functions 
    bool hasCertificateName() const { return this->certificateName_ != nullptr;};
    void deleteCertificateName() { this->certificateName_ = nullptr;};
    inline string getCertificateName() const { DARABONBA_PTR_GET_DEFAULT(certificateName_, "") };
    inline GetInstanceDetailResponseBody& setCertificateName(string certificateName) { DARABONBA_PTR_SET_VALUE(certificateName_, certificateName) };


    // certificateNotAfter Field Functions 
    bool hasCertificateNotAfter() const { return this->certificateNotAfter_ != nullptr;};
    void deleteCertificateNotAfter() { this->certificateNotAfter_ = nullptr;};
    inline int64_t getCertificateNotAfter() const { DARABONBA_PTR_GET_DEFAULT(certificateNotAfter_, 0L) };
    inline GetInstanceDetailResponseBody& setCertificateNotAfter(int64_t certificateNotAfter) { DARABONBA_PTR_SET_VALUE(certificateNotAfter_, certificateNotAfter) };


    // certificateNotBefore Field Functions 
    bool hasCertificateNotBefore() const { return this->certificateNotBefore_ != nullptr;};
    void deleteCertificateNotBefore() { this->certificateNotBefore_ = nullptr;};
    inline int64_t getCertificateNotBefore() const { DARABONBA_PTR_GET_DEFAULT(certificateNotBefore_, 0L) };
    inline GetInstanceDetailResponseBody& setCertificateNotBefore(int64_t certificateNotBefore) { DARABONBA_PTR_SET_VALUE(certificateNotBefore_, certificateNotBefore) };


    // certificateRevokeTime Field Functions 
    bool hasCertificateRevokeTime() const { return this->certificateRevokeTime_ != nullptr;};
    void deleteCertificateRevokeTime() { this->certificateRevokeTime_ = nullptr;};
    inline int64_t getCertificateRevokeTime() const { DARABONBA_PTR_GET_DEFAULT(certificateRevokeTime_, 0L) };
    inline GetInstanceDetailResponseBody& setCertificateRevokeTime(int64_t certificateRevokeTime) { DARABONBA_PTR_SET_VALUE(certificateRevokeTime_, certificateRevokeTime) };


    // certificateStatus Field Functions 
    bool hasCertificateStatus() const { return this->certificateStatus_ != nullptr;};
    void deleteCertificateStatus() { this->certificateStatus_ = nullptr;};
    inline string getCertificateStatus() const { DARABONBA_PTR_GET_DEFAULT(certificateStatus_, "") };
    inline GetInstanceDetailResponseBody& setCertificateStatus(string certificateStatus) { DARABONBA_PTR_SET_VALUE(certificateStatus_, certificateStatus) };


    // certificateType Field Functions 
    bool hasCertificateType() const { return this->certificateType_ != nullptr;};
    void deleteCertificateType() { this->certificateType_ = nullptr;};
    inline string getCertificateType() const { DARABONBA_PTR_GET_DEFAULT(certificateType_, "") };
    inline GetInstanceDetailResponseBody& setCertificateType(string certificateType) { DARABONBA_PTR_SET_VALUE(certificateType_, certificateType) };


    // city Field Functions 
    bool hasCity() const { return this->city_ != nullptr;};
    void deleteCity() { this->city_ = nullptr;};
    inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
    inline GetInstanceDetailResponseBody& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


    // companyId Field Functions 
    bool hasCompanyId() const { return this->companyId_ != nullptr;};
    void deleteCompanyId() { this->companyId_ = nullptr;};
    inline int64_t getCompanyId() const { DARABONBA_PTR_GET_DEFAULT(companyId_, 0L) };
    inline GetInstanceDetailResponseBody& setCompanyId(int64_t companyId) { DARABONBA_PTR_SET_VALUE(companyId_, companyId) };


    // contactIdList Field Functions 
    bool hasContactIdList() const { return this->contactIdList_ != nullptr;};
    void deleteContactIdList() { this->contactIdList_ = nullptr;};
    inline const vector<int64_t> & getContactIdList() const { DARABONBA_PTR_GET_CONST(contactIdList_, vector<int64_t>) };
    inline vector<int64_t> getContactIdList() { DARABONBA_PTR_GET(contactIdList_, vector<int64_t>) };
    inline GetInstanceDetailResponseBody& setContactIdList(const vector<int64_t> & contactIdList) { DARABONBA_PTR_SET_VALUE(contactIdList_, contactIdList) };
    inline GetInstanceDetailResponseBody& setContactIdList(vector<int64_t> && contactIdList) { DARABONBA_PTR_SET_RVALUE(contactIdList_, contactIdList) };


    // countryCode Field Functions 
    bool hasCountryCode() const { return this->countryCode_ != nullptr;};
    void deleteCountryCode() { this->countryCode_ = nullptr;};
    inline string getCountryCode() const { DARABONBA_PTR_GET_DEFAULT(countryCode_, "") };
    inline GetInstanceDetailResponseBody& setCountryCode(string countryCode) { DARABONBA_PTR_SET_VALUE(countryCode_, countryCode) };


    // csr Field Functions 
    bool hasCsr() const { return this->csr_ != nullptr;};
    void deleteCsr() { this->csr_ = nullptr;};
    inline string getCsr() const { DARABONBA_PTR_GET_DEFAULT(csr_, "") };
    inline GetInstanceDetailResponseBody& setCsr(string csr) { DARABONBA_PTR_SET_VALUE(csr_, csr) };


    // deploymentResourceCount Field Functions 
    bool hasDeploymentResourceCount() const { return this->deploymentResourceCount_ != nullptr;};
    void deleteDeploymentResourceCount() { this->deploymentResourceCount_ = nullptr;};
    inline int32_t getDeploymentResourceCount() const { DARABONBA_PTR_GET_DEFAULT(deploymentResourceCount_, 0) };
    inline GetInstanceDetailResponseBody& setDeploymentResourceCount(int32_t deploymentResourceCount) { DARABONBA_PTR_SET_VALUE(deploymentResourceCount_, deploymentResourceCount) };


    // deploymentUseCount Field Functions 
    bool hasDeploymentUseCount() const { return this->deploymentUseCount_ != nullptr;};
    void deleteDeploymentUseCount() { this->deploymentUseCount_ = nullptr;};
    inline int32_t getDeploymentUseCount() const { DARABONBA_PTR_GET_DEFAULT(deploymentUseCount_, 0) };
    inline GetInstanceDetailResponseBody& setDeploymentUseCount(int32_t deploymentUseCount) { DARABONBA_PTR_SET_VALUE(deploymentUseCount_, deploymentUseCount) };


    // dingGroupList Field Functions 
    bool hasDingGroupList() const { return this->dingGroupList_ != nullptr;};
    void deleteDingGroupList() { this->dingGroupList_ = nullptr;};
    inline const vector<GetInstanceDetailResponseBody::DingGroupList> & getDingGroupList() const { DARABONBA_PTR_GET_CONST(dingGroupList_, vector<GetInstanceDetailResponseBody::DingGroupList>) };
    inline vector<GetInstanceDetailResponseBody::DingGroupList> getDingGroupList() { DARABONBA_PTR_GET(dingGroupList_, vector<GetInstanceDetailResponseBody::DingGroupList>) };
    inline GetInstanceDetailResponseBody& setDingGroupList(const vector<GetInstanceDetailResponseBody::DingGroupList> & dingGroupList) { DARABONBA_PTR_SET_VALUE(dingGroupList_, dingGroupList) };
    inline GetInstanceDetailResponseBody& setDingGroupList(vector<GetInstanceDetailResponseBody::DingGroupList> && dingGroupList) { DARABONBA_PTR_SET_RVALUE(dingGroupList_, dingGroupList) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline GetInstanceDetailResponseBody& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // domainValidationList Field Functions 
    bool hasDomainValidationList() const { return this->domainValidationList_ != nullptr;};
    void deleteDomainValidationList() { this->domainValidationList_ = nullptr;};
    inline const vector<GetInstanceDetailResponseBody::DomainValidationList> & getDomainValidationList() const { DARABONBA_PTR_GET_CONST(domainValidationList_, vector<GetInstanceDetailResponseBody::DomainValidationList>) };
    inline vector<GetInstanceDetailResponseBody::DomainValidationList> getDomainValidationList() { DARABONBA_PTR_GET(domainValidationList_, vector<GetInstanceDetailResponseBody::DomainValidationList>) };
    inline GetInstanceDetailResponseBody& setDomainValidationList(const vector<GetInstanceDetailResponseBody::DomainValidationList> & domainValidationList) { DARABONBA_PTR_SET_VALUE(domainValidationList_, domainValidationList) };
    inline GetInstanceDetailResponseBody& setDomainValidationList(vector<GetInstanceDetailResponseBody::DomainValidationList> && domainValidationList) { DARABONBA_PTR_SET_RVALUE(domainValidationList_, domainValidationList) };


    // fullDomainCount Field Functions 
    bool hasFullDomainCount() const { return this->fullDomainCount_ != nullptr;};
    void deleteFullDomainCount() { this->fullDomainCount_ = nullptr;};
    inline int32_t getFullDomainCount() const { DARABONBA_PTR_GET_DEFAULT(fullDomainCount_, 0) };
    inline GetInstanceDetailResponseBody& setFullDomainCount(int32_t fullDomainCount) { DARABONBA_PTR_SET_VALUE(fullDomainCount_, fullDomainCount) };


    // generateCsrMethod Field Functions 
    bool hasGenerateCsrMethod() const { return this->generateCsrMethod_ != nullptr;};
    void deleteGenerateCsrMethod() { this->generateCsrMethod_ = nullptr;};
    inline string getGenerateCsrMethod() const { DARABONBA_PTR_GET_DEFAULT(generateCsrMethod_, "") };
    inline GetInstanceDetailResponseBody& setGenerateCsrMethod(string generateCsrMethod) { DARABONBA_PTR_SET_VALUE(generateCsrMethod_, generateCsrMethod) };


    // instanceEndTime Field Functions 
    bool hasInstanceEndTime() const { return this->instanceEndTime_ != nullptr;};
    void deleteInstanceEndTime() { this->instanceEndTime_ = nullptr;};
    inline int64_t getInstanceEndTime() const { DARABONBA_PTR_GET_DEFAULT(instanceEndTime_, 0L) };
    inline GetInstanceDetailResponseBody& setInstanceEndTime(int64_t instanceEndTime) { DARABONBA_PTR_SET_VALUE(instanceEndTime_, instanceEndTime) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetInstanceDetailResponseBody& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceStartTime Field Functions 
    bool hasInstanceStartTime() const { return this->instanceStartTime_ != nullptr;};
    void deleteInstanceStartTime() { this->instanceStartTime_ = nullptr;};
    inline int64_t getInstanceStartTime() const { DARABONBA_PTR_GET_DEFAULT(instanceStartTime_, 0L) };
    inline GetInstanceDetailResponseBody& setInstanceStartTime(int64_t instanceStartTime) { DARABONBA_PTR_SET_VALUE(instanceStartTime_, instanceStartTime) };


    // instanceType Field Functions 
    bool hasInstanceType() const { return this->instanceType_ != nullptr;};
    void deleteInstanceType() { this->instanceType_ = nullptr;};
    inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
    inline GetInstanceDetailResponseBody& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


    // keyAlgorithm Field Functions 
    bool hasKeyAlgorithm() const { return this->keyAlgorithm_ != nullptr;};
    void deleteKeyAlgorithm() { this->keyAlgorithm_ = nullptr;};
    inline string getKeyAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(keyAlgorithm_, "") };
    inline GetInstanceDetailResponseBody& setKeyAlgorithm(string keyAlgorithm) { DARABONBA_PTR_SET_VALUE(keyAlgorithm_, keyAlgorithm) };


    // monitorExpandFlag Field Functions 
    bool hasMonitorExpandFlag() const { return this->monitorExpandFlag_ != nullptr;};
    void deleteMonitorExpandFlag() { this->monitorExpandFlag_ = nullptr;};
    inline int32_t getMonitorExpandFlag() const { DARABONBA_PTR_GET_DEFAULT(monitorExpandFlag_, 0) };
    inline GetInstanceDetailResponseBody& setMonitorExpandFlag(int32_t monitorExpandFlag) { DARABONBA_PTR_SET_VALUE(monitorExpandFlag_, monitorExpandFlag) };


    // monitorUseCount Field Functions 
    bool hasMonitorUseCount() const { return this->monitorUseCount_ != nullptr;};
    void deleteMonitorUseCount() { this->monitorUseCount_ = nullptr;};
    inline int32_t getMonitorUseCount() const { DARABONBA_PTR_GET_DEFAULT(monitorUseCount_, 0) };
    inline GetInstanceDetailResponseBody& setMonitorUseCount(int32_t monitorUseCount) { DARABONBA_PTR_SET_VALUE(monitorUseCount_, monitorUseCount) };


    // orderEndTime Field Functions 
    bool hasOrderEndTime() const { return this->orderEndTime_ != nullptr;};
    void deleteOrderEndTime() { this->orderEndTime_ = nullptr;};
    inline int64_t getOrderEndTime() const { DARABONBA_PTR_GET_DEFAULT(orderEndTime_, 0L) };
    inline GetInstanceDetailResponseBody& setOrderEndTime(int64_t orderEndTime) { DARABONBA_PTR_SET_VALUE(orderEndTime_, orderEndTime) };


    // orderProgress Field Functions 
    bool hasOrderProgress() const { return this->orderProgress_ != nullptr;};
    void deleteOrderProgress() { this->orderProgress_ = nullptr;};
    inline string getOrderProgress() const { DARABONBA_PTR_GET_DEFAULT(orderProgress_, "") };
    inline GetInstanceDetailResponseBody& setOrderProgress(string orderProgress) { DARABONBA_PTR_SET_VALUE(orderProgress_, orderProgress) };


    // orderStartTime Field Functions 
    bool hasOrderStartTime() const { return this->orderStartTime_ != nullptr;};
    void deleteOrderStartTime() { this->orderStartTime_ = nullptr;};
    inline int64_t getOrderStartTime() const { DARABONBA_PTR_GET_DEFAULT(orderStartTime_, 0L) };
    inline GetInstanceDetailResponseBody& setOrderStartTime(int64_t orderStartTime) { DARABONBA_PTR_SET_VALUE(orderStartTime_, orderStartTime) };


    // ownerUserId Field Functions 
    bool hasOwnerUserId() const { return this->ownerUserId_ != nullptr;};
    void deleteOwnerUserId() { this->ownerUserId_ = nullptr;};
    inline int64_t getOwnerUserId() const { DARABONBA_PTR_GET_DEFAULT(ownerUserId_, 0L) };
    inline GetInstanceDetailResponseBody& setOwnerUserId(int64_t ownerUserId) { DARABONBA_PTR_SET_VALUE(ownerUserId_, ownerUserId) };


    // pendingResult Field Functions 
    bool hasPendingResult() const { return this->pendingResult_ != nullptr;};
    void deletePendingResult() { this->pendingResult_ = nullptr;};
    inline string getPendingResult() const { DARABONBA_PTR_GET_DEFAULT(pendingResult_, "") };
    inline GetInstanceDetailResponseBody& setPendingResult(string pendingResult) { DARABONBA_PTR_SET_VALUE(pendingResult_, pendingResult) };


    // province Field Functions 
    bool hasProvince() const { return this->province_ != nullptr;};
    void deleteProvince() { this->province_ = nullptr;};
    inline string getProvince() const { DARABONBA_PTR_GET_DEFAULT(province_, "") };
    inline GetInstanceDetailResponseBody& setProvince(string province) { DARABONBA_PTR_SET_VALUE(province_, province) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetInstanceDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline GetInstanceDetailResponseBody& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline GetInstanceDetailResponseBody& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetInstanceDetailResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<GetInstanceDetailResponseBody::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<GetInstanceDetailResponseBody::Tags>) };
    inline vector<GetInstanceDetailResponseBody::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<GetInstanceDetailResponseBody::Tags>) };
    inline GetInstanceDetailResponseBody& setTags(const vector<GetInstanceDetailResponseBody::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline GetInstanceDetailResponseBody& setTags(vector<GetInstanceDetailResponseBody::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // totalDeploymentCount Field Functions 
    bool hasTotalDeploymentCount() const { return this->totalDeploymentCount_ != nullptr;};
    void deleteTotalDeploymentCount() { this->totalDeploymentCount_ = nullptr;};
    inline int32_t getTotalDeploymentCount() const { DARABONBA_PTR_GET_DEFAULT(totalDeploymentCount_, 0) };
    inline GetInstanceDetailResponseBody& setTotalDeploymentCount(int32_t totalDeploymentCount) { DARABONBA_PTR_SET_VALUE(totalDeploymentCount_, totalDeploymentCount) };


    // totalMonitorCount Field Functions 
    bool hasTotalMonitorCount() const { return this->totalMonitorCount_ != nullptr;};
    void deleteTotalMonitorCount() { this->totalMonitorCount_ = nullptr;};
    inline int32_t getTotalMonitorCount() const { DARABONBA_PTR_GET_DEFAULT(totalMonitorCount_, 0) };
    inline GetInstanceDetailResponseBody& setTotalMonitorCount(int32_t totalMonitorCount) { DARABONBA_PTR_SET_VALUE(totalMonitorCount_, totalMonitorCount) };


    // upgradeStatus Field Functions 
    bool hasUpgradeStatus() const { return this->upgradeStatus_ != nullptr;};
    void deleteUpgradeStatus() { this->upgradeStatus_ = nullptr;};
    inline string getUpgradeStatus() const { DARABONBA_PTR_GET_DEFAULT(upgradeStatus_, "") };
    inline GetInstanceDetailResponseBody& setUpgradeStatus(string upgradeStatus) { DARABONBA_PTR_SET_VALUE(upgradeStatus_, upgradeStatus) };


    // validationMethod Field Functions 
    bool hasValidationMethod() const { return this->validationMethod_ != nullptr;};
    void deleteValidationMethod() { this->validationMethod_ = nullptr;};
    inline string getValidationMethod() const { DARABONBA_PTR_GET_DEFAULT(validationMethod_, "") };
    inline GetInstanceDetailResponseBody& setValidationMethod(string validationMethod) { DARABONBA_PTR_SET_VALUE(validationMethod_, validationMethod) };


    // versionType Field Functions 
    bool hasVersionType() const { return this->versionType_ != nullptr;};
    void deleteVersionType() { this->versionType_ = nullptr;};
    inline string getVersionType() const { DARABONBA_PTR_GET_DEFAULT(versionType_, "") };
    inline GetInstanceDetailResponseBody& setVersionType(string versionType) { DARABONBA_PTR_SET_VALUE(versionType_, versionType) };


    // wildcardDomainCount Field Functions 
    bool hasWildcardDomainCount() const { return this->wildcardDomainCount_ != nullptr;};
    void deleteWildcardDomainCount() { this->wildcardDomainCount_ = nullptr;};
    inline int32_t getWildcardDomainCount() const { DARABONBA_PTR_GET_DEFAULT(wildcardDomainCount_, 0) };
    inline GetInstanceDetailResponseBody& setWildcardDomainCount(int32_t wildcardDomainCount) { DARABONBA_PTR_SET_VALUE(wildcardDomainCount_, wildcardDomainCount) };


  protected:
    // Specifies whether automatic hosting is enabled. Valid values:
    // - enable: Enabled.
    // - disable: Disabled.
    shared_ptr<string> autoReissue_ {};
    // Specifies whether the current version includes automatic hosting. Valid values:
    // - 1: Included.
    // - 0: Not included.
    shared_ptr<int32_t> autoReissueFlag_ {};
    // The auto-renewal status. Valid values:
    // - **enable**: Auto-renewal.
    // - **disable**: Manual renewal. An internal message is sent to remind you before the instance expires.
    shared_ptr<string> autoRenewalStatus_ {};
    // The average waiting time for issuing a certificate of this specification. Unit: seconds.
    shared_ptr<string> averageWaitingTime_ {};
    // The CA brand. Valid values: WoSign, CFCA, DigiCert, GeoTrust, GlobalSign, vTrus, and Alibaba.
    shared_ptr<string> brand_ {};
    // The global certificate ID. The format is Certificate ID + "-" + Site region ID. This ID is commonly used across various Alibaba Cloud services.
    // - For the Chinese site, the format is Certificate ID + "-cn-hangzhou".
    // - For the international site, the format is Certificate ID + "-ap-southeast-1".
    // For example, if the certificate ID is 123, the CertIdentifier for the Chinese site is "123-cn-hangzhou", and for the international site, it is "123-ap-southeast-1".
    shared_ptr<string> certIdentifier_ {};
    // The certificate ID.
    shared_ptr<int32_t> certificateId_ {};
    // The name of the instance. When a certificate is issued, this name is used as the default name of the certificate.
    shared_ptr<string> certificateName_ {};
    // The end time of the latest certificate. The value is a timestamp accurate to seconds. If no certificate is issued, this parameter is empty.
    shared_ptr<int64_t> certificateNotAfter_ {};
    // The start time of the latest certificate. The value is a timestamp accurate to seconds. If no certificate is issued, this parameter is empty.
    shared_ptr<int64_t> certificateNotBefore_ {};
    // The revocation time of the latest certificate. The value is a timestamp accurate to seconds.
    shared_ptr<int64_t> certificateRevokeTime_ {};
    // The certificate status. Valid values:
    // - **issued**: Issued.
    // - **revoked**: Revoked.
    // - **willExpire**: About to expire.
    // - **expired**: Expired.
    shared_ptr<string> certificateStatus_ {};
    // The certificate type. Valid values: DV, OV, and EV.
    shared_ptr<string> certificateType_ {};
    // The city where the company or organization of the user who purchased the certificate is located. This field is required when generating a CSR. Default value: Beijing.
    shared_ptr<string> city_ {};
    // The company information ID.
    shared_ptr<int64_t> companyId_ {};
    // The list of contact IDs.
    shared_ptr<vector<int64_t>> contactIdList_ {};
    // The code of the country or region where the organization specified in the certificate is located. For example, CN indicates China, and US indicates the United States. This field is required when generating a CSR. Default value: CN.
    shared_ptr<string> countryCode_ {};
    // The certificate signing request in PEM format.
    shared_ptr<string> csr_ {};
    // The number of deployed cloud service resources.
    shared_ptr<int32_t> deploymentResourceCount_ {};
    // The used quota for cloud server deployment.
    shared_ptr<int32_t> deploymentUseCount_ {};
    // The list of associated DingTalk groups for expert services.
    shared_ptr<vector<GetInstanceDetailResponseBody::DingGroupList>> dingGroupList_ {};
    // The domain name bound to the certificate.
    shared_ptr<string> domain_ {};
    // The list of domain names to be validated.
    shared_ptr<vector<GetInstanceDetailResponseBody::DomainValidationList>> domainValidationList_ {};
    // The number of exact domain names.
    shared_ptr<int32_t> fullDomainCount_ {};
    // The CSR generation method. Valid values:
    // - online: Generated by the system. The Csr field is ignored.
    // - upload: Uploaded by the user. The Csr field is required.
    shared_ptr<string> generateCsrMethod_ {};
    // The expiration time of the instance. The value is a timestamp accurate to seconds. If no certificate has been issued, this parameter is empty.
    shared_ptr<int64_t> instanceEndTime_ {};
    // The ID of the instance.
    shared_ptr<string> instanceId_ {};
    // The start time of the instance. The value is a timestamp accurate to seconds. If no certificate has been issued, this parameter is empty.
    shared_ptr<int64_t> instanceStartTime_ {};
    // The instance type. Valid values:
    // - BUY: Formal certificate.
    // - TEST: Test certificate.
    shared_ptr<string> instanceType_ {};
    // The certificate algorithm. Valid values:
    // - **RSA_2048**
    // - **RSA_3072**
    // - **RSA_4096**
    // - **ECC_256**
    // - **SM2**
    shared_ptr<string> keyAlgorithm_ {};
    // Specifies whether the domain name monitoring quota can be expanded. Valid values:
    // - 1: Yes.
    // - 0: No.
    shared_ptr<int32_t> monitorExpandFlag_ {};
    // The used quota for domain name monitoring.
    shared_ptr<int32_t> monitorUseCount_ {};
    // The end time of the instance purchase. The value is a timestamp used to determine the purchase duration of the instance.
    shared_ptr<int64_t> orderEndTime_ {};
    // The order progress.
    shared_ptr<string> orderProgress_ {};
    // The start time of the instance purchase. The value is a timestamp accurate to seconds and is used to determine the refund time limit.
    shared_ptr<int64_t> orderStartTime_ {};
    // The account ID of the sharer. This parameter is returned only for shared resources, not for self-owned resources.
    shared_ptr<int64_t> ownerUserId_ {};
    // The result returned by the CA during the last certificate operation.
    shared_ptr<string> pendingResult_ {};
    // The province or region where the company is located. This field is required when generating a CSR. Default value: Beijing.
    shared_ptr<string> province_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // The resource group ID.
    shared_ptr<string> resourceGroupId_ {};
    // The purchased instance specifications.
    shared_ptr<string> spec_ {};
    // The instance status. Valid values:
    // - **inactive**: Unused.
    // - **pending**: Under review. The latest certificate is submitted for review.
    // - **willExpire**: The instance is about to expire.
    // - **expired**: The instance has expired.
    // - **refund**: Refunded.
    // - **normal**: Normal.
    // - **closed**: Closed and unavailable.
    shared_ptr<string> status_ {};
    // The list of tags.
    shared_ptr<vector<GetInstanceDetailResponseBody::Tags>> tags_ {};
    // The total quota for cloud server deployment.
    shared_ptr<int32_t> totalDeploymentCount_ {};
    // The total quota for domain name monitoring.
    shared_ptr<int32_t> totalMonitorCount_ {};
    // The instance upgrade status. Valid values:
    // - none: The instance is not upgraded.
    // - payed: The instance upgrade is paid.
    // - issued: The latest certificate for the instance upgrade is issued.
    shared_ptr<string> upgradeStatus_ {};
    // The validation method for the certificate application. Valid values:
    // - DNS: DNS validation, using TXT or CNAME records.
    // - HTTP: File validation.
    shared_ptr<string> validationMethod_ {};
    // The version type. Valid values:
    // - FOTA: System upgrade.
    // - APP: Application upgrade.
    shared_ptr<string> versionType_ {};
    // The number of wildcard domain names.
    shared_ptr<int32_t> wildcardDomainCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
