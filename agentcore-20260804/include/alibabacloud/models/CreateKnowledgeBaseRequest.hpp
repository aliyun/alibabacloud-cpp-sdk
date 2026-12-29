// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEKNOWLEDGEBASEREQUEST_HPP_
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
  class CreateKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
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
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_TO_JSON(configurationMode, configurationMode_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(embeddingDimension, embeddingDimension_);
        DARABONBA_PTR_TO_JSON(embeddingModel, embeddingModel_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(metadataSchema, metadataSchema_);
        DARABONBA_PTR_TO_JSON(multimodal, multimodal_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(searchConfiguration, searchConfiguration_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(configurationMode, configurationMode_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(embeddingDimension, embeddingDimension_);
        DARABONBA_PTR_FROM_JSON(embeddingModel, embeddingModel_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(metadataSchema, metadataSchema_);
        DARABONBA_PTR_FROM_JSON(multimodal, multimodal_);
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
        // The search mode. KEYWORD indicates keyword retrieval, VECTOR indicates vector retrieval, and HYBRID indicates hybrid retrieval. The value specified in the request takes precedence over the knowledge base configuration. If neither is specified, HYBRID is used.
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
        // The audio processing configuration. Settings can be configured only when AUDIO uploads are allowed. After audio transcription, the text embedding model is used. Omit the audio parameter to use the default configurations.
        shared_ptr<Multimodal::Audio> audio_ {};
        // Specifies whether multimodal is enabled. Default value: false. If set to false, only the document body is parsed, and images in the document are not extracted separately. If set to true, the processing and retrieval of document illustrations and standalone media are supported. This parameter cannot be modified after creation.
        shared_ptr<bool> enabled_ {};
        // The image processing configuration. This configuration applies to both embedded images in documents and standalone images. Omit the image parameter to use the default configurations.
        shared_ptr<Multimodal::Image> image_ {};
        // The text embedding model, dimensions, and chunking configuration in custom mode. This parameter can be omitted during creation. This field is not returned in intelligent mode.
        shared_ptr<Multimodal::Text> text_ {};
        // The video processing configuration. Settings can be configured only when VIDEO uploads are allowed. Omit the video parameter to use the default configurations.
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

      class Encryption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Encryption& obj) { 
          DARABONBA_PTR_TO_JSON(kmsInstanceRef, kmsInstanceRef_);
          DARABONBA_PTR_TO_JSON(kmsKeyId, kmsKeyId_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
        };
        friend void from_json(const Darabonba::Json& j, Encryption& obj) { 
          DARABONBA_PTR_FROM_JSON(kmsInstanceRef, kmsInstanceRef_);
          DARABONBA_PTR_FROM_JSON(kmsKeyId, kmsKeyId_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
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
        virtual bool empty() const override { return this->kmsInstanceRef_ == nullptr
        && this->kmsKeyId_ == nullptr && this->mode_ == nullptr; };
        // kmsInstanceRef Field Functions 
        bool hasKmsInstanceRef() const { return this->kmsInstanceRef_ != nullptr;};
        void deleteKmsInstanceRef() { this->kmsInstanceRef_ = nullptr;};
        inline string getKmsInstanceRef() const { DARABONBA_PTR_GET_DEFAULT(kmsInstanceRef_, "") };
        inline Encryption& setKmsInstanceRef(string kmsInstanceRef) { DARABONBA_PTR_SET_VALUE(kmsInstanceRef_, kmsInstanceRef) };


        // kmsKeyId Field Functions 
        bool hasKmsKeyId() const { return this->kmsKeyId_ != nullptr;};
        void deleteKmsKeyId() { this->kmsKeyId_ = nullptr;};
        inline string getKmsKeyId() const { DARABONBA_PTR_GET_DEFAULT(kmsKeyId_, "") };
        inline Encryption& setKmsKeyId(string kmsKeyId) { DARABONBA_PTR_SET_VALUE(kmsKeyId_, kmsKeyId) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Encryption& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      protected:
        // The ID of the KMS instance. Provide this parameter only when the KMS instance to which the bound key belongs needs to be explicitly located.
        shared_ptr<string> kmsInstanceRef_ {};
        // Key ID of the customer-managed key. This parameter is required when you select a customer-managed key. The value must be key ID or ARN of an immutable KMS key in the same account and region.
        shared_ptr<string> kmsKeyId_ {};
        // The encryption pattern. NONE indicates that resource-level KMS encryption is not enabled and the default configurations of the shared OSS bucket are used. PLATFORM_MANAGED indicates platform-managed encryption. CUSTOMER_MANAGED indicates customer-managed keys. You can pass the key parameter only in the CUSTOMER_MANAGED pattern.
        shared_ptr<string> mode_ {};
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
        && this->configurationMode_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr && this->encryption_ == nullptr
        && this->metadataSchema_ == nullptr && this->multimodal_ == nullptr && this->name_ == nullptr && this->searchConfiguration_ == nullptr; };
      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Body::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body& setChunkConfiguration(const Body::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Body& setChunkConfiguration(Body::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // configurationMode Field Functions 
      bool hasConfigurationMode() const { return this->configurationMode_ != nullptr;};
      void deleteConfigurationMode() { this->configurationMode_ = nullptr;};
      inline string getConfigurationMode() const { DARABONBA_PTR_GET_DEFAULT(configurationMode_, "") };
      inline Body& setConfigurationMode(string configurationMode) { DARABONBA_PTR_SET_VALUE(configurationMode_, configurationMode) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Body& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // embeddingDimension Field Functions 
      bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
      void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
      inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
      inline Body& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


      // embeddingModel Field Functions 
      bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
      void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
      inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
      inline Body& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Body::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Body::Encryption) };
      inline Body::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Body::Encryption) };
      inline Body& setEncryption(const Body::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Body& setEncryption(Body::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // metadataSchema Field Functions 
      bool hasMetadataSchema() const { return this->metadataSchema_ != nullptr;};
      void deleteMetadataSchema() { this->metadataSchema_ = nullptr;};
      inline const vector<Body::MetadataSchema> & getMetadataSchema() const { DARABONBA_PTR_GET_CONST(metadataSchema_, vector<Body::MetadataSchema>) };
      inline vector<Body::MetadataSchema> getMetadataSchema() { DARABONBA_PTR_GET(metadataSchema_, vector<Body::MetadataSchema>) };
      inline Body& setMetadataSchema(const vector<Body::MetadataSchema> & metadataSchema) { DARABONBA_PTR_SET_VALUE(metadataSchema_, metadataSchema) };
      inline Body& setMetadataSchema(vector<Body::MetadataSchema> && metadataSchema) { DARABONBA_PTR_SET_RVALUE(metadataSchema_, metadataSchema) };


      // multimodal Field Functions 
      bool hasMultimodal() const { return this->multimodal_ != nullptr;};
      void deleteMultimodal() { this->multimodal_ = nullptr;};
      inline const Body::Multimodal & getMultimodal() const { DARABONBA_PTR_GET_CONST(multimodal_, Body::Multimodal) };
      inline Body::Multimodal getMultimodal() { DARABONBA_PTR_GET(multimodal_, Body::Multimodal) };
      inline Body& setMultimodal(const Body::Multimodal & multimodal) { DARABONBA_PTR_SET_VALUE(multimodal_, multimodal) };
      inline Body& setMultimodal(Body::Multimodal && multimodal) { DARABONBA_PTR_SET_RVALUE(multimodal_, multimodal) };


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
      // The valid configuration with parsed default values. This configuration affects only subsequently newly uploaded or explicitly reprocessed assets.
      shared_ptr<Body::ChunkConfiguration> chunkConfiguration_ {};
      // Specifies the configuration mode of the knowledge base. Valid values:
      // - AUTO: The system selects the model, dimensions, chunking, and retrieval strategies. You can specify the multimodal switch, upload type, metadata, and number of returned results.
      // - CUSTOM: You can configure each parameter individually.
      // If omitted, CUSTOM is used. The mode cannot be changed after creation.
      shared_ptr<string> configurationMode_ {};
      // The description of the knowledge base.
      shared_ptr<string> description_ {};
      // If omitted, the default model dimension of 1024 is used. text-embedding-v3 supports 64, 128, 256, 512, 768, and 1024. text-embedding-v4 supports 64, 128, 256, 512, 768, 1024, 1536, and 2048. qwen3.7-text-embedding supports 256, 512, 768, 1024, 1536, 2048, and 2560. qwen3.7-text-embedding-flash supports 256, 512, 768, and 1024. The dimension cannot be modified after creation.
      shared_ptr<int32_t> embeddingDimension_ {};
      // Only the listed Model Studio Qwen series models are supported. If omitted, the default value is text-embedding-v4. The model cannot be modified after creation. To change the model, you must rebuild the knowledge base.
      shared_ptr<string> embeddingModel_ {};
      // The data encryption configuration. When creating a knowledge base, you can choose no encryption, platform-managed encryption, or customer-managed keys. If the encryption parameter is omitted, the default value is NONE, which means KMS encryption is not enabled for the knowledge base. The customer-managed key must belong to the same account and region as the workspace.
      shared_ptr<Body::Encryption> encryption_ {};
      // Declares the metadata fields that can be used by assets. The fields cannot be modified after creation. If omitted, user metadata is not used.
      shared_ptr<vector<Body::MetadataSchema>> metadataSchema_ {};
      // The multimodal configuration. If multimodal is omitted or enabled is set to false, only document uploads and text queries are supported, and images in documents are ignored. Images, audio, and video can be configured only when enabled is explicitly set to true. When enabled, images in documents are extracted by default, and you can upload documents, images, audio, and video. If assetTypes is omitted or an empty array is passed, all four types are supported. TEXT, IMAGE, AUDIO, and VIDEO queries are not restricted by assetTypes. In intelligent mode, only enabled and assetTypes can be set. In custom mode, you can configure each content type separately by using text, image, audio, and video. The switch, upload types, embedding model, and dimensions cannot be modified after creation.
      shared_ptr<Body::Multimodal> multimodal_ {};
      // The name of the knowledge base within the workspace.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The default search configuration at the knowledge base level. It takes effect when the corresponding parameters are not specified in the search request and can be modified by calling UpdateKnowledgeBase.
      shared_ptr<Body::SearchConfiguration> searchConfiguration_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateKnowledgeBaseRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateKnowledgeBaseRequest::Body) };
    inline CreateKnowledgeBaseRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateKnowledgeBaseRequest::Body) };
    inline CreateKnowledgeBaseRequest& setBody(const CreateKnowledgeBaseRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateKnowledgeBaseRequest& setBody(CreateKnowledgeBaseRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateKnowledgeBaseRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The request parameters for creating a knowledge base.
    // 
    // This parameter is required.
    shared_ptr<CreateKnowledgeBaseRequest::Body> body_ {};
    // The optional idempotency token for the creation request. If provided, it must be a non-blank string with a maximum length of 128 characters. Within the same workspace, the same token and identical request return the original result, while a different request returns IdempotencyConflict. If not provided, each call is processed as a new request, and idempotency across request retries is not guaranteed. Creation with the same name is still subject to the name uniqueness constraint.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
