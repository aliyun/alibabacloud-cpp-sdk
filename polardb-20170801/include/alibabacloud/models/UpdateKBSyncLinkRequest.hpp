// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKBSYNCLINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKBSYNCLINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class UpdateKBSyncLinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKBSyncLinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AiTableMcpEndpoint, aiTableMcpEndpoint_);
      DARABONBA_PTR_TO_JSON(ChatMemberStaleTtlSeconds, chatMemberStaleTtlSeconds_);
      DARABONBA_PTR_TO_JSON(ClientId, clientId_);
      DARABONBA_PTR_TO_JSON(ClientSecret, clientSecret_);
      DARABONBA_PTR_TO_JSON(FeishuChatMemberStaleTtlSeconds, feishuChatMemberStaleTtlSeconds_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(LinkId, linkId_);
      DARABONBA_PTR_TO_JSON(McpEndpoint, mcpEndpoint_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_TO_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_TO_JSON(SheetMcpEndpoint, sheetMcpEndpoint_);
      DARABONBA_PTR_TO_JSON(SourceConfig, sourceConfig_);
      DARABONBA_PTR_TO_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_TO_JSON(SyncEnabled, syncEnabled_);
      DARABONBA_PTR_TO_JSON(SyncIntervalMinutes, syncIntervalMinutes_);
      DARABONBA_PTR_TO_JSON(UserAccessToken, userAccessToken_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(UserRefreshToken, userRefreshToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKBSyncLinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AiTableMcpEndpoint, aiTableMcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(ChatMemberStaleTtlSeconds, chatMemberStaleTtlSeconds_);
      DARABONBA_PTR_FROM_JSON(ClientId, clientId_);
      DARABONBA_PTR_FROM_JSON(ClientSecret, clientSecret_);
      DARABONBA_PTR_FROM_JSON(FeishuChatMemberStaleTtlSeconds, feishuChatMemberStaleTtlSeconds_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(LinkId, linkId_);
      DARABONBA_PTR_FROM_JSON(McpEndpoint, mcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_FROM_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_FROM_JSON(SheetMcpEndpoint, sheetMcpEndpoint_);
      DARABONBA_PTR_FROM_JSON(SourceConfig, sourceConfig_);
      DARABONBA_PTR_FROM_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_FROM_JSON(SyncEnabled, syncEnabled_);
      DARABONBA_PTR_FROM_JSON(SyncIntervalMinutes, syncIntervalMinutes_);
      DARABONBA_PTR_FROM_JSON(UserAccessToken, userAccessToken_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(UserRefreshToken, userRefreshToken_);
    };
    UpdateKBSyncLinkRequest() = default ;
    UpdateKBSyncLinkRequest(const UpdateKBSyncLinkRequest &) = default ;
    UpdateKBSyncLinkRequest(UpdateKBSyncLinkRequest &&) = default ;
    UpdateKBSyncLinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKBSyncLinkRequest() = default ;
    UpdateKBSyncLinkRequest& operator=(const UpdateKBSyncLinkRequest &) = default ;
    UpdateKBSyncLinkRequest& operator=(UpdateKBSyncLinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aiTableMcpEndpoint_ == nullptr
        && this->chatMemberStaleTtlSeconds_ == nullptr && this->clientId_ == nullptr && this->clientSecret_ == nullptr && this->feishuChatMemberStaleTtlSeconds_ == nullptr && this->knowledgeBaseId_ == nullptr
        && this->linkId_ == nullptr && this->mcpEndpoint_ == nullptr && this->regionId_ == nullptr && this->selectionMode_ == nullptr && this->selectionRules_ == nullptr
        && this->sheetMcpEndpoint_ == nullptr && this->sourceConfig_ == nullptr && this->sourceDeleteSyncEnabled_ == nullptr && this->syncEnabled_ == nullptr && this->syncIntervalMinutes_ == nullptr
        && this->userAccessToken_ == nullptr && this->userId_ == nullptr && this->userRefreshToken_ == nullptr; };
    // aiTableMcpEndpoint Field Functions 
    bool hasAiTableMcpEndpoint() const { return this->aiTableMcpEndpoint_ != nullptr;};
    void deleteAiTableMcpEndpoint() { this->aiTableMcpEndpoint_ = nullptr;};
    inline string getAiTableMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(aiTableMcpEndpoint_, "") };
    inline UpdateKBSyncLinkRequest& setAiTableMcpEndpoint(string aiTableMcpEndpoint) { DARABONBA_PTR_SET_VALUE(aiTableMcpEndpoint_, aiTableMcpEndpoint) };


    // chatMemberStaleTtlSeconds Field Functions 
    bool hasChatMemberStaleTtlSeconds() const { return this->chatMemberStaleTtlSeconds_ != nullptr;};
    void deleteChatMemberStaleTtlSeconds() { this->chatMemberStaleTtlSeconds_ = nullptr;};
    inline int32_t getChatMemberStaleTtlSeconds() const { DARABONBA_PTR_GET_DEFAULT(chatMemberStaleTtlSeconds_, 0) };
    inline UpdateKBSyncLinkRequest& setChatMemberStaleTtlSeconds(int32_t chatMemberStaleTtlSeconds) { DARABONBA_PTR_SET_VALUE(chatMemberStaleTtlSeconds_, chatMemberStaleTtlSeconds) };


    // clientId Field Functions 
    bool hasClientId() const { return this->clientId_ != nullptr;};
    void deleteClientId() { this->clientId_ = nullptr;};
    inline string getClientId() const { DARABONBA_PTR_GET_DEFAULT(clientId_, "") };
    inline UpdateKBSyncLinkRequest& setClientId(string clientId) { DARABONBA_PTR_SET_VALUE(clientId_, clientId) };


    // clientSecret Field Functions 
    bool hasClientSecret() const { return this->clientSecret_ != nullptr;};
    void deleteClientSecret() { this->clientSecret_ = nullptr;};
    inline string getClientSecret() const { DARABONBA_PTR_GET_DEFAULT(clientSecret_, "") };
    inline UpdateKBSyncLinkRequest& setClientSecret(string clientSecret) { DARABONBA_PTR_SET_VALUE(clientSecret_, clientSecret) };


    // feishuChatMemberStaleTtlSeconds Field Functions 
    bool hasFeishuChatMemberStaleTtlSeconds() const { return this->feishuChatMemberStaleTtlSeconds_ != nullptr;};
    void deleteFeishuChatMemberStaleTtlSeconds() { this->feishuChatMemberStaleTtlSeconds_ = nullptr;};
    inline int32_t getFeishuChatMemberStaleTtlSeconds() const { DARABONBA_PTR_GET_DEFAULT(feishuChatMemberStaleTtlSeconds_, 0) };
    inline UpdateKBSyncLinkRequest& setFeishuChatMemberStaleTtlSeconds(int32_t feishuChatMemberStaleTtlSeconds) { DARABONBA_PTR_SET_VALUE(feishuChatMemberStaleTtlSeconds_, feishuChatMemberStaleTtlSeconds) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline UpdateKBSyncLinkRequest& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // linkId Field Functions 
    bool hasLinkId() const { return this->linkId_ != nullptr;};
    void deleteLinkId() { this->linkId_ = nullptr;};
    inline string getLinkId() const { DARABONBA_PTR_GET_DEFAULT(linkId_, "") };
    inline UpdateKBSyncLinkRequest& setLinkId(string linkId) { DARABONBA_PTR_SET_VALUE(linkId_, linkId) };


    // mcpEndpoint Field Functions 
    bool hasMcpEndpoint() const { return this->mcpEndpoint_ != nullptr;};
    void deleteMcpEndpoint() { this->mcpEndpoint_ = nullptr;};
    inline string getMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mcpEndpoint_, "") };
    inline UpdateKBSyncLinkRequest& setMcpEndpoint(string mcpEndpoint) { DARABONBA_PTR_SET_VALUE(mcpEndpoint_, mcpEndpoint) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateKBSyncLinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // selectionMode Field Functions 
    bool hasSelectionMode() const { return this->selectionMode_ != nullptr;};
    void deleteSelectionMode() { this->selectionMode_ = nullptr;};
    inline string getSelectionMode() const { DARABONBA_PTR_GET_DEFAULT(selectionMode_, "") };
    inline UpdateKBSyncLinkRequest& setSelectionMode(string selectionMode) { DARABONBA_PTR_SET_VALUE(selectionMode_, selectionMode) };


    // selectionRules Field Functions 
    bool hasSelectionRules() const { return this->selectionRules_ != nullptr;};
    void deleteSelectionRules() { this->selectionRules_ = nullptr;};
    inline string getSelectionRules() const { DARABONBA_PTR_GET_DEFAULT(selectionRules_, "") };
    inline UpdateKBSyncLinkRequest& setSelectionRules(string selectionRules) { DARABONBA_PTR_SET_VALUE(selectionRules_, selectionRules) };


    // sheetMcpEndpoint Field Functions 
    bool hasSheetMcpEndpoint() const { return this->sheetMcpEndpoint_ != nullptr;};
    void deleteSheetMcpEndpoint() { this->sheetMcpEndpoint_ = nullptr;};
    inline string getSheetMcpEndpoint() const { DARABONBA_PTR_GET_DEFAULT(sheetMcpEndpoint_, "") };
    inline UpdateKBSyncLinkRequest& setSheetMcpEndpoint(string sheetMcpEndpoint) { DARABONBA_PTR_SET_VALUE(sheetMcpEndpoint_, sheetMcpEndpoint) };


    // sourceConfig Field Functions 
    bool hasSourceConfig() const { return this->sourceConfig_ != nullptr;};
    void deleteSourceConfig() { this->sourceConfig_ = nullptr;};
    inline string getSourceConfig() const { DARABONBA_PTR_GET_DEFAULT(sourceConfig_, "") };
    inline UpdateKBSyncLinkRequest& setSourceConfig(string sourceConfig) { DARABONBA_PTR_SET_VALUE(sourceConfig_, sourceConfig) };


    // sourceDeleteSyncEnabled Field Functions 
    bool hasSourceDeleteSyncEnabled() const { return this->sourceDeleteSyncEnabled_ != nullptr;};
    void deleteSourceDeleteSyncEnabled() { this->sourceDeleteSyncEnabled_ = nullptr;};
    inline bool getSourceDeleteSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(sourceDeleteSyncEnabled_, false) };
    inline UpdateKBSyncLinkRequest& setSourceDeleteSyncEnabled(bool sourceDeleteSyncEnabled) { DARABONBA_PTR_SET_VALUE(sourceDeleteSyncEnabled_, sourceDeleteSyncEnabled) };


    // syncEnabled Field Functions 
    bool hasSyncEnabled() const { return this->syncEnabled_ != nullptr;};
    void deleteSyncEnabled() { this->syncEnabled_ = nullptr;};
    inline bool getSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(syncEnabled_, false) };
    inline UpdateKBSyncLinkRequest& setSyncEnabled(bool syncEnabled) { DARABONBA_PTR_SET_VALUE(syncEnabled_, syncEnabled) };


    // syncIntervalMinutes Field Functions 
    bool hasSyncIntervalMinutes() const { return this->syncIntervalMinutes_ != nullptr;};
    void deleteSyncIntervalMinutes() { this->syncIntervalMinutes_ = nullptr;};
    inline int32_t getSyncIntervalMinutes() const { DARABONBA_PTR_GET_DEFAULT(syncIntervalMinutes_, 0) };
    inline UpdateKBSyncLinkRequest& setSyncIntervalMinutes(int32_t syncIntervalMinutes) { DARABONBA_PTR_SET_VALUE(syncIntervalMinutes_, syncIntervalMinutes) };


    // userAccessToken Field Functions 
    bool hasUserAccessToken() const { return this->userAccessToken_ != nullptr;};
    void deleteUserAccessToken() { this->userAccessToken_ = nullptr;};
    inline string getUserAccessToken() const { DARABONBA_PTR_GET_DEFAULT(userAccessToken_, "") };
    inline UpdateKBSyncLinkRequest& setUserAccessToken(string userAccessToken) { DARABONBA_PTR_SET_VALUE(userAccessToken_, userAccessToken) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline UpdateKBSyncLinkRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userRefreshToken Field Functions 
    bool hasUserRefreshToken() const { return this->userRefreshToken_ != nullptr;};
    void deleteUserRefreshToken() { this->userRefreshToken_ = nullptr;};
    inline string getUserRefreshToken() const { DARABONBA_PTR_GET_DEFAULT(userRefreshToken_, "") };
    inline UpdateKBSyncLinkRequest& setUserRefreshToken(string userRefreshToken) { DARABONBA_PTR_SET_VALUE(userRefreshToken_, userRefreshToken) };


  protected:
    // The MCP server endpoint for DingTalk AI Tables. An empty string indicates deletion.
    shared_ptr<string> aiTableMcpEndpoint_ {};
    // The validity period of the successful group member snapshot for fallback reuse, in seconds. This parameter is applicable to DINGTALK and FEISHU synchronization links. If this field is explicitly configured, it takes precedence. If it is not configured, Feishu uses FeishuChatMemberStaleTtlSeconds. A value of -1 indicates that the snapshot never expires. A value of 0 indicates that snapshot fallback reuse is disabled. A positive integer indicates the maximum age of successful snapshots in the same workspace, enterprise, and group allowed for reuse. If this parameter is omitted, the original value is retained. Explicitly specifying -1 restores the default behavior.
    shared_ptr<int32_t> chatMemberStaleTtlSeconds_ {};
    // The client identifier.
    shared_ptr<string> clientId_ {};
    // The client secret information.
    shared_ptr<string> clientSecret_ {};
    // The validity period of the successful Feishu group member snapshot for fallback reuse, in seconds. This parameter can only be explicitly set for FEISHU synchronization links. A value of -1 indicates that the snapshot never expires. A value of 0 indicates that snapshot fallback reuse is disabled. A positive integer indicates the maximum age of the snapshot allowed for reuse. If this parameter is omitted, the original value is retained. Explicitly specifying -1 restores the default behavior.
    shared_ptr<int32_t> feishuChatMemberStaleTtlSeconds_ {};
    // The unique identifier of the knowledge base.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseId_ {};
    // The ID of the synchronization link.
    // 
    // This parameter is required.
    shared_ptr<string> linkId_ {};
    // The MCP server endpoint for DingTalk Docs.
    shared_ptr<string> mcpEndpoint_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // Applicable only to DingTalk sources (DINGTALK). Must be set together with SelectionRules. Valid values: ALL (synchronizes files in the source directory that are not excluded by excludes; includes must be an empty array), and SELECTED (synchronizes only files that match includes and are not excluded by excludes; if includes is empty, no files are selected). If this parameter is omitted, the original configuration is retained. If both parameters are provided, the original rules are replaced. This parameter cannot be modified together with SyncEnabled. The new configuration takes effect from the next synchronization task.
    shared_ptr<string> selectionMode_ {};
    // The file path filtering rules in JSON format. It only contains two required string arrays: includes and excludes. Paths are relative to SourceDir, and exclusion rules take precedence. GLOB is supported: * and ? do not cross directories, and ** matches zero or more directory levels when it occupies a path segment alone. The two arrays can contain a maximum of 256 entries in total. Each entry must be 1 to 512 characters in length. The maximum size of the JSON text is 65,536 UTF-8 bytes. After a file is removed from the synchronization scope, the corresponding document imported by this synchronization link is cleaned up, which does not affect the source file or documents in other synchronization links.
    shared_ptr<string> selectionRules_ {};
    // The MCP server endpoint for DingTalk Sheets.
    shared_ptr<string> sheetMcpEndpoint_ {};
    // Supported only for DINGTALK_MINUTES. If this field is omitted, the original configuration is retained. If specified, it completely replaces the original scope JSON. Unspecified optional sub-fields are processed with default values. This field cannot be specified together with SyncEnabled. The scope parameter is required. Valid values: SPECIFIC (selects DingTalk Minutes by taskUuids; taskUuids must be a non-empty array of strings), TAG (selects DingTalk Minutes by tagIds; tagIds must be a non-empty array of strings; results from multiple tags are unioned and deduplicated), and ACCESSIBLE (synchronizes DingTalk Minutes created by the MCP-authorized identity and shared DingTalk Minutes; historyStartTime is required and serves as the lower limit for filtering by creation time; use ISO 8601 format with a time zone, such as 2026-01-01T00:00:00+08:00 or 2026-01-01T00:00:00Z). The selection fields for the three scope values cannot be mixed. The contentMode parameter is optional. Valid values: SUMMARY (default, summary only), TRANSCRIPT (transcript only), and SUMMARY_AND_TRANSCRIPT (summary and transcript merged into a single Markdown file). Each DingTalk Minute corresponds to one file within each link. Subsequent synchronization tasks re-read the content to detect changes. Narrowing the scope or removing tags does not automatically delete synchronized copies.
    shared_ptr<string> sourceConfig_ {};
    // Specifies whether to clean up copies in the current link following confirmed deletions at the source. If this parameter is omitted, the original configuration is retained. DINGTALK_MINUTES does not currently support this capability. Do not specify this parameter or set it to false. Removing DingTalk Minutes from tags or scopes does not automatically delete synchronized copies. For other sources, this parameter takes effect based on their supported capabilities. Subsequent synchronization tasks use the new value after the configuration is propagated.
    shared_ptr<bool> sourceDeleteSyncEnabled_ {};
    // Specifies whether to enable automatic synchronization. This parameter can only be modified individually and cannot be changed together with other configurations.
    shared_ptr<bool> syncEnabled_ {};
    // The automatic synchronization interval, in minutes.
    shared_ptr<int32_t> syncIntervalMinutes_ {};
    // The new Feishu user access token.
    shared_ptr<string> userAccessToken_ {};
    // The ID of the DingTalk operation user.
    shared_ptr<string> userId_ {};
    // The new Feishu user refresh token. It must be passed together with UserAccessToken. Two empty strings indicate deletion.
    shared_ptr<string> userRefreshToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
