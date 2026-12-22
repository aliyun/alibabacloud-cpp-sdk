// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEFACTTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEFACTTABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class DeleteFactTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteFactTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteFactTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeleteComment, deleteComment_);
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DeleteFactTableRequest() = default ;
    DeleteFactTableRequest(const DeleteFactTableRequest &) = default ;
    DeleteFactTableRequest(DeleteFactTableRequest &&) = default ;
    DeleteFactTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteFactTableRequest() = default ;
    DeleteFactTableRequest& operator=(const DeleteFactTableRequest &) = default ;
    DeleteFactTableRequest& operator=(DeleteFactTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deleteComment_ == nullptr
        && this->modelId_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // deleteComment Field Functions 
    bool hasDeleteComment() const { return this->deleteComment_ != nullptr;};
    void deleteDeleteComment() { this->deleteComment_ = nullptr;};
    inline string getDeleteComment() const { DARABONBA_PTR_GET_DEFAULT(deleteComment_, "") };
    inline DeleteFactTableRequest& setDeleteComment(string deleteComment) { DARABONBA_PTR_SET_VALUE(deleteComment_, deleteComment) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
    inline DeleteFactTableRequest& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline DeleteFactTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline DeleteFactTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DeleteFactTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Optional. The reason for deletion or change description. The value can be up to 128 characters in length. If this parameter is omitted, an empty string is used.
    shared_ptr<string> deleteComment_ {};
    // Required. The ModelId of the fact table. You can obtain this value from the FACT row in the response of CreateFactTable or ListLogicalTables.
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operating user.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, the operation is performed on the production environment. In standard mode, the operation is performed on the development environment. You do not need to specify the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
