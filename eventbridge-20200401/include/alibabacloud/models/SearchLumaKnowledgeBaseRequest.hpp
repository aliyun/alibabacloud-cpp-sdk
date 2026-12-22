// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHLUMAKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHLUMAKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SearchLumaKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchLumaKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MetadataFilter, metadataFilter_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(Rerank, rerank_);
      DARABONBA_PTR_TO_JSON(TopK, topK_);
    };
    friend void from_json(const Darabonba::Json& j, SearchLumaKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MetadataFilter, metadataFilter_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(Rerank, rerank_);
      DARABONBA_PTR_FROM_JSON(TopK, topK_);
    };
    SearchLumaKnowledgeBaseRequest() = default ;
    SearchLumaKnowledgeBaseRequest(const SearchLumaKnowledgeBaseRequest &) = default ;
    SearchLumaKnowledgeBaseRequest(SearchLumaKnowledgeBaseRequest &&) = default ;
    SearchLumaKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchLumaKnowledgeBaseRequest() = default ;
    SearchLumaKnowledgeBaseRequest& operator=(const SearchLumaKnowledgeBaseRequest &) = default ;
    SearchLumaKnowledgeBaseRequest& operator=(SearchLumaKnowledgeBaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->catalog_ == nullptr && this->knowledgeBaseName_ == nullptr && this->metadataFilter_ == nullptr && this->mode_ == nullptr && this->namespace_ == nullptr
        && this->query_ == nullptr && this->rerank_ == nullptr && this->topK_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline SearchLumaKnowledgeBaseRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline SearchLumaKnowledgeBaseRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline SearchLumaKnowledgeBaseRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // metadataFilter Field Functions 
    bool hasMetadataFilter() const { return this->metadataFilter_ != nullptr;};
    void deleteMetadataFilter() { this->metadataFilter_ = nullptr;};
    inline string getMetadataFilter() const { DARABONBA_PTR_GET_DEFAULT(metadataFilter_, "") };
    inline SearchLumaKnowledgeBaseRequest& setMetadataFilter(string metadataFilter) { DARABONBA_PTR_SET_VALUE(metadataFilter_, metadataFilter) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline SearchLumaKnowledgeBaseRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline SearchLumaKnowledgeBaseRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline SearchLumaKnowledgeBaseRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // rerank Field Functions 
    bool hasRerank() const { return this->rerank_ != nullptr;};
    void deleteRerank() { this->rerank_ = nullptr;};
    inline bool getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, false) };
    inline SearchLumaKnowledgeBaseRequest& setRerank(bool rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


    // topK Field Functions 
    bool hasTopK() const { return this->topK_ != nullptr;};
    void deleteTopK() { this->topK_ = nullptr;};
    inline int32_t getTopK() const { DARABONBA_PTR_GET_DEFAULT(topK_, 0) };
    inline SearchLumaKnowledgeBaseRequest& setTopK(int32_t topK) { DARABONBA_PTR_SET_VALUE(topK_, topK) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The name of the data catalog bound to the agent. You can call ListLumaCatalogs to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The name of the knowledge base bound to the agent. You can call ListLumaKnowledgeBases to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The metadata filter conditions. The value is a JSON string used to filter the recall scope based on document metadata. For available fields, see the MetadataSchema of the knowledge base.
    shared_ptr<string> metadataFilter_ {};
    // The retrieve mode. Valid values: vector (AISearch), keyword (keyword retrieve), and hybrid (hybrid retrieve). If you do not specify this parameter, the retrieve configuration of the knowledge base is used.
    shared_ptr<string> mode_ {};
    // The name of the namespace bound to the agent. You can call ListLumaNamespaces to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // The search query in natural language.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // Specifies whether to enable reranking. If enabled, the recalled results are reranked to improve precision at the cost of longer execution duration. If you do not specify this parameter, the search configuration of the knowledge base is used.
    shared_ptr<bool> rerank_ {};
    // The number of text chunks to return. Valid values: 1 to 100. If you do not specify this parameter, the search configuration of the knowledge base is used.
    shared_ptr<int32_t> topK_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
