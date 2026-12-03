// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECERTIFICATESTATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECERTIFICATESTATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class DescribeCertificateStateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCertificateStateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CertId, certId_);
      DARABONBA_PTR_TO_JSON(Certificate, certificate_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(PrivateKey, privateKey_);
      DARABONBA_PTR_TO_JSON(RecordDomain, recordDomain_);
      DARABONBA_PTR_TO_JSON(RecordType, recordType_);
      DARABONBA_PTR_TO_JSON(RecordValue, recordValue_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(Uri, uri_);
      DARABONBA_PTR_TO_JSON(ValidateType, validateType_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCertificateStateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CertId, certId_);
      DARABONBA_PTR_FROM_JSON(Certificate, certificate_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(PrivateKey, privateKey_);
      DARABONBA_PTR_FROM_JSON(RecordDomain, recordDomain_);
      DARABONBA_PTR_FROM_JSON(RecordType, recordType_);
      DARABONBA_PTR_FROM_JSON(RecordValue, recordValue_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(Uri, uri_);
      DARABONBA_PTR_FROM_JSON(ValidateType, validateType_);
    };
    DescribeCertificateStateResponseBody() = default ;
    DescribeCertificateStateResponseBody(const DescribeCertificateStateResponseBody &) = default ;
    DescribeCertificateStateResponseBody(DescribeCertificateStateResponseBody &&) = default ;
    DescribeCertificateStateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCertificateStateResponseBody() = default ;
    DescribeCertificateStateResponseBody& operator=(const DescribeCertificateStateResponseBody &) = default ;
    DescribeCertificateStateResponseBody& operator=(DescribeCertificateStateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certId_ == nullptr
        && this->certificate_ == nullptr && this->content_ == nullptr && this->domain_ == nullptr && this->privateKey_ == nullptr && this->recordDomain_ == nullptr
        && this->recordType_ == nullptr && this->recordValue_ == nullptr && this->requestId_ == nullptr && this->type_ == nullptr && this->uri_ == nullptr
        && this->validateType_ == nullptr; };
    // certId Field Functions 
    bool hasCertId() const { return this->certId_ != nullptr;};
    void deleteCertId() { this->certId_ = nullptr;};
    inline string getCertId() const { DARABONBA_PTR_GET_DEFAULT(certId_, "") };
    inline DescribeCertificateStateResponseBody& setCertId(string certId) { DARABONBA_PTR_SET_VALUE(certId_, certId) };


    // certificate Field Functions 
    bool hasCertificate() const { return this->certificate_ != nullptr;};
    void deleteCertificate() { this->certificate_ = nullptr;};
    inline string getCertificate() const { DARABONBA_PTR_GET_DEFAULT(certificate_, "") };
    inline DescribeCertificateStateResponseBody& setCertificate(string certificate) { DARABONBA_PTR_SET_VALUE(certificate_, certificate) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline DescribeCertificateStateResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline DescribeCertificateStateResponseBody& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // privateKey Field Functions 
    bool hasPrivateKey() const { return this->privateKey_ != nullptr;};
    void deletePrivateKey() { this->privateKey_ = nullptr;};
    inline string getPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(privateKey_, "") };
    inline DescribeCertificateStateResponseBody& setPrivateKey(string privateKey) { DARABONBA_PTR_SET_VALUE(privateKey_, privateKey) };


    // recordDomain Field Functions 
    bool hasRecordDomain() const { return this->recordDomain_ != nullptr;};
    void deleteRecordDomain() { this->recordDomain_ = nullptr;};
    inline string getRecordDomain() const { DARABONBA_PTR_GET_DEFAULT(recordDomain_, "") };
    inline DescribeCertificateStateResponseBody& setRecordDomain(string recordDomain) { DARABONBA_PTR_SET_VALUE(recordDomain_, recordDomain) };


    // recordType Field Functions 
    bool hasRecordType() const { return this->recordType_ != nullptr;};
    void deleteRecordType() { this->recordType_ = nullptr;};
    inline string getRecordType() const { DARABONBA_PTR_GET_DEFAULT(recordType_, "") };
    inline DescribeCertificateStateResponseBody& setRecordType(string recordType) { DARABONBA_PTR_SET_VALUE(recordType_, recordType) };


    // recordValue Field Functions 
    bool hasRecordValue() const { return this->recordValue_ != nullptr;};
    void deleteRecordValue() { this->recordValue_ = nullptr;};
    inline string getRecordValue() const { DARABONBA_PTR_GET_DEFAULT(recordValue_, "") };
    inline DescribeCertificateStateResponseBody& setRecordValue(string recordValue) { DARABONBA_PTR_SET_VALUE(recordValue_, recordValue) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCertificateStateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DescribeCertificateStateResponseBody& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline DescribeCertificateStateResponseBody& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


    // validateType Field Functions 
    bool hasValidateType() const { return this->validateType_ != nullptr;};
    void deleteValidateType() { this->validateType_ = nullptr;};
    inline string getValidateType() const { DARABONBA_PTR_GET_DEFAULT(validateType_, "") };
    inline DescribeCertificateStateResponseBody& setValidateType(string validateType) { DARABONBA_PTR_SET_VALUE(validateType_, validateType) };


  protected:
    // The ID of the certificate.
    // 
    // > This parameter is returned when the certificate is issued.
    shared_ptr<string> certId_ {};
    // The content of the certificate in PEM format. For more information about the PEM format and how to transform the certificate format (Convert the format of a certificate), refer to [What are the formats of mainstream digital certificates?](https://help.aliyun.com/document_detail/42214.html).
    // 
    // > This parameter is returned only when **Type** is set to **certificate** (which indicates that the certificate is issued).
    shared_ptr<string> certificate_ {};
    // The content that you must write to the newly created file when file verification is used for domain name verification.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **FILE** (which indicates file verification).
    shared_ptr<string> content_ {};
    // The domain name to be verified when file verification is used for domain name verification. You must connect to the server corresponding to the domain name and create a specified file (that is, **Uri**) on the server.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **FILE** (which indicates file verification).
    shared_ptr<string> domain_ {};
    // The content of the certificate private key in PEM format. For more information about the PEM format and how to transform the certificate format (Convert the format of a certificate), refer to [What are the formats of mainstream digital certificates?](https://help.aliyun.com/document_detail/42214.html).
    // 
    // > This parameter is returned only when **Type** is set to **certificate** (which indicates that the certificate is issued).
    shared_ptr<string> privateKey_ {};
    // The host record that you must configure when DNS verification is used for domain name verification.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **DNS** (which indicates DNS verification).
    shared_ptr<string> recordDomain_ {};
    // The type of the DNS record that you must add when DNS verification is used for domain name verification. Valid values:
    // 
    // - **TXT**: indicates a text record.
    // - **CNAME**: indicates a canonical name (CNAME) record.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **DNS** (which indicates DNS verification).
    shared_ptr<string> recordType_ {};
    // The value of the DNS record that you must add when DNS verification is used for domain name verification.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **DNS** (which indicates DNS verification).
    shared_ptr<string> recordValue_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The status of the certificate application order. Valid values:
    // 
    // - **domain_verify**: **Pending verification**. This value indicates that you have not completed domain name verification after submitting the certificate application.
    // 
    //     > After you submit a certificate application, you must manually complete domain name ownership verification before the application can enter the review process. If you have not completed the domain name verification, you can refer to the response data of this operation to complete the verification.
    // 
    // - **process**: **Under review**. This value indicates that the certificate application is under review by the CA.
    // - **verify_fail**: **Review failed**. This value indicates that the certificate application failed the review.
    // 
    //     > The review may fail because the certificate application information you submitted is incorrect. We recommend that you call the [DeleteCertificateRequest](https://help.aliyun.com/document_detail/455294.html) operation to delete the order that failed the review (deleted orders do not consume the quota of the certificate resource plan) and resubmit the certificate application.
    // 
    // - **certificate**: **Issued**. This value indicates that the certificate is issued.
    // 
    // - **payed**: **Pending application**. This value indicates that the certificate is pending application.
    // 
    // - **unknow**: **Unknown status**.
    shared_ptr<string> type_ {};
    // The file that you must create on the domain name server when file verification is used for domain name verification. **Uri** includes the file path and name.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage) and **ValidateType** is set to **FILE** (which indicates file verification).
    shared_ptr<string> uri_ {};
    // The domain name verification method selected when the certificate application is submitted. Valid values:
    // 
    // - **DNS**: indicates DNS verification. This method verifies domain name ownership by adding a specified DNS record for the domain name on the DNS management platform of the domain name.
    // - **FILE**: indicates file verification. This method verifies domain name ownership by creating a specified file on the domain name server.
    // 
    // > This parameter is returned only when **Type** is set to **domain_verify** (which indicates the domain name verification stage).
    shared_ptr<string> validateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
