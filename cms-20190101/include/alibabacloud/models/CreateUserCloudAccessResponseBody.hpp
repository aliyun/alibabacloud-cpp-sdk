// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUSERCLOUDACCESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEUSERCLOUDACCESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class CreateUserCloudAccessResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUserCloudAccessResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUserCloudAccessResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateUserCloudAccessResponseBody() = default ;
    CreateUserCloudAccessResponseBody(const CreateUserCloudAccessResponseBody &) = default ;
    CreateUserCloudAccessResponseBody(CreateUserCloudAccessResponseBody &&) = default ;
    CreateUserCloudAccessResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUserCloudAccessResponseBody() = default ;
    CreateUserCloudAccessResponseBody& operator=(const CreateUserCloudAccessResponseBody &) = default ;
    CreateUserCloudAccessResponseBody& operator=(CreateUserCloudAccessResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CloudAccessDesc, cloudAccessDesc_);
        DARABONBA_PTR_TO_JSON(CloudAccessId, cloudAccessId_);
        DARABONBA_PTR_TO_JSON(CloudAccessKeyIdDigest, cloudAccessKeyIdDigest_);
        DARABONBA_PTR_TO_JSON(CloudAccessSecretDigest, cloudAccessSecretDigest_);
        DARABONBA_PTR_TO_JSON(CloudType, cloudType_);
        DARABONBA_PTR_TO_JSON(CloudUserId, cloudUserId_);
        DARABONBA_PTR_TO_JSON(KmsKeyRegion, kmsKeyRegion_);
        DARABONBA_PTR_TO_JSON(KmsMainKeyId, kmsMainKeyId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CloudAccessDesc, cloudAccessDesc_);
        DARABONBA_PTR_FROM_JSON(CloudAccessId, cloudAccessId_);
        DARABONBA_PTR_FROM_JSON(CloudAccessKeyIdDigest, cloudAccessKeyIdDigest_);
        DARABONBA_PTR_FROM_JSON(CloudAccessSecretDigest, cloudAccessSecretDigest_);
        DARABONBA_PTR_FROM_JSON(CloudType, cloudType_);
        DARABONBA_PTR_FROM_JSON(CloudUserId, cloudUserId_);
        DARABONBA_PTR_FROM_JSON(KmsKeyRegion, kmsKeyRegion_);
        DARABONBA_PTR_FROM_JSON(KmsMainKeyId, kmsMainKeyId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cloudAccessDesc_ == nullptr
        && this->cloudAccessId_ == nullptr && this->cloudAccessKeyIdDigest_ == nullptr && this->cloudAccessSecretDigest_ == nullptr && this->cloudType_ == nullptr && this->cloudUserId_ == nullptr
        && this->kmsKeyRegion_ == nullptr && this->kmsMainKeyId_ == nullptr; };
      // cloudAccessDesc Field Functions 
      bool hasCloudAccessDesc() const { return this->cloudAccessDesc_ != nullptr;};
      void deleteCloudAccessDesc() { this->cloudAccessDesc_ = nullptr;};
      inline string getCloudAccessDesc() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessDesc_, "") };
      inline Data& setCloudAccessDesc(string cloudAccessDesc) { DARABONBA_PTR_SET_VALUE(cloudAccessDesc_, cloudAccessDesc) };


      // cloudAccessId Field Functions 
      bool hasCloudAccessId() const { return this->cloudAccessId_ != nullptr;};
      void deleteCloudAccessId() { this->cloudAccessId_ = nullptr;};
      inline string getCloudAccessId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessId_, "") };
      inline Data& setCloudAccessId(string cloudAccessId) { DARABONBA_PTR_SET_VALUE(cloudAccessId_, cloudAccessId) };


      // cloudAccessKeyIdDigest Field Functions 
      bool hasCloudAccessKeyIdDigest() const { return this->cloudAccessKeyIdDigest_ != nullptr;};
      void deleteCloudAccessKeyIdDigest() { this->cloudAccessKeyIdDigest_ = nullptr;};
      inline string getCloudAccessKeyIdDigest() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessKeyIdDigest_, "") };
      inline Data& setCloudAccessKeyIdDigest(string cloudAccessKeyIdDigest) { DARABONBA_PTR_SET_VALUE(cloudAccessKeyIdDigest_, cloudAccessKeyIdDigest) };


      // cloudAccessSecretDigest Field Functions 
      bool hasCloudAccessSecretDigest() const { return this->cloudAccessSecretDigest_ != nullptr;};
      void deleteCloudAccessSecretDigest() { this->cloudAccessSecretDigest_ = nullptr;};
      inline string getCloudAccessSecretDigest() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessSecretDigest_, "") };
      inline Data& setCloudAccessSecretDigest(string cloudAccessSecretDigest) { DARABONBA_PTR_SET_VALUE(cloudAccessSecretDigest_, cloudAccessSecretDigest) };


      // cloudType Field Functions 
      bool hasCloudType() const { return this->cloudType_ != nullptr;};
      void deleteCloudType() { this->cloudType_ = nullptr;};
      inline string getCloudType() const { DARABONBA_PTR_GET_DEFAULT(cloudType_, "") };
      inline Data& setCloudType(string cloudType) { DARABONBA_PTR_SET_VALUE(cloudType_, cloudType) };


      // cloudUserId Field Functions 
      bool hasCloudUserId() const { return this->cloudUserId_ != nullptr;};
      void deleteCloudUserId() { this->cloudUserId_ = nullptr;};
      inline string getCloudUserId() const { DARABONBA_PTR_GET_DEFAULT(cloudUserId_, "") };
      inline Data& setCloudUserId(string cloudUserId) { DARABONBA_PTR_SET_VALUE(cloudUserId_, cloudUserId) };


      // kmsKeyRegion Field Functions 
      bool hasKmsKeyRegion() const { return this->kmsKeyRegion_ != nullptr;};
      void deleteKmsKeyRegion() { this->kmsKeyRegion_ = nullptr;};
      inline string getKmsKeyRegion() const { DARABONBA_PTR_GET_DEFAULT(kmsKeyRegion_, "") };
      inline Data& setKmsKeyRegion(string kmsKeyRegion) { DARABONBA_PTR_SET_VALUE(kmsKeyRegion_, kmsKeyRegion) };


      // kmsMainKeyId Field Functions 
      bool hasKmsMainKeyId() const { return this->kmsMainKeyId_ != nullptr;};
      void deleteKmsMainKeyId() { this->kmsMainKeyId_ = nullptr;};
      inline string getKmsMainKeyId() const { DARABONBA_PTR_GET_DEFAULT(kmsMainKeyId_, "") };
      inline Data& setKmsMainKeyId(string kmsMainKeyId) { DARABONBA_PTR_SET_VALUE(kmsMainKeyId_, kmsMainKeyId) };


    protected:
      // The description provided when the access record was created.
      shared_ptr<string> cloudAccessDesc_ {};
      // The ID assigned by CloudMonitor to the new access record.
      shared_ptr<string> cloudAccessId_ {};
      // The desensitized display value of the third-party cloud AccessKey ID.
      shared_ptr<string> cloudAccessKeyIdDigest_ {};
      // The desensitized display value of the third-party cloud AccessKey Secret.
      shared_ptr<string> cloudAccessSecretDigest_ {};
      // The identifier of the third-party cloud vendor specified when the access record was created.
      shared_ptr<string> cloudType_ {};
      // The identifier of the third-party cloud user corresponding to this access record.
      shared_ptr<string> cloudUserId_ {};
      // The region ID of the Alibaba Cloud KMS master key used when the access record was created.
      shared_ptr<string> kmsKeyRegion_ {};
      // The desensitized value of the Alibaba Cloud KMS master key ID used when the access record was created.
      shared_ptr<string> kmsMainKeyId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateUserCloudAccessResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateUserCloudAccessResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateUserCloudAccessResponseBody::Data) };
    inline CreateUserCloudAccessResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateUserCloudAccessResponseBody::Data) };
    inline CreateUserCloudAccessResponseBody& setData(const CreateUserCloudAccessResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateUserCloudAccessResponseBody& setData(CreateUserCloudAccessResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateUserCloudAccessResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateUserCloudAccessResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
    inline CreateUserCloudAccessResponseBody& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code for this call. `200` indicates that the call succeeded.
    shared_ptr<string> code_ {};
    // The third-party cloud access record returned after a successful call.
    shared_ptr<CreateUserCloudAccessResponseBody::Data> data_ {};
    // The result message for this call. `success` is returned if the call succeeds.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the call succeeded. `true` indicates success, and `false` indicates failure.
    shared_ptr<string> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
