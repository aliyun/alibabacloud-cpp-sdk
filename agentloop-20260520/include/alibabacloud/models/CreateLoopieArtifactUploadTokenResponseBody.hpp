// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELOOPIEARTIFACTUPLOADTOKENRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATELOOPIEARTIFACTUPLOADTOKENRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateLoopieArtifactUploadTokenResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLoopieArtifactUploadTokenResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(accessId, accessId_);
      DARABONBA_PTR_TO_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_TO_JSON(dir, dir_);
      DARABONBA_PTR_TO_JSON(expire, expire_);
      DARABONBA_PTR_TO_JSON(host, host_);
      DARABONBA_PTR_TO_JSON(maxSize, maxSize_);
      DARABONBA_PTR_TO_JSON(policy, policy_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(securityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(signature, signature_);
      DARABONBA_PTR_TO_JSON(successActionStatus, successActionStatus_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLoopieArtifactUploadTokenResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(accessId, accessId_);
      DARABONBA_PTR_FROM_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_FROM_JSON(dir, dir_);
      DARABONBA_PTR_FROM_JSON(expire, expire_);
      DARABONBA_PTR_FROM_JSON(host, host_);
      DARABONBA_PTR_FROM_JSON(maxSize, maxSize_);
      DARABONBA_PTR_FROM_JSON(policy, policy_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(securityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(signature, signature_);
      DARABONBA_PTR_FROM_JSON(successActionStatus, successActionStatus_);
    };
    CreateLoopieArtifactUploadTokenResponseBody() = default ;
    CreateLoopieArtifactUploadTokenResponseBody(const CreateLoopieArtifactUploadTokenResponseBody &) = default ;
    CreateLoopieArtifactUploadTokenResponseBody(CreateLoopieArtifactUploadTokenResponseBody &&) = default ;
    CreateLoopieArtifactUploadTokenResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLoopieArtifactUploadTokenResponseBody() = default ;
    CreateLoopieArtifactUploadTokenResponseBody& operator=(const CreateLoopieArtifactUploadTokenResponseBody &) = default ;
    CreateLoopieArtifactUploadTokenResponseBody& operator=(CreateLoopieArtifactUploadTokenResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessId_ == nullptr
        && this->artifactPath_ == nullptr && this->dir_ == nullptr && this->expire_ == nullptr && this->host_ == nullptr && this->maxSize_ == nullptr
        && this->policy_ == nullptr && this->requestId_ == nullptr && this->securityToken_ == nullptr && this->signature_ == nullptr && this->successActionStatus_ == nullptr; };
    // accessId Field Functions 
    bool hasAccessId() const { return this->accessId_ != nullptr;};
    void deleteAccessId() { this->accessId_ = nullptr;};
    inline string getAccessId() const { DARABONBA_PTR_GET_DEFAULT(accessId_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setAccessId(string accessId) { DARABONBA_PTR_SET_VALUE(accessId_, accessId) };


    // artifactPath Field Functions 
    bool hasArtifactPath() const { return this->artifactPath_ != nullptr;};
    void deleteArtifactPath() { this->artifactPath_ = nullptr;};
    inline string getArtifactPath() const { DARABONBA_PTR_GET_DEFAULT(artifactPath_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


    // dir Field Functions 
    bool hasDir() const { return this->dir_ != nullptr;};
    void deleteDir() { this->dir_ = nullptr;};
    inline string getDir() const { DARABONBA_PTR_GET_DEFAULT(dir_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setDir(string dir) { DARABONBA_PTR_SET_VALUE(dir_, dir) };


    // expire Field Functions 
    bool hasExpire() const { return this->expire_ != nullptr;};
    void deleteExpire() { this->expire_ = nullptr;};
    inline int64_t getExpire() const { DARABONBA_PTR_GET_DEFAULT(expire_, 0L) };
    inline CreateLoopieArtifactUploadTokenResponseBody& setExpire(int64_t expire) { DARABONBA_PTR_SET_VALUE(expire_, expire) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // maxSize Field Functions 
    bool hasMaxSize() const { return this->maxSize_ != nullptr;};
    void deleteMaxSize() { this->maxSize_ = nullptr;};
    inline int64_t getMaxSize() const { DARABONBA_PTR_GET_DEFAULT(maxSize_, 0L) };
    inline CreateLoopieArtifactUploadTokenResponseBody& setMaxSize(int64_t maxSize) { DARABONBA_PTR_SET_VALUE(maxSize_, maxSize) };


    // policy Field Functions 
    bool hasPolicy() const { return this->policy_ != nullptr;};
    void deletePolicy() { this->policy_ = nullptr;};
    inline string getPolicy() const { DARABONBA_PTR_GET_DEFAULT(policy_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setPolicy(string policy) { DARABONBA_PTR_SET_VALUE(policy_, policy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // signature Field Functions 
    bool hasSignature() const { return this->signature_ != nullptr;};
    void deleteSignature() { this->signature_ = nullptr;};
    inline string getSignature() const { DARABONBA_PTR_GET_DEFAULT(signature_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setSignature(string signature) { DARABONBA_PTR_SET_VALUE(signature_, signature) };


    // successActionStatus Field Functions 
    bool hasSuccessActionStatus() const { return this->successActionStatus_ != nullptr;};
    void deleteSuccessActionStatus() { this->successActionStatus_ = nullptr;};
    inline string getSuccessActionStatus() const { DARABONBA_PTR_GET_DEFAULT(successActionStatus_, "") };
    inline CreateLoopieArtifactUploadTokenResponseBody& setSuccessActionStatus(string successActionStatus) { DARABONBA_PTR_SET_VALUE(successActionStatus_, successActionStatus) };


  protected:
    // The AccessKey ID of the upload credential, which corresponds to the OSSAccessKeyId form field.
    shared_ptr<string> accessId_ {};
    // The Loopie artifact directory. After the upload, concatenate the file name to this directory to obtain the artifact file path.
    shared_ptr<string> artifactPath_ {};
    // The OSS object key prefix. Concatenate the file name to this prefix to form the key of the upload form.
    shared_ptr<string> dir_ {};
    // The expiration time of the upload credential. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> expire_ {};
    // The form submission URL of OSS PostObject.
    shared_ptr<string> host_ {};
    // The maximum size of a single uploaded file, in bytes.
    shared_ptr<int64_t> maxSize_ {};
    // The Base64-encoded upload policy, which corresponds to the policy form field.
    shared_ptr<string> policy_ {};
    // The unique identifier of the request, which is used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The Security Token Service (STS) temporary security token. If this field is returned, specify it in the x-oss-security-token form field.
    shared_ptr<string> securityToken_ {};
    // The signature of the upload policy, which corresponds to the signature form field.
    shared_ptr<string> signature_ {};
    // The HTTP status code returned by OSS upon a successful upload, which corresponds to the success_action_status form field.
    shared_ptr<string> successActionStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
