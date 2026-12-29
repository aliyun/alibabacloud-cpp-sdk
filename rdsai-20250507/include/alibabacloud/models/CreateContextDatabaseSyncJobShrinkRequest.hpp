// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECONTEXTDATABASESYNCJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECONTEXTDATABASESYNCJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class CreateContextDatabaseSyncJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateContextDatabaseSyncJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CustomMetadataMapping, customMetadataMappingShrink_);
      DARABONBA_PTR_TO_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_TO_JSON(JobConfig, jobConfigShrink_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(TargetId, targetId_);
      DARABONBA_PTR_TO_JSON(TargetKnowledgeBaseId, targetKnowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(TargetKnowledgeBaseName, targetKnowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateContextDatabaseSyncJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CustomMetadataMapping, customMetadataMappingShrink_);
      DARABONBA_PTR_FROM_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_FROM_JSON(JobConfig, jobConfigShrink_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
      DARABONBA_PTR_FROM_JSON(TargetKnowledgeBaseId, targetKnowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(TargetKnowledgeBaseName, targetKnowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateContextDatabaseSyncJobShrinkRequest() = default ;
    CreateContextDatabaseSyncJobShrinkRequest(const CreateContextDatabaseSyncJobShrinkRequest &) = default ;
    CreateContextDatabaseSyncJobShrinkRequest(CreateContextDatabaseSyncJobShrinkRequest &&) = default ;
    CreateContextDatabaseSyncJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateContextDatabaseSyncJobShrinkRequest() = default ;
    CreateContextDatabaseSyncJobShrinkRequest& operator=(const CreateContextDatabaseSyncJobShrinkRequest &) = default ;
    CreateContextDatabaseSyncJobShrinkRequest& operator=(CreateContextDatabaseSyncJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->customMetadataMappingShrink_ == nullptr && this->filtersShrink_ == nullptr && this->jobConfigShrink_ == nullptr && this->knowledgeBaseId_ == nullptr && this->name_ == nullptr
        && this->sourceId_ == nullptr && this->targetId_ == nullptr && this->targetKnowledgeBaseId_ == nullptr && this->targetKnowledgeBaseName_ == nullptr && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // customMetadataMappingShrink Field Functions 
    bool hasCustomMetadataMappingShrink() const { return this->customMetadataMappingShrink_ != nullptr;};
    void deleteCustomMetadataMappingShrink() { this->customMetadataMappingShrink_ = nullptr;};
    inline string getCustomMetadataMappingShrink() const { DARABONBA_PTR_GET_DEFAULT(customMetadataMappingShrink_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setCustomMetadataMappingShrink(string customMetadataMappingShrink) { DARABONBA_PTR_SET_VALUE(customMetadataMappingShrink_, customMetadataMappingShrink) };


    // filtersShrink Field Functions 
    bool hasFiltersShrink() const { return this->filtersShrink_ != nullptr;};
    void deleteFiltersShrink() { this->filtersShrink_ = nullptr;};
    inline string getFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(filtersShrink_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setFiltersShrink(string filtersShrink) { DARABONBA_PTR_SET_VALUE(filtersShrink_, filtersShrink) };


    // jobConfigShrink Field Functions 
    bool hasJobConfigShrink() const { return this->jobConfigShrink_ != nullptr;};
    void deleteJobConfigShrink() { this->jobConfigShrink_ = nullptr;};
    inline string getJobConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(jobConfigShrink_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setJobConfigShrink(string jobConfigShrink) { DARABONBA_PTR_SET_VALUE(jobConfigShrink_, jobConfigShrink) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // targetId Field Functions 
    bool hasTargetId() const { return this->targetId_ != nullptr;};
    void deleteTargetId() { this->targetId_ = nullptr;};
    inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


    // targetKnowledgeBaseId Field Functions 
    bool hasTargetKnowledgeBaseId() const { return this->targetKnowledgeBaseId_ != nullptr;};
    void deleteTargetKnowledgeBaseId() { this->targetKnowledgeBaseId_ = nullptr;};
    inline string getTargetKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(targetKnowledgeBaseId_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setTargetKnowledgeBaseId(string targetKnowledgeBaseId) { DARABONBA_PTR_SET_VALUE(targetKnowledgeBaseId_, targetKnowledgeBaseId) };


    // targetKnowledgeBaseName Field Functions 
    bool hasTargetKnowledgeBaseName() const { return this->targetKnowledgeBaseName_ != nullptr;};
    void deleteTargetKnowledgeBaseName() { this->targetKnowledgeBaseName_ = nullptr;};
    inline string getTargetKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(targetKnowledgeBaseName_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setTargetKnowledgeBaseName(string targetKnowledgeBaseName) { DARABONBA_PTR_SET_VALUE(targetKnowledgeBaseName_, targetKnowledgeBaseName) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateContextDatabaseSyncJobShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The idempotence token.
    shared_ptr<string> clientToken_ {};
    // The task-level custom metadata mapping, which is an optional JSON object. The key is the metadata field name of the written document, and the value is {"from": "<source field>"}, indicating that the metadata field takes the corresponding attribute of the source document. Constants or arrays are not supported. Currently referable source fields include source.title (title), source.origin (source platform), source.sourceCreatedAt (source creation time), and source.sourceUpdatedAt (source update time), subject to the fields actually declared by the source plugin. A maximum of 32 keys are allowed, and the key length cannot exceed 64 characters. System-reserved keys (source_type, content_hash, snapshot_id, toc_path, source_url) cannot be used. The custom mapping takes effect after being merged with the source default mapping, and the custom mapping prevails for the same key. The final effective complete mapping can be viewed through the MetadataMapping returned by the query API. If the mapping is invalid, InvalidParameter is returned.
    shared_ptr<string> customMetadataMappingShrink_ {};
    // The filter conditions.
    shared_ptr<string> filtersShrink_ {};
    // The task configuration, which is an optional JSON object. Currently, only the nodeSync (source directory node synchronization) field is supported. The structure is {"nodeSync": {"structureMode": ..., "structureConflict": ..., "sourceDeletion": ...}}. All three sub-fields are optional and take default values when omitted. structureMode specifies the directory structure mode. flat (default) does not retain the source directory hierarchy, and documents are written directly to the target knowledge base. source-tree creates a folder hierarchy in the target knowledge base according to the source directory structure and attaches documents, which requires source plugin support. structureConflict specifies the target-side structure conflict policy and takes effect only under source-tree. preserve-user (default) retains the node names or locations modified by the user on the target side without overwriting them with source values. source-wins overwrites the names and locations on the target side based on the source. sourceDeletion specifies the source deletion policy. keep (default) retains the target-side content after the source node is deleted. delete-confirmed synchronously deletes the corresponding content on the target side after confirming that the source node is deleted, which requires source plugin support. If the structure is invalid, contains fields other than nodeSync, the values are out of the optional range, or the source plugin does not support the selected mode, InvalidParameter is returned.
    shared_ptr<string> jobConfigShrink_ {};
    // The target knowledge base ID.
    shared_ptr<string> knowledgeBaseId_ {};
    // The name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The data source ID, which is a system-generated UUID.
    // 
    // This parameter is required.
    shared_ptr<string> sourceId_ {};
    // The target ID, which is a system-generated UUID.
    shared_ptr<string> targetId_ {};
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
