// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADUSERCERTIFICATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPLOADUSERCERTIFICATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class UploadUserCertificateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadUserCertificateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CertId, certId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(UploadInstanceId, uploadInstanceId_);
      DARABONBA_PTR_TO_JSON(UploadInstanceInstanceId, uploadInstanceInstanceId_);
    };
    friend void from_json(const Darabonba::Json& j, UploadUserCertificateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CertId, certId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(UploadInstanceId, uploadInstanceId_);
      DARABONBA_PTR_FROM_JSON(UploadInstanceInstanceId, uploadInstanceInstanceId_);
    };
    UploadUserCertificateResponseBody() = default ;
    UploadUserCertificateResponseBody(const UploadUserCertificateResponseBody &) = default ;
    UploadUserCertificateResponseBody(UploadUserCertificateResponseBody &&) = default ;
    UploadUserCertificateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadUserCertificateResponseBody() = default ;
    UploadUserCertificateResponseBody& operator=(const UploadUserCertificateResponseBody &) = default ;
    UploadUserCertificateResponseBody& operator=(UploadUserCertificateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certId_ == nullptr
        && this->requestId_ == nullptr && this->resourceId_ == nullptr && this->uploadInstanceId_ == nullptr && this->uploadInstanceInstanceId_ == nullptr; };
    // certId Field Functions 
    bool hasCertId() const { return this->certId_ != nullptr;};
    void deleteCertId() { this->certId_ = nullptr;};
    inline int64_t getCertId() const { DARABONBA_PTR_GET_DEFAULT(certId_, 0L) };
    inline UploadUserCertificateResponseBody& setCertId(int64_t certId) { DARABONBA_PTR_SET_VALUE(certId_, certId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UploadUserCertificateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
    inline UploadUserCertificateResponseBody& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // uploadInstanceId Field Functions 
    bool hasUploadInstanceId() const { return this->uploadInstanceId_ != nullptr;};
    void deleteUploadInstanceId() { this->uploadInstanceId_ = nullptr;};
    inline int64_t getUploadInstanceId() const { DARABONBA_PTR_GET_DEFAULT(uploadInstanceId_, 0L) };
    inline UploadUserCertificateResponseBody& setUploadInstanceId(int64_t uploadInstanceId) { DARABONBA_PTR_SET_VALUE(uploadInstanceId_, uploadInstanceId) };


    // uploadInstanceInstanceId Field Functions 
    bool hasUploadInstanceInstanceId() const { return this->uploadInstanceInstanceId_ != nullptr;};
    void deleteUploadInstanceInstanceId() { this->uploadInstanceInstanceId_ = nullptr;};
    inline string getUploadInstanceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(uploadInstanceInstanceId_, "") };
    inline UploadUserCertificateResponseBody& setUploadInstanceInstanceId(string uploadInstanceInstanceId) { DARABONBA_PTR_SET_VALUE(uploadInstanceInstanceId_, uploadInstanceInstanceId) };


  protected:
    // The certificate ID.
    shared_ptr<int64_t> certId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The instance ID of the certificate to be operated on.
    shared_ptr<string> resourceId_ {};
    // The primary key of the upload instance.
    shared_ptr<int64_t> uploadInstanceId_ {};
    // The identifier of the upload instance.
    shared_ptr<string> uploadInstanceInstanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
