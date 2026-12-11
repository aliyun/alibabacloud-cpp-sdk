// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPBUSINESSSCOPEOPTIONSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPBUSINESSSCOPEOPTIONSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class GetCollaborationGroupBusinessScopeOptionsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCollaborationGroupBusinessScopeOptionsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_TO_JSON(directRelations, directRelationsShrink_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(includeAttributeOptions, includeAttributeOptions_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCollaborationGroupBusinessScopeOptionsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_FROM_JSON(directRelations, directRelationsShrink_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(includeAttributeOptions, includeAttributeOptions_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest() = default ;
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest(const GetCollaborationGroupBusinessScopeOptionsShrinkRequest &) = default ;
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest(GetCollaborationGroupBusinessScopeOptionsShrinkRequest &&) = default ;
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCollaborationGroupBusinessScopeOptionsShrinkRequest() = default ;
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest& operator=(const GetCollaborationGroupBusinessScopeOptionsShrinkRequest &) = default ;
    GetCollaborationGroupBusinessScopeOptionsShrinkRequest& operator=(GetCollaborationGroupBusinessScopeOptionsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->collaborationGroupId_ == nullptr && this->coreObjectType_ == nullptr && this->directRelationsShrink_ == nullptr && this->graphName_ == nullptr && this->includeAttributeOptions_ == nullptr
        && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // coreObjectType Field Functions 
    bool hasCoreObjectType() const { return this->coreObjectType_ != nullptr;};
    void deleteCoreObjectType() { this->coreObjectType_ = nullptr;};
    inline string getCoreObjectType() const { DARABONBA_PTR_GET_DEFAULT(coreObjectType_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setCoreObjectType(string coreObjectType) { DARABONBA_PTR_SET_VALUE(coreObjectType_, coreObjectType) };


    // directRelationsShrink Field Functions 
    bool hasDirectRelationsShrink() const { return this->directRelationsShrink_ != nullptr;};
    void deleteDirectRelationsShrink() { this->directRelationsShrink_ = nullptr;};
    inline string getDirectRelationsShrink() const { DARABONBA_PTR_GET_DEFAULT(directRelationsShrink_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setDirectRelationsShrink(string directRelationsShrink) { DARABONBA_PTR_SET_VALUE(directRelationsShrink_, directRelationsShrink) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // includeAttributeOptions Field Functions 
    bool hasIncludeAttributeOptions() const { return this->includeAttributeOptions_ != nullptr;};
    void deleteIncludeAttributeOptions() { this->includeAttributeOptions_ = nullptr;};
    inline bool getIncludeAttributeOptions() const { DARABONBA_PTR_GET_DEFAULT(includeAttributeOptions_, false) };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setIncludeAttributeOptions(bool includeAttributeOptions) { DARABONBA_PTR_SET_VALUE(includeAttributeOptions_, includeAttributeOptions) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. If specified, the operation is executed as the user identified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The ID of the collaboration space, such as cg_123456.
    // 
    // This parameter is required.
    shared_ptr<string> collaborationGroupId_ {};
    // The technical name of the core object type for the business scope. If omitted, only core object type candidates are returned.
    shared_ptr<string> coreObjectType_ {};
    // The selected direct relations. After submission, the two-hop candidates that can be further expanded and the corresponding attribute whitelist are returned.
    shared_ptr<string> directRelationsShrink_ {};
    // The technical name of the published semantic graph. If omitted, only configurable graphs are returned.
    shared_ptr<string> graphName_ {};
    // Specifies whether to return the attribute candidates for the core object, selected relations, and analysis views at the same time. Default value: true.
    shared_ptr<bool> includeAttributeOptions_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credentials (winnexo_uid, source_uid, or user attribute code). Pass either this parameter or opsUserId. If both are passed, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credentials (winnexo_uid, source_uid, or user attribute code). Pass either this parameter or opsUserCode. If both are passed, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
