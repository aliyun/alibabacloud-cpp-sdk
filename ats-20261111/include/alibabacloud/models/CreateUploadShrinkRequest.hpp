// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUPLOADSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUPLOADSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateUploadShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUploadShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(Purpose, purpose_);
      DARABONBA_PTR_TO_JSON(Sha256, sha256_);
      DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
      DARABONBA_PTR_TO_JSON(TargetRef, targetRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUploadShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
      DARABONBA_PTR_FROM_JSON(Sha256, sha256_);
      DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
      DARABONBA_PTR_FROM_JSON(TargetRef, targetRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateUploadShrinkRequest() = default ;
    CreateUploadShrinkRequest(const CreateUploadShrinkRequest &) = default ;
    CreateUploadShrinkRequest(CreateUploadShrinkRequest &&) = default ;
    CreateUploadShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUploadShrinkRequest() = default ;
    CreateUploadShrinkRequest& operator=(const CreateUploadShrinkRequest &) = default ;
    CreateUploadShrinkRequest& operator=(CreateUploadShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->fileName_ == nullptr && this->purpose_ == nullptr && this->sha256_ == nullptr && this->sizeBytes_ == nullptr && this->targetRefShrink_ == nullptr
        && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateUploadShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline CreateUploadShrinkRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline CreateUploadShrinkRequest& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // sha256 Field Functions 
    bool hasSha256() const { return this->sha256_ != nullptr;};
    void deleteSha256() { this->sha256_ = nullptr;};
    inline string getSha256() const { DARABONBA_PTR_GET_DEFAULT(sha256_, "") };
    inline CreateUploadShrinkRequest& setSha256(string sha256) { DARABONBA_PTR_SET_VALUE(sha256_, sha256) };


    // sizeBytes Field Functions 
    bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
    void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
    inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
    inline CreateUploadShrinkRequest& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


    // targetRefShrink Field Functions 
    bool hasTargetRefShrink() const { return this->targetRefShrink_ != nullptr;};
    void deleteTargetRefShrink() { this->targetRefShrink_ = nullptr;};
    inline string getTargetRefShrink() const { DARABONBA_PTR_GET_DEFAULT(targetRefShrink_, "") };
    inline CreateUploadShrinkRequest& setTargetRefShrink(string targetRefShrink) { DARABONBA_PTR_SET_VALUE(targetRefShrink_, targetRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateUploadShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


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
    shared_ptr<string> targetRefShrink_ {};
    // UUID 标识
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
