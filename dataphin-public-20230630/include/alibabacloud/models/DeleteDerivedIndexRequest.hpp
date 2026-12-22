// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDERIVEDINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEDERIVEDINDEXREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class DeleteDerivedIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDerivedIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDerivedIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DeleteDerivedIndexRequest() = default ;
    DeleteDerivedIndexRequest(const DeleteDerivedIndexRequest &) = default ;
    DeleteDerivedIndexRequest(DeleteDerivedIndexRequest &&) = default ;
    DeleteDerivedIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDerivedIndexRequest() = default ;
    DeleteDerivedIndexRequest& operator=(const DeleteDerivedIndexRequest &) = default ;
    DeleteDerivedIndexRequest& operator=(DeleteDerivedIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(DeleteComment, deleteComment_);
        DARABONBA_PTR_TO_JSON(DerivedIndexIdList, derivedIndexIdList_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(DeleteComment, deleteComment_);
        DARABONBA_PTR_FROM_JSON(DerivedIndexIdList, derivedIndexIdList_);
      };
      Command() = default ;
      Command(const Command &) = default ;
      Command(Command &&) = default ;
      Command(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Command() = default ;
      Command& operator=(const Command &) = default ;
      Command& operator=(Command &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->deleteComment_ == nullptr
        && this->derivedIndexIdList_ == nullptr; };
      // deleteComment Field Functions 
      bool hasDeleteComment() const { return this->deleteComment_ != nullptr;};
      void deleteDeleteComment() { this->deleteComment_ = nullptr;};
      inline string getDeleteComment() const { DARABONBA_PTR_GET_DEFAULT(deleteComment_, "") };
      inline Command& setDeleteComment(string deleteComment) { DARABONBA_PTR_SET_VALUE(deleteComment_, deleteComment) };


      // derivedIndexIdList Field Functions 
      bool hasDerivedIndexIdList() const { return this->derivedIndexIdList_ != nullptr;};
      void deleteDerivedIndexIdList() { this->derivedIndexIdList_ = nullptr;};
      inline const vector<int64_t> & getDerivedIndexIdList() const { DARABONBA_PTR_GET_CONST(derivedIndexIdList_, vector<int64_t>) };
      inline vector<int64_t> getDerivedIndexIdList() { DARABONBA_PTR_GET(derivedIndexIdList_, vector<int64_t>) };
      inline Command& setDerivedIndexIdList(const vector<int64_t> & derivedIndexIdList) { DARABONBA_PTR_SET_VALUE(derivedIndexIdList_, derivedIndexIdList) };
      inline Command& setDerivedIndexIdList(vector<int64_t> && derivedIndexIdList) { DARABONBA_PTR_SET_RVALUE(derivedIndexIdList_, derivedIndexIdList) };


    protected:
      // Optional. The reason for deletion or change description. Maximum of 128 characters. An empty string is used if omitted.
      shared_ptr<string> deleteComment_ {};
      // The list of derived metric IDs.
      // 
      // This parameter is required.
      shared_ptr<vector<int64_t>> derivedIndexIdList_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const DeleteDerivedIndexRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, DeleteDerivedIndexRequest::Command) };
    inline DeleteDerivedIndexRequest::Command getCommand() { DARABONBA_PTR_GET(command_, DeleteDerivedIndexRequest::Command) };
    inline DeleteDerivedIndexRequest& setCommand(const DeleteDerivedIndexRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline DeleteDerivedIndexRequest& setCommand(DeleteDerivedIndexRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline DeleteDerivedIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline DeleteDerivedIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DeleteDerivedIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The request command.
    // 
    // This parameter is required.
    shared_ptr<DeleteDerivedIndexRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operating user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. All derived metrics must belong to this project. Basic mode operates on the production environment, and standard mode operates on the development environment. You do not need to pass the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
