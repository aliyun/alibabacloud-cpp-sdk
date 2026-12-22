// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateKnowledgeBaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfigurationShrink_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchConfiguration, searchConfigurationShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKnowledgeBaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfigurationShrink_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchConfiguration, searchConfigurationShrink_);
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
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkConfigurationShrink_ == nullptr && this->description_ == nullptr && this->knowledgeBaseName_ == nullptr && this->namespace_ == nullptr && this->searchConfigurationShrink_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkConfigurationShrink Field Functions 
    bool hasChunkConfigurationShrink() const { return this->chunkConfigurationShrink_ != nullptr;};
    void deleteChunkConfigurationShrink() { this->chunkConfigurationShrink_ = nullptr;};
    inline string getChunkConfigurationShrink() const { DARABONBA_PTR_GET_DEFAULT(chunkConfigurationShrink_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setChunkConfigurationShrink(string chunkConfigurationShrink) { DARABONBA_PTR_SET_VALUE(chunkConfigurationShrink_, chunkConfigurationShrink) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchConfigurationShrink Field Functions 
    bool hasSearchConfigurationShrink() const { return this->searchConfigurationShrink_ != nullptr;};
    void deleteSearchConfigurationShrink() { this->searchConfigurationShrink_ = nullptr;};
    inline string getSearchConfigurationShrink() const { DARABONBA_PTR_GET_DEFAULT(searchConfigurationShrink_, "") };
    inline UpdateKnowledgeBaseShrinkRequest& setSearchConfigurationShrink(string searchConfigurationShrink) { DARABONBA_PTR_SET_VALUE(searchConfigurationShrink_, searchConfigurationShrink) };


  protected:
    // The data catalog to which the knowledge base belongs. It is used together with Namespace and KnowledgeBaseName to locate the knowledge base. You can call ListCatalogs to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // Optional. Updates the default chunking strategy of the knowledge base. This update takes effect only for newly uploaded documents and does not re-chunk existing documents. If this parameter is not specified, the strategy is not modified.
    shared_ptr<string> chunkConfigurationShrink_ {};
    // Updates the description of the knowledge base. If this parameter is not specified, the description is not modified.
    shared_ptr<string> description_ {};
    // The name of the knowledge base. The name must be unique within the namespace. It is specified during creation and cannot be modified.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The namespace to which the knowledge base belongs. The namespace must belong to the specified data catalog. It is used together with Catalog and KnowledgeBaseName to locate the knowledge base. You can call ListNamespaces to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // Optional. Updates the default search configuration at the knowledge base level. The update takes effect immediately for subsequent search requests. If this parameter is not specified, the configuration is not modified.
    shared_ptr<string> searchConfigurationShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
