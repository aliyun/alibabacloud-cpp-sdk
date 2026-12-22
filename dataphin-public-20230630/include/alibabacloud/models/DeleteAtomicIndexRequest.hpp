// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEATOMICINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEATOMICINDEXREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class DeleteAtomicIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAtomicIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_TO_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAtomicIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_FROM_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DeleteAtomicIndexRequest() = default ;
    DeleteAtomicIndexRequest(const DeleteAtomicIndexRequest &) = default ;
    DeleteAtomicIndexRequest(DeleteAtomicIndexRequest &&) = default ;
    DeleteAtomicIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAtomicIndexRequest() = default ;
    DeleteAtomicIndexRequest& operator=(const DeleteAtomicIndexRequest &) = default ;
    DeleteAtomicIndexRequest& operator=(DeleteAtomicIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->deleteComment_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // atomicIndexId Field Functions 
    bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
    void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
    inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
    inline DeleteAtomicIndexRequest& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


    // deleteComment Field Functions 
    bool hasDeleteComment() const { return this->deleteComment_ != nullptr;};
    void deleteDeleteComment() { this->deleteComment_ = nullptr;};
    inline string getDeleteComment() const { DARABONBA_PTR_GET_DEFAULT(deleteComment_, "") };
    inline DeleteAtomicIndexRequest& setDeleteComment(string deleteComment) { DARABONBA_PTR_SET_VALUE(deleteComment_, deleteComment) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline DeleteAtomicIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline DeleteAtomicIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DeleteAtomicIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the native or derived atomic metric. You can obtain the ID from ListAtomicIndex. Do not pass the ID of a derived metric.
    // 
    // This parameter is required.
    shared_ptr<int64_t> atomicIndexId_ {};
    // Optional. The reason for deletion or the description of the change. The value can be up to 128 characters in length. If this parameter is omitted, an empty string is used.
    shared_ptr<string> deleteComment_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operating user.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, this parameter specifies the production environment. In standard mode, this parameter specifies the development environment. You do not need to pass Env.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
