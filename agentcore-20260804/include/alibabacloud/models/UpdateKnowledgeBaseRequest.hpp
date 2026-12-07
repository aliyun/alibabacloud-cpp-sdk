// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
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
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(searchConfiguration, searchConfiguration_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(searchConfiguration, searchConfiguration_);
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
      class SearchConfiguration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SearchConfiguration& obj) { 
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(rankAlgorithm, rankAlgorithm_);
          DARABONBA_PTR_TO_JSON(rerankEnabled, rerankEnabled_);
          DARABONBA_PTR_TO_JSON(rerankModel, rerankModel_);
          DARABONBA_PTR_TO_JSON(rrfK, rrfK_);
          DARABONBA_PTR_TO_JSON(topK, topK_);
          DARABONBA_PTR_TO_JSON(vectorWeight, vectorWeight_);
        };
        friend void from_json(const Darabonba::Json& j, SearchConfiguration& obj) { 
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(rankAlgorithm, rankAlgorithm_);
          DARABONBA_PTR_FROM_JSON(rerankEnabled, rerankEnabled_);
          DARABONBA_PTR_FROM_JSON(rerankModel, rerankModel_);
          DARABONBA_PTR_FROM_JSON(rrfK, rrfK_);
          DARABONBA_PTR_FROM_JSON(topK, topK_);
          DARABONBA_PTR_FROM_JSON(vectorWeight, vectorWeight_);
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
        // The retrieval mode. KEYWORD indicates keyword retrieval, VECTOR indicates vector retrieval, and HYBRID indicates hybrid retrieval. The retrieval mode specified in the request takes precedence over the knowledge base configuration. If neither is configured, HYBRID is used.
        shared_ptr<string> mode_ {};
        // The fusion algorithm. RRF indicates reciprocal rank fusion, and WEIGHTED indicates weighted normalization fusion. This parameter takes effect only when the search mode is set to HYBRID. The default value is RRF.
        shared_ptr<string> rankAlgorithm_ {};
        // Specifies whether to enable reranking by default. This parameter applies to all three search modes. The value explicitly specified in the request overrides this configuration. If neither is configured, the default value is false.
        shared_ptr<bool> rerankEnabled_ {};
        // The reranking model. Supported models include qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. The model specified in the request takes precedence over this configuration. If neither is configured, qwen3-rerank is used.
        shared_ptr<string> rerankModel_ {};
        // The k parameter for RRF. The default value is 60. The value must be greater than 0.
        shared_ptr<int32_t> rrfK_ {};
        // The default number of results to return. Maximum value: 100. The value specified in the request takes precedence over the knowledge base configuration. If neither is configured, 10 is used. The actual number of returned results may be less than this value after permission and release version filtering.
        shared_ptr<int32_t> topK_ {};
        // The weight for the vector search path when the WEIGHTED algorithm is used. The default value is 0.7. The weight for the keyword search path is 1 minus this value.
        shared_ptr<double> vectorWeight_ {};
      };

      class ChunkConfiguration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ChunkConfiguration& obj) { 
          DARABONBA_PTR_TO_JSON(headingLevel, headingLevel_);
          DARABONBA_PTR_TO_JSON(maxChunkSize, maxChunkSize_);
          DARABONBA_PTR_TO_JSON(overlapSize, overlapSize_);
          DARABONBA_PTR_TO_JSON(preprocessRules, preprocessRules_);
          DARABONBA_PTR_TO_JSON(separator, separator_);
          DARABONBA_PTR_TO_JSON(strategy, strategy_);
        };
        friend void from_json(const Darabonba::Json& j, ChunkConfiguration& obj) { 
          DARABONBA_PTR_FROM_JSON(headingLevel, headingLevel_);
          DARABONBA_PTR_FROM_JSON(maxChunkSize, maxChunkSize_);
          DARABONBA_PTR_FROM_JSON(overlapSize, overlapSize_);
          DARABONBA_PTR_FROM_JSON(preprocessRules, preprocessRules_);
          DARABONBA_PTR_FROM_JSON(separator, separator_);
          DARABONBA_PTR_FROM_JSON(strategy, strategy_);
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
            DARABONBA_PTR_TO_JSON(removeUrlsAndEmails, removeUrlsAndEmails_);
            DARABONBA_PTR_TO_JSON(replaceConsecutiveWhitespace, replaceConsecutiveWhitespace_);
          };
          friend void from_json(const Darabonba::Json& j, PreprocessRules& obj) { 
            DARABONBA_PTR_FROM_JSON(removeUrlsAndEmails, removeUrlsAndEmails_);
            DARABONBA_PTR_FROM_JSON(replaceConsecutiveWhitespace, replaceConsecutiveWhitespace_);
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
          // Specifies whether to replace consecutive spaces, line breaks, and tabs with a single space.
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
        // The heading level for chunking. This parameter is required when the strategy is set to BY_HEADING. Valid values: 1 to 6. Headings at or above this level are used as boundaries. Deeper headings are retained in the body text. Overlong sections fall back to paragraph or sentence chunking. Documents without headings fall back to intelligent chunking. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // The maximum chunk size. Valid values: 1 to 6000 characters. This value is measured by character length, not by the number of tokens. If this parameter is omitted, the server-side default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // The overlap size. This parameter takes effect only when the strategy is set to BY_LENGTH. The unit is characters, and the default value is 0. The valid value must be greater than or equal to 0 and less than the valid maxChunkSize. The chunk size after overlapping must not exceed the maximum chunk size. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules applied before chunking.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // The separator. This parameter is required and cannot be empty when the strategy is set to BY_SEPARATOR. The separator is matched as a whole literal string without using regular expressions. This parameter is ignored for other strategies.
        shared_ptr<string> separator_ {};
        // The chunking strategy. AUTO indicates automatic chunking, and BY_SEPARATOR indicates chunking by separator. BY_LENGTH and BY_HEADING are returned only for backward compatibility with historical configurations. Only AUTO and BY_SEPARATOR are accepted when you create or update a configuration.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->chunkConfiguration_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->searchConfiguration_ == nullptr; };
      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Body::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body& setChunkConfiguration(const Body::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Body& setChunkConfiguration(Body::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Body& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Body& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // searchConfiguration Field Functions 
      bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
      void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
      inline const Body::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, Body::SearchConfiguration) };
      inline Body::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, Body::SearchConfiguration) };
      inline Body& setSearchConfiguration(const Body::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
      inline Body& setSearchConfiguration(Body::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


    protected:
      // The valid configuration with resolved default values. This configuration affects only subsequently uploaded or explicitly reprocessed assets.
      shared_ptr<Body::ChunkConfiguration> chunkConfiguration_ {};
      // The description of the knowledge base.
      shared_ptr<string> description_ {};
      // The updated name of the knowledge base.
      shared_ptr<string> name_ {};
      // The default search configuration at the knowledge base level. Updates take effect immediately for subsequent search requests. If this parameter is omitted, the configuration is not modified.
      shared_ptr<Body::SearchConfiguration> searchConfiguration_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateKnowledgeBaseRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateKnowledgeBaseRequest::Body) };
    inline UpdateKnowledgeBaseRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateKnowledgeBaseRequest::Body) };
    inline UpdateKnowledgeBaseRequest& setBody(const UpdateKnowledgeBaseRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateKnowledgeBaseRequest& setBody(UpdateKnowledgeBaseRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateKnowledgeBaseRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The request body for updating a knowledge base. You must provide at least one field to update. Fields that are not provided remain unchanged. You can pass an empty string for the description field to clear the description. If the description field is omitted, it is not modified.
    // 
    // This parameter is required.
    shared_ptr<UpdateKnowledgeBaseRequest::Body> body_ {};
    // Optional. The client token for idempotency. If a retry is performed on the same knowledge base with the same client token and the same update content, the accepted result is returned without further modifications. If the content is different, an IdempotencyConflict error is returned.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
