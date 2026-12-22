// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MetadataSchema, metadataSchema_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchConfiguration, searchConfiguration_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MetadataSchema, metadataSchema_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchConfiguration, searchConfiguration_);
    };
    CreateKnowledgeBaseRequest() = default ;
    CreateKnowledgeBaseRequest(const CreateKnowledgeBaseRequest &) = default ;
    CreateKnowledgeBaseRequest(CreateKnowledgeBaseRequest &&) = default ;
    CreateKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateKnowledgeBaseRequest() = default ;
    CreateKnowledgeBaseRequest& operator=(const CreateKnowledgeBaseRequest &) = default ;
    CreateKnowledgeBaseRequest& operator=(CreateKnowledgeBaseRequest &&) = default ;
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
      // The search mode. KEYWORD indicates keyword retrieve. VECTOR indicates AISearch. HYBRID indicates hybrid retrieve. Valid values: KEYWORD, VECTOR, and HYBRID.
      shared_ptr<string> mode_ {};
      // Applies only to the hybrid search mode. RRF indicates reciprocal rank fusion. WEIGHTED indicates weighted normalization fusion, which is used together with VectorWeight. Default value: RRF.
      shared_ptr<string> rankAlgorithm_ {};
      // Applies only to the hybrid search mode. Specifies whether to enable reranking by default when a search request does not specify the Rerank parameter.
      shared_ptr<bool> rerankEnabled_ {};
      // The default rerank model used when a search request does not specify the RerankModel parameter. Valid value: qwen3-rerank. Default value: qwen3-rerank.
      shared_ptr<string> rerankModel_ {};
      // The k parameter for the RRF fusion algorithm. The value must be greater than 0. Default value: 60.
      shared_ptr<int32_t> rrfK_ {};
      // The default number of results to return.
      shared_ptr<int32_t> topK_ {};
      // The vector weight for the WEIGHTED fusion algorithm. Valid values: 0 to 1. The keyword weight is 1 minus this value. Default value: 0.7.
      shared_ptr<double> vectorWeight_ {};
    };

    class MetadataSchema : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MetadataSchema& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Value, value_);
        DARABONBA_PTR_TO_JSON(ValueMode, valueMode_);
      };
      friend void from_json(const Darabonba::Json& j, MetadataSchema& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
        DARABONBA_PTR_FROM_JSON(ValueMode, valueMode_);
      };
      MetadataSchema() = default ;
      MetadataSchema(const MetadataSchema &) = default ;
      MetadataSchema(MetadataSchema &&) = default ;
      MetadataSchema(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MetadataSchema() = default ;
      MetadataSchema& operator=(const MetadataSchema &) = default ;
      MetadataSchema& operator=(MetadataSchema &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr && this->value_ == nullptr && this->valueMode_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline MetadataSchema& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline MetadataSchema& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline MetadataSchema& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      // valueMode Field Functions 
      bool hasValueMode() const { return this->valueMode_ != nullptr;};
      void deleteValueMode() { this->valueMode_ = nullptr;};
      inline string getValueMode() const { DARABONBA_PTR_GET_DEFAULT(valueMode_, "") };
      inline MetadataSchema& setValueMode(string valueMode) { DARABONBA_PTR_SET_VALUE(valueMode_, valueMode) };


    protected:
      // The name of the field.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The type of the field. Valid values: STRING, LONG, DOUBLE, BOOLEAN, and DATETIME.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // The value configuration. If ValueMode is set to CONSTANT, this parameter specifies a fixed value. If it is left empty, you can assign a value during upload. If ValueMode is set to SYSTEM_VARIABLE, this parameter specifies a system variable name, such as DOCUMENT_NAME, FILE_TYPE, FILE_SIZE, DOCUMENT_UPLOAD_TIME, SOURCE_TYPE, SOURCE_URI, or SOURCE_MODIFIED_TIME.
      shared_ptr<string> value_ {};
      // The value mode. CONSTANT indicates a constant. If Value is not empty, all documents use the fixed value. If Value is empty, you can assign a value during upload. SYSTEM_VARIABLE indicates a system variable. Value specifies the variable name, which is automatically generated by the system and cannot be overwritten during upload.
      // 
      // This parameter is required.
      shared_ptr<string> valueMode_ {};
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
      // Required for the BY_HEADING strategy. Valid values: 1 to 6. This parameter is ignored for other strategies. Headings at or above the specified level are used as chunking boundaries. For example, if you set this parameter to 2, both H1 and H2 headings are used as boundaries. Lower-level headings are not used as boundaries and are retained in the chunk text. If the section content exceeds MaxChunkSize, the system falls back to chunking by paragraph or sentence. For documents without headings, the system falls back to intelligent chunking.
      shared_ptr<int32_t> headingLevel_ {};
      // The maximum number of characters in a single chunk. Valid values: 1 to 6000. An error is reported if the limit is exceeded.
      shared_ptr<int32_t> maxChunkSize_ {};
      // Applies only to the BY_LENGTH strategy. This parameter is ignored for other strategies. The overlap size between adjacent chunks, in characters. If the value is greater than 0, the beginning of the next chunk repeats the content at the end of the previous chunk within this window. The overlap does not cause the chunk to exceed MaxChunkSize. Default value: 0, which indicates no overlap.
      shared_ptr<int32_t> overlapSize_ {};
      // The preprocessing rules.
      shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
      // Required for the BY_SEPARATOR strategy. This parameter is ignored for other strategies. The literal string used to split the text. Regular expressions are not supported. The maximum length is 32 characters. Example: \
      // \
      //  for paragraph breaks.
      shared_ptr<string> separator_ {};
      // The chunking strategy. AUTO indicates intelligent chunking, which is heading-aware and groups paragraphs. BY_LENGTH indicates sliding window chunking by length, where you can specify OverlapSize. BY_SEPARATOR indicates chunking by separator, where you must specify Separator. BY_HEADING indicates chunking by heading level, where you must specify HeadingLevel. Valid values: AUTO, BY_LENGTH, BY_SEPARATOR, and BY_HEADING.
      // 
      // This parameter is required.
      shared_ptr<string> strategy_ {};
    };

    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkConfiguration_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->knowledgeBaseName_ == nullptr
        && this->metadataSchema_ == nullptr && this->namespace_ == nullptr && this->searchConfiguration_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline CreateKnowledgeBaseRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkConfiguration Field Functions 
    bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
    void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
    inline const CreateKnowledgeBaseRequest::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, CreateKnowledgeBaseRequest::ChunkConfiguration) };
    inline CreateKnowledgeBaseRequest::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, CreateKnowledgeBaseRequest::ChunkConfiguration) };
    inline CreateKnowledgeBaseRequest& setChunkConfiguration(const CreateKnowledgeBaseRequest::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
    inline CreateKnowledgeBaseRequest& setChunkConfiguration(CreateKnowledgeBaseRequest::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateKnowledgeBaseRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // embeddingDimension Field Functions 
    bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
    void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
    inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
    inline CreateKnowledgeBaseRequest& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


    // embeddingModel Field Functions 
    bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
    void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
    inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
    inline CreateKnowledgeBaseRequest& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline CreateKnowledgeBaseRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // metadataSchema Field Functions 
    bool hasMetadataSchema() const { return this->metadataSchema_ != nullptr;};
    void deleteMetadataSchema() { this->metadataSchema_ = nullptr;};
    inline const vector<CreateKnowledgeBaseRequest::MetadataSchema> & getMetadataSchema() const { DARABONBA_PTR_GET_CONST(metadataSchema_, vector<CreateKnowledgeBaseRequest::MetadataSchema>) };
    inline vector<CreateKnowledgeBaseRequest::MetadataSchema> getMetadataSchema() { DARABONBA_PTR_GET(metadataSchema_, vector<CreateKnowledgeBaseRequest::MetadataSchema>) };
    inline CreateKnowledgeBaseRequest& setMetadataSchema(const vector<CreateKnowledgeBaseRequest::MetadataSchema> & metadataSchema) { DARABONBA_PTR_SET_VALUE(metadataSchema_, metadataSchema) };
    inline CreateKnowledgeBaseRequest& setMetadataSchema(vector<CreateKnowledgeBaseRequest::MetadataSchema> && metadataSchema) { DARABONBA_PTR_SET_RVALUE(metadataSchema_, metadataSchema) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CreateKnowledgeBaseRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchConfiguration Field Functions 
    bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
    void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
    inline const CreateKnowledgeBaseRequest::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, CreateKnowledgeBaseRequest::SearchConfiguration) };
    inline CreateKnowledgeBaseRequest::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, CreateKnowledgeBaseRequest::SearchConfiguration) };
    inline CreateKnowledgeBaseRequest& setSearchConfiguration(const CreateKnowledgeBaseRequest::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
    inline CreateKnowledgeBaseRequest& setSearchConfiguration(CreateKnowledgeBaseRequest::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


  protected:
    // The EventHouse catalog to which the knowledge base belongs. This parameter, together with Namespace and KnowledgeBaseName, uniquely identifies the knowledge base. This parameter cannot be modified after the knowledge base is created. You cannot bind a system catalog.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // Optional. The default chunking strategy for the knowledge base. This strategy applies only to documents uploaded after the configuration. If this parameter is not specified, the system default chunking strategy is used.
    shared_ptr<CreateKnowledgeBaseRequest::ChunkConfiguration> chunkConfiguration_ {};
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
    shared_ptr<vector<CreateKnowledgeBaseRequest::MetadataSchema>> metadataSchema_ {};
    // The EventHouse namespace to which the knowledge base belongs. The namespace must belong to the specified catalog. This parameter, together with Catalog and KnowledgeBaseName, uniquely identifies the knowledge base. This parameter cannot be modified after the knowledge base is created.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // Optional. The default search configuration at the knowledge base level. This configuration takes effect when the corresponding parameters are not specified in a search request. You can modify this configuration by calling UpdateKnowledgeBase after the knowledge base is created.
    shared_ptr<CreateKnowledgeBaseRequest::SearchConfiguration> searchConfiguration_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
