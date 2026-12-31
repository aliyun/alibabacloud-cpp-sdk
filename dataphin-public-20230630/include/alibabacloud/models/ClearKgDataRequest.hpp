// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARKGDATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLEARKGDATAREQUEST_HPP_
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
  class ClearKgDataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearKgDataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClearCommand, clearCommand_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, ClearKgDataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClearCommand, clearCommand_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    ClearKgDataRequest() = default ;
    ClearKgDataRequest(const ClearKgDataRequest &) = default ;
    ClearKgDataRequest(ClearKgDataRequest &&) = default ;
    ClearKgDataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearKgDataRequest() = default ;
    ClearKgDataRequest& operator=(const ClearKgDataRequest &) = default ;
    ClearKgDataRequest& operator=(ClearKgDataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ClearCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ClearCommand& obj) { 
        DARABONBA_PTR_TO_JSON(EntityTypeCodes, entityTypeCodes_);
        DARABONBA_PTR_TO_JSON(IsRetry, isRetry_);
        DARABONBA_PTR_TO_JSON(RelationTypeCodes, relationTypeCodes_);
        DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, ClearCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(EntityTypeCodes, entityTypeCodes_);
        DARABONBA_PTR_FROM_JSON(IsRetry, isRetry_);
        DARABONBA_PTR_FROM_JSON(RelationTypeCodes, relationTypeCodes_);
        DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
      };
      ClearCommand() = default ;
      ClearCommand(const ClearCommand &) = default ;
      ClearCommand(ClearCommand &&) = default ;
      ClearCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ClearCommand() = default ;
      ClearCommand& operator=(const ClearCommand &) = default ;
      ClearCommand& operator=(ClearCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->entityTypeCodes_ == nullptr
        && this->isRetry_ == nullptr && this->relationTypeCodes_ == nullptr && this->workspaceId_ == nullptr; };
      // entityTypeCodes Field Functions 
      bool hasEntityTypeCodes() const { return this->entityTypeCodes_ != nullptr;};
      void deleteEntityTypeCodes() { this->entityTypeCodes_ = nullptr;};
      inline const vector<string> & getEntityTypeCodes() const { DARABONBA_PTR_GET_CONST(entityTypeCodes_, vector<string>) };
      inline vector<string> getEntityTypeCodes() { DARABONBA_PTR_GET(entityTypeCodes_, vector<string>) };
      inline ClearCommand& setEntityTypeCodes(const vector<string> & entityTypeCodes) { DARABONBA_PTR_SET_VALUE(entityTypeCodes_, entityTypeCodes) };
      inline ClearCommand& setEntityTypeCodes(vector<string> && entityTypeCodes) { DARABONBA_PTR_SET_RVALUE(entityTypeCodes_, entityTypeCodes) };


      // isRetry Field Functions 
      bool hasIsRetry() const { return this->isRetry_ != nullptr;};
      void deleteIsRetry() { this->isRetry_ = nullptr;};
      inline bool getIsRetry() const { DARABONBA_PTR_GET_DEFAULT(isRetry_, false) };
      inline ClearCommand& setIsRetry(bool isRetry) { DARABONBA_PTR_SET_VALUE(isRetry_, isRetry) };


      // relationTypeCodes Field Functions 
      bool hasRelationTypeCodes() const { return this->relationTypeCodes_ != nullptr;};
      void deleteRelationTypeCodes() { this->relationTypeCodes_ = nullptr;};
      inline const vector<string> & getRelationTypeCodes() const { DARABONBA_PTR_GET_CONST(relationTypeCodes_, vector<string>) };
      inline vector<string> getRelationTypeCodes() { DARABONBA_PTR_GET(relationTypeCodes_, vector<string>) };
      inline ClearCommand& setRelationTypeCodes(const vector<string> & relationTypeCodes) { DARABONBA_PTR_SET_VALUE(relationTypeCodes_, relationTypeCodes) };
      inline ClearCommand& setRelationTypeCodes(vector<string> && relationTypeCodes) { DARABONBA_PTR_SET_RVALUE(relationTypeCodes_, relationTypeCodes) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline ClearCommand& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The selected entity type codes.
      shared_ptr<vector<string>> entityTypeCodes_ {};
      // Specifies whether to resume the failed original tasks in the current workspace.
      shared_ptr<bool> isRetry_ {};
      // The selected relation type codes.
      shared_ptr<vector<string>> relationTypeCodes_ {};
      // The workspace ID.
      // 
      // This parameter is required.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->clearCommand_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // clearCommand Field Functions 
    bool hasClearCommand() const { return this->clearCommand_ != nullptr;};
    void deleteClearCommand() { this->clearCommand_ = nullptr;};
    inline const ClearKgDataRequest::ClearCommand & getClearCommand() const { DARABONBA_PTR_GET_CONST(clearCommand_, ClearKgDataRequest::ClearCommand) };
    inline ClearKgDataRequest::ClearCommand getClearCommand() { DARABONBA_PTR_GET(clearCommand_, ClearKgDataRequest::ClearCommand) };
    inline ClearKgDataRequest& setClearCommand(const ClearKgDataRequest::ClearCommand & clearCommand) { DARABONBA_PTR_SET_VALUE(clearCommand_, clearCommand) };
    inline ClearKgDataRequest& setClearCommand(ClearKgDataRequest::ClearCommand && clearCommand) { DARABONBA_PTR_SET_RVALUE(clearCommand_, clearCommand) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ClearKgDataRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ClearKgDataRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The command to clear the knowledge graph data.
    // 
    // This parameter is required.
    shared_ptr<ClearKgDataRequest::ClearCommand> clearCommand_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
