// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class SearchKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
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
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(metadataFilter, metadataFilter_);
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(query, query_);
        DARABONBA_PTR_TO_JSON(rankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_TO_JSON(rerank, rerank_);
        DARABONBA_PTR_TO_JSON(rerankModel, rerankModel_);
        DARABONBA_PTR_TO_JSON(rrfK, rrfK_);
        DARABONBA_PTR_TO_JSON(topK, topK_);
        DARABONBA_PTR_TO_JSON(vectorWeight, vectorWeight_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(metadataFilter, metadataFilter_);
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(query, query_);
        DARABONBA_PTR_FROM_JSON(rankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_FROM_JSON(rerank, rerank_);
        DARABONBA_PTR_FROM_JSON(rerankModel, rerankModel_);
        DARABONBA_PTR_FROM_JSON(rrfK, rrfK_);
        DARABONBA_PTR_FROM_JSON(topK, topK_);
        DARABONBA_PTR_FROM_JSON(vectorWeight, vectorWeight_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->metadataFilter_ == nullptr
        && this->mode_ == nullptr && this->query_ == nullptr && this->rankAlgorithm_ == nullptr && this->rerank_ == nullptr && this->rerankModel_ == nullptr
        && this->rrfK_ == nullptr && this->topK_ == nullptr && this->vectorWeight_ == nullptr; };
      // metadataFilter Field Functions 
      bool hasMetadataFilter() const { return this->metadataFilter_ != nullptr;};
      void deleteMetadataFilter() { this->metadataFilter_ = nullptr;};
      inline string getMetadataFilter() const { DARABONBA_PTR_GET_DEFAULT(metadataFilter_, "") };
      inline Body& setMetadataFilter(string metadataFilter) { DARABONBA_PTR_SET_VALUE(metadataFilter_, metadataFilter) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Body& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
      inline Body& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


      // rankAlgorithm Field Functions 
      bool hasRankAlgorithm() const { return this->rankAlgorithm_ != nullptr;};
      void deleteRankAlgorithm() { this->rankAlgorithm_ = nullptr;};
      inline string getRankAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(rankAlgorithm_, "") };
      inline Body& setRankAlgorithm(string rankAlgorithm) { DARABONBA_PTR_SET_VALUE(rankAlgorithm_, rankAlgorithm) };


      // rerank Field Functions 
      bool hasRerank() const { return this->rerank_ != nullptr;};
      void deleteRerank() { this->rerank_ = nullptr;};
      inline bool getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, false) };
      inline Body& setRerank(bool rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


      // rerankModel Field Functions 
      bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
      void deleteRerankModel() { this->rerankModel_ = nullptr;};
      inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
      inline Body& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


      // rrfK Field Functions 
      bool hasRrfK() const { return this->rrfK_ != nullptr;};
      void deleteRrfK() { this->rrfK_ = nullptr;};
      inline int32_t getRrfK() const { DARABONBA_PTR_GET_DEFAULT(rrfK_, 0) };
      inline Body& setRrfK(int32_t rrfK) { DARABONBA_PTR_SET_VALUE(rrfK_, rrfK) };


      // topK Field Functions 
      bool hasTopK() const { return this->topK_ != nullptr;};
      void deleteTopK() { this->topK_ = nullptr;};
      inline int32_t getTopK() const { DARABONBA_PTR_GET_DEFAULT(topK_, 0) };
      inline Body& setTopK(int32_t topK) { DARABONBA_PTR_SET_VALUE(topK_, topK) };


      // vectorWeight Field Functions 
      bool hasVectorWeight() const { return this->vectorWeight_ != nullptr;};
      void deleteVectorWeight() { this->vectorWeight_ = nullptr;};
      inline double getVectorWeight() const { DARABONBA_PTR_GET_DEFAULT(vectorWeight_, 0.0) };
      inline Body& setVectorWeight(double vectorWeight) { DARABONBA_PTR_SET_VALUE(vectorWeight_, vectorWeight) };


    protected:
      // The JSON expression tree used to filter search results by document metadata. The maximum length is 8,192 characters. Logical nodes include {"AndAll":[child nodes...]} (all conditions met), {"OrAll":[child nodes...]} (any condition met), and {"NotAll":[child nodes...]} (no conditions met). Nesting is supported. Leaf nodes are formatted as {"Key":field name,"Operator":operator,"Value":value}. For In and NotIn operators, use "Values":[values...]. Valid operators include Equals, NotEquals, In, NotIn, GreaterThan, GreaterThanOrEqual, LessThan, LessThanOrEqual, StartsWith, and StringContains. Range operators apply only to LONG, DOUBLE, and DATETIME types. String operators apply only to the STRING type. Fields must be declared in the metadataSchema of the knowledge base. The nesting depth cannot exceed 5, and the total number of leaf conditions cannot exceed 20. DATETIME values accept ISO-8601 format with time zones, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd. OTS DSL, system fields, and tenant control fields are not accepted.
      shared_ptr<string> metadataFilter_ {};
      // The retrieve mode. Valid values:
      // - KEYWORD: Keyword retrieve.
      // - VECTOR: Vector retrieve.
      // - HYBRID: Hybrid retrieve.
      // If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is HYBRID.
      shared_ptr<string> mode_ {};
      // The text used for both keyword retrieve and vector retrieve. The maximum length is 4,096 characters.
      // 
      // This parameter is required.
      shared_ptr<string> query_ {};
      // The fusion algorithm. Valid values:
      // - RRF: Reciprocal rank fusion.
      // - WEIGHTED: Weighted normalization fusion.
      // This parameter takes effect only in HYBRID mode. If WEIGHTED is explicitly passed in a non-HYBRID mode, an InvalidParameter error is returned. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is RRF.
      shared_ptr<string> rankAlgorithm_ {};
      // Specifies whether to rerank the results. This parameter applies to the KEYWORD, VECTOR, and HYBRID modes. An explicit value overrides the knowledge base configuration. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is false.
      shared_ptr<bool> rerank_ {};
      // The reranking model. This parameter takes effect in all search modes when reranking is enabled. Valid values: qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is qwen3-rerank. Score distributions across different models are not comparable. Use a fixed model for each knowledge base.
      shared_ptr<string> rerankModel_ {};
      // The RRF fusion parameter k that overrides the knowledge base configuration for the current request. This parameter takes effect only in HYBRID mode and must be greater than 0. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 60.
      shared_ptr<int32_t> rrfK_ {};
      // The expected number of results. Valid values: 1 to 100. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 10. The actual number of results may be smaller after permission and filtering verification.
      shared_ptr<int32_t> topK_ {};
      // The vector path weight for WEIGHTED fusion. Valid values: 0 to 1. The keyword path weight is 1 minus this value. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 0.7.
      shared_ptr<double> vectorWeight_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const SearchKnowledgeBaseRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, SearchKnowledgeBaseRequest::Body) };
    inline SearchKnowledgeBaseRequest::Body getBody() { DARABONBA_PTR_GET(body_, SearchKnowledgeBaseRequest::Body) };
    inline SearchKnowledgeBaseRequest& setBody(const SearchKnowledgeBaseRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline SearchKnowledgeBaseRequest& setBody(SearchKnowledgeBaseRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The search text and the search configuration overrides for the current request. If the mode, count, fusion, and reranking parameters are omitted, the knowledge base configuration is used. If the knowledge base is not configured, the system default values specified in each field description are used. If metadataFilter is omitted, no metadata filtering is applied.
    // 
    // This parameter is required.
    shared_ptr<SearchKnowledgeBaseRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
