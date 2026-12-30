// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUBTITLEUPLOADCREDENTIALRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSUBTITLEUPLOADCREDENTIALRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class GetSubtitleUploadCredentialResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSubtitleUploadCredentialResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetSubtitleUploadCredentialResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetSubtitleUploadCredentialResponseBody() = default ;
    GetSubtitleUploadCredentialResponseBody(const GetSubtitleUploadCredentialResponseBody &) = default ;
    GetSubtitleUploadCredentialResponseBody(GetSubtitleUploadCredentialResponseBody &&) = default ;
    GetSubtitleUploadCredentialResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSubtitleUploadCredentialResponseBody() = default ;
    GetSubtitleUploadCredentialResponseBody& operator=(const GetSubtitleUploadCredentialResponseBody &) = default ;
    GetSubtitleUploadCredentialResponseBody& operator=(GetSubtitleUploadCredentialResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Dir, dir_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(Host, host_);
        DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
        DARABONBA_PTR_TO_JSON(OssCredential, ossCredential_);
        DARABONBA_PTR_TO_JSON(OssDate, ossDate_);
        DARABONBA_PTR_TO_JSON(OssSignatureVersion, ossSignatureVersion_);
        DARABONBA_PTR_TO_JSON(Policy, policy_);
        DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
        DARABONBA_PTR_TO_JSON(Signature, signature_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Dir, dir_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(Host, host_);
        DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
        DARABONBA_PTR_FROM_JSON(OssCredential, ossCredential_);
        DARABONBA_PTR_FROM_JSON(OssDate, ossDate_);
        DARABONBA_PTR_FROM_JSON(OssSignatureVersion, ossSignatureVersion_);
        DARABONBA_PTR_FROM_JSON(Policy, policy_);
        DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
        DARABONBA_PTR_FROM_JSON(Signature, signature_);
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
      virtual bool empty() const override { return this->dir_ == nullptr
        && this->expireTime_ == nullptr && this->host_ == nullptr && this->objectKey_ == nullptr && this->ossCredential_ == nullptr && this->ossDate_ == nullptr
        && this->ossSignatureVersion_ == nullptr && this->policy_ == nullptr && this->securityToken_ == nullptr && this->signature_ == nullptr; };
      // dir Field Functions 
      bool hasDir() const { return this->dir_ != nullptr;};
      void deleteDir() { this->dir_ = nullptr;};
      inline string getDir() const { DARABONBA_PTR_GET_DEFAULT(dir_, "") };
      inline Data& setDir(string dir) { DARABONBA_PTR_SET_VALUE(dir_, dir) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline Data& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // host Field Functions 
      bool hasHost() const { return this->host_ != nullptr;};
      void deleteHost() { this->host_ = nullptr;};
      inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
      inline Data& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


      // objectKey Field Functions 
      bool hasObjectKey() const { return this->objectKey_ != nullptr;};
      void deleteObjectKey() { this->objectKey_ = nullptr;};
      inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
      inline Data& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


      // ossCredential Field Functions 
      bool hasOssCredential() const { return this->ossCredential_ != nullptr;};
      void deleteOssCredential() { this->ossCredential_ = nullptr;};
      inline string getOssCredential() const { DARABONBA_PTR_GET_DEFAULT(ossCredential_, "") };
      inline Data& setOssCredential(string ossCredential) { DARABONBA_PTR_SET_VALUE(ossCredential_, ossCredential) };


      // ossDate Field Functions 
      bool hasOssDate() const { return this->ossDate_ != nullptr;};
      void deleteOssDate() { this->ossDate_ = nullptr;};
      inline string getOssDate() const { DARABONBA_PTR_GET_DEFAULT(ossDate_, "") };
      inline Data& setOssDate(string ossDate) { DARABONBA_PTR_SET_VALUE(ossDate_, ossDate) };


      // ossSignatureVersion Field Functions 
      bool hasOssSignatureVersion() const { return this->ossSignatureVersion_ != nullptr;};
      void deleteOssSignatureVersion() { this->ossSignatureVersion_ = nullptr;};
      inline string getOssSignatureVersion() const { DARABONBA_PTR_GET_DEFAULT(ossSignatureVersion_, "") };
      inline Data& setOssSignatureVersion(string ossSignatureVersion) { DARABONBA_PTR_SET_VALUE(ossSignatureVersion_, ossSignatureVersion) };


      // policy Field Functions 
      bool hasPolicy() const { return this->policy_ != nullptr;};
      void deletePolicy() { this->policy_ = nullptr;};
      inline string getPolicy() const { DARABONBA_PTR_GET_DEFAULT(policy_, "") };
      inline Data& setPolicy(string policy) { DARABONBA_PTR_SET_VALUE(policy_, policy) };


      // securityToken Field Functions 
      bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
      void deleteSecurityToken() { this->securityToken_ = nullptr;};
      inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
      inline Data& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


      // signature Field Functions 
      bool hasSignature() const { return this->signature_ != nullptr;};
      void deleteSignature() { this->signature_ = nullptr;};
      inline string getSignature() const { DARABONBA_PTR_GET_DEFAULT(signature_, "") };
      inline Data& setSignature(string signature) { DARABONBA_PTR_SET_VALUE(signature_, signature) };


    protected:
      // The folder.
      shared_ptr<string> dir_ {};
      // The expiration time in UNIX seconds.
      shared_ptr<int64_t> expireTime_ {};
      // The upload endpoint.
      shared_ptr<string> host_ {};
      // The object key used for uploading.
      shared_ptr<string> objectKey_ {};
      // The credential scope.
      shared_ptr<string> ossCredential_ {};
      // The signature time.
      shared_ptr<string> ossDate_ {};
      // The signature version.
      shared_ptr<string> ossSignatureVersion_ {};
      // The upload policy.
      shared_ptr<string> policy_ {};
      // The security token.
      shared_ptr<string> securityToken_ {};
      // The signature.
      shared_ptr<string> signature_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSubtitleUploadCredentialResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSubtitleUploadCredentialResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSubtitleUploadCredentialResponseBody::Data) };
    inline GetSubtitleUploadCredentialResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSubtitleUploadCredentialResponseBody::Data) };
    inline GetSubtitleUploadCredentialResponseBody& setData(const GetSubtitleUploadCredentialResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSubtitleUploadCredentialResponseBody& setData(GetSubtitleUploadCredentialResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSubtitleUploadCredentialResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSubtitleUploadCredentialResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetSubtitleUploadCredentialResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code.
    shared_ptr<string> code_ {};
    // The business data.
    shared_ptr<GetSubtitleUploadCredentialResponseBody::Data> data_ {};
    // The return message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
