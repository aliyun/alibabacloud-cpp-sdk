// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUPLOADINSTANCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTUPLOADINSTANCESRESPONSEBODY_HPP_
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
  class ListUploadInstancesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUploadInstancesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceList, instanceList_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListUploadInstancesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceList, instanceList_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListUploadInstancesResponseBody() = default ;
    ListUploadInstancesResponseBody(const ListUploadInstancesResponseBody &) = default ;
    ListUploadInstancesResponseBody(ListUploadInstancesResponseBody &&) = default ;
    ListUploadInstancesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUploadInstancesResponseBody() = default ;
    ListUploadInstancesResponseBody& operator=(const ListUploadInstancesResponseBody &) = default ;
    ListUploadInstancesResponseBody& operator=(ListUploadInstancesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class InstanceList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InstanceList& obj) { 
        DARABONBA_PTR_TO_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_TO_JSON(AllDomain, allDomain_);
        DARABONBA_PTR_TO_JSON(Brand, brand_);
        DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_TO_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_TO_JSON(CertificateStatus, certificateStatus_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(Issuer, issuer_);
        DARABONBA_PTR_TO_JSON(KeySize, keySize_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(NotAfter, notAfter_);
        DARABONBA_PTR_TO_JSON(NotBefore, notBefore_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(Sans, sans_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TrusteeFlag, trusteeFlag_);
        DARABONBA_PTR_TO_JSON(UpdatedCount, updatedCount_);
        DARABONBA_PTR_TO_JSON(UploadInstanceId, uploadInstanceId_);
      };
      friend void from_json(const Darabonba::Json& j, InstanceList& obj) { 
        DARABONBA_PTR_FROM_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_FROM_JSON(AllDomain, allDomain_);
        DARABONBA_PTR_FROM_JSON(Brand, brand_);
        DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_FROM_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_FROM_JSON(CertificateStatus, certificateStatus_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(Issuer, issuer_);
        DARABONBA_PTR_FROM_JSON(KeySize, keySize_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(NotAfter, notAfter_);
        DARABONBA_PTR_FROM_JSON(NotBefore, notBefore_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(Sans, sans_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TrusteeFlag, trusteeFlag_);
        DARABONBA_PTR_FROM_JSON(UpdatedCount, updatedCount_);
        DARABONBA_PTR_FROM_JSON(UploadInstanceId, uploadInstanceId_);
      };
      InstanceList() = default ;
      InstanceList(const InstanceList &) = default ;
      InstanceList(InstanceList &&) = default ;
      InstanceList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InstanceList() = default ;
      InstanceList& operator=(const InstanceList &) = default ;
      InstanceList& operator=(InstanceList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->algorithm_ == nullptr
        && this->allDomain_ == nullptr && this->brand_ == nullptr && this->certificateId_ == nullptr && this->certificateName_ == nullptr && this->certificateStatus_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->issuer_ == nullptr && this->keySize_ == nullptr && this->name_ == nullptr
        && this->notAfter_ == nullptr && this->notBefore_ == nullptr && this->resourceGroupId_ == nullptr && this->sans_ == nullptr && this->status_ == nullptr
        && this->trusteeFlag_ == nullptr && this->updatedCount_ == nullptr && this->uploadInstanceId_ == nullptr; };
      // algorithm Field Functions 
      bool hasAlgorithm() const { return this->algorithm_ != nullptr;};
      void deleteAlgorithm() { this->algorithm_ = nullptr;};
      inline string getAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(algorithm_, "") };
      inline InstanceList& setAlgorithm(string algorithm) { DARABONBA_PTR_SET_VALUE(algorithm_, algorithm) };


      // allDomain Field Functions 
      bool hasAllDomain() const { return this->allDomain_ != nullptr;};
      void deleteAllDomain() { this->allDomain_ = nullptr;};
      inline string getAllDomain() const { DARABONBA_PTR_GET_DEFAULT(allDomain_, "") };
      inline InstanceList& setAllDomain(string allDomain) { DARABONBA_PTR_SET_VALUE(allDomain_, allDomain) };


      // brand Field Functions 
      bool hasBrand() const { return this->brand_ != nullptr;};
      void deleteBrand() { this->brand_ = nullptr;};
      inline string getBrand() const { DARABONBA_PTR_GET_DEFAULT(brand_, "") };
      inline InstanceList& setBrand(string brand) { DARABONBA_PTR_SET_VALUE(brand_, brand) };


      // certificateId Field Functions 
      bool hasCertificateId() const { return this->certificateId_ != nullptr;};
      void deleteCertificateId() { this->certificateId_ = nullptr;};
      inline int64_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0L) };
      inline InstanceList& setCertificateId(int64_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


      // certificateName Field Functions 
      bool hasCertificateName() const { return this->certificateName_ != nullptr;};
      void deleteCertificateName() { this->certificateName_ = nullptr;};
      inline string getCertificateName() const { DARABONBA_PTR_GET_DEFAULT(certificateName_, "") };
      inline InstanceList& setCertificateName(string certificateName) { DARABONBA_PTR_SET_VALUE(certificateName_, certificateName) };


      // certificateStatus Field Functions 
      bool hasCertificateStatus() const { return this->certificateStatus_ != nullptr;};
      void deleteCertificateStatus() { this->certificateStatus_ = nullptr;};
      inline string getCertificateStatus() const { DARABONBA_PTR_GET_DEFAULT(certificateStatus_, "") };
      inline InstanceList& setCertificateStatus(string certificateStatus) { DARABONBA_PTR_SET_VALUE(certificateStatus_, certificateStatus) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline InstanceList& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline InstanceList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // issuer Field Functions 
      bool hasIssuer() const { return this->issuer_ != nullptr;};
      void deleteIssuer() { this->issuer_ = nullptr;};
      inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
      inline InstanceList& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


      // keySize Field Functions 
      bool hasKeySize() const { return this->keySize_ != nullptr;};
      void deleteKeySize() { this->keySize_ = nullptr;};
      inline int32_t getKeySize() const { DARABONBA_PTR_GET_DEFAULT(keySize_, 0) };
      inline InstanceList& setKeySize(int32_t keySize) { DARABONBA_PTR_SET_VALUE(keySize_, keySize) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline InstanceList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // notAfter Field Functions 
      bool hasNotAfter() const { return this->notAfter_ != nullptr;};
      void deleteNotAfter() { this->notAfter_ = nullptr;};
      inline int64_t getNotAfter() const { DARABONBA_PTR_GET_DEFAULT(notAfter_, 0L) };
      inline InstanceList& setNotAfter(int64_t notAfter) { DARABONBA_PTR_SET_VALUE(notAfter_, notAfter) };


      // notBefore Field Functions 
      bool hasNotBefore() const { return this->notBefore_ != nullptr;};
      void deleteNotBefore() { this->notBefore_ = nullptr;};
      inline int64_t getNotBefore() const { DARABONBA_PTR_GET_DEFAULT(notBefore_, 0L) };
      inline InstanceList& setNotBefore(int64_t notBefore) { DARABONBA_PTR_SET_VALUE(notBefore_, notBefore) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline InstanceList& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // sans Field Functions 
      bool hasSans() const { return this->sans_ != nullptr;};
      void deleteSans() { this->sans_ = nullptr;};
      inline string getSans() const { DARABONBA_PTR_GET_DEFAULT(sans_, "") };
      inline InstanceList& setSans(string sans) { DARABONBA_PTR_SET_VALUE(sans_, sans) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline InstanceList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // trusteeFlag Field Functions 
      bool hasTrusteeFlag() const { return this->trusteeFlag_ != nullptr;};
      void deleteTrusteeFlag() { this->trusteeFlag_ = nullptr;};
      inline int32_t getTrusteeFlag() const { DARABONBA_PTR_GET_DEFAULT(trusteeFlag_, 0) };
      inline InstanceList& setTrusteeFlag(int32_t trusteeFlag) { DARABONBA_PTR_SET_VALUE(trusteeFlag_, trusteeFlag) };


      // updatedCount Field Functions 
      bool hasUpdatedCount() const { return this->updatedCount_ != nullptr;};
      void deleteUpdatedCount() { this->updatedCount_ = nullptr;};
      inline int32_t getUpdatedCount() const { DARABONBA_PTR_GET_DEFAULT(updatedCount_, 0) };
      inline InstanceList& setUpdatedCount(int32_t updatedCount) { DARABONBA_PTR_SET_VALUE(updatedCount_, updatedCount) };


      // uploadInstanceId Field Functions 
      bool hasUploadInstanceId() const { return this->uploadInstanceId_ != nullptr;};
      void deleteUploadInstanceId() { this->uploadInstanceId_ = nullptr;};
      inline int64_t getUploadInstanceId() const { DARABONBA_PTR_GET_DEFAULT(uploadInstanceId_, 0L) };
      inline InstanceList& setUploadInstanceId(int64_t uploadInstanceId) { DARABONBA_PTR_SET_VALUE(uploadInstanceId_, uploadInstanceId) };


    protected:
      // The key algorithm used by the CSR. Valid values: RSA, ECC, and SM2.
      shared_ptr<string> algorithm_ {};
      // All domain names.
      shared_ptr<string> allDomain_ {};
      // The CA brand. Valid values: WoSign, CFCA, DigiCert, GeoTrust, GlobalSign, vTrus, and Alibaba.
      shared_ptr<string> brand_ {};
      // The ID of the certificate.
      shared_ptr<int64_t> certificateId_ {};
      // The name of the certificate.
      shared_ptr<string> certificateName_ {};
      // The status of the certificate. Valid values:
      // - **issued**: issued
      // - **revoked**: revoked
      // - **willExpire**: about to expire
      // - **expired**: expired
      shared_ptr<string> certificateStatus_ {};
      // The domain name associated with the certificate.
      shared_ptr<string> domain_ {};
      // The ID of the instance.
      shared_ptr<string> instanceId_ {};
      // The issuer.
      shared_ptr<string> issuer_ {};
      // The length of the key algorithm.
      // - The length of the RSA algorithm is generally 2048, 3072, or 4096.
      // - The length of the ECC and SM2 algorithms is generally 256.
      shared_ptr<int32_t> keySize_ {};
      // The name of the contact.
      shared_ptr<string> name_ {};
      // The end time of the certificate validity period.
      shared_ptr<int64_t> notAfter_ {};
      // The start time of the certificate validity period.
      shared_ptr<int64_t> notBefore_ {};
      // The ID of the resource group.
      shared_ptr<string> resourceGroupId_ {};
      // The subject alternative names (SANs) of the certificate.
      shared_ptr<string> sans_ {};
      // The instance status. Valid values:
      // - **inactive**: not in use
      // - **pending**: under review, and the latest certificate is committed for review
      // - **willExpire**: the instance is about to expire
      // - **expired**: the instance has expired
      // - **refund**: refunded
      // - **normal**: normal
      // - **closed**: shutdown and unavailable
      shared_ptr<string> status_ {};
      // Specifies whether hosting is enabled.
      // 
      // Valid values:
      // - 1: yes.
      // - 0: no.
      shared_ptr<int32_t> trusteeFlag_ {};
      // The number of cloud services where the certificate is deployed.
      shared_ptr<int32_t> updatedCount_ {};
      // The primary key of the uploaded instance.
      shared_ptr<int64_t> uploadInstanceId_ {};
    };

    virtual bool empty() const override { return this->instanceList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // instanceList Field Functions 
    bool hasInstanceList() const { return this->instanceList_ != nullptr;};
    void deleteInstanceList() { this->instanceList_ = nullptr;};
    inline const vector<ListUploadInstancesResponseBody::InstanceList> & getInstanceList() const { DARABONBA_PTR_GET_CONST(instanceList_, vector<ListUploadInstancesResponseBody::InstanceList>) };
    inline vector<ListUploadInstancesResponseBody::InstanceList> getInstanceList() { DARABONBA_PTR_GET(instanceList_, vector<ListUploadInstancesResponseBody::InstanceList>) };
    inline ListUploadInstancesResponseBody& setInstanceList(const vector<ListUploadInstancesResponseBody::InstanceList> & instanceList) { DARABONBA_PTR_SET_VALUE(instanceList_, instanceList) };
    inline ListUploadInstancesResponseBody& setInstanceList(vector<ListUploadInstancesResponseBody::InstanceList> && instanceList) { DARABONBA_PTR_SET_RVALUE(instanceList_, instanceList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListUploadInstancesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListUploadInstancesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListUploadInstancesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListUploadInstancesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The instances.
    shared_ptr<vector<ListUploadInstancesResponseBody::InstanceList>> instanceList_ {};
    // The maximum number of entries to return for a single request. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next query. If this parameter is empty, no more results are available.
    shared_ptr<string> nextToken_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of results.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
