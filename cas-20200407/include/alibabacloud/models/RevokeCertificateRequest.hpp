// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVOKECERTIFICATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVOKECERTIFICATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class RevokeCertificateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RevokeCertificateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, RevokeCertificateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    RevokeCertificateRequest() = default ;
    RevokeCertificateRequest(const RevokeCertificateRequest &) = default ;
    RevokeCertificateRequest(RevokeCertificateRequest &&) = default ;
    RevokeCertificateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RevokeCertificateRequest() = default ;
    RevokeCertificateRequest& operator=(const RevokeCertificateRequest &) = default ;
    RevokeCertificateRequest& operator=(RevokeCertificateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certificateId_ == nullptr
        && this->dryRun_ == nullptr && this->instanceId_ == nullptr; };
    // certificateId Field Functions 
    bool hasCertificateId() const { return this->certificateId_ != nullptr;};
    void deleteCertificateId() { this->certificateId_ = nullptr;};
    inline int64_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0L) };
    inline RevokeCertificateRequest& setCertificateId(int64_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline RevokeCertificateRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline RevokeCertificateRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The ID of the certificate to be revoked.
    shared_ptr<int64_t> certificateId_ {};
    // Specifies whether to perform a dry run on the request. Valid values:
    // - **true**: Performs a dry run without reserving resources. The system checks whether all required parameters are specified, validates the request format, and checks business limits. If the check fails, the corresponding error is returned. If the check passes, the `DryRunOperation` error code is returned.
    // - **false** (default): Sends a regular request. If the check passes, an HTTP 2xx status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    // The instance ID. This parameter only accepts V2.0 subscription certificate instances (certificates purchased from CAs such as DigiCert or GeoTrust, with the InstanceId format cas-cn-*). Uploaded certificates (cas-upload-*) are not supported.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
