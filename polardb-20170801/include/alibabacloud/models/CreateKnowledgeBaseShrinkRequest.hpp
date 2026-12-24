// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class CreateKnowledgeBaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Administrators, administrators_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(IndexMode, indexMode_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseType, knowledgeBaseType_);
      DARABONBA_PTR_TO_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_TO_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_TO_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
      DARABONBA_PTR_TO_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_TO_JSON(StagingEnabled, stagingEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Administrators, administrators_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(IndexMode, indexMode_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseType, knowledgeBaseType_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_FROM_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_FROM_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
      DARABONBA_PTR_FROM_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_FROM_JSON(StagingEnabled, stagingEnabled_);
    };
    CreateKnowledgeBaseShrinkRequest() = default ;
    CreateKnowledgeBaseShrinkRequest(const CreateKnowledgeBaseShrinkRequest &) = default ;
    CreateKnowledgeBaseShrinkRequest(CreateKnowledgeBaseShrinkRequest &&) = default ;
    CreateKnowledgeBaseShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateKnowledgeBaseShrinkRequest() = default ;
    CreateKnowledgeBaseShrinkRequest& operator=(const CreateKnowledgeBaseShrinkRequest &) = default ;
    CreateKnowledgeBaseShrinkRequest& operator=(CreateKnowledgeBaseShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->administrators_ == nullptr
        && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->indexMode_ == nullptr && this->knowledgeBaseType_ == nullptr
        && this->knowledgeSpaceId_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->rerankModel_ == nullptr && this->searchMode_ == nullptr
        && this->shardingStrategyConfigShrink_ == nullptr && this->sourceDeleteSyncEnabled_ == nullptr && this->stagingEnabled_ == nullptr; };
    // administrators Field Functions 
    bool hasAdministrators() const { return this->administrators_ != nullptr;};
    void deleteAdministrators() { this->administrators_ = nullptr;};
    inline string getAdministrators() const { DARABONBA_PTR_GET_DEFAULT(administrators_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setAdministrators(string administrators) { DARABONBA_PTR_SET_VALUE(administrators_, administrators) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // embeddingDimension Field Functions 
    bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
    void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
    inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
    inline CreateKnowledgeBaseShrinkRequest& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


    // embeddingModel Field Functions 
    bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
    void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
    inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


    // indexMode Field Functions 
    bool hasIndexMode() const { return this->indexMode_ != nullptr;};
    void deleteIndexMode() { this->indexMode_ = nullptr;};
    inline string getIndexMode() const { DARABONBA_PTR_GET_DEFAULT(indexMode_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setIndexMode(string indexMode) { DARABONBA_PTR_SET_VALUE(indexMode_, indexMode) };


    // knowledgeBaseType Field Functions 
    bool hasKnowledgeBaseType() const { return this->knowledgeBaseType_ != nullptr;};
    void deleteKnowledgeBaseType() { this->knowledgeBaseType_ = nullptr;};
    inline string getKnowledgeBaseType() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseType_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setKnowledgeBaseType(string knowledgeBaseType) { DARABONBA_PTR_SET_VALUE(knowledgeBaseType_, knowledgeBaseType) };


    // knowledgeSpaceId Field Functions 
    bool hasKnowledgeSpaceId() const { return this->knowledgeSpaceId_ != nullptr;};
    void deleteKnowledgeSpaceId() { this->knowledgeSpaceId_ = nullptr;};
    inline string getKnowledgeSpaceId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSpaceId_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setKnowledgeSpaceId(string knowledgeSpaceId) { DARABONBA_PTR_SET_VALUE(knowledgeSpaceId_, knowledgeSpaceId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // rerankModel Field Functions 
    bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
    void deleteRerankModel() { this->rerankModel_ = nullptr;};
    inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


    // searchMode Field Functions 
    bool hasSearchMode() const { return this->searchMode_ != nullptr;};
    void deleteSearchMode() { this->searchMode_ = nullptr;};
    inline string getSearchMode() const { DARABONBA_PTR_GET_DEFAULT(searchMode_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setSearchMode(string searchMode) { DARABONBA_PTR_SET_VALUE(searchMode_, searchMode) };


    // shardingStrategyConfigShrink Field Functions 
    bool hasShardingStrategyConfigShrink() const { return this->shardingStrategyConfigShrink_ != nullptr;};
    void deleteShardingStrategyConfigShrink() { this->shardingStrategyConfigShrink_ = nullptr;};
    inline string getShardingStrategyConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(shardingStrategyConfigShrink_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setShardingStrategyConfigShrink(string shardingStrategyConfigShrink) { DARABONBA_PTR_SET_VALUE(shardingStrategyConfigShrink_, shardingStrategyConfigShrink) };


    // sourceDeleteSyncEnabled Field Functions 
    bool hasSourceDeleteSyncEnabled() const { return this->sourceDeleteSyncEnabled_ != nullptr;};
    void deleteSourceDeleteSyncEnabled() { this->sourceDeleteSyncEnabled_ = nullptr;};
    inline bool getSourceDeleteSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(sourceDeleteSyncEnabled_, false) };
    inline CreateKnowledgeBaseShrinkRequest& setSourceDeleteSyncEnabled(bool sourceDeleteSyncEnabled) { DARABONBA_PTR_SET_VALUE(sourceDeleteSyncEnabled_, sourceDeleteSyncEnabled) };


    // stagingEnabled Field Functions 
    bool hasStagingEnabled() const { return this->stagingEnabled_ != nullptr;};
    void deleteStagingEnabled() { this->stagingEnabled_ = nullptr;};
    inline bool getStagingEnabled() const { DARABONBA_PTR_GET_DEFAULT(stagingEnabled_, false) };
    inline CreateKnowledgeBaseShrinkRequest& setStagingEnabled(bool stagingEnabled) { DARABONBA_PTR_SET_VALUE(stagingEnabled_, stagingEnabled) };


  protected:
    // The JSON string array of the external_id of PAS administrator accounts. A public knowledge base supports up to 100 administrators, and a personal knowledge base supports up to 1 administrator who becomes the owner. This parameter is required when staging is enabled. Requires PolarRAG 1.0.15 or later.
    shared_ptr<string> administrators_ {};
    // The description of the knowledge base.
    shared_ptr<string> description_ {};
    // The vector dimensions of the dedicated knowledge base. The value must be a dimension supported by the selected embedding model.
    shared_ptr<int32_t> embeddingDimension_ {};
    // The embedding model used by the dedicated knowledge base. If this parameter is omitted, the configuration of the knowledge space is inherited.
    shared_ptr<string> embeddingModel_ {};
    // The index mode. Valid values: shared and dedicated. The shared value indicates a shared index, and the dedicated value indicates a dedicated index. Default value: shared. A dedicated index requires PolarRAG 1.0.16 or later.
    shared_ptr<string> indexMode_ {};
    // The type of the knowledge base. Valid values: PERSONAL and PUBLIC.
    shared_ptr<string> knowledgeBaseType_ {};
    // The unique identifier of the knowledge space.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeSpaceId_ {};
    // The name of the knowledge base.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The rerank model used by the dedicated knowledge base. If this parameter is omitted, the configuration of the knowledge space is used.
    shared_ptr<string> rerankModel_ {};
    // The search mode. Valid values:
    // * balanced: Uses the balanced mode. This is the default value.
    // * precise: Uses the precise mode.
    // * semantic: Uses the semantic mode.
    // * knn: Uses the KNN mode.
    // * rrf: Uses the RRF fusion mode.
    shared_ptr<string> searchMode_ {};
    // The default chunking strategy configuration of the knowledge base. If this parameter is omitted, the strategy of the knowledge space is inherited. Simple strategies and composite strategies matched by content type are supported. Requires PolarRAG 1.0.16 or later.
    shared_ptr<string> shardingStrategyConfigShrink_ {};
    // Specifies whether to enable source deletion synchronization.
    shared_ptr<bool> sourceDeleteSyncEnabled_ {};
    // Specifies whether to enable staging review. After this feature is enabled, newly uploaded and synchronized documents can be retrieved only after they are reviewed and published. An administrator is required. Requires PolarRAG 1.0.15 or later.
    shared_ptr<bool> stagingEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
