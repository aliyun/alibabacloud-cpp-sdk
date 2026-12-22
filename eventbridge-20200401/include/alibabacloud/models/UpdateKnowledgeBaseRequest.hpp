// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchConfiguration, searchConfiguration_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchConfiguration, searchConfiguration_);
    };
    UpdateKnowledgeBaseRequest() = default ;
    UpdateKnowledgeBaseRequest(const UpdateKnowledgeBaseRequest &) = default ;
    UpdateKnowledgeBaseRequest(UpdateKnowledgeBaseRequest &&) = default ;
    UpdateKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKnowledgeBaseRequest() = default ;
    UpdateKnowledgeBaseRequest& operator=(const UpdateKnowledgeBaseRequest &) = default ;
    UpdateKnowledgeBaseRequest& operator=(UpdateKnowledgeBaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SearchConfiguration : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SearchConfiguration& obj) { 
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(RankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_TO_JSON(RerankEnabled, rerankEnabled_);
        DARABONBA_PTR_TO_JSON(RerankModel, rerankModel_);
        DARABONBA_PTR_TO_JSON(RrfK, rrfK_);
        DARABONBA_PTR_TO_JSON(TopK, topK_);
        DARABONBA_PTR_TO_JSON(VectorWeight, vectorWeight_);
      };
      friend void from_json(const Darabonba::Json& j, SearchConfiguration& obj) { 
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(RankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_FROM_JSON(RerankEnabled, rerankEnabled_);
        DARABONBA_PTR_FROM_JSON(RerankModel, rerankModel_);
        DARABONBA_PTR_FROM_JSON(RrfK, rrfK_);
        DARABONBA_PTR_FROM_JSON(TopK, topK_);
        DARABONBA_PTR_FROM_JSON(VectorWeight, vectorWeight_);
      };
      SearchConfiguration() = default ;
      SearchConfiguration(const SearchConfiguration &) = default ;
      SearchConfiguration(SearchConfiguration &&) = default ;
      SearchConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SearchConfiguration() = default ;
      SearchConfiguration& operator=(const SearchConfiguration &) = default ;
      SearchConfiguration& operator=(SearchConfiguration &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mode_ == nullptr
        && this->rankAlgorithm_ == nullptr && this->rerankEnabled_ == nullptr && this->rerankModel_ == nullptr && this->rrfK_ == nullptr && this->topK_ == nullptr
        && this->vectorWeight_ == nullptr; };
      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline SearchConfiguration& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // rankAlgorithm Field Functions 
      bool hasRankAlgorithm() const { return this->rankAlgorithm_ != nullptr;};
      void deleteRankAlgorithm() { this->rankAlgorithm_ = nullptr;};
      inline string getRankAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(rankAlgorithm_, "") };
      inline SearchConfiguration& setRankAlgorithm(string rankAlgorithm) { DARABONBA_PTR_SET_VALUE(rankAlgorithm_, rankAlgorithm) };


      // rerankEnabled Field Functions 
      bool hasRerankEnabled() const { return this->rerankEnabled_ != nullptr;};
      void deleteRerankEnabled() { this->rerankEnabled_ = nullptr;};
      inline bool getRerankEnabled() const { DARABONBA_PTR_GET_DEFAULT(rerankEnabled_, false) };
      inline SearchConfiguration& setRerankEnabled(bool rerankEnabled) { DARABONBA_PTR_SET_VALUE(rerankEnabled_, rerankEnabled) };


      // rerankModel Field Functions 
      bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
      void deleteRerankModel() { this->rerankModel_ = nullptr;};
      inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
      inline SearchConfiguration& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


      // rrfK Field Functions 
      bool hasRrfK() const { return this->rrfK_ != nullptr;};
      void deleteRrfK() { this->rrfK_ = nullptr;};
      inline int32_t getRrfK() const { DARABONBA_PTR_GET_DEFAULT(rrfK_, 0) };
      inline SearchConfiguration& setRrfK(int32_t rrfK) { DARABONBA_PTR_SET_VALUE(rrfK_, rrfK) };


      // topK Field Functions 
      bool hasTopK() const { return this->topK_ != nullptr;};
      void deleteTopK() { this->topK_ = nullptr;};
      inline int32_t getTopK() const { DARABONBA_PTR_GET_DEFAULT(topK_, 0) };
      inline SearchConfiguration& setTopK(int32_t topK) { DARABONBA_PTR_SET_VALUE(topK_, topK) };


      // vectorWeight Field Functions 
      bool hasVectorWeight() const { return this->vectorWeight_ != nullptr;};
      void deleteVectorWeight() { this->vectorWeight_ = nullptr;};
      inline double getVectorWeight() const { DARABONBA_PTR_GET_DEFAULT(vectorWeight_, 0.0) };
      inline SearchConfiguration& setVectorWeight(double vectorWeight) { DARABONBA_PTR_SET_VALUE(vectorWeight_, vectorWeight) };


    protected:
      // The search mode. Valid values: KEYWORD: Keyword retrieve. VECTOR: AISearch. HYBRID: Hybrid retrieve.
      shared_ptr<string> mode_ {};
      // The hybrid search fusion algorithm. This parameter takes effect only in hybrid search mode. Valid values: RRF: Reciprocal rank fusion.
      shared_ptr<string> rankAlgorithm_ {};
      // Specifies whether to enable reranking by default. This parameter takes effect only in hybrid search mode and is used when a search request does not specify the Rerank parameter.
      shared_ptr<bool> rerankEnabled_ {};
      // The default rerank model used when a search request does not specify the RerankModel parameter. Valid values: qwen3-rerank. Default value: qwen3-rerank.
      shared_ptr<string> rerankModel_ {};
      // The parameter k for the RRF fusion algorithm. The value must be greater than 0. Default value: 60.
      shared_ptr<int32_t> rrfK_ {};
      // The default number of returned results.
      shared_ptr<int32_t> topK_ {};
      // The weight of the vector path in the WEIGHTED fusion algorithm. Valid values: 0 to 1. The weight of the keyword path is 1 minus this value. Default value: 0.7.
      shared_ptr<double> vectorWeight_ {};
    };

    class ChunkConfiguration : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ChunkConfiguration& obj) { 
        DARABONBA_PTR_TO_JSON(HeadingLevel, headingLevel_);
        DARABONBA_PTR_TO_JSON(MaxChunkSize, maxChunkSize_);
        DARABONBA_PTR_TO_JSON(OverlapSize, overlapSize_);
        DARABONBA_PTR_TO_JSON(PreprocessRules, preprocessRules_);
        DARABONBA_PTR_TO_JSON(Separator, separator_);
        DARABONBA_PTR_TO_JSON(Strategy, strategy_);
      };
      friend void from_json(const Darabonba::Json& j, ChunkConfiguration& obj) { 
        DARABONBA_PTR_FROM_JSON(HeadingLevel, headingLevel_);
        DARABONBA_PTR_FROM_JSON(MaxChunkSize, maxChunkSize_);
        DARABONBA_PTR_FROM_JSON(OverlapSize, overlapSize_);
        DARABONBA_PTR_FROM_JSON(PreprocessRules, preprocessRules_);
        DARABONBA_PTR_FROM_JSON(Separator, separator_);
        DARABONBA_PTR_FROM_JSON(Strategy, strategy_);
      };
      ChunkConfiguration() = default ;
      ChunkConfiguration(const ChunkConfiguration &) = default ;
      ChunkConfiguration(ChunkConfiguration &&) = default ;
      ChunkConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ChunkConfiguration() = default ;
      ChunkConfiguration& operator=(const ChunkConfiguration &) = default ;
      ChunkConfiguration& operator=(ChunkConfiguration &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PreprocessRules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PreprocessRules& obj) { 
          DARABONBA_PTR_TO_JSON(RemoveUrlsAndEmails, removeUrlsAndEmails_);
          DARABONBA_PTR_TO_JSON(ReplaceConsecutiveWhitespace, replaceConsecutiveWhitespace_);
        };
        friend void from_json(const Darabonba::Json& j, PreprocessRules& obj) { 
          DARABONBA_PTR_FROM_JSON(RemoveUrlsAndEmails, removeUrlsAndEmails_);
          DARABONBA_PTR_FROM_JSON(ReplaceConsecutiveWhitespace, replaceConsecutiveWhitespace_);
        };
        PreprocessRules() = default ;
        PreprocessRules(const PreprocessRules &) = default ;
        PreprocessRules(PreprocessRules &&) = default ;
        PreprocessRules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PreprocessRules() = default ;
        PreprocessRules& operator=(const PreprocessRules &) = default ;
        PreprocessRules& operator=(PreprocessRules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->removeUrlsAndEmails_ == nullptr
        && this->replaceConsecutiveWhitespace_ == nullptr; };
        // removeUrlsAndEmails Field Functions 
        bool hasRemoveUrlsAndEmails() const { return this->removeUrlsAndEmails_ != nullptr;};
        void deleteRemoveUrlsAndEmails() { this->removeUrlsAndEmails_ = nullptr;};
        inline bool getRemoveUrlsAndEmails() const { DARABONBA_PTR_GET_DEFAULT(removeUrlsAndEmails_, false) };
        inline PreprocessRules& setRemoveUrlsAndEmails(bool removeUrlsAndEmails) { DARABONBA_PTR_SET_VALUE(removeUrlsAndEmails_, removeUrlsAndEmails) };


        // replaceConsecutiveWhitespace Field Functions 
        bool hasReplaceConsecutiveWhitespace() const { return this->replaceConsecutiveWhitespace_ != nullptr;};
        void deleteReplaceConsecutiveWhitespace() { this->replaceConsecutiveWhitespace_ = nullptr;};
        inline bool getReplaceConsecutiveWhitespace() const { DARABONBA_PTR_GET_DEFAULT(replaceConsecutiveWhitespace_, false) };
        inline PreprocessRules& setReplaceConsecutiveWhitespace(bool replaceConsecutiveWhitespace) { DARABONBA_PTR_SET_VALUE(replaceConsecutiveWhitespace_, replaceConsecutiveWhitespace) };


      protected:
        // Specifies whether to remove URLs and email addresses during parsing.
        shared_ptr<bool> removeUrlsAndEmails_ {};
        // Specifies whether to replace consecutive whitespace characters, such as spaces, line breaks, and tabs, with a single space.
        shared_ptr<bool> replaceConsecutiveWhitespace_ {};
      };

      virtual bool empty() const override { return this->headingLevel_ == nullptr
        && this->maxChunkSize_ == nullptr && this->overlapSize_ == nullptr && this->preprocessRules_ == nullptr && this->separator_ == nullptr && this->strategy_ == nullptr; };
      // headingLevel Field Functions 
      bool hasHeadingLevel() const { return this->headingLevel_ != nullptr;};
      void deleteHeadingLevel() { this->headingLevel_ = nullptr;};
      inline int32_t getHeadingLevel() const { DARABONBA_PTR_GET_DEFAULT(headingLevel_, 0) };
      inline ChunkConfiguration& setHeadingLevel(int32_t headingLevel) { DARABONBA_PTR_SET_VALUE(headingLevel_, headingLevel) };


      // maxChunkSize Field Functions 
      bool hasMaxChunkSize() const { return this->maxChunkSize_ != nullptr;};
      void deleteMaxChunkSize() { this->maxChunkSize_ = nullptr;};
      inline int32_t getMaxChunkSize() const { DARABONBA_PTR_GET_DEFAULT(maxChunkSize_, 0) };
      inline ChunkConfiguration& setMaxChunkSize(int32_t maxChunkSize) { DARABONBA_PTR_SET_VALUE(maxChunkSize_, maxChunkSize) };


      // overlapSize Field Functions 
      bool hasOverlapSize() const { return this->overlapSize_ != nullptr;};
      void deleteOverlapSize() { this->overlapSize_ = nullptr;};
      inline int32_t getOverlapSize() const { DARABONBA_PTR_GET_DEFAULT(overlapSize_, 0) };
      inline ChunkConfiguration& setOverlapSize(int32_t overlapSize) { DARABONBA_PTR_SET_VALUE(overlapSize_, overlapSize) };


      // preprocessRules Field Functions 
      bool hasPreprocessRules() const { return this->preprocessRules_ != nullptr;};
      void deletePreprocessRules() { this->preprocessRules_ = nullptr;};
      inline const ChunkConfiguration::PreprocessRules & getPreprocessRules() const { DARABONBA_PTR_GET_CONST(preprocessRules_, ChunkConfiguration::PreprocessRules) };
      inline ChunkConfiguration::PreprocessRules getPreprocessRules() { DARABONBA_PTR_GET(preprocessRules_, ChunkConfiguration::PreprocessRules) };
      inline ChunkConfiguration& setPreprocessRules(const ChunkConfiguration::PreprocessRules & preprocessRules) { DARABONBA_PTR_SET_VALUE(preprocessRules_, preprocessRules) };
      inline ChunkConfiguration& setPreprocessRules(ChunkConfiguration::PreprocessRules && preprocessRules) { DARABONBA_PTR_SET_RVALUE(preprocessRules_, preprocessRules) };


      // separator Field Functions 
      bool hasSeparator() const { return this->separator_ != nullptr;};
      void deleteSeparator() { this->separator_ = nullptr;};
      inline string getSeparator() const { DARABONBA_PTR_GET_DEFAULT(separator_, "") };
      inline ChunkConfiguration& setSeparator(string separator) { DARABONBA_PTR_SET_VALUE(separator_, separator) };


      // strategy Field Functions 
      bool hasStrategy() const { return this->strategy_ != nullptr;};
      void deleteStrategy() { this->strategy_ = nullptr;};
      inline string getStrategy() const { DARABONBA_PTR_GET_DEFAULT(strategy_, "") };
      inline ChunkConfiguration& setStrategy(string strategy) { DARABONBA_PTR_SET_VALUE(strategy_, strategy) };


    protected:
      // Required for the BY_HEADING strategy. Valid values: 1 to 6. This parameter is ignored for other strategies. Headings at or above the specified level are used as split boundaries. For example, if you set this parameter to 2, both H1 and H2 headings are used for splitting. Deeper-level headings are not split and are retained in the chunk text. If the section content exceeds MaxChunkSize, the system falls back to splitting by paragraphs or sentences. For documents without headings, the system falls back to intelligent chunking.
      shared_ptr<int32_t> headingLevel_ {};
      // The maximum token length of a single chunk.
      shared_ptr<int32_t> maxChunkSize_ {};
      // The overlap token length between adjacent chunks.
      shared_ptr<int32_t> overlapSize_ {};
      // The preprocessing rules.
      shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
      // The paragraph identifier for the LINE_BREAK strategy, such as a line break.
      shared_ptr<string> separator_ {};
      // The chunking strategy. Valid values: AUTO: Automatic chunking. LINE_BREAK: Chunking by paragraph identifier.
      // 
      // This parameter is required.
      shared_ptr<string> strategy_ {};
    };

    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkConfiguration_ == nullptr && this->description_ == nullptr && this->knowledgeBaseName_ == nullptr && this->namespace_ == nullptr && this->searchConfiguration_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline UpdateKnowledgeBaseRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkConfiguration Field Functions 
    bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
    void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
    inline const UpdateKnowledgeBaseRequest::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, UpdateKnowledgeBaseRequest::ChunkConfiguration) };
    inline UpdateKnowledgeBaseRequest::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, UpdateKnowledgeBaseRequest::ChunkConfiguration) };
    inline UpdateKnowledgeBaseRequest& setChunkConfiguration(const UpdateKnowledgeBaseRequest::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
    inline UpdateKnowledgeBaseRequest& setChunkConfiguration(UpdateKnowledgeBaseRequest::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateKnowledgeBaseRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline UpdateKnowledgeBaseRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline UpdateKnowledgeBaseRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchConfiguration Field Functions 
    bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
    void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
    inline const UpdateKnowledgeBaseRequest::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, UpdateKnowledgeBaseRequest::SearchConfiguration) };
    inline UpdateKnowledgeBaseRequest::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, UpdateKnowledgeBaseRequest::SearchConfiguration) };
    inline UpdateKnowledgeBaseRequest& setSearchConfiguration(const UpdateKnowledgeBaseRequest::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
    inline UpdateKnowledgeBaseRequest& setSearchConfiguration(UpdateKnowledgeBaseRequest::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


  protected:
    // The data catalog to which the knowledge base belongs. It is used together with Namespace and KnowledgeBaseName to locate the knowledge base. You can call ListCatalogs to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // Optional. Updates the default chunking strategy of the knowledge base. This update takes effect only for newly uploaded documents and does not re-chunk existing documents. If this parameter is not specified, the strategy is not modified.
    shared_ptr<UpdateKnowledgeBaseRequest::ChunkConfiguration> chunkConfiguration_ {};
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
    shared_ptr<UpdateKnowledgeBaseRequest::SearchConfiguration> searchConfiguration_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
