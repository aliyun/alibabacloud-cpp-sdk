// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATETODOSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATETODOSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateTodoShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateTodoShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(assigneeUserIds, assigneeUserIdsShrink_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(priority, priority_);
      DARABONBA_PTR_TO_JSON(questions, questionsShrink_);
      DARABONBA_PTR_TO_JSON(sourceContext, sourceContextShrink_);
      DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(title, title_);
    };
    friend void from_json(const Darabonba::Json& j, CreateTodoShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(assigneeUserIds, assigneeUserIdsShrink_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(priority, priority_);
      DARABONBA_PTR_FROM_JSON(questions, questionsShrink_);
      DARABONBA_PTR_FROM_JSON(sourceContext, sourceContextShrink_);
      DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(title, title_);
    };
    CreateTodoShrinkRequest() = default ;
    CreateTodoShrinkRequest(const CreateTodoShrinkRequest &) = default ;
    CreateTodoShrinkRequest(CreateTodoShrinkRequest &&) = default ;
    CreateTodoShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateTodoShrinkRequest() = default ;
    CreateTodoShrinkRequest& operator=(const CreateTodoShrinkRequest &) = default ;
    CreateTodoShrinkRequest& operator=(CreateTodoShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->assigneeUserIdsShrink_ == nullptr && this->collaborationGroupId_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->priority_ == nullptr
        && this->questionsShrink_ == nullptr && this->sourceContextShrink_ == nullptr && this->sourceType_ == nullptr && this->tenantId_ == nullptr && this->title_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateTodoShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // assigneeUserIdsShrink Field Functions 
    bool hasAssigneeUserIdsShrink() const { return this->assigneeUserIdsShrink_ != nullptr;};
    void deleteAssigneeUserIdsShrink() { this->assigneeUserIdsShrink_ = nullptr;};
    inline string getAssigneeUserIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(assigneeUserIdsShrink_, "") };
    inline CreateTodoShrinkRequest& setAssigneeUserIdsShrink(string assigneeUserIdsShrink) { DARABONBA_PTR_SET_VALUE(assigneeUserIdsShrink_, assigneeUserIdsShrink) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline CreateTodoShrinkRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateTodoShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateTodoShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // priority Field Functions 
    bool hasPriority() const { return this->priority_ != nullptr;};
    void deletePriority() { this->priority_ = nullptr;};
    inline string getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, "") };
    inline CreateTodoShrinkRequest& setPriority(string priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


    // questionsShrink Field Functions 
    bool hasQuestionsShrink() const { return this->questionsShrink_ != nullptr;};
    void deleteQuestionsShrink() { this->questionsShrink_ = nullptr;};
    inline string getQuestionsShrink() const { DARABONBA_PTR_GET_DEFAULT(questionsShrink_, "") };
    inline CreateTodoShrinkRequest& setQuestionsShrink(string questionsShrink) { DARABONBA_PTR_SET_VALUE(questionsShrink_, questionsShrink) };


    // sourceContextShrink Field Functions 
    bool hasSourceContextShrink() const { return this->sourceContextShrink_ != nullptr;};
    void deleteSourceContextShrink() { this->sourceContextShrink_ = nullptr;};
    inline string getSourceContextShrink() const { DARABONBA_PTR_GET_DEFAULT(sourceContextShrink_, "") };
    inline CreateTodoShrinkRequest& setSourceContextShrink(string sourceContextShrink) { DARABONBA_PTR_SET_VALUE(sourceContextShrink_, sourceContextShrink) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateTodoShrinkRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateTodoShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline CreateTodoShrinkRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The platform application token issued by the console. If specified, the operation is performed as the user specified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The list of platform user IDs of the assignees. You can specify 1 to 100 IDs. Duplicate IDs are removed.
    // 
    // This parameter is required.
    shared_ptr<string> assigneeUserIdsShrink_ {};
    // The ID of the collaboration workspace. This parameter is optional.
    shared_ptr<string> collaborationGroupId_ {};
    // The proxy user code, which is unique within the tenant. This parameter is used only when the application credential is configured as source_uid.
    shared_ptr<string> opsUserCode_ {};
    // The proxy user ID, which is the WINNEXO platform user ID. This parameter is used only when the application credential is configured as winnexo_uid.
    shared_ptr<string> opsUserId_ {};
    // The priority.
    shared_ptr<string> priority_ {};
    // The list of questions. You can specify 1 to N questions.
    // 
    // This parameter is required.
    shared_ptr<string> questionsShrink_ {};
    // The source context. The value is passed through and stored in the database as-is without verification.
    // 
    // This parameter is required.
    shared_ptr<string> sourceContextShrink_ {};
    // The source of the to-do item. Only OPEN_API is supported.
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
    // The title of the to-do item. The title can be up to 200 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
