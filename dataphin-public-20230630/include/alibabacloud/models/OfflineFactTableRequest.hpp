// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OFFLINEFACTTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OFFLINEFACTTABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class OfflineFactTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OfflineFactTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, OfflineFactTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    OfflineFactTableRequest() = default ;
    OfflineFactTableRequest(const OfflineFactTableRequest &) = default ;
    OfflineFactTableRequest(OfflineFactTableRequest &&) = default ;
    OfflineFactTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OfflineFactTableRequest() = default ;
    OfflineFactTableRequest& operator=(const OfflineFactTableRequest &) = default ;
    OfflineFactTableRequest& operator=(OfflineFactTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->modelId_ == nullptr
        && this->offlineComment_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
    inline OfflineFactTableRequest& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // offlineComment Field Functions 
    bool hasOfflineComment() const { return this->offlineComment_ != nullptr;};
    void deleteOfflineComment() { this->offlineComment_ = nullptr;};
    inline string getOfflineComment() const { DARABONBA_PTR_GET_DEFAULT(offlineComment_, "") };
    inline OfflineFactTableRequest& setOfflineComment(string offlineComment) { DARABONBA_PTR_SET_VALUE(offlineComment_, offlineComment) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline OfflineFactTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline OfflineFactTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline OfflineFactTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // 必填，传事实表的 ModelId，可取自 CreateFactTable 或 ListLogicalTables 的 FACT 行。
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
    // 选填，下线原因或变更说明。最多 128 个字符，省略时使用空字符串。
    shared_ptr<string> offlineComment_ {};
    // 必填，操作所在的租户 ID。项目、业务板块及引用的模型必须属于该租户。后续查询和提交使用同一租户。
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // 选填，实际操作用户的 ID 字符串。操作后查询异步结果时，须保持操作用户一致。
    shared_ptr<string> opUserId_ {};
    // 必填，传目标项目的正整数 ID。基础模式操作生产环境，标准模式操作开发环境，无需另传 Env。
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
