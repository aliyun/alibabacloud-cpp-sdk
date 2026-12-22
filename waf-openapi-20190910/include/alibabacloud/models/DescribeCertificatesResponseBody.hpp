// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECERTIFICATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECERTIFICATESRESPONSEBODY_HPP_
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
  class DescribeCertificatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCertificatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Certificates, certificates_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCertificatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Certificates, certificates_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeCertificatesResponseBody() = default ;
    DescribeCertificatesResponseBody(const DescribeCertificatesResponseBody &) = default ;
    DescribeCertificatesResponseBody(DescribeCertificatesResponseBody &&) = default ;
    DescribeCertificatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCertificatesResponseBody() = default ;
    DescribeCertificatesResponseBody& operator=(const DescribeCertificatesResponseBody &) = default ;
    DescribeCertificatesResponseBody& operator=(DescribeCertificatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Certificates : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Certificates& obj) { 
        DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_TO_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_TO_JSON(CommonName, commonName_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(IsUsing, isUsing_);
        DARABONBA_PTR_TO_JSON(Sans, sans_);
      };
      friend void from_json(const Darabonba::Json& j, Certificates& obj) { 
        DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
        DARABONBA_PTR_FROM_JSON(CertificateName, certificateName_);
        DARABONBA_PTR_FROM_JSON(CommonName, commonName_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(IsUsing, isUsing_);
        DARABONBA_PTR_FROM_JSON(Sans, sans_);
      };
      Certificates() = default ;
      Certificates(const Certificates &) = default ;
      Certificates(Certificates &&) = default ;
      Certificates(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Certificates() = default ;
      Certificates& operator=(const Certificates &) = default ;
      Certificates& operator=(Certificates &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->certificateId_ == nullptr
        && this->certificateName_ == nullptr && this->commonName_ == nullptr && this->endTime_ == nullptr && this->isUsing_ == nullptr && this->sans_ == nullptr; };
      // certificateId Field Functions 
      bool hasCertificateId() const { return this->certificateId_ != nullptr;};
      void deleteCertificateId() { this->certificateId_ = nullptr;};
      inline int64_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0L) };
      inline Certificates& setCertificateId(int64_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


      // certificateName Field Functions 
      bool hasCertificateName() const { return this->certificateName_ != nullptr;};
      void deleteCertificateName() { this->certificateName_ = nullptr;};
      inline string getCertificateName() const { DARABONBA_PTR_GET_DEFAULT(certificateName_, "") };
      inline Certificates& setCertificateName(string certificateName) { DARABONBA_PTR_SET_VALUE(certificateName_, certificateName) };


      // commonName Field Functions 
      bool hasCommonName() const { return this->commonName_ != nullptr;};
      void deleteCommonName() { this->commonName_ = nullptr;};
      inline string getCommonName() const { DARABONBA_PTR_GET_DEFAULT(commonName_, "") };
      inline Certificates& setCommonName(string commonName) { DARABONBA_PTR_SET_VALUE(commonName_, commonName) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline Certificates& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // isUsing Field Functions 
      bool hasIsUsing() const { return this->isUsing_ != nullptr;};
      void deleteIsUsing() { this->isUsing_ = nullptr;};
      inline bool getIsUsing() const { DARABONBA_PTR_GET_DEFAULT(isUsing_, false) };
      inline Certificates& setIsUsing(bool isUsing) { DARABONBA_PTR_SET_VALUE(isUsing_, isUsing) };


      // sans Field Functions 
      bool hasSans() const { return this->sans_ != nullptr;};
      void deleteSans() { this->sans_ = nullptr;};
      inline const vector<string> & getSans() const { DARABONBA_PTR_GET_CONST(sans_, vector<string>) };
      inline vector<string> getSans() { DARABONBA_PTR_GET(sans_, vector<string>) };
      inline Certificates& setSans(const vector<string> & sans) { DARABONBA_PTR_SET_VALUE(sans_, sans) };
      inline Certificates& setSans(vector<string> && sans) { DARABONBA_PTR_SET_RVALUE(sans_, sans) };


    protected:
      // The ID of the certificate.
      shared_ptr<int64_t> certificateId_ {};
      // The name of the certificate.
      shared_ptr<string> certificateName_ {};
      // The domain name bound to the certificate.
      shared_ptr<string> commonName_ {};
      // The expiration time of the certificate. The value is a UNIX timestamp in milliseconds. The time is displayed in UTC.
      shared_ptr<int64_t> endTime_ {};
      // Specifies whether the certificate is currently used by the domain name. Valid values:
      // 
      // - **true**: yes.
      // - **false**: no.
      shared_ptr<bool> isUsing_ {};
      // The list of SAN extension attributes of the certificate.
      shared_ptr<vector<string>> sans_ {};
    };

    virtual bool empty() const override { return this->certificates_ == nullptr
        && this->requestId_ == nullptr; };
    // certificates Field Functions 
    bool hasCertificates() const { return this->certificates_ != nullptr;};
    void deleteCertificates() { this->certificates_ = nullptr;};
    inline const vector<DescribeCertificatesResponseBody::Certificates> & getCertificates() const { DARABONBA_PTR_GET_CONST(certificates_, vector<DescribeCertificatesResponseBody::Certificates>) };
    inline vector<DescribeCertificatesResponseBody::Certificates> getCertificates() { DARABONBA_PTR_GET(certificates_, vector<DescribeCertificatesResponseBody::Certificates>) };
    inline DescribeCertificatesResponseBody& setCertificates(const vector<DescribeCertificatesResponseBody::Certificates> & certificates) { DARABONBA_PTR_SET_VALUE(certificates_, certificates) };
    inline DescribeCertificatesResponseBody& setCertificates(vector<DescribeCertificatesResponseBody::Certificates> && certificates) { DARABONBA_PTR_SET_RVALUE(certificates_, certificates) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCertificatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The information about the SSL certificates associated with the domain name.
    shared_ptr<vector<DescribeCertificatesResponseBody::Certificates>> certificates_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
