// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEUPLOADINSTANCETRUSTEERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEUPLOADINSTANCETRUSTEERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class UpdateUploadInstanceTrusteeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateUploadInstanceTrusteeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TrusteeFlag, trusteeFlag_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateUploadInstanceTrusteeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TrusteeFlag, trusteeFlag_);
    };
    UpdateUploadInstanceTrusteeResponseBody() = default ;
    UpdateUploadInstanceTrusteeResponseBody(const UpdateUploadInstanceTrusteeResponseBody &) = default ;
    UpdateUploadInstanceTrusteeResponseBody(UpdateUploadInstanceTrusteeResponseBody &&) = default ;
    UpdateUploadInstanceTrusteeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateUploadInstanceTrusteeResponseBody() = default ;
    UpdateUploadInstanceTrusteeResponseBody& operator=(const UpdateUploadInstanceTrusteeResponseBody &) = default ;
    UpdateUploadInstanceTrusteeResponseBody& operator=(UpdateUploadInstanceTrusteeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->instanceId_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr && this->trusteeFlag_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline UpdateUploadInstanceTrusteeResponseBody& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateUploadInstanceTrusteeResponseBody& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateUploadInstanceTrusteeResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateUploadInstanceTrusteeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateUploadInstanceTrusteeResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // trusteeFlag Field Functions 
    bool hasTrusteeFlag() const { return this->trusteeFlag_ != nullptr;};
    void deleteTrusteeFlag() { this->trusteeFlag_ = nullptr;};
    inline int32_t getTrusteeFlag() const { DARABONBA_PTR_GET_DEFAULT(trusteeFlag_, 0) };
    inline UpdateUploadInstanceTrusteeResponseBody& setTrusteeFlag(int32_t trusteeFlag) { DARABONBA_PTR_SET_VALUE(trusteeFlag_, trusteeFlag) };


  protected:
    // The ID of the certificate.
    shared_ptr<int64_t> id_ {};
    // The instance ID of the external subordinate CA to be enabled.
    shared_ptr<string> instanceId_ {};
    // The custom certificate name. The name can be up to 128 characters in length and can contain all types of characters, including letters, digits, and underscores.
    // > Certificate names must be unique for the same user.
    shared_ptr<string> name_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The operation performed on the CA certificate. The value is fixed as **REVOKE**, which indicates that the CA certificate is revoked and the status of the CA certificate is changed to **REVOKE**.
    // 
    // > This operation is supported only when the current status of the CA certificate is **ISSUE**. You can call the [DescribeCACertificate](https://help.aliyun.com/document_detail/465954.html) operation to query the current status of the CA certificate.
    shared_ptr<string> status_ {};
    // Specifies whether hosting is enabled. Valid values:
    // - 1: Yes.
    // - 0: No.
    shared_ptr<int32_t> trusteeFlag_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
