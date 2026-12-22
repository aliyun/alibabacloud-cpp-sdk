// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECERTIFICATEBYCERTIFICATEIDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATECERTIFICATEBYCERTIFICATEIDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class CreateCertificateByCertificateIdResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCertificateByCertificateIdResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCertificateByCertificateIdResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateCertificateByCertificateIdResponseBody() = default ;
    CreateCertificateByCertificateIdResponseBody(const CreateCertificateByCertificateIdResponseBody &) = default ;
    CreateCertificateByCertificateIdResponseBody(CreateCertificateByCertificateIdResponseBody &&) = default ;
    CreateCertificateByCertificateIdResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCertificateByCertificateIdResponseBody() = default ;
    CreateCertificateByCertificateIdResponseBody& operator=(const CreateCertificateByCertificateIdResponseBody &) = default ;
    CreateCertificateByCertificateIdResponseBody& operator=(CreateCertificateByCertificateIdResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certificateId_ == nullptr
        && this->requestId_ == nullptr; };
    // certificateId Field Functions 
    bool hasCertificateId() const { return this->certificateId_ != nullptr;};
    void deleteCertificateId() { this->certificateId_ = nullptr;};
    inline int64_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0L) };
    inline CreateCertificateByCertificateIdResponseBody& setCertificateId(int64_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateCertificateByCertificateIdResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the added certificate.
    shared_ptr<int64_t> certificateId_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
