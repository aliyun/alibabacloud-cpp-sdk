// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTKNOWLEDGEBASESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTKNOWLEDGEBASESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListKnowledgeBasesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListKnowledgeBasesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListKnowledgeBasesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListKnowledgeBasesResponseBody() = default ;
    ListKnowledgeBasesResponseBody(const ListKnowledgeBasesResponseBody &) = default ;
    ListKnowledgeBasesResponseBody(ListKnowledgeBasesResponseBody &&) = default ;
    ListKnowledgeBasesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListKnowledgeBasesResponseBody() = default ;
    ListKnowledgeBasesResponseBody& operator=(const ListKnowledgeBasesResponseBody &) = default ;
    ListKnowledgeBasesResponseBody& operator=(ListKnowledgeBasesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(assetTagsEnabled, assetTagsEnabled_);
        DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_TO_JSON(configurationMode, configurationMode_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(embeddingDimension, embeddingDimension_);
        DARABONBA_PTR_TO_JSON(embeddingModel, embeddingModel_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_TO_JSON(lastError, lastError_);
        DARABONBA_PTR_TO_JSON(metadataSchema, metadataSchema_);
        DARABONBA_PTR_TO_JSON(multimodal, multimodal_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(searchConfiguration, searchConfiguration_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(assetTagsEnabled, assetTagsEnabled_);
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(configurationMode, configurationMode_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(embeddingDimension, embeddingDimension_);
        DARABONBA_PTR_FROM_JSON(embeddingModel, embeddingModel_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_FROM_JSON(lastError, lastError_);
        DARABONBA_PTR_FROM_JSON(metadataSchema, metadataSchema_);
        DARABONBA_PTR_FROM_JSON(multimodal, multimodal_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(searchConfiguration, searchConfiguration_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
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
        // The retrieve mode. Valid values:
        // - KEYWORD: Keyword retrieve.
        // - VECTOR: Vector retrieve.
        // - HYBRID: Hybrid retrieve.
        // The request parameter takes precedence over the knowledge base configuration. If neither is configured, HYBRID is used.
        shared_ptr<string> mode_ {};
        // The fusion algorithm. Valid values:
        // - RRF: Reciprocal rank fusion.
        // - WEIGHTED: Weighted normalization fusion.
        // This parameter takes effect only when the search mode is HYBRID. Default value: RRF.
        shared_ptr<string> rankAlgorithm_ {};
        // Specifies whether reranking is enabled by default. This parameter applies to all three search modes. The request parameter overrides this configuration if explicitly specified. If neither is configured, the value is false.
        shared_ptr<bool> rerankEnabled_ {};
        // The reranking model. Valid values: qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. The request parameter takes precedence over this configuration. If neither is configured, qwen3-rerank is used.
        shared_ptr<string> rerankModel_ {};
        // The k parameter for RRF. The value must be greater than 0. Default value: 60.
        shared_ptr<int32_t> rrfK_ {};
        // The default number of results to return. Maximum value: 100. The request parameter takes precedence over the knowledge base configuration. If neither is configured, 10 is used. The actual number of results may be less than this value after permission and published version filtering.
        shared_ptr<int32_t> topK_ {};
        // The vector path weight for WEIGHTED fusion. Default value: 0.7. The keyword path weight is 1 minus this value.
        shared_ptr<double> vectorWeight_ {};
      };

      class Multimodal : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Multimodal& obj) { 
          DARABONBA_PTR_TO_JSON(assetTypes, assetTypes_);
          DARABONBA_PTR_TO_JSON(audio, audio_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(image, image_);
          DARABONBA_PTR_TO_JSON(text, text_);
          DARABONBA_PTR_TO_JSON(video, video_);
        };
        friend void from_json(const Darabonba::Json& j, Multimodal& obj) { 
          DARABONBA_PTR_FROM_JSON(assetTypes, assetTypes_);
          DARABONBA_PTR_FROM_JSON(audio, audio_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(image, image_);
          DARABONBA_PTR_FROM_JSON(text, text_);
          DARABONBA_PTR_FROM_JSON(video, video_);
        };
        Multimodal() = default ;
        Multimodal(const Multimodal &) = default ;
        Multimodal(Multimodal &&) = default ;
        Multimodal(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Multimodal() = default ;
        Multimodal& operator=(const Multimodal &) = default ;
        Multimodal& operator=(Multimodal &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Video : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Video& obj) { 
            DARABONBA_PTR_TO_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_TO_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_TO_JSON(embeddingModel, embeddingModel_);
            DARABONBA_PTR_TO_JSON(segmentSeconds, segmentSeconds_);
          };
          friend void from_json(const Darabonba::Json& j, Video& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_FROM_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_FROM_JSON(embeddingModel, embeddingModel_);
            DARABONBA_PTR_FROM_JSON(segmentSeconds, segmentSeconds_);
          };
          Video() = default ;
          Video(const Video &) = default ;
          Video(Video &&) = default ;
          Video(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Video() = default ;
          Video& operator=(const Video &) = default ;
          Video& operator=(Video &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->chunkStrategy_ == nullptr
        && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->segmentSeconds_ == nullptr; };
          // chunkStrategy Field Functions 
          bool hasChunkStrategy() const { return this->chunkStrategy_ != nullptr;};
          void deleteChunkStrategy() { this->chunkStrategy_ = nullptr;};
          inline string getChunkStrategy() const { DARABONBA_PTR_GET_DEFAULT(chunkStrategy_, "") };
          inline Video& setChunkStrategy(string chunkStrategy) { DARABONBA_PTR_SET_VALUE(chunkStrategy_, chunkStrategy) };


          // embeddingDimension Field Functions 
          bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
          void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
          inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
          inline Video& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


          // embeddingModel Field Functions 
          bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
          void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
          inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
          inline Video& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


          // segmentSeconds Field Functions 
          bool hasSegmentSeconds() const { return this->segmentSeconds_ != nullptr;};
          void deleteSegmentSeconds() { this->segmentSeconds_ = nullptr;};
          inline int32_t getSegmentSeconds() const { DARABONBA_PTR_GET_DEFAULT(segmentSeconds_, 0) };
          inline Video& setSegmentSeconds(int32_t segmentSeconds) { DARABONBA_PTR_SET_VALUE(segmentSeconds_, segmentSeconds) };


        protected:
          // The video chunking strategy. Valid values:
          // - AUTO: Automatically chunks video based on video content. This is the default value.
          // - FIXED_DURATION: Chunks video by a fixed duration. The last chunk retains the remaining duration.
          // Default value: AUTO.
          shared_ptr<string> chunkStrategy_ {};
          // If omitted, the value is selected by the system. Current default value: 1024. qwen3-vl-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen2.5-vl-embedding supports 512, 768, 1024, and 2048. tongyi-embedding-vision-plus supports 64, 128, 256, 512, 1024, and 1152.
          shared_ptr<int32_t> embeddingDimension_ {};
          // The embedding model used for video chunk frames. If omitted, the model is selected based on the region of the knowledge base. Select a model available in the current region.
          shared_ptr<string> embeddingModel_ {};
          // The video chunk duration in seconds. Valid values: an integer from 1 to 600. This parameter is required only when chunkStrategy is set to FIXED_DURATION. Do not specify this parameter for automatic chunking.
          shared_ptr<int32_t> segmentSeconds_ {};
        };

        class Text : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Text& obj) { 
            DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
            DARABONBA_PTR_TO_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_TO_JSON(embeddingModel, embeddingModel_);
          };
          friend void from_json(const Darabonba::Json& j, Text& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
            DARABONBA_PTR_FROM_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_FROM_JSON(embeddingModel, embeddingModel_);
          };
          Text() = default ;
          Text(const Text &) = default ;
          Text(Text &&) = default ;
          Text(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Text() = default ;
          Text& operator=(const Text &) = default ;
          Text& operator=(Text &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
            // This parameter takes effect only when the strategy is BY_HEADING. The heading level ranges from 1 to 6. Headings with a level number less than or equal to this value are used as chunk boundaries.
            shared_ptr<int32_t> headingLevel_ {};
            // The maximum number of characters per chunk. Valid values: 1 to 6000. Default value: 512.
            shared_ptr<int32_t> maxChunkSize_ {};
            // This parameter takes effect only when the strategy is BY_LENGTH. The number of overlapping characters between adjacent chunks. The value must be greater than or equal to 0 and less than maxChunkSize. Default value: 0.
            shared_ptr<int32_t> overlapSize_ {};
            // The text preprocessing rules applied before chunking.
            shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
            // Required and non-empty when the strategy is BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. This parameter is ignored for other strategies.
            shared_ptr<string> separator_ {};
            // If omitted, the default value is AUTO, which indicates automatic chunking based on content. BY_SEPARATOR indicates chunking by separator.
            shared_ptr<string> strategy_ {};
          };

          virtual bool empty() const override { return this->chunkConfiguration_ == nullptr
        && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr; };
          // chunkConfiguration Field Functions 
          bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
          void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
          inline const Text::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Text::ChunkConfiguration) };
          inline Text::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Text::ChunkConfiguration) };
          inline Text& setChunkConfiguration(const Text::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
          inline Text& setChunkConfiguration(Text::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


          // embeddingDimension Field Functions 
          bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
          void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
          inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
          inline Text& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


          // embeddingModel Field Functions 
          bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
          void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
          inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
          inline Text& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


        protected:
          // Automatic chunking is used by default. Modifications apply to newly uploaded or reprocessed documents.
          shared_ptr<Text::ChunkConfiguration> chunkConfiguration_ {};
          // Default value: 1024. text-embedding-v3 supports 64, 128, 256, 512, 768, and 1024. text-embedding-v4 supports 64, 128, 256, 512, 768, 1024, 1536, and 2048. qwen3.7-text-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen3.7-text-embedding-flash supports 256, 512, 768, and 1024. It cannot be modified after creation.
          shared_ptr<int32_t> embeddingDimension_ {};
          // Optional in custom mode. If omitted, the default value is text-embedding-v4. Omit this parameter in intelligent mode. It cannot be modified after creation.
          shared_ptr<string> embeddingModel_ {};
        };

        class Image : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Image& obj) { 
            DARABONBA_PTR_TO_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_TO_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_TO_JSON(embeddingModel, embeddingModel_);
          };
          friend void from_json(const Darabonba::Json& j, Image& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_FROM_JSON(embeddingDimension, embeddingDimension_);
            DARABONBA_PTR_FROM_JSON(embeddingModel, embeddingModel_);
          };
          Image() = default ;
          Image(const Image &) = default ;
          Image(Image &&) = default ;
          Image(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Image() = default ;
          Image& operator=(const Image &) = default ;
          Image& operator=(Image &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->chunkStrategy_ == nullptr
        && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr; };
          // chunkStrategy Field Functions 
          bool hasChunkStrategy() const { return this->chunkStrategy_ != nullptr;};
          void deleteChunkStrategy() { this->chunkStrategy_ = nullptr;};
          inline string getChunkStrategy() const { DARABONBA_PTR_GET_DEFAULT(chunkStrategy_, "") };
          inline Image& setChunkStrategy(string chunkStrategy) { DARABONBA_PTR_SET_VALUE(chunkStrategy_, chunkStrategy) };


          // embeddingDimension Field Functions 
          bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
          void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
          inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
          inline Image& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


          // embeddingModel Field Functions 
          bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
          void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
          inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
          inline Image& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


        protected:
          // AUTO indicates automatic slicing by the system. SINGLE_IMAGE indicates one slice per image. The default value is AUTO in intelligent mode and SINGLE_IMAGE in custom mode.
          shared_ptr<string> chunkStrategy_ {};
          // If omitted, the value is selected by the system. Current default value: 1024. qwen3-vl-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen2.5-vl-embedding supports 512, 768, 1024, and 2048. tongyi-embedding-vision-plus supports 64, 128, 256, 512, 1024, and 1152.
          shared_ptr<int32_t> embeddingDimension_ {};
          // The vector model shared by embedded images in documents and independent images. If omitted, the model is selected based on the region where the knowledge base is located. Select a model available in the current region.
          shared_ptr<string> embeddingModel_ {};
        };

        class Audio : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Audio& obj) { 
            DARABONBA_PTR_TO_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_TO_JSON(segmentSeconds, segmentSeconds_);
          };
          friend void from_json(const Darabonba::Json& j, Audio& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkStrategy, chunkStrategy_);
            DARABONBA_PTR_FROM_JSON(segmentSeconds, segmentSeconds_);
          };
          Audio() = default ;
          Audio(const Audio &) = default ;
          Audio(Audio &&) = default ;
          Audio(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Audio() = default ;
          Audio& operator=(const Audio &) = default ;
          Audio& operator=(Audio &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->chunkStrategy_ == nullptr
        && this->segmentSeconds_ == nullptr; };
          // chunkStrategy Field Functions 
          bool hasChunkStrategy() const { return this->chunkStrategy_ != nullptr;};
          void deleteChunkStrategy() { this->chunkStrategy_ = nullptr;};
          inline string getChunkStrategy() const { DARABONBA_PTR_GET_DEFAULT(chunkStrategy_, "") };
          inline Audio& setChunkStrategy(string chunkStrategy) { DARABONBA_PTR_SET_VALUE(chunkStrategy_, chunkStrategy) };


          // segmentSeconds Field Functions 
          bool hasSegmentSeconds() const { return this->segmentSeconds_ != nullptr;};
          void deleteSegmentSeconds() { this->segmentSeconds_ = nullptr;};
          inline int32_t getSegmentSeconds() const { DARABONBA_PTR_GET_DEFAULT(segmentSeconds_, 0) };
          inline Audio& setSegmentSeconds(int32_t segmentSeconds) { DARABONBA_PTR_SET_VALUE(segmentSeconds_, segmentSeconds) };


        protected:
          // The audio chunking strategy. Valid values:
          // - AUTO: Automatically chunks audio based on speech content.
          // - FIXED_DURATION: Chunks audio by a fixed duration.
          // Default value: AUTO.
          shared_ptr<string> chunkStrategy_ {};
          // The audio chunk duration in seconds. Valid values: an integer from 1 to 600. This parameter is required only when chunkStrategy is set to FIXED_DURATION. Do not specify this parameter for automatic chunking.
          shared_ptr<int32_t> segmentSeconds_ {};
        };

        virtual bool empty() const override { return this->assetTypes_ == nullptr
        && this->audio_ == nullptr && this->enabled_ == nullptr && this->image_ == nullptr && this->text_ == nullptr && this->video_ == nullptr; };
        // assetTypes Field Functions 
        bool hasAssetTypes() const { return this->assetTypes_ != nullptr;};
        void deleteAssetTypes() { this->assetTypes_ = nullptr;};
        inline const vector<string> & getAssetTypes() const { DARABONBA_PTR_GET_CONST(assetTypes_, vector<string>) };
        inline vector<string> getAssetTypes() { DARABONBA_PTR_GET(assetTypes_, vector<string>) };
        inline Multimodal& setAssetTypes(const vector<string> & assetTypes) { DARABONBA_PTR_SET_VALUE(assetTypes_, assetTypes) };
        inline Multimodal& setAssetTypes(vector<string> && assetTypes) { DARABONBA_PTR_SET_RVALUE(assetTypes_, assetTypes) };


        // audio Field Functions 
        bool hasAudio() const { return this->audio_ != nullptr;};
        void deleteAudio() { this->audio_ = nullptr;};
        inline const Multimodal::Audio & getAudio() const { DARABONBA_PTR_GET_CONST(audio_, Multimodal::Audio) };
        inline Multimodal::Audio getAudio() { DARABONBA_PTR_GET(audio_, Multimodal::Audio) };
        inline Multimodal& setAudio(const Multimodal::Audio & audio) { DARABONBA_PTR_SET_VALUE(audio_, audio) };
        inline Multimodal& setAudio(Multimodal::Audio && audio) { DARABONBA_PTR_SET_RVALUE(audio_, audio) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Multimodal& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // image Field Functions 
        bool hasImage() const { return this->image_ != nullptr;};
        void deleteImage() { this->image_ = nullptr;};
        inline const Multimodal::Image & getImage() const { DARABONBA_PTR_GET_CONST(image_, Multimodal::Image) };
        inline Multimodal::Image getImage() { DARABONBA_PTR_GET(image_, Multimodal::Image) };
        inline Multimodal& setImage(const Multimodal::Image & image) { DARABONBA_PTR_SET_VALUE(image_, image) };
        inline Multimodal& setImage(Multimodal::Image && image) { DARABONBA_PTR_SET_RVALUE(image_, image) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline const Multimodal::Text & getText() const { DARABONBA_PTR_GET_CONST(text_, Multimodal::Text) };
        inline Multimodal::Text getText() { DARABONBA_PTR_GET(text_, Multimodal::Text) };
        inline Multimodal& setText(const Multimodal::Text & text) { DARABONBA_PTR_SET_VALUE(text_, text) };
        inline Multimodal& setText(Multimodal::Text && text) { DARABONBA_PTR_SET_RVALUE(text_, text) };


        // video Field Functions 
        bool hasVideo() const { return this->video_ != nullptr;};
        void deleteVideo() { this->video_ = nullptr;};
        inline const Multimodal::Video & getVideo() const { DARABONBA_PTR_GET_CONST(video_, Multimodal::Video) };
        inline Multimodal::Video getVideo() { DARABONBA_PTR_GET(video_, Multimodal::Video) };
        inline Multimodal& setVideo(const Multimodal::Video & video) { DARABONBA_PTR_SET_VALUE(video_, video) };
        inline Multimodal& setVideo(Multimodal::Video && video) { DARABONBA_PTR_SET_RVALUE(video_, video) };


      protected:
        // If multimodal capabilities are disabled, only DOCUMENT is allowed. If multimodal capabilities are enabled and this parameter is omitted or an empty array is passed, all four types (DOCUMENT, IMAGE, AUDIO, and VIDEO) are supported by default. If a non-empty array is passed, only the listed types can be uploaded, and duplicates are not allowed. Pass ["DOCUMENT"] to allow only documents, or ["IMAGE"] to allow only independent images. When multimodal capabilities are enabled and document uploads are allowed, omitting IMAGE does not affect the extraction and retrieval of embedded images in documents. This setting does not restrict query inputs. The response returns the actual allowed upload types.
        shared_ptr<vector<string>> assetTypes_ {};
        // The audio processing configuration. Settings are available only when AUDIO uploads are allowed. A text embedding model is used after audio transcription. Omit audio to use the default configurations.
        shared_ptr<Multimodal::Audio> audio_ {};
        // Specifies whether to enable multimodal capabilities. Default value: false. If set to false, only the document body is parsed, and images in the document are not extracted separately. If set to true, the processing and retrieval of document illustrations and independent media are supported. This parameter cannot be modified after creation.
        shared_ptr<bool> enabled_ {};
        // Applies to both embedded images in documents and independent images. Omit the image parameter when using the default configurations.
        shared_ptr<Multimodal::Image> image_ {};
        // The text embedding model, dimension, and chunking configuration in custom mode. This parameter can be omitted during creation. This field is not returned in intelligent mode.
        shared_ptr<Multimodal::Text> text_ {};
        // The video processing configuration. Settings are available only when VIDEO uploads are allowed. Omit video to use the default configurations.
        shared_ptr<Multimodal::Video> video_ {};
      };

      class MetadataSchema : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MetadataSchema& obj) { 
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(value, value_);
          DARABONBA_PTR_TO_JSON(valueMode, valueMode_);
        };
        friend void from_json(const Darabonba::Json& j, MetadataSchema& obj) { 
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(value, value_);
          DARABONBA_PTR_FROM_JSON(valueMode, valueMode_);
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
        // The name of the metadata field for the knowledge base in the workspace. The name must be unique within the same schema and cannot occupy system control fields.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The data type of the field. Valid values: STRING, LONG, DOUBLE, BOOLEAN, and DATETIME. Uploaded and updated string values are parsed by the backend based on this type. Nested objects are not accepted.
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
        // The fixed value or system variable name. Supported system variables include DOCUMENT_NAME, FILE_TYPE, FILE_SIZE, DOCUMENT_UPLOAD_TIME, SOURCE_TYPE, SOURCE_URI, and SOURCE_MODIFIED_TIME. In this operation, DOCUMENT_* refers to the original asset. The variable names are retained for EB compatibility.
        shared_ptr<string> value_ {};
        // The value mode. Valid values: CONSTANT (indicates a constant; if the value is not empty, a fixed value is used, and if no value is configured, the value is assigned during upload) and SYSTEM_VARIABLE (indicates that the value is generated by the system and cannot be overwritten by users). The value mode cannot be modified after the schema is created.
        // 
        // This parameter is required.
        shared_ptr<string> valueMode_ {};
      };

      class LastError : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LastError& obj) { 
          DARABONBA_PTR_TO_JSON(code, code_);
          DARABONBA_PTR_TO_JSON(message, message_);
        };
        friend void from_json(const Darabonba::Json& j, LastError& obj) { 
          DARABONBA_PTR_FROM_JSON(code, code_);
          DARABONBA_PTR_FROM_JSON(message, message_);
        };
        LastError() = default ;
        LastError(const LastError &) = default ;
        LastError(LastError &&) = default ;
        LastError(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LastError() = default ;
        LastError& operator=(const LastError &) = default ;
        LastError& operator=(LastError &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline LastError& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline LastError& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      protected:
        // The stable product error code. Internal task identifiers, stack traces, and storage addresses are not returned.
        shared_ptr<string> code_ {};
        // The desensitized error summary that can be displayed to users.
        shared_ptr<string> message_ {};
      };

      class Encryption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Encryption& obj) { 
          DARABONBA_PTR_TO_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_TO_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_TO_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(protectedProcessingEnabled, protectedProcessingEnabled_);
          DARABONBA_PTR_TO_JSON(protectedSearchEnabled, protectedSearchEnabled_);
          DARABONBA_PTR_TO_JSON(scope, scope_);
        };
        friend void from_json(const Darabonba::Json& j, Encryption& obj) { 
          DARABONBA_PTR_FROM_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_FROM_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_FROM_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(protectedProcessingEnabled, protectedProcessingEnabled_);
          DARABONBA_PTR_FROM_JSON(protectedSearchEnabled, protectedSearchEnabled_);
          DARABONBA_PTR_FROM_JSON(scope, scope_);
        };
        Encryption() = default ;
        Encryption(const Encryption &) = default ;
        Encryption(Encryption &&) = default ;
        Encryption(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Encryption() = default ;
        Encryption& operator=(const Encryption &) = default ;
        Encryption& operator=(Encryption &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->coverageVersion_ == nullptr
        && this->keyStatus_ == nullptr && this->maskedKeyId_ == nullptr && this->mode_ == nullptr && this->protectedProcessingEnabled_ == nullptr && this->protectedSearchEnabled_ == nullptr
        && this->scope_ == nullptr; };
        // coverageVersion Field Functions 
        bool hasCoverageVersion() const { return this->coverageVersion_ != nullptr;};
        void deleteCoverageVersion() { this->coverageVersion_ = nullptr;};
        inline string getCoverageVersion() const { DARABONBA_PTR_GET_DEFAULT(coverageVersion_, "") };
        inline Encryption& setCoverageVersion(string coverageVersion) { DARABONBA_PTR_SET_VALUE(coverageVersion_, coverageVersion) };


        // keyStatus Field Functions 
        bool hasKeyStatus() const { return this->keyStatus_ != nullptr;};
        void deleteKeyStatus() { this->keyStatus_ = nullptr;};
        inline string getKeyStatus() const { DARABONBA_PTR_GET_DEFAULT(keyStatus_, "") };
        inline Encryption& setKeyStatus(string keyStatus) { DARABONBA_PTR_SET_VALUE(keyStatus_, keyStatus) };


        // maskedKeyId Field Functions 
        bool hasMaskedKeyId() const { return this->maskedKeyId_ != nullptr;};
        void deleteMaskedKeyId() { this->maskedKeyId_ = nullptr;};
        inline string getMaskedKeyId() const { DARABONBA_PTR_GET_DEFAULT(maskedKeyId_, "") };
        inline Encryption& setMaskedKeyId(string maskedKeyId) { DARABONBA_PTR_SET_VALUE(maskedKeyId_, maskedKeyId) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Encryption& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // protectedProcessingEnabled Field Functions 
        bool hasProtectedProcessingEnabled() const { return this->protectedProcessingEnabled_ != nullptr;};
        void deleteProtectedProcessingEnabled() { this->protectedProcessingEnabled_ = nullptr;};
        inline bool getProtectedProcessingEnabled() const { DARABONBA_PTR_GET_DEFAULT(protectedProcessingEnabled_, false) };
        inline Encryption& setProtectedProcessingEnabled(bool protectedProcessingEnabled) { DARABONBA_PTR_SET_VALUE(protectedProcessingEnabled_, protectedProcessingEnabled) };


        // protectedSearchEnabled Field Functions 
        bool hasProtectedSearchEnabled() const { return this->protectedSearchEnabled_ != nullptr;};
        void deleteProtectedSearchEnabled() { this->protectedSearchEnabled_ = nullptr;};
        inline bool getProtectedSearchEnabled() const { DARABONBA_PTR_GET_DEFAULT(protectedSearchEnabled_, false) };
        inline Encryption& setProtectedSearchEnabled(bool protectedSearchEnabled) { DARABONBA_PTR_SET_VALUE(protectedSearchEnabled_, protectedSearchEnabled) };


        // scope Field Functions 
        bool hasScope() const { return this->scope_ != nullptr;};
        void deleteScope() { this->scope_ = nullptr;};
        inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
        inline Encryption& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      protected:
        // The version of the verified coverage list.
        shared_ptr<string> coverageVersion_ {};
        // The key status returned by the current key probe. Valid values: AVAILABLE, ACCESS_DENIED, KEY_DISABLED, KEY_PENDING_DELETION, KEY_NOT_FOUND, and DEPENDENCY_UNAVAILABLE. If real-time probing is not performed, the value is PENDING_VERIFICATION.
        shared_ptr<string> keyStatus_ {};
        // The masked key ID returned for identification purposes.
        shared_ptr<string> maskedKeyId_ {};
        // The encryption mode. Valid values:
        // - NONE: Resource-level KMS encryption is disabled.
        // - PLATFORM_MANAGED: Platform-managed encryption.
        // - CUSTOMER_MANAGED: Customer-managed key encryption.
        shared_ptr<string> mode_ {};
        // Specifies whether protected processing is enabled for the resource. The key is still verified before processing.
        shared_ptr<bool> protectedProcessingEnabled_ {};
        // Specifies whether you can query published versions of the knowledge base through existing search portals. This is independent of the verification status of physical encryption for index replicas.
        shared_ptr<bool> protectedSearchEnabled_ {};
        // The encryption scope. This field is omitted when the mode is NONE. Valid values:
        // - UNVERIFIED: Coverage pending verification.
        // - ORIGINALS_ONLY: Original files only.
        // - ORIGINALS_AND_PROCESSING: Original files and processed artifacts.
        // - OTS_BASE_TABLES_AND_OSS_BUCKET: Default encryption configuration for OTS base tables and OSS buckets.
        shared_ptr<string> scope_ {};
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
        // The heading level. This parameter is required when the strategy is BY_HEADING. Valid values: an integer from 1 to 6. Headings at or above this level are used as boundaries. Deeper headings are retained in the body text. Overlong sections fall back to paragraph or sentence chunking. Documents without headings fall back to intelligent chunking. This parameter is ignored for other strategies and validated by the backend based on the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // The maximum chunk size. Valid values: an integer from 1 to 6000. The unit is characters, not tokens, following the EB character length standard. If omitted, the server default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // The overlap size in characters. This parameter takes effect only when the strategy is BY_LENGTH. Default value: 0. Valid values: an integer greater than or equal to 0 and less than the effective maxChunkSize. The chunk size after overlapping must not exceed the maximum chunk length. This parameter is ignored for other strategies and validated by the backend based on the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules applied before chunking.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // Required and non-empty when the strategy is BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. This parameter is ignored for other strategies.
        shared_ptr<string> separator_ {};
        // The saved chunking strategy. Valid values:
        // - AUTO: Automatic chunking.
        // - BY_SEPARATOR: Chunking by separator.
        // - BY_LENGTH: Chunking by length. This value is returned only for backward compatibility with historical configurations.
        // - BY_HEADING: Chunking by heading. This value is returned only for backward compatibility with historical configurations.
        // Only AUTO and BY_SEPARATOR are accepted when you create or update a configuration.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->assetTagsEnabled_ == nullptr
        && this->chunkConfiguration_ == nullptr && this->configurationMode_ == nullptr && this->createdAt_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr
        && this->embeddingModel_ == nullptr && this->encryption_ == nullptr && this->knowledgeBaseId_ == nullptr && this->lastError_ == nullptr && this->metadataSchema_ == nullptr
        && this->multimodal_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->searchConfiguration_ == nullptr && this->status_ == nullptr
        && this->tenantId_ == nullptr && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // assetTagsEnabled Field Functions 
      bool hasAssetTagsEnabled() const { return this->assetTagsEnabled_ != nullptr;};
      void deleteAssetTagsEnabled() { this->assetTagsEnabled_ = nullptr;};
      inline bool getAssetTagsEnabled() const { DARABONBA_PTR_GET_DEFAULT(assetTagsEnabled_, false) };
      inline Items& setAssetTagsEnabled(bool assetTagsEnabled) { DARABONBA_PTR_SET_VALUE(assetTagsEnabled_, assetTagsEnabled) };


      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Items::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Items::ChunkConfiguration) };
      inline Items::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Items::ChunkConfiguration) };
      inline Items& setChunkConfiguration(const Items::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Items& setChunkConfiguration(Items::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // configurationMode Field Functions 
      bool hasConfigurationMode() const { return this->configurationMode_ != nullptr;};
      void deleteConfigurationMode() { this->configurationMode_ = nullptr;};
      inline string getConfigurationMode() const { DARABONBA_PTR_GET_DEFAULT(configurationMode_, "") };
      inline Items& setConfigurationMode(string configurationMode) { DARABONBA_PTR_SET_VALUE(configurationMode_, configurationMode) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // embeddingDimension Field Functions 
      bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
      void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
      inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
      inline Items& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


      // embeddingModel Field Functions 
      bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
      void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
      inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
      inline Items& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Items::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Items::Encryption) };
      inline Items::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Items::Encryption) };
      inline Items& setEncryption(const Items::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Items& setEncryption(Items::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // knowledgeBaseId Field Functions 
      bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
      void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
      inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
      inline Items& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


      // lastError Field Functions 
      bool hasLastError() const { return this->lastError_ != nullptr;};
      void deleteLastError() { this->lastError_ = nullptr;};
      inline const Items::LastError & getLastError() const { DARABONBA_PTR_GET_CONST(lastError_, Items::LastError) };
      inline Items::LastError getLastError() { DARABONBA_PTR_GET(lastError_, Items::LastError) };
      inline Items& setLastError(const Items::LastError & lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };
      inline Items& setLastError(Items::LastError && lastError) { DARABONBA_PTR_SET_RVALUE(lastError_, lastError) };


      // metadataSchema Field Functions 
      bool hasMetadataSchema() const { return this->metadataSchema_ != nullptr;};
      void deleteMetadataSchema() { this->metadataSchema_ = nullptr;};
      inline const vector<Items::MetadataSchema> & getMetadataSchema() const { DARABONBA_PTR_GET_CONST(metadataSchema_, vector<Items::MetadataSchema>) };
      inline vector<Items::MetadataSchema> getMetadataSchema() { DARABONBA_PTR_GET(metadataSchema_, vector<Items::MetadataSchema>) };
      inline Items& setMetadataSchema(const vector<Items::MetadataSchema> & metadataSchema) { DARABONBA_PTR_SET_VALUE(metadataSchema_, metadataSchema) };
      inline Items& setMetadataSchema(vector<Items::MetadataSchema> && metadataSchema) { DARABONBA_PTR_SET_RVALUE(metadataSchema_, metadataSchema) };


      // multimodal Field Functions 
      bool hasMultimodal() const { return this->multimodal_ != nullptr;};
      void deleteMultimodal() { this->multimodal_ = nullptr;};
      inline const Items::Multimodal & getMultimodal() const { DARABONBA_PTR_GET_CONST(multimodal_, Items::Multimodal) };
      inline Items::Multimodal getMultimodal() { DARABONBA_PTR_GET(multimodal_, Items::Multimodal) };
      inline Items& setMultimodal(const Items::Multimodal & multimodal) { DARABONBA_PTR_SET_VALUE(multimodal_, multimodal) };
      inline Items& setMultimodal(Items::Multimodal && multimodal) { DARABONBA_PTR_SET_RVALUE(multimodal_, multimodal) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // searchConfiguration Field Functions 
      bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
      void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
      inline const Items::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, Items::SearchConfiguration) };
      inline Items::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, Items::SearchConfiguration) };
      inline Items& setSearchConfiguration(const Items::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
      inline Items& setSearchConfiguration(Items::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
      inline Items& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Items& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // Specifies whether asset tags can be set and filtered by using the tags parameter of SearchKnowledgeBase.
      shared_ptr<bool> assetTagsEnabled_ {};
      // The valid configuration with default values resolved. This configuration affects only subsequently uploaded or explicitly reprocessed assets.
      shared_ptr<Items::ChunkConfiguration> chunkConfiguration_ {};
      // The configuration mode selected during creation. AUTO indicates intelligent configuration, and CUSTOM indicates custom configuration. The mode cannot be changed after creation.
      shared_ptr<string> configurationMode_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The vector dimensions that actually take effect. Default value: 1024. It cannot be modified after creation.
      shared_ptr<int32_t> embeddingDimension_ {};
      // The name of the model that actually takes effect. It cannot be modified after creation. Default value: text-embedding-v4.
      shared_ptr<string> embeddingModel_ {};
      // The encryption configuration of the knowledge base. To query the real-time key usage status, call GetKnowledgeBase.
      shared_ptr<Items::Encryption> encryption_ {};
      // The stable knowledge base ID generated by the platform. It is persistently bound to the tenantId and workspaceId. Queries and modifications must verify all three identifiers simultaneously. Access based solely on the ID is not allowed.
      shared_ptr<string> knowledgeBaseId_ {};
      // The desensitized error summary when a lifecycle operation fails.
      shared_ptr<Items::LastError> lastError_ {};
      // The metadata schema. It is determined upon creation and cannot be modified afterwards. It includes constant or system variable configurations.
      shared_ptr<vector<Items::MetadataSchema>> metadataSchema_ {};
      // In intelligent mode, only the multimodal switch enabled and the actually allowed file types assetTypes are returned. In custom mode, text configurations are returned through multimodal.text, and enabled image, audio, and video configurations are also returned. When creating a knowledge base, if any of embeddingModel, embeddingDimension, or chunkConfiguration is passed at the top level, the response also returns these three items at the top level. Updates do not change the return location.
      shared_ptr<Items::Multimodal> multimodal_ {};
      // The display name of the knowledge base.
      shared_ptr<string> name_ {};
      // The region where the knowledge base resides. This is consistent with the workspace to which the knowledge base belongs and is maintained by the server.
      shared_ptr<string> regionId_ {};
      // The valid search configuration with platform default values resolved. This configuration can be overridden by a single search request.
      shared_ptr<Items::SearchConfiguration> searchConfiguration_ {};
      // You can query the creation progress by using GetKnowledgeBase and ListKnowledgeBases. Creating indicates that the knowledge base is being created, Active indicates that the creation is successful, and CreateFailed indicates that the creation failed. A deletion acceptance response may return Deleting, DeleteFailed, or Deleted. After a deletion is accepted, GetKnowledgeBase returns that the resource does not exist, ListKnowledgeBases no longer displays the resource, and the system continues to clean up the resource in the background. For the cause of a creation failure, see lastError.
      shared_ptr<string> status_ {};
      // The read-only tenant ownership. It is resolved by Magic based on the trusted gateway call identity and bound during creation. It matches the tenant of the associated workspace. Client-specified or modified values are not accepted.
      shared_ptr<string> tenantId_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The AgentCore workspace to which the resource belongs.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr && this->nextToken_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListKnowledgeBasesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListKnowledgeBasesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListKnowledgeBasesResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListKnowledgeBasesResponseBody::Items>) };
    inline vector<ListKnowledgeBasesResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListKnowledgeBasesResponseBody::Items>) };
    inline ListKnowledgeBasesResponseBody& setItems(const vector<ListKnowledgeBasesResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListKnowledgeBasesResponseBody& setItems(vector<ListKnowledgeBasesResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListKnowledgeBasesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListKnowledgeBasesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListKnowledgeBasesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListKnowledgeBasesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListKnowledgeBasesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListKnowledgeBasesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The list of knowledge bases returned on the current page.
    shared_ptr<vector<ListKnowledgeBasesResponseBody::Items>> items_ {};
    // The page size used for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The token used to retrieve the next page of results. Pass the nextToken value from the previous response as is to continue pagination. An empty value indicates the end of pagination.
    shared_ptr<string> nextToken_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of knowledge bases in the current workspace. Pagination ends when nextToken is empty.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
