// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class UpdateKnowledgeBaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Administrators, administrators_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(InheritSpaceStrategy, inheritSpaceStrategy_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_TO_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
      DARABONBA_PTR_TO_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_TO_JSON(StagingEnabled, stagingEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Administrators, administrators_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(InheritSpaceStrategy, inheritSpaceStrategy_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_FROM_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
      DARABONBA_PTR_FROM_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_FROM_JSON(StagingEnabled, stagingEnabled_);
    };
    UpdateKnowledgeBaseShrinkRequest() = default ;
    UpdateKnowledgeBaseShrinkRequest(const UpdateKnowledgeBaseShrinkRequest &) = default ;
    UpdateKnowledgeBaseShrinkRequest(UpdateKnowledgeBaseShrinkRequest &&) = default ;
    UpdateKnowledgeBaseShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKnowledgeBaseShrinkRequest() = default ;
    UpdateKnowledgeBaseShrinkRequest& operator=(const UpdateKnowledgeBaseShrinkRequest &) = default ;
    UpdateKnowledgeBaseShrinkRequest& operator=(UpdateKnowledgeBaseShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->administrators_ == nullptr
        && this->description_ == nullptr && this->inheritSpaceStrategy_ == nullptr && this->knowledgeBaseId_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr
        && this->searchMode_ == nullptr && this->shardingStrategyConfigShrink_ == nullptr && this->sourceDeleteSyncEnabled_ == nullptr && this->stagingEnabled_ == nullptr; };
    // administrators Field Functions 
    bool hasAdministrators() const { return this->administrators_ != nullptr;};
    void deleteAdministrators() { this->administrators_ = nullptr;};
    inline string getAdministrators() const { DARABONBA_PTR_GET_DEFAULT(administrators_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setAdministrators(string administrators) { DARABONBA_PTR_SET_VALUE(administrators_, administrators) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // inheritSpaceStrategy Field Functions 
    bool hasInheritSpaceStrategy() const { return this->inheritSpaceStrategy_ != nullptr;};
    void deleteInheritSpaceStrategy() { this->inheritSpaceStrategy_ = nullptr;};
    inline bool getInheritSpaceStrategy() const { DARABONBA_PTR_GET_DEFAULT(inheritSpaceStrategy_, false) };
    inline UpdateKnowledgeBaseShrinkRequest& setInheritSpaceStrategy(bool inheritSpaceStrategy) { DARABONBA_PTR_SET_VALUE(inheritSpaceStrategy_, inheritSpaceStrategy) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // searchMode Field Functions 
    bool hasSearchMode() const { return this->searchMode_ != nullptr;};
    void deleteSearchMode() { this->searchMode_ = nullptr;};
    inline string getSearchMode() const { DARABONBA_PTR_GET_DEFAULT(searchMode_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setSearchMode(string searchMode) { DARABONBA_PTR_SET_VALUE(searchMode_, searchMode) };


    // shardingStrategyConfigShrink Field Functions 
    bool hasShardingStrategyConfigShrink() const { return this->shardingStrategyConfigShrink_ != nullptr;};
    void deleteShardingStrategyConfigShrink() { this->shardingStrategyConfigShrink_ = nullptr;};
    inline string getShardingStrategyConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(shardingStrategyConfigShrink_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setShardingStrategyConfigShrink(string shardingStrategyConfigShrink) { DARABONBA_PTR_SET_VALUE(shardingStrategyConfigShrink_, shardingStrategyConfigShrink) };


    // sourceDeleteSyncEnabled Field Functions 
    bool hasSourceDeleteSyncEnabled() const { return this->sourceDeleteSyncEnabled_ != nullptr;};
    void deleteSourceDeleteSyncEnabled() { this->sourceDeleteSyncEnabled_ = nullptr;};
    inline bool getSourceDeleteSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(sourceDeleteSyncEnabled_, false) };
    inline UpdateKnowledgeBaseShrinkRequest& setSourceDeleteSyncEnabled(bool sourceDeleteSyncEnabled) { DARABONBA_PTR_SET_VALUE(sourceDeleteSyncEnabled_, sourceDeleteSyncEnabled) };


    // stagingEnabled Field Functions 
    bool hasStagingEnabled() const { return this->stagingEnabled_ != nullptr;};
    void deleteStagingEnabled() { this->stagingEnabled_ = nullptr;};
    inline bool getStagingEnabled() const { DARABONBA_PTR_GET_DEFAULT(stagingEnabled_, false) };
    inline UpdateKnowledgeBaseShrinkRequest& setStagingEnabled(bool stagingEnabled) { DARABONBA_PTR_SET_VALUE(stagingEnabled_, stagingEnabled) };


  protected:
    // The JSON string array of PAS administrator account external IDs. The entire list is replaced when this parameter is provided, and the original list is retained when this parameter is omitted. An empty array [] clears explicit administrators without changing the owner of the personal knowledge base. Requires PolarRAG 1.0.13 or later.
    shared_ptr<string> administrators_ {};
    // The description of the knowledge base.
    shared_ptr<string> description_ {};
    // Specifies whether to inherit the space chunking strategy. Set this parameter to true to resume inheriting the space chunking strategy. In this case, you cannot specify ShardingStrategyConfig at the same time. If you explicitly set this parameter to false, you must specify ShardingStrategyConfig at the same time. Requires PolarRAG 1.0.16 or later.
    shared_ptr<bool> inheritSpaceStrategy_ {};
    // The ID of the knowledge base to update. You can obtain the ID from the response of the CreateKnowledgeBase operation.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseId_ {};
    // The name of the knowledge base.
    shared_ptr<string> name_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The search mode. Valid values:
    // * balanced: Balanced mode. This is the default value.
    // * precise: Precise mode.
    // * semantic: Semantic mode.
    // * knn: KNN mode.
    // * rrf: RRF fusion.
    shared_ptr<string> searchMode_ {};
    // The default chunking strategy configuration for the knowledge base. If this parameter and InheritSpaceStrategy are omitted, the existing chunking strategy is retained. Simple strategies and composite strategies that match by content type are supported. Requires PolarRAG 1.0.16 or later.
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
