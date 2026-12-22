// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SearchKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MetadataFilter, metadataFilter_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(RankAlgorithm, rankAlgorithm_);
      DARABONBA_PTR_TO_JSON(Rerank, rerank_);
      DARABONBA_PTR_TO_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_TO_JSON(RrfK, rrfK_);
      DARABONBA_PTR_TO_JSON(TopK, topK_);
      DARABONBA_PTR_TO_JSON(VectorWeight, vectorWeight_);
    };
    friend void from_json(const Darabonba::Json& j, SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MetadataFilter, metadataFilter_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(RankAlgorithm, rankAlgorithm_);
      DARABONBA_PTR_FROM_JSON(Rerank, rerank_);
      DARABONBA_PTR_FROM_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_FROM_JSON(RrfK, rrfK_);
      DARABONBA_PTR_FROM_JSON(TopK, topK_);
      DARABONBA_PTR_FROM_JSON(VectorWeight, vectorWeight_);
    };
    SearchKnowledgeBaseRequest() = default ;
    SearchKnowledgeBaseRequest(const SearchKnowledgeBaseRequest &) = default ;
    SearchKnowledgeBaseRequest(SearchKnowledgeBaseRequest &&) = default ;
    SearchKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchKnowledgeBaseRequest() = default ;
    SearchKnowledgeBaseRequest& operator=(const SearchKnowledgeBaseRequest &) = default ;
    SearchKnowledgeBaseRequest& operator=(SearchKnowledgeBaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->knowledgeBaseName_ == nullptr && this->metadataFilter_ == nullptr && this->mode_ == nullptr && this->namespace_ == nullptr && this->query_ == nullptr
        && this->rankAlgorithm_ == nullptr && this->rerank_ == nullptr && this->rerankModel_ == nullptr && this->rrfK_ == nullptr && this->topK_ == nullptr
        && this->vectorWeight_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline SearchKnowledgeBaseRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline SearchKnowledgeBaseRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // metadataFilter Field Functions 
    bool hasMetadataFilter() const { return this->metadataFilter_ != nullptr;};
    void deleteMetadataFilter() { this->metadataFilter_ = nullptr;};
    inline string getMetadataFilter() const { DARABONBA_PTR_GET_DEFAULT(metadataFilter_, "") };
    inline SearchKnowledgeBaseRequest& setMetadataFilter(string metadataFilter) { DARABONBA_PTR_SET_VALUE(metadataFilter_, metadataFilter) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline SearchKnowledgeBaseRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline SearchKnowledgeBaseRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline SearchKnowledgeBaseRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // rankAlgorithm Field Functions 
    bool hasRankAlgorithm() const { return this->rankAlgorithm_ != nullptr;};
    void deleteRankAlgorithm() { this->rankAlgorithm_ = nullptr;};
    inline string getRankAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(rankAlgorithm_, "") };
    inline SearchKnowledgeBaseRequest& setRankAlgorithm(string rankAlgorithm) { DARABONBA_PTR_SET_VALUE(rankAlgorithm_, rankAlgorithm) };


    // rerank Field Functions 
    bool hasRerank() const { return this->rerank_ != nullptr;};
    void deleteRerank() { this->rerank_ = nullptr;};
    inline bool getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, false) };
    inline SearchKnowledgeBaseRequest& setRerank(bool rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


    // rerankModel Field Functions 
    bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
    void deleteRerankModel() { this->rerankModel_ = nullptr;};
    inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
    inline SearchKnowledgeBaseRequest& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


    // rrfK Field Functions 
    bool hasRrfK() const { return this->rrfK_ != nullptr;};
    void deleteRrfK() { this->rrfK_ = nullptr;};
    inline int32_t getRrfK() const { DARABONBA_PTR_GET_DEFAULT(rrfK_, 0) };
    inline SearchKnowledgeBaseRequest& setRrfK(int32_t rrfK) { DARABONBA_PTR_SET_VALUE(rrfK_, rrfK) };


    // topK Field Functions 
    bool hasTopK() const { return this->topK_ != nullptr;};
    void deleteTopK() { this->topK_ = nullptr;};
    inline int32_t getTopK() const { DARABONBA_PTR_GET_DEFAULT(topK_, 0) };
    inline SearchKnowledgeBaseRequest& setTopK(int32_t topK) { DARABONBA_PTR_SET_VALUE(topK_, topK) };


    // vectorWeight Field Functions 
    bool hasVectorWeight() const { return this->vectorWeight_ != nullptr;};
    void deleteVectorWeight() { this->vectorWeight_ = nullptr;};
    inline double getVectorWeight() const { DARABONBA_PTR_GET_DEFAULT(vectorWeight_, 0.0) };
    inline SearchKnowledgeBaseRequest& setVectorWeight(double vectorWeight) { DARABONBA_PTR_SET_VALUE(vectorWeight_, vectorWeight) };


  protected:
    // The data catalog to which the knowledge base belongs. This parameter, together with Namespace and KnowledgeBaseName, uniquely identifies the knowledge base. You can call ListCatalogs to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The name of the knowledge base. The name must be unique within the namespace. The name is specified upon creation and cannot be modified.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // Filters search results by document metadata. The value is a JSON expression tree. Nodes are divided into two types: logical nodes and leaf conditions. Logical nodes include {"AndAll": [child nodes...]} (all conditions met), {"OrAll": [child nodes...]} (any condition met), and {"NotAll": [child nodes...]} (no conditions met). Arbitrary nesting is supported. Leaf conditions are in the format of {"Key": field name, "Operator": operator, "Value": value}. For the In and NotIn operators, use "Values": [values...]. Valid values for Operator: Equals, NotEquals, In, NotIn, GreaterThan, GreaterThanOrEqual, LessThan, and LessThanOrEqual (the last four range operators apply only to LONG, DOUBLE, and DATETIME fields), StartsWith, and StringContains (applies only to STRING fields). The field must be declared in the knowledge base schema. The nesting depth cannot exceed 5, and the total number of leaf conditions cannot exceed 20. Valid formats for DATETIME field values: ISO-8601 with time zone, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd.
    shared_ptr<string> metadataFilter_ {};
    // The retrieve mode. Valid values:
    // - KEYWORD: keyword retrieve.
    // - VECTOR: AISearch.
    // - HYBRID: hybrid retrieve.
    shared_ptr<string> mode_ {};
    // The namespace to which the knowledge base belongs. The namespace must belong to the specified data catalog. This parameter, together with Catalog and KnowledgeBaseName, uniquely identifies the knowledge base. You can call ListNamespaces to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // The retrieve text. Both keyword retrieve and AISearch are based on this text.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // Optional. Overrides the fusion algorithm configured for the knowledge base in this request. This parameter takes effect only in HYBRID search mode. Valid values: RRF for reciprocal rank fusion, and WEIGHTED for weighted normalization fusion (used with VectorWeight). If you set this parameter to WEIGHTED in KEYWORD or VECTOR single mode, the InvalidParameter error is returned.
    shared_ptr<string> rankAlgorithm_ {};
    // Specifies whether to enable reranking for search results. Default value: false.
    shared_ptr<bool> rerank_ {};
    // Optional. Overrides the reranking model configured for the knowledge base in this request. This parameter takes effect when reranking is enabled across all search modes. Valid values: qwen3-rerank, gte-rerank-v2, and qwen3-vl-rerank. If this parameter is not specified, the value configured for the knowledge base is used. If no value is configured, the default value is qwen3-rerank. Score distributions of different models cannot be compared horizontally. We recommend that you use a fixed model for each knowledge base.
    shared_ptr<string> rerankModel_ {};
    // Optional. Overrides the RRF fusion parameter k configured for the knowledge base in this request. This parameter takes effect only in HYBRID search mode and must be greater than 0.
    shared_ptr<int32_t> rrfK_ {};
    // The number of most relevant results to return. Default value: 10. Maximum value: 100.
    shared_ptr<int32_t> topK_ {};
    // Optional. The vector path weight for the WEIGHTED fusion algorithm. Valid values: 0 to 1. The keyword path weight is 1 minus this value. If this parameter is not specified, the value configured for the knowledge base is used. If no value is configured, the default value is 0.7.
    shared_ptr<double> vectorWeight_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
