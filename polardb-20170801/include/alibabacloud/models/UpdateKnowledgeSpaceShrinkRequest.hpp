// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKNOWLEDGESPACESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKNOWLEDGESPACESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class UpdateKnowledgeSpaceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKnowledgeSpaceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_TO_JSON(LLMModel, LLMModel_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_TO_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKnowledgeSpaceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_FROM_JSON(LLMModel, LLMModel_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_FROM_JSON(ShardingStrategyConfig, shardingStrategyConfigShrink_);
    };
    UpdateKnowledgeSpaceShrinkRequest() = default ;
    UpdateKnowledgeSpaceShrinkRequest(const UpdateKnowledgeSpaceShrinkRequest &) = default ;
    UpdateKnowledgeSpaceShrinkRequest(UpdateKnowledgeSpaceShrinkRequest &&) = default ;
    UpdateKnowledgeSpaceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKnowledgeSpaceShrinkRequest() = default ;
    UpdateKnowledgeSpaceShrinkRequest& operator=(const UpdateKnowledgeSpaceShrinkRequest &) = default ;
    UpdateKnowledgeSpaceShrinkRequest& operator=(UpdateKnowledgeSpaceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->knowledgeSpaceId_ == nullptr && this->LLMModel_ == nullptr && this->name_ == nullptr
        && this->regionId_ == nullptr && this->rerankModel_ == nullptr && this->shardingStrategyConfigShrink_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // embeddingDimension Field Functions 
    bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
    void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
    inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
    inline UpdateKnowledgeSpaceShrinkRequest& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


    // embeddingModel Field Functions 
    bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
    void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
    inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


    // knowledgeSpaceId Field Functions 
    bool hasKnowledgeSpaceId() const { return this->knowledgeSpaceId_ != nullptr;};
    void deleteKnowledgeSpaceId() { this->knowledgeSpaceId_ = nullptr;};
    inline string getKnowledgeSpaceId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSpaceId_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setKnowledgeSpaceId(string knowledgeSpaceId) { DARABONBA_PTR_SET_VALUE(knowledgeSpaceId_, knowledgeSpaceId) };


    // LLMModel Field Functions 
    bool hasLLMModel() const { return this->LLMModel_ != nullptr;};
    void deleteLLMModel() { this->LLMModel_ = nullptr;};
    inline string getLLMModel() const { DARABONBA_PTR_GET_DEFAULT(LLMModel_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setLLMModel(string LLMModel) { DARABONBA_PTR_SET_VALUE(LLMModel_, LLMModel) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // rerankModel Field Functions 
    bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
    void deleteRerankModel() { this->rerankModel_ = nullptr;};
    inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


    // shardingStrategyConfigShrink Field Functions 
    bool hasShardingStrategyConfigShrink() const { return this->shardingStrategyConfigShrink_ != nullptr;};
    void deleteShardingStrategyConfigShrink() { this->shardingStrategyConfigShrink_ = nullptr;};
    inline string getShardingStrategyConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(shardingStrategyConfigShrink_, "") };
    inline UpdateKnowledgeSpaceShrinkRequest& setShardingStrategyConfigShrink(string shardingStrategyConfigShrink) { DARABONBA_PTR_SET_VALUE(shardingStrategyConfigShrink_, shardingStrategyConfigShrink) };


  protected:
    // The description of the knowledge space. The description can be up to 512 characters in length.
    shared_ptr<string> description_ {};
    // The new vector dimensions. If only the vector dimensions are modified, the current embedding model is retained.
    shared_ptr<int32_t> embeddingDimension_ {};
    // The name of the new embedding model for the knowledge base. If omitted, the current model is retained. Changing this value triggers a rebuild of the affected vector indexes.
    shared_ptr<string> embeddingModel_ {};
    // The unique identifier of the knowledge space.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeSpaceId_ {};
    // The name of the large language model.
    shared_ptr<string> LLMModel_ {};
    // The name of the knowledge space. The name must be 1 to 128 characters in length.
    shared_ptr<string> name_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The name of the reranking model.
    shared_ptr<string> rerankModel_ {};
    // The default chunking strategy configuration for the knowledge base. If omitted, the existing chunking strategy is retained. Supports simple strategies and composite strategies matched by content type.
    shared_ptr<string> shardingStrategyConfigShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
