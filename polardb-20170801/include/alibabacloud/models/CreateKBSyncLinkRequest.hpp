// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKBSYNCLINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKBSYNCLINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class CreateKBSyncLinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKBSyncLinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AiTableMcpEndpoint, aiTableMcpEndpoint_);
      DARABONBA_PTR_TO_JSON(ChatMemberStaleTtlSeconds, chatMemberStaleTtlSeconds_);
      DARABONBA_PTR_TO_JSON(ClientId, clientId_);
      DARABONBA_PTR_TO_JSON(ClientSecret, clientSecret_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(FeishuChatMemberStaleTtlSeconds, feishuChatMemberStaleTtlSeconds_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(LinkName, linkName_);
      DARABONBA_PTR_TO_JSON(McpEndpoint, mcpEndpoint_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_TO_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_TO_JSON(SheetMcpEndpoint, sheetMcpEndpoint_);
      DARABONBA_PTR_TO_JSON(SourceConfig, sourceConfig_);
      DARABONBA_PTR_TO_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_TO_JSON(SourceDir, sourceDir_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(SyncIntervalMinutes, syncIntervalMinutes_);
      DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(UserAccessToken, userAccessToken_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(UserRefreshToken, userRefreshToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKBSyncLinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AiTableMcpEndpoint, aiTableMcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(ChatMemberStaleTtlSeconds, chatMemberStaleTtlSeconds_);
      DARABONBA_PTR_FROM_JSON(ClientId, clientId_);
      DARABONBA_PTR_FROM_JSON(ClientSecret, clientSecret_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(FeishuChatMemberStaleTtlSeconds, feishuChatMemberStaleTtlSeconds_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(LinkName, linkName_);
      DARABONBA_PTR_FROM_JSON(McpEndpoint, mcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_FROM_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_FROM_JSON(SheetMcpEndpoint, sheetMcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(SourceConfig, sourceConfig_);
      DARABONBA_PTR_FROM_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_FROM_JSON(SourceDir, sourceDir_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(SyncIntervalMinutes, syncIntervalMinutes_);
      DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(UserAccessToken, userAccessToken_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(UserRefreshToken, userRefreshToken_);
    };
    CreateKBSyncLinkRequest() = default ;
    CreateKBSyncLinkRequest(const CreateKBSyncLinkRequest &) = default ;
    CreateKBSyncLinkRequest(CreateKBSyncLinkRequest &&) = default ;
    CreateKBSyncLinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateKBSyncLinkRequest() = default ;
    CreateKBSyncLinkRequest& operator=(const CreateKBSyncLinkRequest &) = default ;
    CreateKBSyncLinkRequest& operator=(CreateKBSyncLinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aiTableMcpEndpoint_ == nullptr
        && this->chatMemberStaleTtlSeconds_ == nullptr && this->clientId_ == nullptr && this->clientSecret_ == nullptr && this->description_ == nullptr && this->feishuChatMemberStaleTtlSeconds_ == nullptr
        && this->knowledgeBaseId_ == nullptr && this->linkName_ == nullptr && this->mcpEndpoint_ == nullptr && this->regionId_ == nullptr && this->selectionMode_ == nullptr
        && this->selectionRules_ == nullptr && this->sheetMcpEndpoint_ == nullptr && this->sourceConfig_ == nullptr && this->sourceDeleteSyncEnabled_ == nullptr && this->sourceDir_ == nullptr
        && this->sourceType_ == nullptr && this->syncIntervalMinutes_ == nullptr && this->tenantId_ == nullptr && this->userAccessToken_ == nullptr && this->userId_ == nullptr
        && this->userRefreshToken_ == nullptr; };
    // aiTableMcpEndpoint Field Functions 
    bool hasAiTableMcpEndpoint() const { return this->aiTableMcpEndpoint_ != nullptr;};
    void deleteAiTableMcpEndpoint() { this->aiTableMcpEndpoint_ = nullptr;};
    inline string getAiTableMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(aiTableMcpEndpoint_, "") };
    inline CreateKBSyncLinkRequest& setAiTableMcpEndpoint(string aiTableMcpEndpoint) { DARABONBA_PTR_SET_VALUE(aiTableMcpEndpoint_, aiTableMcpEndpoint) };


    // chatMemberStaleTtlSeconds Field Functions 
    bool hasChatMemberStaleTtlSeconds() const { return this->chatMemberStaleTtlSeconds_ != nullptr;};
    void deleteChatMemberStaleTtlSeconds() { this->chatMemberStaleTtlSeconds_ = nullptr;};
    inline int32_t getChatMemberStaleTtlSeconds() const { DARABONBA_PTR_GET_DEFAULT(chatMemberStaleTtlSeconds_, 0) };
    inline CreateKBSyncLinkRequest& setChatMemberStaleTtlSeconds(int32_t chatMemberStaleTtlSeconds) { DARABONBA_PTR_SET_VALUE(chatMemberStaleTtlSeconds_, chatMemberStaleTtlSeconds) };


    // clientId Field Functions 
    bool hasClientId() const { return this->clientId_ != nullptr;};
    void deleteClientId() { this->clientId_ = nullptr;};
    inline string getClientId() const { DARABONBA_PTR_GET_DEFAULT(clientId_, "") };
    inline CreateKBSyncLinkRequest& setClientId(string clientId) { DARABONBA_PTR_SET_VALUE(clientId_, clientId) };


    // clientSecret Field Functions 
    bool hasClientSecret() const { return this->clientSecret_ != nullptr;};
    void deleteClientSecret() { this->clientSecret_ = nullptr;};
    inline string getClientSecret() const { DARABONBA_PTR_GET_DEFAULT(clientSecret_, "") };
    inline CreateKBSyncLinkRequest& setClientSecret(string clientSecret) { DARABONBA_PTR_SET_VALUE(clientSecret_, clientSecret) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateKBSyncLinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // feishuChatMemberStaleTtlSeconds Field Functions 
    bool hasFeishuChatMemberStaleTtlSeconds() const { return this->feishuChatMemberStaleTtlSeconds_ != nullptr;};
    void deleteFeishuChatMemberStaleTtlSeconds() { this->feishuChatMemberStaleTtlSeconds_ = nullptr;};
    inline int32_t getFeishuChatMemberStaleTtlSeconds() const { DARABONBA_PTR_GET_DEFAULT(feishuChatMemberStaleTtlSeconds_, 0) };
    inline CreateKBSyncLinkRequest& setFeishuChatMemberStaleTtlSeconds(int32_t feishuChatMemberStaleTtlSeconds) { DARABONBA_PTR_SET_VALUE(feishuChatMemberStaleTtlSeconds_, feishuChatMemberStaleTtlSeconds) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline CreateKBSyncLinkRequest& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // linkName Field Functions 
    bool hasLinkName() const { return this->linkName_ != nullptr;};
    void deleteLinkName() { this->linkName_ = nullptr;};
    inline string getLinkName() const { DARABONBA_PTR_GET_DEFAULT(linkName_, "") };
    inline CreateKBSyncLinkRequest& setLinkName(string linkName) { DARABONBA_PTR_SET_VALUE(linkName_, linkName) };


    // mcpEndpoint Field Functions 
    bool hasMcpEndpoint() const { return this->mcpEndpoint_ != nullptr;};
    void deleteMcpEndpoint() { this->mcpEndpoint_ = nullptr;};
    inline string getMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mcpEndpoint_, "") };
    inline CreateKBSyncLinkRequest& setMcpEndpoint(string mcpEndpoint) { DARABONBA_PTR_SET_VALUE(mcpEndpoint_, mcpEndpoint) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateKBSyncLinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // selectionMode Field Functions 
    bool hasSelectionMode() const { return this->selectionMode_ != nullptr;};
    void deleteSelectionMode() { this->selectionMode_ = nullptr;};
    inline string getSelectionMode() const { DARABONBA_PTR_GET_DEFAULT(selectionMode_, "") };
    inline CreateKBSyncLinkRequest& setSelectionMode(string selectionMode) { DARABONBA_PTR_SET_VALUE(selectionMode_, selectionMode) };


    // selectionRules Field Functions 
    bool hasSelectionRules() const { return this->selectionRules_ != nullptr;};
    void deleteSelectionRules() { this->selectionRules_ = nullptr;};
    inline string getSelectionRules() const { DARABONBA_PTR_GET_DEFAULT(selectionRules_, "") };
    inline CreateKBSyncLinkRequest& setSelectionRules(string selectionRules) { DARABONBA_PTR_SET_VALUE(selectionRules_, selectionRules) };


    // sheetMcpEndpoint Field Functions 
    bool hasSheetMcpEndpoint() const { return this->sheetMcpEndpoint_ != nullptr;};
    void deleteSheetMcpEndpoint() { this->sheetMcpEndpoint_ = nullptr;};
    inline string getSheetMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(sheetMcpEndpoint_, "") };
    inline CreateKBSyncLinkRequest& setSheetMcpEndpoint(string sheetMcpEndpoint) { DARABONBA_PTR_SET_VALUE(sheetMcpEndpoint_, sheetMcpEndpoint) };


    // sourceConfig Field Functions 
    bool hasSourceConfig() const { return this->sourceConfig_ != nullptr;};
    void deleteSourceConfig() { this->sourceConfig_ = nullptr;};
    inline string getSourceConfig() const { DARABONBA_PTR_GET_DEFAULT(sourceConfig_, "") };
    inline CreateKBSyncLinkRequest& setSourceConfig(string sourceConfig) { DARABONBA_PTR_SET_VALUE(sourceConfig_, sourceConfig) };


    // sourceDeleteSyncEnabled Field Functions 
    bool hasSourceDeleteSyncEnabled() const { return this->sourceDeleteSyncEnabled_ != nullptr;};
    void deleteSourceDeleteSyncEnabled() { this->sourceDeleteSyncEnabled_ = nullptr;};
    inline bool getSourceDeleteSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(sourceDeleteSyncEnabled_, false) };
    inline CreateKBSyncLinkRequest& setSourceDeleteSyncEnabled(bool sourceDeleteSyncEnabled) { DARABONBA_PTR_SET_VALUE(sourceDeleteSyncEnabled_, sourceDeleteSyncEnabled) };


    // sourceDir Field Functions 
    bool hasSourceDir() const { return this->sourceDir_ != nullptr;};
    void deleteSourceDir() { this->sourceDir_ = nullptr;};
    inline string getSourceDir() const { DARABONBA_PTR_GET_DEFAULT(sourceDir_, "") };
    inline CreateKBSyncLinkRequest& setSourceDir(string sourceDir) { DARABONBA_PTR_SET_VALUE(sourceDir_, sourceDir) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateKBSyncLinkRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // syncIntervalMinutes Field Functions 
    bool hasSyncIntervalMinutes() const { return this->syncIntervalMinutes_ != nullptr;};
    void deleteSyncIntervalMinutes() { this->syncIntervalMinutes_ = nullptr;};
    inline int32_t getSyncIntervalMinutes() const { DARABONBA_PTR_GET_DEFAULT(syncIntervalMinutes_, 0) };
    inline CreateKBSyncLinkRequest& setSyncIntervalMinutes(int32_t syncIntervalMinutes) { DARABONBA_PTR_SET_VALUE(syncIntervalMinutes_, syncIntervalMinutes) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateKBSyncLinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // userAccessToken Field Functions 
    bool hasUserAccessToken() const { return this->userAccessToken_ != nullptr;};
    void deleteUserAccessToken() { this->userAccessToken_ = nullptr;};
    inline string getUserAccessToken() const { DARABONBA_PTR_GET_DEFAULT(userAccessToken_, "") };
    inline CreateKBSyncLinkRequest& setUserAccessToken(string userAccessToken) { DARABONBA_PTR_SET_VALUE(userAccessToken_, userAccessToken) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline CreateKBSyncLinkRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userRefreshToken Field Functions 
    bool hasUserRefreshToken() const { return this->userRefreshToken_ != nullptr;};
    void deleteUserRefreshToken() { this->userRefreshToken_ = nullptr;};
    inline string getUserRefreshToken() const { DARABONBA_PTR_GET_DEFAULT(userRefreshToken_, "") };
    inline CreateKBSyncLinkRequest& setUserRefreshToken(string userRefreshToken) { DARABONBA_PTR_SET_VALUE(userRefreshToken_, userRefreshToken) };


  protected:
    // The endpoint of the DingTalk AI Tables MCP server.
    shared_ptr<string> aiTableMcpEndpoint_ {};
    // The validity period of the successful chat member snapshot for fallback reuse, in seconds. Applicable to DINGTALK and FEISHU synchronization links. If this field is explicitly configured, it takes precedence. If not configured, FEISHU falls back to FeishuChatMemberStaleTtlSeconds. A value of -1 indicates that the snapshot never expires. A value of 0 disables snapshot fallback reuse. A positive integer indicates the maximum age of a successful snapshot in the same workspace, enterprise, and chat group allowed for reuse. If omitted, FEISHU falls back to the legacy dedicated field. If neither is configured, the default value is -1.
    shared_ptr<int32_t> chatMemberStaleTtlSeconds_ {};
    // The client identifier.
    shared_ptr<string> clientId_ {};
    // The client secret.
    shared_ptr<string> clientSecret_ {};
    // The description of the synchronization link.
    shared_ptr<string> description_ {};
    // The validity period of the successful Feishu chat member snapshot for fallback reuse, in seconds. Can be explicitly set only for FEISHU synchronization links. A value of -1 indicates that the snapshot never expires. A value of 0 disables snapshot fallback reuse. A positive integer indicates the maximum age of a snapshot allowed for reuse. Default value: -1. If omitted, -1 takes effect.
    shared_ptr<int32_t> feishuChatMemberStaleTtlSeconds_ {};
    // The unique identifier of the knowledge base.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseId_ {};
    // The name of the synchronization link.
    // 
    // This parameter is required.
    shared_ptr<string> linkName_ {};
    // The endpoint of the DingTalk Docs MCP server.
    shared_ptr<string> mcpEndpoint_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // Applicable only to the DINGTALK source. Must be set together with SelectionRules. Valid values: ALL (synchronizes files in the source directory that are not excluded by excludes; includes must be an empty array) and SELECTED (synchronizes only files that match includes and are not excluded by excludes; if includes is empty, no files are selected). New configurations take effect starting from the next synchronization.
    shared_ptr<string> selectionMode_ {};
    // The file path filtering rules in JSON format. Contains only two required string arrays: includes and excludes. Paths are relative to SourceDir. Exclusion rules take precedence. GLOB is supported: * and ? do not cross directories, and ** matches zero or more directory levels when it occupies a path segment alone. The two arrays can contain a combined maximum of 256 entries. Each entry must be 1 to 512 characters in length. The maximum size of the JSON text is 65,536 UTF-8 bytes. After a file is removed from the synchronization scope, the corresponding document imported by this synchronization link is cleaned up. This does not affect the source file or documents in other synchronization links.
    shared_ptr<string> selectionRules_ {};
    // The endpoint of the DingTalk Sheets MCP server.
    shared_ptr<string> sheetMcpEndpoint_ {};
    // Required only for DINGTALK_MINUTES. The value is a JSON string. The scope field is required. Valid values for scope: SPECIFIC (selects DingTalk Minutes by taskUuids, which must be a non-empty string array), TAG (selects DingTalk Minutes by tagIds, which must be a non-empty string array; results from multiple tags are unioned and deduplicated), and ACCESSIBLE (synchronizes DingTalk Minutes created by and shared with the MCP-authorized identity; historyStartTime is required as the lower bound for the creation time filter, using ISO 8601 format with a time zone, such as 2026-01-01T00:00:00+08:00 or 2026-01-01T00:00:00Z). The selection fields for the three scope values cannot be mixed. The contentMode field is optional. Valid values: SUMMARY (default, summary only), TRANSCRIPT (transcript only), and SUMMARY_AND_TRANSCRIPT (summary and transcript merged into a single Markdown file). Each DingTalk Minute corresponds to one file within each link. Subsequent synchronizations re-read content to detect changes. Narrowing the scope or removing tags does not automatically delete synchronized copies. SPECIFIC example: {"scope":"SPECIFIC","taskUuids":["313233343536373839305f393837363534333231305f31"],"contentMode":"SUMMARY_AND_TRANSCRIPT"}. TAG example: {"scope":"TAG","tagIds":["80f11c70-1d15-4f2f-86d4-b294af913262"],"contentMode":"SUMMARY"}. ACCESSIBLE example: {"scope":"ACCESSIBLE","historyStartTime":"2026-01-01T00:00:00+08:00","contentMode":"TRANSCRIPT"}.
    shared_ptr<string> sourceConfig_ {};
    // Specifies whether to clean up copies in the current link following confirmed deletions at the source. Default value: false. DINGTALK_MINUTES does not support this feature. Do not pass this parameter or set it to false. Removing a DingTalk Minute from a tag or scope does not automatically delete the synchronized copy. For other sources, this parameter takes effect based on their respective capabilities. Subsequent synchronizations after configuration propagation use the new value.
    shared_ptr<bool> sourceDeleteSyncEnabled_ {};
    // The address of the source directory for synchronization.
    shared_ptr<string> sourceDir_ {};
    // The type of the data source. Valid values: OSS, DINGTALK, FEISHU, and SHAREPOINT.
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The synchronization interval, in minutes.
    shared_ptr<int32_t> syncIntervalMinutes_ {};
    // The source tenant ID. Required when SourceType is SHAREPOINT (Entra tenant ID), FEISHU (tenant_key), or DINGTALK (corpId). Not required when SourceType is OSS.
    shared_ptr<string> tenantId_ {};
    // The Feishu user access token. Used only when the application identity cannot expand chat members because the bot is not in the chat group.
    shared_ptr<string> userAccessToken_ {};
    // The ID of the DingTalk operation user.
    shared_ptr<string> userId_ {};
    // The Feishu user refresh token. Must be provided together with UserAccessToken to automatically rotate the fallback identity for chat member expansion.
    shared_ptr<string> userRefreshToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
