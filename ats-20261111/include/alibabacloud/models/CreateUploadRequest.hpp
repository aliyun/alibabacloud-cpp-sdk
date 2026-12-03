// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(Purpose, purpose_);
      DARABONBA_PTR_TO_JSON(Sha256, sha256_);
      DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
      DARABONBA_PTR_TO_JSON(TargetRef, targetRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
      DARABONBA_PTR_FROM_JSON(Sha256, sha256_);
      DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
      DARABONBA_PTR_FROM_JSON(TargetRef, targetRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateUploadRequest() = default ;
    CreateUploadRequest(const CreateUploadRequest &) = default ;
    CreateUploadRequest(CreateUploadRequest &&) = default ;
    CreateUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUploadRequest() = default ;
    CreateUploadRequest& operator=(const CreateUploadRequest &) = default ;
    CreateUploadRequest& operator=(CreateUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TargetRef : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TargetRef& obj) { 
        DARABONBA_PTR_TO_JSON(Digest, digest_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
        DARABONBA_PTR_TO_JSON(RefType, refType_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
      };
      friend void from_json(const Darabonba::Json& j, TargetRef& obj) { 
        DARABONBA_PTR_FROM_JSON(Digest, digest_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
        DARABONBA_PTR_FROM_JSON(RefType, refType_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
      };
      TargetRef() = default ;
      TargetRef(const TargetRef &) = default ;
      TargetRef(TargetRef &&) = default ;
      TargetRef(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TargetRef() = default ;
      TargetRef& operator=(const TargetRef &) = default ;
      TargetRef& operator=(TargetRef &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->digest_ == nullptr
        && this->id_ == nullptr && this->objectType_ == nullptr && this->refType_ == nullptr && this->revision_ == nullptr; };
      // digest Field Functions 
      bool hasDigest() const { return this->digest_ != nullptr;};
      void deleteDigest() { this->digest_ = nullptr;};
      inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
      inline TargetRef& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline TargetRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // objectType Field Functions 
      bool hasObjectType() const { return this->objectType_ != nullptr;};
      void deleteObjectType() { this->objectType_ = nullptr;};
      inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
      inline TargetRef& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


      // refType Field Functions 
      bool hasRefType() const { return this->refType_ != nullptr;};
      void deleteRefType() { this->refType_ = nullptr;};
      inline string getRefType() const { DARABONBA_PTR_GET_DEFAULT(refType_, "") };
      inline TargetRef& setRefType(string refType) { DARABONBA_PTR_SET_VALUE(refType_, refType) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline TargetRef& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    protected:
      // SHA256 十六进制摘要
      shared_ptr<string> digest_ {};
      // 领域返回的不透明标识
      // 
      // This parameter is required.
      shared_ptr<string> id_ {};
      // 对象类型
      // 
      // This parameter is required.
      shared_ptr<string> objectType_ {};
      // 引用来源
      // 
      // This parameter is required.
      shared_ptr<string> refType_ {};
      // 读取响应给出的当前修订
      shared_ptr<int64_t> revision_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->fileName_ == nullptr && this->purpose_ == nullptr && this->sha256_ == nullptr && this->sizeBytes_ == nullptr && this->targetRef_ == nullptr
        && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateUploadRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline CreateUploadRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline CreateUploadRequest& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // sha256 Field Functions 
    bool hasSha256() const { return this->sha256_ != nullptr;};
    void deleteSha256() { this->sha256_ = nullptr;};
    inline string getSha256() const { DARABONBA_PTR_GET_DEFAULT(sha256_, "") };
    inline CreateUploadRequest& setSha256(string sha256) { DARABONBA_PTR_SET_VALUE(sha256_, sha256) };


    // sizeBytes Field Functions 
    bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
    void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
    inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
    inline CreateUploadRequest& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


    // targetRef Field Functions 
    bool hasTargetRef() const { return this->targetRef_ != nullptr;};
    void deleteTargetRef() { this->targetRef_ = nullptr;};
    inline const CreateUploadRequest::TargetRef & getTargetRef() const { DARABONBA_PTR_GET_CONST(targetRef_, CreateUploadRequest::TargetRef) };
    inline CreateUploadRequest::TargetRef getTargetRef() { DARABONBA_PTR_GET(targetRef_, CreateUploadRequest::TargetRef) };
    inline CreateUploadRequest& setTargetRef(const CreateUploadRequest::TargetRef & targetRef) { DARABONBA_PTR_SET_VALUE(targetRef_, targetRef) };
    inline CreateUploadRequest& setTargetRef(CreateUploadRequest::TargetRef && targetRef) { DARABONBA_PTR_SET_RVALUE(targetRef_, targetRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateUploadRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 幂等标识，长度为 1 至 128 个字符，禁止 U+0000 至 U+001F 及 U+007F 控制字符，由 ATS 后端在业务执行前校验。
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // 文件名
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // 上传用途
    // 
    // This parameter is required.
    shared_ptr<string> purpose_ {};
    // 文件 SHA-256 摘要，必须为 64 位十六进制字符串，格式由 ATS 后端在业务执行前校验。
    // 
    // This parameter is required.
    shared_ptr<string> sha256_ {};
    // 文件字节数
    // 
    // This parameter is required.
    shared_ptr<int64_t> sizeBytes_ {};
    // 目标引用。
    shared_ptr<CreateUploadRequest::TargetRef> targetRef_ {};
    // UUID 标识
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
