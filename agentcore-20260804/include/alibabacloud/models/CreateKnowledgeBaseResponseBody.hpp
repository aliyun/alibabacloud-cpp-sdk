// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASERESPONSEBODY_HPP_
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
  class CreateKnowledgeBaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CreateKnowledgeBaseResponseBody() = default ;
    CreateKnowledgeBaseResponseBody(const CreateKnowledgeBaseResponseBody &) = default ;
    CreateKnowledgeBaseResponseBody(CreateKnowledgeBaseResponseBody &&) = default ;
    CreateKnowledgeBaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateKnowledgeBaseResponseBody() = default ;
    CreateKnowledgeBaseResponseBody& operator=(const CreateKnowledgeBaseResponseBody &) = default ;
    CreateKnowledgeBaseResponseBody& operator=(CreateKnowledgeBaseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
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
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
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
        // KEYWORD indicates keyword retrieve, VECTOR indicates AISearch retrieve, and HYBRID indicates hybrid retrieve. The request configuration takes precedence over the knowledge base configuration. If neither is configured, HYBRID is used.
        shared_ptr<string> mode_ {};
        // The rank fusion algorithm. RRF indicates reciprocal rank fusion, and WEIGHTED indicates weighted normalized fusion. This parameter takes effect only when the search mode is HYBRID. The default value is RRF.
        shared_ptr<string> rankAlgorithm_ {};
        // Specifies whether to enable reranking by default. This parameter applies to all three search modes. The value explicitly specified in the request overrides this configuration. If neither is specified, the default value is false.
        shared_ptr<bool> rerankEnabled_ {};
        // The reranking model. Supported models include qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. The value specified in the request takes precedence over this configuration. If neither is specified, qwen3-rerank is used.
        shared_ptr<string> rerankModel_ {};
        // The k parameter for RRF. The default value is 60. The value must be greater than 0.
        shared_ptr<int32_t> rrfK_ {};
        // The default number of results to return. A maximum of 100 results can be returned. The value specified in the request takes precedence over the knowledge base configuration. If neither is specified, 10 is used. The actual number of returned results may be less than this value after permission and published version filtering.
        shared_ptr<int32_t> topK_ {};
        // The vector weight for the WEIGHTED algorithm. The default value is 0.7. The keyword weight is 1 minus this value.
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
          // The video slicing strategy. Default value: AUTO, which slices video content automatically. When explicitly set to FIXED_DURATION, the video is sliced by fixed duration, and the last slice retains the remaining duration.
          shared_ptr<string> chunkStrategy_ {};
          // The image embedding dimension. If omitted, the value is selected by the system. Current default value: 1024. qwen3-vl-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen2.5-vl-embedding supports 512, 768, 1024, and 2048. tongyi-embedding-vision-plus supports 64, 128, 256, 512, 1024, and 1152.
          shared_ptr<int32_t> embeddingDimension_ {};
          // The embedding model used for video slice frames. If omitted, the model is selected based on the region of the knowledge base. Select a model available in the current region.
          shared_ptr<string> embeddingModel_ {};
          // The duration of each video slice in seconds. This parameter is required only when chunkStrategy is set to FIXED_DURATION. Valid values: integers from 1 to 600. Do not pass this parameter when automatic slicing is used.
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
            // The heading level for chunking. This parameter takes effect only when the strategy is BY_HEADING. Valid values: 1 to 6. Headings with a level less than or equal to this value are used as chunk boundaries.
            shared_ptr<int32_t> headingLevel_ {};
            // The maximum number of characters per chunk. Valid values: 1 to 6000. Default value: 512.
            shared_ptr<int32_t> maxChunkSize_ {};
            // The number of overlapping characters between adjacent chunks. This parameter takes effect only when the strategy is BY_LENGTH. The value must be greater than or equal to 0 and less than maxChunkSize. Default value: 0.
            shared_ptr<int32_t> overlapSize_ {};
            // The text preprocessing rules applied before chunking.
            shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
            // The separator. This parameter is required and cannot be empty when the strategy is BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. This parameter is ignored for other strategies.
            shared_ptr<string> separator_ {};
            // The chunking strategy. If omitted, the default value is AUTO, which chunks content automatically. BY_SEPARATOR indicates chunking by separator.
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
          // The text chunking configuration. By default, automatic chunking is used. Modifications apply to newly uploaded or reprocessed documents.
          shared_ptr<Text::ChunkConfiguration> chunkConfiguration_ {};
          // The text embedding dimension. Default value: 1024. text-embedding-v3 supports 64, 128, 256, 512, 768, and 1024. text-embedding-v4 supports 64, 128, 256, 512, 768, 1024, 1536, and 2048. qwen3.7-text-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen3.7-text-embedding-flash supports 256, 512, 768, and 1024. This parameter cannot be modified after creation.
          shared_ptr<int32_t> embeddingDimension_ {};
          // The text embedding model. This parameter is optional in custom mode. If omitted, the default value is text-embedding-v4. Omit this parameter in intelligent mode. This parameter cannot be modified after creation.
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
          // The image slicing strategy. AUTO indicates automatic slicing by the system. SINGLE_IMAGE indicates one slice per image. Default value in intelligent mode: AUTO. Default value in custom mode: SINGLE_IMAGE.
          shared_ptr<string> chunkStrategy_ {};
          // The image embedding dimension. If omitted, the value is selected by the system. Current default value: 1024. qwen3-vl-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen2.5-vl-embedding supports 512, 768, 1024, and 2048. tongyi-embedding-vision-plus supports 64, 128, 256, 512, 1024, and 1152.
          shared_ptr<int32_t> embeddingDimension_ {};
          // The embedding model shared by embedded images in documents and standalone images. If omitted, the model is selected based on the region of the knowledge base. Select a model available in the current region.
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
          // The audio slicing strategy. AUTO indicates automatic slicing based on speech content. FIXED_DURATION indicates slicing by fixed duration. Default value: AUTO.
          shared_ptr<string> chunkStrategy_ {};
          // The duration of each audio slice in seconds. Valid values: integers from 1 to 600. This parameter is required only when chunkStrategy is set to FIXED_DURATION. Do not pass this parameter when automatic slicing is used.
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
        // The allowed file types for upload. When multimodal is disabled, only DOCUMENT is allowed. When multimodal is enabled and this parameter is omitted or an empty array is passed, all four types (DOCUMENT, IMAGE, AUDIO, and VIDEO) are supported by default. If a non-empty array is passed, only the listed types can be uploaded, and duplicates are not allowed. Pass ["DOCUMENT"] to allow only documents, or ["IMAGE"] to allow only standalone images. When multimodal is enabled and document uploads are allowed, omitting IMAGE does not affect the extraction and retrieval of embedded images in documents. This setting does not restrict query inputs. The response returns the actual allowed upload types.
        shared_ptr<vector<string>> assetTypes_ {};
        // Settings can be configured only when AUDIO upload is allowed. After audio transcription, the text embedding model is used. Omit audio when using the default configurations.
        shared_ptr<Multimodal::Audio> audio_ {};
        // Specifies whether multimodal is enabled. Default value: false. If set to false, only the document body is parsed, and images in the document are not extracted separately. If set to true, the processing and retrieval of document illustrations and standalone media are supported. This parameter cannot be modified after creation.
        shared_ptr<bool> enabled_ {};
        // Applies to images embedded in documents and standalone images. Omit image when using the default configurations.
        shared_ptr<Multimodal::Image> image_ {};
        // The text embedding model, dimensions, and chunking configuration in custom mode. This parameter can be omitted during creation. This field is not returned in intelligent mode.
        shared_ptr<Multimodal::Text> text_ {};
        // Settings can be configured only when VIDEO uploads are allowed. Omit video when using the default configurations.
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
        // The name of the metadata field for the knowledge base within the workspace. It must be unique within the same schema and cannot occupy system-controlled fields.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The type of the field. Valid values: STRING, LONG, DOUBLE, BOOLEAN, or DATETIME. Uploaded and updated string values are parsed by the backend according to this type. Nested objects are not accepted.
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
        // The fixed value or system variable name. The following variables are retained: DOCUMENT_NAME, FILE_TYPE, FILE_SIZE, DOCUMENT_UPLOAD_TIME, SOURCE_TYPE, SOURCE_URI, and SOURCE_MODIFIED_TIME. DOCUMENT_* refers to the original asset in this operation, and the variable names are retained for EB compatibility.
        shared_ptr<string> value_ {};
        // Specifies the value mode. Valid values:
        // - CONSTANT: Indicates a constant. If the value is not empty, a fixed value is used. If no value is configured, the value is assigned during upload.
        // - SYSTEM_VARIABLE: Indicates that the value is generated by the system and cannot be overwritten by the customer.
        // The mode cannot be modified after the schema is created.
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
        // The stable product error code. Internal task identifiers, stack traces, or storage addresses are not returned.
        shared_ptr<string> code_ {};
        // The masked error summary that can be displayed to users.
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
        // The version of the verified coverage manifest.
        shared_ptr<string> coverageVersion_ {};
        // Returns AVAILABLE, ACCESS_DENIED, KEY_DISABLED, KEY_PENDING_DELETION, KEY_NOT_FOUND, or DEPENDENCY_UNAVAILABLE based on the current key usage probe. Returns PENDING_VERIFICATION if no real-time probe is performed.
        shared_ptr<string> keyStatus_ {};
        // The masked key ID returned for identification purposes only.
        shared_ptr<string> maskedKeyId_ {};
        // NONE indicates that resource-level KMS encryption is disabled. PLATFORM_MANAGED indicates platform-managed encryption. CUSTOMER_MANAGED indicates customer-managed keys.
        shared_ptr<string> mode_ {};
        // Indicates whether protected processing is enabled for the resource. The key is still verified before processing.
        shared_ptr<bool> protectedProcessingEnabled_ {};
        // Specifies whether published versions of the knowledge base can be queried through existing search endpoints. This is independent of the verification status of physical encryption for index replicas.
        shared_ptr<bool> protectedSearchEnabled_ {};
        // Omitted in NONE mode. UNVERIFIED indicates that the coverage is pending verification. ORIGINALS_ONLY indicates original files. ORIGINALS_AND_PROCESSING indicates original files and processed artifacts. OTS_BASE_TABLES_AND_OSS_BUCKET indicates the default encryption configuration for OTS base tables and OSS buckets.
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
        // The heading level. This parameter is required when the strategy is BY_HEADING. Valid values: 1 to 6. Headings with a level less than or equal to this value are used as boundaries. Deeper headings are retained in the body text. Overlong sections fall back to paragraph or sentence chunking. Documents without headings fall back to intelligent chunking. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // The maximum chunk size. Valid values: 1 to 6000 characters. This parameter uses the character length metric of EB, not the token count. If omitted, the server-side default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // The overlap size in characters. This parameter takes effect only when the strategy is BY_LENGTH. Default value: 0. The valid value must be greater than or equal to 0 and less than the valid maxChunkSize, ensuring that the chunk size does not exceed the maximum limit after overlapping. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules applied before chunking.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // The separator. This parameter is required and cannot be empty when the strategy is BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. This parameter is ignored for other strategies.
        shared_ptr<string> separator_ {};
        // The saved chunking strategy. AUTO indicates automatic chunking, and BY_SEPARATOR indicates chunking by separator. BY_LENGTH and BY_HEADING are returned only for backward compatibility with historical configurations. Only AUTO and BY_SEPARATOR are accepted when creating or updating configurations in the current phase.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->chunkConfiguration_ == nullptr
        && this->configurationMode_ == nullptr && this->createdAt_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr
        && this->encryption_ == nullptr && this->knowledgeBaseId_ == nullptr && this->lastError_ == nullptr && this->metadataSchema_ == nullptr && this->multimodal_ == nullptr
        && this->name_ == nullptr && this->regionId_ == nullptr && this->searchConfiguration_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr
        && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Data::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Data::ChunkConfiguration) };
      inline Data::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Data::ChunkConfiguration) };
      inline Data& setChunkConfiguration(const Data::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Data& setChunkConfiguration(Data::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // configurationMode Field Functions 
      bool hasConfigurationMode() const { return this->configurationMode_ != nullptr;};
      void deleteConfigurationMode() { this->configurationMode_ = nullptr;};
      inline string getConfigurationMode() const { DARABONBA_PTR_GET_DEFAULT(configurationMode_, "") };
      inline Data& setConfigurationMode(string configurationMode) { DARABONBA_PTR_SET_VALUE(configurationMode_, configurationMode) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // embeddingDimension Field Functions 
      bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
      void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
      inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
      inline Data& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


      // embeddingModel Field Functions 
      bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
      void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
      inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
      inline Data& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Data::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Data::Encryption) };
      inline Data::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Data::Encryption) };
      inline Data& setEncryption(const Data::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Data& setEncryption(Data::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // knowledgeBaseId Field Functions 
      bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
      void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
      inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
      inline Data& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


      // lastError Field Functions 
      bool hasLastError() const { return this->lastError_ != nullptr;};
      void deleteLastError() { this->lastError_ = nullptr;};
      inline const Data::LastError & getLastError() const { DARABONBA_PTR_GET_CONST(lastError_, Data::LastError) };
      inline Data::LastError getLastError() { DARABONBA_PTR_GET(lastError_, Data::LastError) };
      inline Data& setLastError(const Data::LastError & lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };
      inline Data& setLastError(Data::LastError && lastError) { DARABONBA_PTR_SET_RVALUE(lastError_, lastError) };


      // metadataSchema Field Functions 
      bool hasMetadataSchema() const { return this->metadataSchema_ != nullptr;};
      void deleteMetadataSchema() { this->metadataSchema_ = nullptr;};
      inline const vector<Data::MetadataSchema> & getMetadataSchema() const { DARABONBA_PTR_GET_CONST(metadataSchema_, vector<Data::MetadataSchema>) };
      inline vector<Data::MetadataSchema> getMetadataSchema() { DARABONBA_PTR_GET(metadataSchema_, vector<Data::MetadataSchema>) };
      inline Data& setMetadataSchema(const vector<Data::MetadataSchema> & metadataSchema) { DARABONBA_PTR_SET_VALUE(metadataSchema_, metadataSchema) };
      inline Data& setMetadataSchema(vector<Data::MetadataSchema> && metadataSchema) { DARABONBA_PTR_SET_RVALUE(metadataSchema_, metadataSchema) };


      // multimodal Field Functions 
      bool hasMultimodal() const { return this->multimodal_ != nullptr;};
      void deleteMultimodal() { this->multimodal_ = nullptr;};
      inline const Data::Multimodal & getMultimodal() const { DARABONBA_PTR_GET_CONST(multimodal_, Data::Multimodal) };
      inline Data::Multimodal getMultimodal() { DARABONBA_PTR_GET(multimodal_, Data::Multimodal) };
      inline Data& setMultimodal(const Data::Multimodal & multimodal) { DARABONBA_PTR_SET_VALUE(multimodal_, multimodal) };
      inline Data& setMultimodal(Data::Multimodal && multimodal) { DARABONBA_PTR_SET_RVALUE(multimodal_, multimodal) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // searchConfiguration Field Functions 
      bool hasSearchConfiguration() const { return this->searchConfiguration_ != nullptr;};
      void deleteSearchConfiguration() { this->searchConfiguration_ = nullptr;};
      inline const Data::SearchConfiguration & getSearchConfiguration() const { DARABONBA_PTR_GET_CONST(searchConfiguration_, Data::SearchConfiguration) };
      inline Data::SearchConfiguration getSearchConfiguration() { DARABONBA_PTR_GET(searchConfiguration_, Data::SearchConfiguration) };
      inline Data& setSearchConfiguration(const Data::SearchConfiguration & searchConfiguration) { DARABONBA_PTR_SET_VALUE(searchConfiguration_, searchConfiguration) };
      inline Data& setSearchConfiguration(Data::SearchConfiguration && searchConfiguration) { DARABONBA_PTR_SET_RVALUE(searchConfiguration_, searchConfiguration) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
      inline Data& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The valid configuration with parsed default values. This configuration affects only subsequently newly uploaded or explicitly reprocessed assets.
      shared_ptr<Data::ChunkConfiguration> chunkConfiguration_ {};
      // The configuration mode selected during creation. AUTO indicates intelligent configuration, and CUSTOM indicates custom configuration. You cannot change the configuration mode after creation.
      shared_ptr<string> configurationMode_ {};
      // The time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The vector dimensions that actually take effect. Default value: 1024. This parameter cannot be modified after creation.
      shared_ptr<int32_t> embeddingDimension_ {};
      // The name of the model that actually takes effect. It cannot be modified after creation. Default value: text-embedding-v4.
      shared_ptr<string> embeddingModel_ {};
      // The encryption configuration of the knowledge base. To check the real-time key status, call GetKnowledgeBase.
      shared_ptr<Data::Encryption> encryption_ {};
      // The stable knowledge base ID generated by the platform. It is persistently bound to the tenantId and workspaceId. Queries and modifications must verify all three identifiers simultaneously. Access based solely on the ID is not allowed.
      shared_ptr<string> knowledgeBaseId_ {};
      // The masked error summary when a lifecycle operation fails.
      shared_ptr<Data::LastError> lastError_ {};
      // The metadata schema. It is determined during creation and cannot be modified afterward. It includes configurations for constants or system variables.
      shared_ptr<vector<Data::MetadataSchema>> metadataSchema_ {};
      // In intelligent mode, only the multimodal switch enabled and the allowed file types assetTypes are returned. In custom mode, the text configuration is returned through multimodal.text, and the enabled image, audio, and video configurations are returned. When you create a knowledge base, if you pass embeddingModel, embeddingDimension, or chunkConfiguration at the top level, the response also returns these three parameters at the top level. Updates do not change the return location.
      shared_ptr<Data::Multimodal> multimodal_ {};
      // The display name of the knowledge base.
      shared_ptr<string> name_ {};
      // The region where the knowledge base is located. This region is the same as that of the associated workspace and is maintained by the server.
      shared_ptr<string> regionId_ {};
      // The effective search configuration with resolved platform defaults, which can be overridden by a single search request.
      shared_ptr<Data::SearchConfiguration> searchConfiguration_ {};
      // You can call the GetKnowledgeBase and ListKnowledgeBases operations to query the creation progress. Creating indicates that the knowledge base is being created. Active indicates that the creation is successful. CreateFailed indicates that the creation failed. The response to a deletion request may return Deleting, DeleteFailed, or Deleted. After a deletion request is accepted, GetKnowledgeBase returns that the resource does not exist, ListKnowledgeBases no longer displays the resource, and the system continues to clean up the resource in the background. For the cause of a creation failure, see lastError.
      shared_ptr<string> status_ {};
      // The read-only tenant ownership. It is resolved by Magic based on the trusted gateway call identity and bound during creation. It is consistent with the tenant of the workspace to which it belongs. It cannot be specified or modified by the client.
      shared_ptr<string> tenantId_ {};
      // The time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The AgentCore workspace to which the resource belongs.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateKnowledgeBaseResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateKnowledgeBaseResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateKnowledgeBaseResponseBody::Data) };
    inline CreateKnowledgeBaseResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateKnowledgeBaseResponseBody::Data) };
    inline CreateKnowledgeBaseResponseBody& setData(const CreateKnowledgeBaseResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateKnowledgeBaseResponseBody& setData(CreateKnowledgeBaseResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateKnowledgeBaseResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateKnowledgeBaseResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateKnowledgeBaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateKnowledgeBaseResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The details of the knowledge base that has entered the creation process, including the tenant ownership, status, and lastError. You can call the GetKnowledgeBase or ListKnowledgeBases operation to query the creation result.
    shared_ptr<CreateKnowledgeBaseResponseBody::Data> data_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
