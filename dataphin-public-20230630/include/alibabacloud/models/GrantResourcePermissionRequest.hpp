// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GRANTRESOURCEPERMISSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GRANTRESOURCEPERMISSIONREQUEST_HPP_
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
  class GrantResourcePermissionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GrantResourcePermissionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GrantCommand, grantCommand_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, GrantResourcePermissionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GrantCommand, grantCommand_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    GrantResourcePermissionRequest() = default ;
    GrantResourcePermissionRequest(const GrantResourcePermissionRequest &) = default ;
    GrantResourcePermissionRequest(GrantResourcePermissionRequest &&) = default ;
    GrantResourcePermissionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GrantResourcePermissionRequest() = default ;
    GrantResourcePermissionRequest& operator=(const GrantResourcePermissionRequest &) = default ;
    GrantResourcePermissionRequest& operator=(GrantResourcePermissionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GrantCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GrantCommand& obj) { 
        DARABONBA_PTR_TO_JSON(AccountType, accountType_);
        DARABONBA_PTR_TO_JSON(AuthScope, authScope_);
        DARABONBA_PTR_TO_JSON(EffectiveEnd, effectiveEnd_);
        DARABONBA_PTR_TO_JSON(OperateList, operateList_);
        DARABONBA_PTR_TO_JSON(Reason, reason_);
        DARABONBA_PTR_TO_JSON(ResourceEnv, resourceEnv_);
        DARABONBA_PTR_TO_JSON(ResourceList, resourceList_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(UserIdList, userIdList_);
      };
      friend void from_json(const Darabonba::Json& j, GrantCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountType, accountType_);
        DARABONBA_PTR_FROM_JSON(AuthScope, authScope_);
        DARABONBA_PTR_FROM_JSON(EffectiveEnd, effectiveEnd_);
        DARABONBA_PTR_FROM_JSON(OperateList, operateList_);
        DARABONBA_PTR_FROM_JSON(Reason, reason_);
        DARABONBA_PTR_FROM_JSON(ResourceEnv, resourceEnv_);
        DARABONBA_PTR_FROM_JSON(ResourceList, resourceList_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(UserIdList, userIdList_);
      };
      GrantCommand() = default ;
      GrantCommand(const GrantCommand &) = default ;
      GrantCommand(GrantCommand &&) = default ;
      GrantCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GrantCommand() = default ;
      GrantCommand& operator=(const GrantCommand &) = default ;
      GrantCommand& operator=(GrantCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ResourceList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourceList& obj) { 
          DARABONBA_PTR_TO_JSON(ResourceEnv, resourceEnv_);
          DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        };
        friend void from_json(const Darabonba::Json& j, ResourceList& obj) { 
          DARABONBA_PTR_FROM_JSON(ResourceEnv, resourceEnv_);
          DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        };
        ResourceList() = default ;
        ResourceList(const ResourceList &) = default ;
        ResourceList(ResourceList &&) = default ;
        ResourceList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourceList() = default ;
        ResourceList& operator=(const ResourceList &) = default ;
        ResourceList& operator=(ResourceList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->resourceEnv_ == nullptr
        && this->resourceId_ == nullptr; };
        // resourceEnv Field Functions 
        bool hasResourceEnv() const { return this->resourceEnv_ != nullptr;};
        void deleteResourceEnv() { this->resourceEnv_ = nullptr;};
        inline string getResourceEnv() const { DARABONBA_PTR_GET_DEFAULT(resourceEnv_, "") };
        inline ResourceList& setResourceEnv(string resourceEnv) { DARABONBA_PTR_SET_VALUE(resourceEnv_, resourceEnv) };


        // resourceId Field Functions 
        bool hasResourceId() const { return this->resourceId_ != nullptr;};
        void deleteResourceId() { this->resourceId_ = nullptr;};
        inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
        inline ResourceList& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      protected:
        // The authorization environment for the current project or data block. Valid values: DEV and PROD. This field takes precedence over GrantCommand.ResourceEnv. For example, if DEV is specified at the request level and PROD is specified for a specific resource item, the item is authorized in the PROD environment. To grant both DEV and PROD permissions for the same project or block, include two identical ResourceIds in ResourceList and specify DEV and PROD for each. Example: `{"ResourceId":"20001","ResourceEnv":"PROD"}` authorizes the item in the PROD environment.
        shared_ptr<string> resourceEnv_ {};
        // The resource ID.
        shared_ptr<string> resourceId_ {};
      };

      virtual bool empty() const override { return this->accountType_ == nullptr
        && this->authScope_ == nullptr && this->effectiveEnd_ == nullptr && this->operateList_ == nullptr && this->reason_ == nullptr && this->resourceEnv_ == nullptr
        && this->resourceList_ == nullptr && this->resourceType_ == nullptr && this->userIdList_ == nullptr; };
      // accountType Field Functions 
      bool hasAccountType() const { return this->accountType_ != nullptr;};
      void deleteAccountType() { this->accountType_ = nullptr;};
      inline string getAccountType() const { DARABONBA_PTR_GET_DEFAULT(accountType_, "") };
      inline GrantCommand& setAccountType(string accountType) { DARABONBA_PTR_SET_VALUE(accountType_, accountType) };


      // authScope Field Functions 
      bool hasAuthScope() const { return this->authScope_ != nullptr;};
      void deleteAuthScope() { this->authScope_ = nullptr;};
      inline string getAuthScope() const { DARABONBA_PTR_GET_DEFAULT(authScope_, "") };
      inline GrantCommand& setAuthScope(string authScope) { DARABONBA_PTR_SET_VALUE(authScope_, authScope) };


      // effectiveEnd Field Functions 
      bool hasEffectiveEnd() const { return this->effectiveEnd_ != nullptr;};
      void deleteEffectiveEnd() { this->effectiveEnd_ = nullptr;};
      inline string getEffectiveEnd() const { DARABONBA_PTR_GET_DEFAULT(effectiveEnd_, "") };
      inline GrantCommand& setEffectiveEnd(string effectiveEnd) { DARABONBA_PTR_SET_VALUE(effectiveEnd_, effectiveEnd) };


      // operateList Field Functions 
      bool hasOperateList() const { return this->operateList_ != nullptr;};
      void deleteOperateList() { this->operateList_ = nullptr;};
      inline const vector<string> & getOperateList() const { DARABONBA_PTR_GET_CONST(operateList_, vector<string>) };
      inline vector<string> getOperateList() { DARABONBA_PTR_GET(operateList_, vector<string>) };
      inline GrantCommand& setOperateList(const vector<string> & operateList) { DARABONBA_PTR_SET_VALUE(operateList_, operateList) };
      inline GrantCommand& setOperateList(vector<string> && operateList) { DARABONBA_PTR_SET_RVALUE(operateList_, operateList) };


      // reason Field Functions 
      bool hasReason() const { return this->reason_ != nullptr;};
      void deleteReason() { this->reason_ = nullptr;};
      inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
      inline GrantCommand& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


      // resourceEnv Field Functions 
      bool hasResourceEnv() const { return this->resourceEnv_ != nullptr;};
      void deleteResourceEnv() { this->resourceEnv_ = nullptr;};
      inline string getResourceEnv() const { DARABONBA_PTR_GET_DEFAULT(resourceEnv_, "") };
      inline GrantCommand& setResourceEnv(string resourceEnv) { DARABONBA_PTR_SET_VALUE(resourceEnv_, resourceEnv) };


      // resourceList Field Functions 
      bool hasResourceList() const { return this->resourceList_ != nullptr;};
      void deleteResourceList() { this->resourceList_ = nullptr;};
      inline const vector<GrantCommand::ResourceList> & getResourceList() const { DARABONBA_PTR_GET_CONST(resourceList_, vector<GrantCommand::ResourceList>) };
      inline vector<GrantCommand::ResourceList> getResourceList() { DARABONBA_PTR_GET(resourceList_, vector<GrantCommand::ResourceList>) };
      inline GrantCommand& setResourceList(const vector<GrantCommand::ResourceList> & resourceList) { DARABONBA_PTR_SET_VALUE(resourceList_, resourceList) };
      inline GrantCommand& setResourceList(vector<GrantCommand::ResourceList> && resourceList) { DARABONBA_PTR_SET_RVALUE(resourceList_, resourceList) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline GrantCommand& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // userIdList Field Functions 
      bool hasUserIdList() const { return this->userIdList_ != nullptr;};
      void deleteUserIdList() { this->userIdList_ = nullptr;};
      inline const vector<string> & getUserIdList() const { DARABONBA_PTR_GET_CONST(userIdList_, vector<string>) };
      inline vector<string> getUserIdList() { DARABONBA_PTR_GET(userIdList_, vector<string>) };
      inline GrantCommand& setUserIdList(const vector<string> & userIdList) { DARABONBA_PTR_SET_VALUE(userIdList_, userIdList) };
      inline GrantCommand& setUserIdList(vector<string> && userIdList) { DARABONBA_PTR_SET_RVALUE(userIdList_, userIdList) };


    protected:
      // Specifies the account type for the entire UserIdList. Valid values: PERSONAL for individual accounts, USER_GROUP for user groups, and PRODUCE for production accounts. If omitted, the server identifies individual and production accounts one by one. When granting permissions to a user group, you must explicitly pass USER_GROUP. For full-scope authorization, you can omit this field or pass PRODUCE, and the server will still verify the actual account type for each ID. Example: `"PRODUCE"` corresponds to a production account, `"USER_GROUP"` corresponds to a user group, and `"PERSONAL"` corresponds to an individual account.
      shared_ptr<string> accountType_ {};
      // If omitted, permissions are granted based on the specific resources listed in ResourceList. For single-engine tenants, you can pass projectAllTable to grant permissions on all tables in the selected environment of the project, or pass bizUnitAllLogicTable to grant permissions on all logical tables in the selected environment of the data block. Both full-scope authorizations require that every ID in UserIdList corresponds to a real production account. If any account does not meet this requirement, the entire batch is rejected. Example: `"projectAllTable"` grants full-scope permissions for the project, `"bizUnitAllLogicTable"` grants full-scope permissions for the block, and this field can be omitted when authorizing only a single table.
      shared_ptr<string> authScope_ {};
      // The expiration timestamp in milliseconds.
      shared_ptr<string> effectiveEnd_ {};
      // The operation type.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> operateList_ {};
      // The reason for authorization.
      shared_ptr<string> reason_ {};
      // The request-level default environment for full-scope authorization of a project or block. Valid values: DEV for the development environment and PROD for the production environment. Each resource item prioritizes its own ResourceEnv. If omitted at the item level, this field is used. If omitted in both places, PROD is used. Example: `"DEV"` authorizes resources without item-specific environments to the development environment, and `"PROD"` authorizes them to the production environment.
      shared_ptr<string> resourceEnv_ {};
      // The resources.
      // 
      // This parameter is required.
      shared_ptr<vector<GrantCommand::ResourceList>> resourceList_ {};
      // The resource type.
      // 
      // This parameter is required.
      shared_ptr<string> resourceType_ {};
      // The users pending authorization.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> userIdList_ {};
    };

    virtual bool empty() const override { return this->grantCommand_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // grantCommand Field Functions 
    bool hasGrantCommand() const { return this->grantCommand_ != nullptr;};
    void deleteGrantCommand() { this->grantCommand_ = nullptr;};
    inline const GrantResourcePermissionRequest::GrantCommand & getGrantCommand() const { DARABONBA_PTR_GET_CONST(grantCommand_, GrantResourcePermissionRequest::GrantCommand) };
    inline GrantResourcePermissionRequest::GrantCommand getGrantCommand() { DARABONBA_PTR_GET(grantCommand_, GrantResourcePermissionRequest::GrantCommand) };
    inline GrantResourcePermissionRequest& setGrantCommand(const GrantResourcePermissionRequest::GrantCommand & grantCommand) { DARABONBA_PTR_SET_VALUE(grantCommand_, grantCommand) };
    inline GrantResourcePermissionRequest& setGrantCommand(GrantResourcePermissionRequest::GrantCommand && grantCommand) { DARABONBA_PTR_SET_RVALUE(grantCommand_, grantCommand) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GrantResourcePermissionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GrantResourcePermissionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The grant request.
    // 
    // This parameter is required.
    shared_ptr<GrantResourcePermissionRequest::GrantCommand> grantCommand_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator ID.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
