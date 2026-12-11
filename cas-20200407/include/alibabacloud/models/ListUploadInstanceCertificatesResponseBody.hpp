// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUPLOADINSTANCECERTIFICATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTUPLOADINSTANCECERTIFICATESRESPONSEBODY_HPP_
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
  class ListUploadInstanceCertificatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUploadInstanceCertificatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CertificateList, certificateList_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListUploadInstanceCertificatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CertificateList, certificateList_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListUploadInstanceCertificatesResponseBody() = default ;
    ListUploadInstanceCertificatesResponseBody(const ListUploadInstanceCertificatesResponseBody &) = default ;
    ListUploadInstanceCertificatesResponseBody(ListUploadInstanceCertificatesResponseBody &&) = default ;
    ListUploadInstanceCertificatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUploadInstanceCertificatesResponseBody() = default ;
    ListUploadInstanceCertificatesResponseBody& operator=(const ListUploadInstanceCertificatesResponseBody &) = default ;
    ListUploadInstanceCertificatesResponseBody& operator=(ListUploadInstanceCertificatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CertificateList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CertificateList& obj) { 
        DARABONBA_PTR_TO_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_TO_JSON(CertIdentifier, certIdentifier_);
        DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_TO_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_TO_JSON(CertificateSha, certificateSha_);
        DARABONBA_PTR_TO_JSON(CertificateStatus, certificateStatus_);
        DARABONBA_PTR_TO_JSON(CommonName, commonName_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(ExistPrivateKey, existPrivateKey_);
        DARABONBA_PTR_TO_JSON(FingerPrint, fingerPrint_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(Issuer, issuer_);
        DARABONBA_PTR_TO_JSON(KeySize, keySize_);
        DARABONBA_PTR_TO_JSON(NotAfter, notAfter_);
        DARABONBA_PTR_TO_JSON(NotBefore, notBefore_);
        DARABONBA_PTR_TO_JSON(SerialNo, serialNo_);
        DARABONBA_PTR_TO_JSON(Sha, sha_);
        DARABONBA_PTR_TO_JSON(SignAlgorithm, signAlgorithm_);
        DARABONBA_PTR_TO_JSON(SubjectAlternativeNames, subjectAlternativeNames_);
        DARABONBA_PTR_TO_JSON(UsingProductList, usingProductList_);
      };
      friend void from_json(const Darabonba::Json& j, CertificateList& obj) { 
        DARABONBA_PTR_FROM_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_FROM_JSON(CertIdentifier, certIdentifier_);
        DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_FROM_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_FROM_JSON(CertificateSha, certificateSha_);
        DARABONBA_PTR_FROM_JSON(CertificateStatus, certificateStatus_);
        DARABONBA_PTR_FROM_JSON(CommonName, commonName_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(ExistPrivateKey, existPrivateKey_);
        DARABONBA_PTR_FROM_JSON(FingerPrint, fingerPrint_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(Issuer, issuer_);
        DARABONBA_PTR_FROM_JSON(KeySize, keySize_);
        DARABONBA_PTR_FROM_JSON(NotAfter, notAfter_);
        DARABONBA_PTR_FROM_JSON(NotBefore, notBefore_);
        DARABONBA_PTR_FROM_JSON(SerialNo, serialNo_);
        DARABONBA_PTR_FROM_JSON(Sha, sha_);
        DARABONBA_PTR_FROM_JSON(SignAlgorithm, signAlgorithm_);
        DARABONBA_PTR_FROM_JSON(SubjectAlternativeNames, subjectAlternativeNames_);
        DARABONBA_PTR_FROM_JSON(UsingProductList, usingProductList_);
      };
      CertificateList() = default ;
      CertificateList(const CertificateList &) = default ;
      CertificateList(CertificateList &&) = default ;
      CertificateList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CertificateList() = default ;
      CertificateList& operator=(const CertificateList &) = default ;
      CertificateList& operator=(CertificateList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->algorithm_ == nullptr
        && this->certIdentifier_ == nullptr && this->certificateId_ == nullptr && this->certificateName_ == nullptr && this->certificateSha_ == nullptr && this->certificateStatus_ == nullptr
        && this->commonName_ == nullptr && this->domain_ == nullptr && this->existPrivateKey_ == nullptr && this->fingerPrint_ == nullptr && this->instanceId_ == nullptr
        && this->issuer_ == nullptr && this->keySize_ == nullptr && this->notAfter_ == nullptr && this->notBefore_ == nullptr && this->serialNo_ == nullptr
        && this->sha_ == nullptr && this->signAlgorithm_ == nullptr && this->subjectAlternativeNames_ == nullptr && this->usingProductList_ == nullptr; };
      // algorithm Field Functions 
      bool hasAlgorithm() const { return this->algorithm_ != nullptr;};
      void deleteAlgorithm() { this->algorithm_ = nullptr;};
      inline string getAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(algorithm_, "") };
      inline CertificateList& setAlgorithm(string algorithm) { DARABONBA_PTR_SET_VALUE(algorithm_, algorithm) };


      // certIdentifier Field Functions 
      bool hasCertIdentifier() const { return this->certIdentifier_ != nullptr;};
      void deleteCertIdentifier() { this->certIdentifier_ = nullptr;};
      inline string getCertIdentifier() const { DARABONBA_PTR_GET_DEFAULT(certIdentifier_, "") };
      inline CertificateList& setCertIdentifier(string certIdentifier) { DARABONBA_PTR_SET_VALUE(certIdentifier_, certIdentifier) };


      // certificateId Field Functions 
      bool hasCertificateId() const { return this->certificateId_ != nullptr;};
      void deleteCertificateId() { this->certificateId_ = nullptr;};
      inline string getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, "") };
      inline CertificateList& setCertificateId(string certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


      // certificateName Field Functions 
      bool hasCertificateName() const { return this->certificateName_ != nullptr;};
      void deleteCertificateName() { this->certificateName_ = nullptr;};
      inline string getCertificateName() const { DARABONBA_PTR_GET_DEFAULT(certificateName_, "") };
      inline CertificateList& setCertificateName(string certificateName) { DARABONBA_PTR_SET_VALUE(certificateName_, certificateName) };


      // certificateSha Field Functions 
      bool hasCertificateSha() const { return this->certificateSha_ != nullptr;};
      void deleteCertificateSha() { this->certificateSha_ = nullptr;};
      inline string getCertificateSha() const { DARABONBA_PTR_GET_DEFAULT(certificateSha_, "") };
      inline CertificateList& setCertificateSha(string certificateSha) { DARABONBA_PTR_SET_VALUE(certificateSha_, certificateSha) };


      // certificateStatus Field Functions 
      bool hasCertificateStatus() const { return this->certificateStatus_ != nullptr;};
      void deleteCertificateStatus() { this->certificateStatus_ = nullptr;};
      inline string getCertificateStatus() const { DARABONBA_PTR_GET_DEFAULT(certificateStatus_, "") };
      inline CertificateList& setCertificateStatus(string certificateStatus) { DARABONBA_PTR_SET_VALUE(certificateStatus_, certificateStatus) };


      // commonName Field Functions 
      bool hasCommonName() const { return this->commonName_ != nullptr;};
      void deleteCommonName() { this->commonName_ = nullptr;};
      inline string getCommonName() const { DARABONBA_PTR_GET_DEFAULT(commonName_, "") };
      inline CertificateList& setCommonName(string commonName) { DARABONBA_PTR_SET_VALUE(commonName_, commonName) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline CertificateList& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // existPrivateKey Field Functions 
      bool hasExistPrivateKey() const { return this->existPrivateKey_ != nullptr;};
      void deleteExistPrivateKey() { this->existPrivateKey_ = nullptr;};
      inline bool getExistPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(existPrivateKey_, false) };
      inline CertificateList& setExistPrivateKey(bool existPrivateKey) { DARABONBA_PTR_SET_VALUE(existPrivateKey_, existPrivateKey) };


      // fingerPrint Field Functions 
      bool hasFingerPrint() const { return this->fingerPrint_ != nullptr;};
      void deleteFingerPrint() { this->fingerPrint_ = nullptr;};
      inline string getFingerPrint() const { DARABONBA_PTR_GET_DEFAULT(fingerPrint_, "") };
      inline CertificateList& setFingerPrint(string fingerPrint) { DARABONBA_PTR_SET_VALUE(fingerPrint_, fingerPrint) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline CertificateList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // issuer Field Functions 
      bool hasIssuer() const { return this->issuer_ != nullptr;};
      void deleteIssuer() { this->issuer_ = nullptr;};
      inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
      inline CertificateList& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


      // keySize Field Functions 
      bool hasKeySize() const { return this->keySize_ != nullptr;};
      void deleteKeySize() { this->keySize_ = nullptr;};
      inline int32_t getKeySize() const { DARABONBA_PTR_GET_DEFAULT(keySize_, 0) };
      inline CertificateList& setKeySize(int32_t keySize) { DARABONBA_PTR_SET_VALUE(keySize_, keySize) };


      // notAfter Field Functions 
      bool hasNotAfter() const { return this->notAfter_ != nullptr;};
      void deleteNotAfter() { this->notAfter_ = nullptr;};
      inline int64_t getNotAfter() const { DARABONBA_PTR_GET_DEFAULT(notAfter_, 0L) };
      inline CertificateList& setNotAfter(int64_t notAfter) { DARABONBA_PTR_SET_VALUE(notAfter_, notAfter) };


      // notBefore Field Functions 
      bool hasNotBefore() const { return this->notBefore_ != nullptr;};
      void deleteNotBefore() { this->notBefore_ = nullptr;};
      inline int64_t getNotBefore() const { DARABONBA_PTR_GET_DEFAULT(notBefore_, 0L) };
      inline CertificateList& setNotBefore(int64_t notBefore) { DARABONBA_PTR_SET_VALUE(notBefore_, notBefore) };


      // serialNo Field Functions 
      bool hasSerialNo() const { return this->serialNo_ != nullptr;};
      void deleteSerialNo() { this->serialNo_ = nullptr;};
      inline string getSerialNo() const { DARABONBA_PTR_GET_DEFAULT(serialNo_, "") };
      inline CertificateList& setSerialNo(string serialNo) { DARABONBA_PTR_SET_VALUE(serialNo_, serialNo) };


      // sha Field Functions 
      bool hasSha() const { return this->sha_ != nullptr;};
      void deleteSha() { this->sha_ = nullptr;};
      inline string getSha() const { DARABONBA_PTR_GET_DEFAULT(sha_, "") };
      inline CertificateList& setSha(string sha) { DARABONBA_PTR_SET_VALUE(sha_, sha) };


      // signAlgorithm Field Functions 
      bool hasSignAlgorithm() const { return this->signAlgorithm_ != nullptr;};
      void deleteSignAlgorithm() { this->signAlgorithm_ = nullptr;};
      inline string getSignAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(signAlgorithm_, "") };
      inline CertificateList& setSignAlgorithm(string signAlgorithm) { DARABONBA_PTR_SET_VALUE(signAlgorithm_, signAlgorithm) };


      // subjectAlternativeNames Field Functions 
      bool hasSubjectAlternativeNames() const { return this->subjectAlternativeNames_ != nullptr;};
      void deleteSubjectAlternativeNames() { this->subjectAlternativeNames_ = nullptr;};
      inline const vector<string> & getSubjectAlternativeNames() const { DARABONBA_PTR_GET_CONST(subjectAlternativeNames_, vector<string>) };
      inline vector<string> getSubjectAlternativeNames() { DARABONBA_PTR_GET(subjectAlternativeNames_, vector<string>) };
      inline CertificateList& setSubjectAlternativeNames(const vector<string> & subjectAlternativeNames) { DARABONBA_PTR_SET_VALUE(subjectAlternativeNames_, subjectAlternativeNames) };
      inline CertificateList& setSubjectAlternativeNames(vector<string> && subjectAlternativeNames) { DARABONBA_PTR_SET_RVALUE(subjectAlternativeNames_, subjectAlternativeNames) };


      // usingProductList Field Functions 
      bool hasUsingProductList() const { return this->usingProductList_ != nullptr;};
      void deleteUsingProductList() { this->usingProductList_ = nullptr;};
      inline const vector<string> & getUsingProductList() const { DARABONBA_PTR_GET_CONST(usingProductList_, vector<string>) };
      inline vector<string> getUsingProductList() { DARABONBA_PTR_GET(usingProductList_, vector<string>) };
      inline CertificateList& setUsingProductList(const vector<string> & usingProductList) { DARABONBA_PTR_SET_VALUE(usingProductList_, usingProductList) };
      inline CertificateList& setUsingProductList(vector<string> && usingProductList) { DARABONBA_PTR_SET_RVALUE(usingProductList_, usingProductList) };


    protected:
      // The encryption algorithm type of the certificate. Valid values:
      // 
      // - **RSA**: RSA algorithm.
      // - **ECC**: ECC algorithm.
      // - **SM2**: SM2 algorithm.
      shared_ptr<string> algorithm_ {};
      // The global certificate ID. The format is Certificate ID + "-" + Site region ID. This ID is commonly used across various Alibaba Cloud services.
      // - For the China site, the format is Certificate ID + "-cn-hangzhou".
      // - For the International site, the format is Certificate ID + "-ap-southeast-1".
      // 
      // For example, if the certificate ID is 123, the CertIdentifier for the China site is "123-cn-hangzhou", and the CertIdentifier for the International site is "123-ap-southeast-1".
      shared_ptr<string> certIdentifier_ {};
      // The ID of the certificate.
      shared_ptr<string> certificateId_ {};
      // The name of the certificate.
      shared_ptr<string> certificateName_ {};
      // The SHA value of the certificate.
      shared_ptr<string> certificateSha_ {};
      // The status of the certificate. Valid values:
      // - **issued**: Issued.
      // - **revoked**: Revoked.
      // - **willExpire**: Expiring soon.
      // - **expired**: Expired.
      shared_ptr<string> certificateStatus_ {};
      // The common name of the certificate.
      shared_ptr<string> commonName_ {};
      // The domain names bound to the certificate. Multiple domain names are separated by commas.
      shared_ptr<string> domain_ {};
      // Indicates whether the certificate has a private key. Valid values:
      // 
      // - **true**: Yes.
      // - **false**: No.
      shared_ptr<bool> existPrivateKey_ {};
      // The public key fingerprint.
      shared_ptr<string> fingerPrint_ {};
      // The certificate instance ID.
      shared_ptr<string> instanceId_ {};
      // The certificate issuer.
      shared_ptr<string> issuer_ {};
      // The key length of the algorithm.
      // - The length of the RSA algorithm is typically 2048, 3072, or 4096 bits.
      // - The length of the ECC and SM2 algorithms is typically 256 bits.
      shared_ptr<int32_t> keySize_ {};
      // The end time of the certificate validity period.
      shared_ptr<int64_t> notAfter_ {};
      // The start time of the certificate validity period.
      shared_ptr<int64_t> notBefore_ {};
      // The certificate sequence number. This parameter is returned when the input parameter OrderType is set to CERT or UPLOAD.
      shared_ptr<string> serialNo_ {};
      // The branch name, tag name, or commit version.
      shared_ptr<string> sha_ {};
      // The signature algorithm of the certificate.
      shared_ptr<string> signAlgorithm_ {};
      // The subject alternative names of the certificate.
      shared_ptr<vector<string>> subjectAlternativeNames_ {};
      // The cloud services.
      shared_ptr<vector<string>> usingProductList_ {};
    };

    virtual bool empty() const override { return this->certificateList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // certificateList Field Functions 
    bool hasCertificateList() const { return this->certificateList_ != nullptr;};
    void deleteCertificateList() { this->certificateList_ = nullptr;};
    inline const vector<ListUploadInstanceCertificatesResponseBody::CertificateList> & getCertificateList() const { DARABONBA_PTR_GET_CONST(certificateList_, vector<ListUploadInstanceCertificatesResponseBody::CertificateList>) };
    inline vector<ListUploadInstanceCertificatesResponseBody::CertificateList> getCertificateList() { DARABONBA_PTR_GET(certificateList_, vector<ListUploadInstanceCertificatesResponseBody::CertificateList>) };
    inline ListUploadInstanceCertificatesResponseBody& setCertificateList(const vector<ListUploadInstanceCertificatesResponseBody::CertificateList> & certificateList) { DARABONBA_PTR_SET_VALUE(certificateList_, certificateList) };
    inline ListUploadInstanceCertificatesResponseBody& setCertificateList(vector<ListUploadInstanceCertificatesResponseBody::CertificateList> && certificateList) { DARABONBA_PTR_SET_RVALUE(certificateList_, certificateList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListUploadInstanceCertificatesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListUploadInstanceCertificatesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListUploadInstanceCertificatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListUploadInstanceCertificatesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The certificate information.
    shared_ptr<vector<ListUploadInstanceCertificatesResponseBody::CertificateList>> certificateList_ {};
    // The maximum number of entries to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next query. If NextToken is empty, no more results are available.
    shared_ptr<string> nextToken_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of certificate instances.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
