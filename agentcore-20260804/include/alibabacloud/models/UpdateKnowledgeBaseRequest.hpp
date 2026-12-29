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
        DARABONBA_PTR_TO_JSON(multimodal, multimodal_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(searchConfiguration, searchConfiguration_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(description, description_);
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
        // KEYWORD indicates keyword retrieval, VECTOR indicates vector retrieval, and HYBRID indicates hybrid retrieval. The request parameter takes precedence over the knowledge base configuration. If neither is configured, HYBRID is used.
        shared_ptr<string> mode_ {};
        // The fusion algorithm. RRF indicates reciprocal rank fusion, and WEIGHTED indicates weighted normalization fusion. This parameter takes effect only in HYBRID mode. The default value is RRF.
        shared_ptr<string> rankAlgorithm_ {};
        // Specifies whether reranking is enabled by default. This applies to all three search modes. An explicit value in the request overrides this configuration. If neither is configured, the default value is false.
        shared_ptr<bool> rerankEnabled_ {};
        // The reranking model. Supported models include qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. The request parameter takes precedence over this configuration. If neither is configured, qwen3-rerank is used.
        shared_ptr<string> rerankModel_ {};
        // The k parameter for RRF. The default value is 60. The value must be greater than 0.
        shared_ptr<int32_t> rrfK_ {};
        // The maximum number of results to return is 100. The request parameter takes precedence over the knowledge base configuration. If neither is configured, 10 is used. The actual number of results may be less than this value after filtering by permissions and published versions.
        shared_ptr<int32_t> topK_ {};
        // The vector path weight for WEIGHTED fusion. The default value is 0.7. The keyword path weight is 1 minus this value.
        shared_ptr<double> vectorWeight_ {};
      };

      class Multimodal : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Multimodal& obj) { 
          DARABONBA_PTR_TO_JSON(audio, audio_);
          DARABONBA_PTR_TO_JSON(image, image_);
          DARABONBA_PTR_TO_JSON(text, text_);
          DARABONBA_PTR_TO_JSON(video, video_);
        };
        friend void from_json(const Darabonba::Json& j, Multimodal& obj) { 
          DARABONBA_PTR_FROM_JSON(audio, audio_);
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
            DARABONBA_PTR_TO_JSON(segmentSeconds, segmentSeconds_);
          };
          friend void from_json(const Darabonba::Json& j, Video& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkStrategy, chunkStrategy_);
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
        && this->segmentSeconds_ == nullptr; };
          // chunkStrategy Field Functions 
          bool hasChunkStrategy() const { return this->chunkStrategy_ != nullptr;};
          void deleteChunkStrategy() { this->chunkStrategy_ = nullptr;};
          inline string getChunkStrategy() const { DARABONBA_PTR_GET_DEFAULT(chunkStrategy_, "") };
          inline Video& setChunkStrategy(string chunkStrategy) { DARABONBA_PTR_SET_VALUE(chunkStrategy_, chunkStrategy) };


          // segmentSeconds Field Functions 
          bool hasSegmentSeconds() const { return this->segmentSeconds_ != nullptr;};
          void deleteSegmentSeconds() { this->segmentSeconds_ = nullptr;};
          inline int32_t getSegmentSeconds() const { DARABONBA_PTR_GET_DEFAULT(segmentSeconds_, 0) };
          inline Video& setSegmentSeconds(int32_t segmentSeconds) { DARABONBA_PTR_SET_VALUE(segmentSeconds_, segmentSeconds) };


        protected:
          // AUTO chunks video automatically based on video content. FIXED_DURATION chunks video by a fixed duration. If omitted, the current chunking strategy is retained.
          shared_ptr<string> chunkStrategy_ {};
          // The duration of each audio chunk, in seconds. Valid values: integers from 1 to 600. This parameter must be specified when switching to FIXED_DURATION. If the current strategy is already FIXED_DURATION, this parameter can be modified independently. This parameter cannot be specified when AUTO is used.
          shared_ptr<int32_t> segmentSeconds_ {};
        };

        class Text : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Text& obj) { 
            DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
          };
          friend void from_json(const Darabonba::Json& j, Text& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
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
            // Takes effect only when the strategy is BY_HEADING. The heading level ranges from 1 to 6. Headings with a level number less than or equal to this value are used as chunk boundaries.
            shared_ptr<int32_t> headingLevel_ {};
            // The maximum number of characters per chunk. Valid values: 1 to 6000. Default value: 512.
            shared_ptr<int32_t> maxChunkSize_ {};
            // Takes effect only when the strategy is BY_LENGTH. The number of overlapping characters between adjacent chunks. Valid values: greater than or equal to 0 and less than maxChunkSize. Default value: 0.
            shared_ptr<int32_t> overlapSize_ {};
            // The text preprocessing rules applied before chunking.
            shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
            // Required and cannot be empty when the strategy is BY_SEPARATOR. Matches the literal string as a whole without using regular expressions. Ignored for other strategies.
            shared_ptr<string> separator_ {};
            // Defaults to AUTO if omitted, which chunks content automatically. BY_SEPARATOR indicates chunking by separator.
            shared_ptr<string> strategy_ {};
          };

          virtual bool empty() const override { return this->chunkConfiguration_ == nullptr; };
          // chunkConfiguration Field Functions 
          bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
          void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
          inline const Text::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Text::ChunkConfiguration) };
          inline Text::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Text::ChunkConfiguration) };
          inline Text& setChunkConfiguration(const Text::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
          inline Text& setChunkConfiguration(Text::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


        protected:
          // The default chunking configuration for documents. Can be modified only in custom mode.
          shared_ptr<Text::ChunkConfiguration> chunkConfiguration_ {};
        };

        class Image : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Image& obj) { 
            DARABONBA_PTR_TO_JSON(chunkStrategy, chunkStrategy_);
          };
          friend void from_json(const Darabonba::Json& j, Image& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkStrategy, chunkStrategy_);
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
          virtual bool empty() const override { return this->chunkStrategy_ == nullptr; };
          // chunkStrategy Field Functions 
          bool hasChunkStrategy() const { return this->chunkStrategy_ != nullptr;};
          void deleteChunkStrategy() { this->chunkStrategy_ = nullptr;};
          inline string getChunkStrategy() const { DARABONBA_PTR_GET_DEFAULT(chunkStrategy_, "") };
          inline Image& setChunkStrategy(string chunkStrategy) { DARABONBA_PTR_SET_VALUE(chunkStrategy_, chunkStrategy) };


        protected:
          // AUTO allows the system to chunk images automatically. SINGLE_IMAGE creates one chunk per image.
          shared_ptr<string> chunkStrategy_ {};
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
          // AUTO chunks audio automatically based on speech content. FIXED_DURATION chunks audio by a fixed duration. If omitted, the current chunking strategy is retained.
          shared_ptr<string> chunkStrategy_ {};
          // The duration of each audio chunk, in seconds. Valid values: integers from 1 to 600. This parameter must be specified when switching to FIXED_DURATION. If the current strategy is already FIXED_DURATION, this parameter can be modified independently. This parameter cannot be specified when AUTO is used.
          shared_ptr<int32_t> segmentSeconds_ {};
        };

        virtual bool empty() const override { return this->audio_ == nullptr
        && this->image_ == nullptr && this->text_ == nullptr && this->video_ == nullptr; };
        // audio Field Functions 
        bool hasAudio() const { return this->audio_ != nullptr;};
        void deleteAudio() { this->audio_ = nullptr;};
        inline const Multimodal::Audio & getAudio() const { DARABONBA_PTR_GET_CONST(audio_, Multimodal::Audio) };
        inline Multimodal::Audio getAudio() { DARABONBA_PTR_GET(audio_, Multimodal::Audio) };
        inline Multimodal& setAudio(const Multimodal::Audio & audio) { DARABONBA_PTR_SET_VALUE(audio_, audio) };
        inline Multimodal& setAudio(Multimodal::Audio && audio) { DARABONBA_PTR_SET_RVALUE(audio_, audio) };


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
        // The audio chunking strategy or duration can be modified only when the assetTypes of the knowledge base includes AUDIO.
        shared_ptr<Multimodal::Audio> audio_ {};
        // Modifies the chunking strategy for inline and standalone images in documents.
        shared_ptr<Multimodal::Image> image_ {};
        // Modifies the default text chunking configuration for documents.
        shared_ptr<Multimodal::Text> text_ {};
        // The video chunking strategy or duration can be modified only when the assetTypes of the knowledge base includes VIDEO.
        shared_ptr<Multimodal::Video> video_ {};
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
        // Required when the strategy is BY_HEADING. Valid values: 1 to 6. Headings with a level less than or equal to this value are used as boundaries. Deeper headings are retained in the body text. Overlong sections fall back to paragraph or sentence chunking. Documents without headings fall back to intelligent chunking. Ignored for other strategies and validated by the backend based on the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // The maximum number of characters per chunk, ranging from 1 to 6000. This value follows the character length metric of EB and is not the token count. If omitted, the server-side default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // Takes effect only when the strategy is BY_LENGTH. The unit is characters. Default value: 0. Valid values must be greater than or equal to 0 and less than the valid maxChunkSize, ensuring that the chunk length does not exceed the maximum limit after overlapping. Ignored for other strategies and validated by the backend based on the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules applied before chunking.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // Required and cannot be empty when the strategy is BY_SEPARATOR. Matches the literal string as a whole without using regular expressions. Ignored for other strategies.
        shared_ptr<string> separator_ {};
        // Returns the saved chunking strategy. AUTO indicates automatic chunking, and BY_SEPARATOR indicates chunking by separator. BY_LENGTH and BY_HEADING are returned only for backward compatibility with historical configurations. Only AUTO and BY_SEPARATOR are accepted when creating or updating configurations in the first phase.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->chunkConfiguration_ == nullptr
        && this->description_ == nullptr && this->multimodal_ == nullptr && this->name_ == nullptr && this->searchConfiguration_ == nullptr; };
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
      // The description of the knowledge base.
      shared_ptr<string> description_ {};
      // Can be modified only in custom mode (CUSTOM). Use multimodal.text.chunkConfiguration to set text chunking rules, multimodal.image.chunkStrategy to set the image chunking strategy, and the chunkStrategy and segmentSeconds parameters under multimodal.audio or multimodal.video to set the audio or video chunking strategy and duration.
      shared_ptr<Body::Multimodal> multimodal_ {};
      // The updated name of the knowledge base.
      shared_ptr<string> name_ {};
      // Updates the default search configuration at the knowledge base level, which takes effect immediately for subsequent search requests. If omitted, the configuration remains unchanged.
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
    // Provide at least one field to be updated. Fields that are not provided remain unchanged. You can pass an empty string to the description field to clear the description, or omit it to keep the description unchanged.
    // 
    // This parameter is required.
    shared_ptr<UpdateKnowledgeBaseRequest::Body> body_ {};
    // Optional. For the same knowledge base, a retry with the same clientToken and identical update content returns the accepted result without performing the modification again. If the content is different, an IdempotencyConflict error is returned.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
