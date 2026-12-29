// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEUPLOADINSTANCETRUSTEEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEUPLOADINSTANCETRUSTEEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class UpdateUploadInstanceTrusteeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateUploadInstanceTrusteeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(TrusteeFlag, trusteeFlag_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateUploadInstanceTrusteeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CertificateId, certificateId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(TrusteeFlag, trusteeFlag_);
    };
    UpdateUploadInstanceTrusteeRequest() = default ;
    UpdateUploadInstanceTrusteeRequest(const UpdateUploadInstanceTrusteeRequest &) = default ;
    UpdateUploadInstanceTrusteeRequest(UpdateUploadInstanceTrusteeRequest &&) = default ;
    UpdateUploadInstanceTrusteeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateUploadInstanceTrusteeRequest() = default ;
    UpdateUploadInstanceTrusteeRequest& operator=(const UpdateUploadInstanceTrusteeRequest &) = default ;
    UpdateUploadInstanceTrusteeRequest& operator=(UpdateUploadInstanceTrusteeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certificateId_ == nullptr
        && this->instanceId_ == nullptr && this->name_ == nullptr && this->trusteeFlag_ == nullptr; };
    // certificateId Field Functions 
    bool hasCertificateId() const { return this->certificateId_ != nullptr;};
    void deleteCertificateId() { this->certificateId_ = nullptr;};
    inline int64_t getCertificateId() const { DARABONBA_PTR_GET_DEFAULT(certificateId_, 0L) };
    inline UpdateUploadInstanceTrusteeRequest& setCertificateId(int64_t certificateId) { DARABONBA_PTR_SET_VALUE(certificateId_, certificateId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateUploadInstanceTrusteeRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateUploadInstanceTrusteeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // trusteeFlag Field Functions 
    bool hasTrusteeFlag() const { return this->trusteeFlag_ != nullptr;};
    void deleteTrusteeFlag() { this->trusteeFlag_ = nullptr;};
    inline int32_t getTrusteeFlag() const { DARABONBA_PTR_GET_DEFAULT(trusteeFlag_, 0) };
    inline UpdateUploadInstanceTrusteeRequest& setTrusteeFlag(int32_t trusteeFlag) { DARABONBA_PTR_SET_VALUE(trusteeFlag_, trusteeFlag) };


  protected:
    // The ID of the certificate. You must specify either CertificateId or OrderId. They cannot both be empty.
    shared_ptr<int64_t> certificateId_ {};
    // The ID of the instance. You can obtain the instance ID by purchasing a subscription instance in the Alibaba Cloud Management Console. The format is cas_dv-cn-XXX.
    shared_ptr<string> instanceId_ {};
    // The custom certificate name. The name can be up to 128 characters in length and can contain all types of characters, including letters, digits, and underscores.
    // > Certificate names must be unique within the same account.
    shared_ptr<string> name_ {};
    // Specifies whether hosting is enabled. Valid values:
    // 
    // - 1: Yes.
    // - 0: No.
    shared_ptr<int32_t> trusteeFlag_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
