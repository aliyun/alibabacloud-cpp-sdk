// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECONTEXTDATABASESYNCJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECONTEXTDATABASESYNCJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class UpdateContextDatabaseSyncJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateContextDatabaseSyncJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_ANY_TO_JSON(CustomMetadataMapping, customMetadataMapping_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_ANY_TO_JSON(Filters, filters_);
      DARABONBA_ANY_TO_JSON(JobConfig, jobConfig_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(TargetKnowledgeBaseId, targetKnowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(TargetKnowledgeBaseName, targetKnowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateContextDatabaseSyncJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_ANY_FROM_JSON(CustomMetadataMapping, customMetadataMapping_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_ANY_FROM_JSON(Filters, filters_);
      DARABONBA_ANY_FROM_JSON(JobConfig, jobConfig_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(TargetKnowledgeBaseId, targetKnowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(TargetKnowledgeBaseName, targetKnowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    UpdateContextDatabaseSyncJobRequest() = default ;
    UpdateContextDatabaseSyncJobRequest(const UpdateContextDatabaseSyncJobRequest &) = default ;
    UpdateContextDatabaseSyncJobRequest(UpdateContextDatabaseSyncJobRequest &&) = default ;
    UpdateContextDatabaseSyncJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateContextDatabaseSyncJobRequest() = default ;
    UpdateContextDatabaseSyncJobRequest& operator=(const UpdateContextDatabaseSyncJobRequest &) = default ;
    UpdateContextDatabaseSyncJobRequest& operator=(UpdateContextDatabaseSyncJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->customMetadataMapping_ == nullptr && this->enabled_ == nullptr && this->filters_ == nullptr && this->jobConfig_ == nullptr && this->jobId_ == nullptr
        && this->name_ == nullptr && this->targetKnowledgeBaseId_ == nullptr && this->targetKnowledgeBaseName_ == nullptr && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // customMetadataMapping Field Functions 
    bool hasCustomMetadataMapping() const { return this->customMetadataMapping_ != nullptr;};
    void deleteCustomMetadataMapping() { this->customMetadataMapping_ = nullptr;};
    inline     const Darabonba::Json & getCustomMetadataMapping() const { DARABONBA_GET(customMetadataMapping_) };
    Darabonba::Json & getCustomMetadataMapping() { DARABONBA_GET(customMetadataMapping_) };
    inline UpdateContextDatabaseSyncJobRequest& setCustomMetadataMapping(const Darabonba::Json & customMetadataMapping) { DARABONBA_SET_VALUE(customMetadataMapping_, customMetadataMapping) };
    inline UpdateContextDatabaseSyncJobRequest& setCustomMetadataMapping(Darabonba::Json && customMetadataMapping) { DARABONBA_SET_RVALUE(customMetadataMapping_, customMetadataMapping) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline UpdateContextDatabaseSyncJobRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // filters Field Functions 
    bool hasFilters() const { return this->filters_ != nullptr;};
    void deleteFilters() { this->filters_ = nullptr;};
    inline     const Darabonba::Json & getFilters() const { DARABONBA_GET(filters_) };
    Darabonba::Json & getFilters() { DARABONBA_GET(filters_) };
    inline UpdateContextDatabaseSyncJobRequest& setFilters(const Darabonba::Json & filters) { DARABONBA_SET_VALUE(filters_, filters) };
    inline UpdateContextDatabaseSyncJobRequest& setFilters(Darabonba::Json && filters) { DARABONBA_SET_RVALUE(filters_, filters) };


    // jobConfig Field Functions 
    bool hasJobConfig() const { return this->jobConfig_ != nullptr;};
    void deleteJobConfig() { this->jobConfig_ = nullptr;};
    inline     const Darabonba::Json & getJobConfig() const { DARABONBA_GET(jobConfig_) };
    Darabonba::Json & getJobConfig() { DARABONBA_GET(jobConfig_) };
    inline UpdateContextDatabaseSyncJobRequest& setJobConfig(const Darabonba::Json & jobConfig) { DARABONBA_SET_VALUE(jobConfig_, jobConfig) };
    inline UpdateContextDatabaseSyncJobRequest& setJobConfig(Darabonba::Json && jobConfig) { DARABONBA_SET_RVALUE(jobConfig_, jobConfig) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // targetKnowledgeBaseId Field Functions 
    bool hasTargetKnowledgeBaseId() const { return this->targetKnowledgeBaseId_ != nullptr;};
    void deleteTargetKnowledgeBaseId() { this->targetKnowledgeBaseId_ = nullptr;};
    inline string getTargetKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(targetKnowledgeBaseId_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setTargetKnowledgeBaseId(string targetKnowledgeBaseId) { DARABONBA_PTR_SET_VALUE(targetKnowledgeBaseId_, targetKnowledgeBaseId) };


    // targetKnowledgeBaseName Field Functions 
    bool hasTargetKnowledgeBaseName() const { return this->targetKnowledgeBaseName_ != nullptr;};
    void deleteTargetKnowledgeBaseName() { this->targetKnowledgeBaseName_ = nullptr;};
    inline string getTargetKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(targetKnowledgeBaseName_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setTargetKnowledgeBaseName(string targetKnowledgeBaseName) { DARABONBA_PTR_SET_VALUE(targetKnowledgeBaseName_, targetKnowledgeBaseName) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline UpdateContextDatabaseSyncJobRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The idempotence token.
    shared_ptr<string> clientToken_ {};
    // The task-level custom metadata mapping, which is an optional JSON object. The key is the metadata field name of the written document, and the value is {"from": "<source field>"}, which indicates that the metadata field takes the corresponding attribute of the source document. Constants or arrays are not supported. Currently supported source fields: source.title (title), source.origin (source platform), source.sourceCreatedAt (source creation time), and source.sourceUpdatedAt (source update time). The actual available fields are subject to the source plugin. A maximum of 32 keys are allowed, and the key length cannot exceed 64 characters. System reserved keys (source_type, content_hash, snapshot_id, toc_path, and source_url) cannot be used. The custom mapping takes effect after it is merged with the default source mapping. For the same key, the custom mapping prevails. You can view the final effective complete mapping through the MetadataMapping returned by the query API operation. If it is invalid, InvalidParameter is returned.
    Darabonba::Json customMetadataMapping_ {};
    // Specifies whether the task is enabled.
    shared_ptr<bool> enabled_ {};
    // The filter conditions.
    Darabonba::Json filters_ {};
    // The task configuration, which is an optional JSON object. Currently, only the nodeSync (source directory node synchronization) field is supported. The structure is {"nodeSync": {"structureMode": ..., "structureConflict": ..., "sourceDeletion": ...}}. All three sub-fields are optional and take default values when omitted. structureMode: the directory structure mode. flat (default) does not retain the source directory hierarchy, and documents are directly written to the destination knowledge base. source-tree creates a folder hierarchy in the destination knowledge base according to the source directory structure and attaches documents, which requires source plugin support. structureConflict: the structure conflict policy on the destination side, which takes effect only under source-tree. preserve-user (default) retains the node names or locations modified by users on the destination side and does not overwrite them with source values. source-wins overwrites the names and locations on the destination side based on the source. sourceDeletion: the source deletion policy. keep (default) retains the content on the destination side after the source node is deleted. delete-confirmed synchronously deletes the corresponding content on the destination side after confirming that the source node is deleted, which requires source plugin support. If the structure is invalid, contains fields other than nodeSync, the value is not within the valid range, or the source plugin does not support the selected mode, InvalidParameter is returned.
    Darabonba::Json jobConfig_ {};
    // The task ID, which is a system-generated UUID.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The name.
    shared_ptr<string> name_ {};
    // The target knowledge base ID.
    shared_ptr<string> targetKnowledgeBaseId_ {};
    // The target knowledge base name.
    shared_ptr<string> targetKnowledgeBaseName_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
