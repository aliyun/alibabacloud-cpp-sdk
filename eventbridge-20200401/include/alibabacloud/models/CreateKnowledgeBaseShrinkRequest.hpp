// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateKnowledgeBaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfigurationShrink_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MetadataSchema, metadataSchemaShrink_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchConfiguration, searchConfigurationShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfigurationShrink_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MetadataSchema, metadataSchemaShrink_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchConfiguration, searchConfigurationShrink_);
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
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkConfigurationShrink_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->knowledgeBaseName_ == nullptr
        && this->metadataSchemaShrink_ == nullptr && this->namespace_ == nullptr && this->searchConfigurationShrink_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkConfigurationShrink Field Functions 
    bool hasChunkConfigurationShrink() const { return this->chunkConfigurationShrink_ != nullptr;};
    void deleteChunkConfigurationShrink() { this->chunkConfigurationShrink_ = nullptr;};
    inline string getChunkConfigurationShrink() const { DARABONBA_PTR_GET_DEFAULT(chunkConfigurationShrink_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setChunkConfigurationShrink(string chunkConfigurationShrink) { DARABONBA_PTR_SET_VALUE(chunkConfigurationShrink_, chunkConfigurationShrink) };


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


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // metadataSchemaShrink Field Functions 
    bool hasMetadataSchemaShrink() const { return this->metadataSchemaShrink_ != nullptr;};
    void deleteMetadataSchemaShrink() { this->metadataSchemaShrink_ = nullptr;};
    inline string getMetadataSchemaShrink() const { DARABONBA_PTR_GET_DEFAULT(metadataSchemaShrink_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setMetadataSchemaShrink(string metadataSchemaShrink) { DARABONBA_PTR_SET_VALUE(metadataSchemaShrink_, metadataSchemaShrink) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchConfigurationShrink Field Functions 
    bool hasSearchConfigurationShrink() const { return this->searchConfigurationShrink_ != nullptr;};
    void deleteSearchConfigurationShrink() { this->searchConfigurationShrink_ = nullptr;};
    inline string getSearchConfigurationShrink() const { DARABONBA_PTR_GET_DEFAULT(searchConfigurationShrink_, "") };
    inline CreateKnowledgeBaseShrinkRequest& setSearchConfigurationShrink(string searchConfigurationShrink) { DARABONBA_PTR_SET_VALUE(searchConfigurationShrink_, searchConfigurationShrink) };


  protected:
    // The EventHouse catalog to which the knowledge base belongs. This parameter, together with Namespace and KnowledgeBaseName, uniquely identifies the knowledge base. This parameter cannot be modified after the knowledge base is created. You cannot bind a system catalog.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // Optional. The default chunking strategy for the knowledge base. This strategy applies only to documents uploaded after the configuration. If this parameter is not specified, the system default chunking strategy is used.
    shared_ptr<string> chunkConfigurationShrink_ {};
    // The description of the knowledge base.
    shared_ptr<string> description_ {};
    // Optional. The vector dimensions. This parameter is attached to the embedding model for validation. Valid values for text-embedding-v3: 64, 128, 256, 512, 768, and 1024. Valid values for text-embedding-v4: 64, 128, 256, 512, 768, 1024, 1536, and 2048. Valid values for qwen3.7-text-embedding: 256, 512, 768, 1024, 1536, 2048, and 2560. Valid values for qwen3.7-text-embedding-flash: 256, 512, 768, and 1024. If this parameter is not specified, the default dimension of the model, 1024, is used. This parameter cannot be modified after the knowledge base is created. To change the model, you must rebuild the knowledge base, even if the dimensions remain the same.
    shared_ptr<int32_t> embeddingDimension_ {};
    // Optional. The embedding model. This parameter cannot be modified after the knowledge base is created. Valid values: text-embedding-v3, text-embedding-v4, qwen3.7-text-embedding, and qwen3.7-text-embedding-flash. Only Qwen models provided by Model Studio are supported. Third-party models are not supported. Default value: text-embedding-v4.
    shared_ptr<string> embeddingModel_ {};
    // The name of the knowledge base. The name must be unique within the same namespace.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // Declares the metadata fields for the knowledge base. When you upload documents, the metadata can only contain the fields declared here. This parameter cannot be modified after the knowledge base is created.
    shared_ptr<string> metadataSchemaShrink_ {};
    // The EventHouse namespace to which the knowledge base belongs. The namespace must belong to the specified catalog. This parameter, together with Catalog and KnowledgeBaseName, uniquely identifies the knowledge base. This parameter cannot be modified after the knowledge base is created.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // Optional. The default search configuration at the knowledge base level. This configuration takes effect when the corresponding parameters are not specified in a search request. You can modify this configuration by calling UpdateKnowledgeBase after the knowledge base is created.
    shared_ptr<string> searchConfigurationShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
