// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_KNOWLEDGEBASE_HPP_
#define ALIBABACLOUD_MODELS_KNOWLEDGEBASE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/MetadataSchemaField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class KnowledgeBase : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const KnowledgeBase& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(FailureReason, failureReason_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MetadataSchema, metadataSchema_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchConfiguration, searchConfiguration_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, KnowledgeBase& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(FailureReason, failureReason_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MetadataSchema, metadataSchema_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchConfiguration, searchConfiguration_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
    };
    KnowledgeBase() = default ;
    KnowledgeBase(const KnowledgeBase &) = default ;
    KnowledgeBase(KnowledgeBase &&) = default ;
    KnowledgeBase(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~KnowledgeBase() = default ;
    KnowledgeBase& operator=(const KnowledgeBase &) = default ;
    KnowledgeBase& operator=(KnowledgeBase &&) = default ;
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
      // The retrieval mode. Valid values:
      // - KEYWORD: keyword retrieval.
      // - VECTOR: vector retrieval.
      // - HYBRID: hybrid retrieval.
      shared_ptr<string> mode_ {};
      // The fusion algorithm for hybrid search. This parameter takes effect only in hybrid search mode. Valid values:
      // - RRF: reciprocal rank fusion.
      // - WEIGHTED: weighted normalization fusion. Use this value together with VectorWeight.
      // 
      // Default value: RRF.
      shared_ptr<string> rankAlgorithm_ {};
      // Specifies whether reranking is enabled by default. This parameter takes effect for all search modes (KEYWORD, VECTOR, and HYBRID). This default value is used when the Rerank parameter is not specified in a search request.
      shared_ptr<bool> rerankEnabled_ {};
      // The default reranking model used when the RerankModel parameter is not specified in a search request. Valid values: qwen3-rerank, gte-rerank-v2, and qwen3-vl-rerank. Default value: qwen3-rerank. Score distributions vary across models and cannot be compared. Use the same model consistently within a knowledge base.
      shared_ptr<string> rerankModel_ {};
      // The k parameter of the RRF fusion algorithm. The value must be greater than 0. Default value: 60.
      shared_ptr<int32_t> rrfK_ {};
      // The maximum number of results returned by default for a search request.
      shared_ptr<int32_t> topK_ {};
      // The weight of the vector path in the WEIGHTED fusion algorithm. Valid values: 0 to 1. The keyword path weight equals 1 minus this value. Default value: 0.7.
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
        // Specifies whether to replace consecutive whitespace characters (spaces, line breaks, and tab characters) with a single space.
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
      // The heading level (1 to 6) used for splitting in the BY_HEADING strategy. Headings at or above this level serve as split boundaries. Deeper-level headings are retained in the chunk body.
      shared_ptr<int32_t> headingLevel_ {};
      // The maximum character length of a single chunk. Starting from revision 22, this value is character-based. Valid values: 1 to 6000.
      shared_ptr<int32_t> maxChunkSize_ {};
      // The overlap character length between adjacent chunks. This parameter takes effect only for the BY_LENGTH strategy. When the value is greater than 0, the beginning of the next chunk repeats the content from the end of the previous chunk within this window. The overlap does not cause a chunk to exceed MaxChunkSize. A value of 0 indicates no overlap.
      shared_ptr<int32_t> overlapSize_ {};
      // The preprocessing rules that take effect during document parsing.
      shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
      // The separator used in the BY_SEPARATOR strategy. The separator is matched as a literal string (not a regular expression). The maximum length is 32 characters.
      shared_ptr<string> separator_ {};
      // The chunking strategy. Valid values:
      // - AUTO: intelligent splitting (heading-aware + paragraph packing).
      // - BY_LENGTH: sliding window splitting by length. You can specify OverlapSize.
      // - BY_SEPARATOR: splitting by separator. You must specify Separator.
      // - BY_HEADING: splitting by heading level. You must specify HeadingLevel.
      shared_ptr<string> strategy_ {};
    };

    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkConfiguration_ == nullptr && this->createdAt_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr
        && this->failureReason_ == nullptr && this->knowledgeBaseName_ == nullptr && this->metadataSchema_ == nullptr && this->namespace_ == nullptr && this->searchConfiguration_ == nullptr
        && this->status_ == nullptr && this->updatedAt_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline KnowledgeBase& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkConfiguration Field Functions 
    bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
    void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
    inline const KnowledgeBase::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, KnowledgeBase::ChunkConfiguration) };
    inline KnowledgeBase::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, KnowledgeBase::ChunkConfiguration) };
    inline KnowledgeBase& setChunkConfiguration(const KnowledgeBase::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
    inline KnowledgeBase& setChunkConfiguration(KnowledgeBase::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline KnowledgeBase& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline KnowledgeBase& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // embeddingDimension Field Functions 
    bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
    void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
    inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
    inline KnowledgeBase& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


    // embeddingModel Field Functions 
    bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
    void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
    inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
    inline KnowledgeBase& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


    // failureReason Field Functions 
    bool hasFailureReason() const { return this->failureReason_ != nullptr;};
    void deleteFailureReason() { this->failureReason_ = nullptr;};
    inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
    inline KnowledgeBase& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline KnowledgeBase& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // metadataSchema Field Functions 
    bool hasMetadataSchema() const { return this->metadataSchema_ != nullptr;};
    void deleteMetadataSchema() { this->metadataSchema_ = nullptr;};
    inline const vector<MetadataSchemaField> & getMetadataSchema() const { DARABONBA_PTR_GET_CONST(metadataSchema_, vector<MetadataSchemaField>) };
    inline vector<MetadataSchemaField> getMetadataSchema() { DARABONBA_PTR_GET(metadataSchema_, vector<MetadataSchemaField>) };
    inline KnowledgeBase& setMetadataSchema(const vector<MetadataSchemaField> & metadataSchema) { DARABONBA_PTR_SET_VALUE(metadataSchema_, metadataSchema) };
    inline KnowledgeBase& setMetadataSchema(vector<MetadataSchemaField> && metadataSchema) { DARABONBA_PTR_SET_RVALUE(metadataSchema_, metadataSchema) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline KnowledgeBase& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchConfiguration Field Functions 
    bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
    void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
    inline const KnowledgeBase::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, KnowledgeBase::SearchConfiguration) };
    inline KnowledgeBase::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, KnowledgeBase::SearchConfiguration) };
    inline KnowledgeBase& setSearchConfiguration(const KnowledgeBase::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
    inline KnowledgeBase& setSearchConfiguration(KnowledgeBase::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline KnowledgeBase& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline KnowledgeBase& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The EventHouse data catalog to which the knowledge base belongs. This value cannot be modified after the knowledge base is created.
    shared_ptr<string> catalog_ {};
    // The default chunking strategy of the knowledge base. This configuration takes effect only for documents uploaded after the configuration is updated. Existing documents are not re-chunked.
    shared_ptr<KnowledgeBase::ChunkConfiguration> chunkConfiguration_ {};
    // The time when the knowledge base was created.
    shared_ptr<string> createdAt_ {};
    // The description of the knowledge base.
    shared_ptr<string> description_ {};
    // The embedding vector dimension specified during creation or the default dimension of the model. This value cannot be modified after the knowledge base is created.
    shared_ptr<int32_t> embeddingDimension_ {};
    // The embedding model specified during creation. This value cannot be modified after the knowledge base is created.
    shared_ptr<string> embeddingModel_ {};
    // The brief reason for the most recent creation or deletion failure. This parameter is returned only when the status is CREATE_FAILED or DELETE_FAILED.
    shared_ptr<string> failureReason_ {};
    // The name of the knowledge base, which is unique within the namespace.
    shared_ptr<string> knowledgeBaseName_ {};
    // The metadata fields declared when the knowledge base was created. These fields cannot be modified after the knowledge base is created.
    shared_ptr<vector<MetadataSchemaField>> metadataSchema_ {};
    // The EventHouse namespace to which the knowledge base belongs. This value cannot be modified after the knowledge base is created.
    shared_ptr<string> namespace_ {};
    // The default search configuration at the knowledge base level. This configuration takes effect when the corresponding parameters are not specified in a search request. You can modify this configuration by calling the UpdateKnowledgeBase operation.
    shared_ptr<KnowledgeBase::SearchConfiguration> searchConfiguration_ {};
    // The current status of the knowledge base. Valid values:
    // - CREATING: The knowledge base is being created.
    // - ACTIVE: The knowledge base is available.
    // - CREATE_FAILED: The knowledge base failed to be created.
    // - DELETING: The knowledge base is being deleted.
    // - DELETE_FAILED: The knowledge base failed to be deleted.
    shared_ptr<string> status_ {};
    // The time when the knowledge base was last updated.
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
