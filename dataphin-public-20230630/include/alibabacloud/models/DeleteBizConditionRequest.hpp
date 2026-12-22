// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEBIZCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class DeleteBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_TO_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_FROM_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DeleteBizConditionRequest() = default ;
    DeleteBizConditionRequest(const DeleteBizConditionRequest &) = default ;
    DeleteBizConditionRequest(DeleteBizConditionRequest &&) = default ;
    DeleteBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteBizConditionRequest() = default ;
    DeleteBizConditionRequest& operator=(const DeleteBizConditionRequest &) = default ;
    DeleteBizConditionRequest& operator=(DeleteBizConditionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizConditionId_ == nullptr
        && this->deleteComment_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // bizConditionId Field Functions 
    bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
    void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
    inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
    inline DeleteBizConditionRequest& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


    // deleteComment Field Functions 
    bool hasDeleteComment() const { return this->deleteComment_ != nullptr;};
    void deleteDeleteComment() { this->deleteComment_ = nullptr;};
    inline string getDeleteComment() const { DARABONBA_PTR_GET_DEFAULT(deleteComment_, "") };
    inline DeleteBizConditionRequest& setDeleteComment(string deleteComment) { DARABONBA_PTR_SET_VALUE(deleteComment_, deleteComment) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline DeleteBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline DeleteBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DeleteBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the basic or composite business filter. You can obtain the ID from the creation result or ListBizCondition.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizConditionId_ {};
    // Optional. The reason for deletion or change description. The maximum length is 128 characters. An empty string is used if omitted.
    shared_ptr<string> deleteComment_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operating user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, this operates on the production environment. In standard mode, this operates on the development environment. You do not need to specify Env.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
