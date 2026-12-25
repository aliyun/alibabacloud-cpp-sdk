// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETSRESPONSEBODY_HPP_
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
  class ListAssetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetsResponseBody& obj) { 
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
    friend void from_json(const Darabonba::Json& j, ListAssetsResponseBody& obj) { 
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
    ListAssetsResponseBody() = default ;
    ListAssetsResponseBody(const ListAssetsResponseBody &) = default ;
    ListAssetsResponseBody(ListAssetsResponseBody &&) = default ;
    ListAssetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetsResponseBody() = default ;
    ListAssetsResponseBody& operator=(const ListAssetsResponseBody &) = default ;
    ListAssetsResponseBody& operator=(ListAssetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(audioChunkCount, audioChunkCount_);
        DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_TO_JSON(chunkCount, chunkCount_);
        DARABONBA_PTR_TO_JSON(contentType, contentType_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(durationMs, durationMs_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(imageChunkCount, imageChunkCount_);
        DARABONBA_PTR_TO_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_TO_JSON(lastError, lastError_);
        DARABONBA_PTR_TO_JSON(metadata, metadata_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(publishedResultAvailable, publishedResultAvailable_);
        DARABONBA_PTR_TO_JSON(sizeBytes, sizeBytes_);
        DARABONBA_PTR_TO_JSON(sourceModifiedTime, sourceModifiedTime_);
        DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
        DARABONBA_PTR_TO_JSON(sourceUri, sourceUri_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(videoChunkCount, videoChunkCount_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(audioChunkCount, audioChunkCount_);
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(chunkCount, chunkCount_);
        DARABONBA_PTR_FROM_JSON(contentType, contentType_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(durationMs, durationMs_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(imageChunkCount, imageChunkCount_);
        DARABONBA_PTR_FROM_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_FROM_JSON(lastError, lastError_);
        DARABONBA_PTR_FROM_JSON(metadata, metadata_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(publishedResultAvailable, publishedResultAvailable_);
        DARABONBA_PTR_FROM_JSON(sizeBytes, sizeBytes_);
        DARABONBA_PTR_FROM_JSON(sourceModifiedTime, sourceModifiedTime_);
        DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
        DARABONBA_PTR_FROM_JSON(sourceUri, sourceUri_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(videoChunkCount, videoChunkCount_);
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
      class Metadata : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
          DARABONBA_PTR_TO_JSON(key, key_);
          DARABONBA_PTR_TO_JSON(value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
          DARABONBA_PTR_FROM_JSON(key, key_);
          DARABONBA_PTR_FROM_JSON(value, value_);
        };
        Metadata() = default ;
        Metadata(const Metadata &) = default ;
        Metadata(Metadata &&) = default ;
        Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Metadata() = default ;
        Metadata& operator=(const Metadata &) = default ;
        Metadata& operator=(Metadata &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Metadata& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Metadata& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The field name declared in metadataSchema. It must not be duplicated in the same request. Fixed value and system variable fields are generated by the server and cannot be overwritten by the client.
        // 
        // This parameter is required.
        shared_ptr<string> key_ {};
        // The string parsed according to the schema type. If omitted or empty during upload, it indicates no value is assigned and is populated by the schema. In UpdateAsset, omitting, null, or an empty string indicates the deletion of the key, while unsubmitted keys remain unchanged. For DATETIME, ISO 8601 with time zone, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd is accepted.
        shared_ptr<string> value_ {};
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
        // The sanitized error summary that can be displayed to users.
        shared_ptr<string> message_ {};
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
        // Required when the strategy is BY_HEADING, with a range of 1 to 6. Headings at or above this level are used as boundaries. Deeper headings are retained in the body text. Overlong sections fall back to paragraph or sentence splitting. Documents without headings fall back to intelligent splitting. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // Ranges from 1 to 6,000 characters. This follows the character length metric of EB and is not the token count. If omitted, the server default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // Takes effect only when the strategy is BY_LENGTH. The unit is characters, and the default value is 0. A valid value must be greater than or equal to 0 and less than the effective maxChunkSize. The length after overlapping must not exceed the maximum chunk length. This parameter is ignored for other strategies and is validated by the backend based on the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules applied before splitting.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // Required and non-empty when the strategy is BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. This parameter is ignored for other strategies.
        shared_ptr<string> separator_ {};
        // The saved chunking strategy. AUTO indicates automatic chunking, and BY_SEPARATOR indicates chunking by separator. BY_LENGTH and BY_HEADING are returned only for backward compatibility with historical configurations. Only AUTO and BY_SEPARATOR are accepted when creating or updating configurations in the current phase.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->audioChunkCount_ == nullptr && this->chunkConfiguration_ == nullptr && this->chunkCount_ == nullptr && this->contentType_ == nullptr && this->createdAt_ == nullptr
        && this->durationMs_ == nullptr && this->enabled_ == nullptr && this->fileName_ == nullptr && this->imageChunkCount_ == nullptr && this->knowledgeBaseId_ == nullptr
        && this->lastError_ == nullptr && this->metadata_ == nullptr && this->name_ == nullptr && this->publishedResultAvailable_ == nullptr && this->sizeBytes_ == nullptr
        && this->sourceModifiedTime_ == nullptr && this->sourceType_ == nullptr && this->sourceUri_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr
        && this->updatedAt_ == nullptr && this->videoChunkCount_ == nullptr && this->workspaceId_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Items& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // audioChunkCount Field Functions 
      bool hasAudioChunkCount() const { return this->audioChunkCount_ != nullptr;};
      void deleteAudioChunkCount() { this->audioChunkCount_ = nullptr;};
      inline int32_t getAudioChunkCount() const { DARABONBA_PTR_GET_DEFAULT(audioChunkCount_, 0) };
      inline Items& setAudioChunkCount(int32_t audioChunkCount) { DARABONBA_PTR_SET_VALUE(audioChunkCount_, audioChunkCount) };


      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Items::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Items::ChunkConfiguration) };
      inline Items::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Items::ChunkConfiguration) };
      inline Items& setChunkConfiguration(const Items::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Items& setChunkConfiguration(Items::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // chunkCount Field Functions 
      bool hasChunkCount() const { return this->chunkCount_ != nullptr;};
      void deleteChunkCount() { this->chunkCount_ = nullptr;};
      inline int32_t getChunkCount() const { DARABONBA_PTR_GET_DEFAULT(chunkCount_, 0) };
      inline Items& setChunkCount(int32_t chunkCount) { DARABONBA_PTR_SET_VALUE(chunkCount_, chunkCount) };


      // contentType Field Functions 
      bool hasContentType() const { return this->contentType_ != nullptr;};
      void deleteContentType() { this->contentType_ = nullptr;};
      inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
      inline Items& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // durationMs Field Functions 
      bool hasDurationMs() const { return this->durationMs_ != nullptr;};
      void deleteDurationMs() { this->durationMs_ = nullptr;};
      inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
      inline Items& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Items& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Items& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // imageChunkCount Field Functions 
      bool hasImageChunkCount() const { return this->imageChunkCount_ != nullptr;};
      void deleteImageChunkCount() { this->imageChunkCount_ = nullptr;};
      inline int32_t getImageChunkCount() const { DARABONBA_PTR_GET_DEFAULT(imageChunkCount_, 0) };
      inline Items& setImageChunkCount(int32_t imageChunkCount) { DARABONBA_PTR_SET_VALUE(imageChunkCount_, imageChunkCount) };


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


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline const vector<Items::Metadata> & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, vector<Items::Metadata>) };
      inline vector<Items::Metadata> getMetadata() { DARABONBA_PTR_GET(metadata_, vector<Items::Metadata>) };
      inline Items& setMetadata(const vector<Items::Metadata> & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
      inline Items& setMetadata(vector<Items::Metadata> && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // publishedResultAvailable Field Functions 
      bool hasPublishedResultAvailable() const { return this->publishedResultAvailable_ != nullptr;};
      void deletePublishedResultAvailable() { this->publishedResultAvailable_ = nullptr;};
      inline bool getPublishedResultAvailable() const { DARABONBA_PTR_GET_DEFAULT(publishedResultAvailable_, false) };
      inline Items& setPublishedResultAvailable(bool publishedResultAvailable) { DARABONBA_PTR_SET_VALUE(publishedResultAvailable_, publishedResultAvailable) };


      // sizeBytes Field Functions 
      bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
      void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
      inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
      inline Items& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


      // sourceModifiedTime Field Functions 
      bool hasSourceModifiedTime() const { return this->sourceModifiedTime_ != nullptr;};
      void deleteSourceModifiedTime() { this->sourceModifiedTime_ = nullptr;};
      inline int64_t getSourceModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(sourceModifiedTime_, 0L) };
      inline Items& setSourceModifiedTime(int64_t sourceModifiedTime) { DARABONBA_PTR_SET_VALUE(sourceModifiedTime_, sourceModifiedTime) };


      // sourceType Field Functions 
      bool hasSourceType() const { return this->sourceType_ != nullptr;};
      void deleteSourceType() { this->sourceType_ = nullptr;};
      inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
      inline Items& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


      // sourceUri Field Functions 
      bool hasSourceUri() const { return this->sourceUri_ != nullptr;};
      void deleteSourceUri() { this->sourceUri_ = nullptr;};
      inline string getSourceUri() const { DARABONBA_PTR_GET_DEFAULT(sourceUri_, "") };
      inline Items& setSourceUri(string sourceUri) { DARABONBA_PTR_SET_VALUE(sourceUri_, sourceUri) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline Items& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Items& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // videoChunkCount Field Functions 
      bool hasVideoChunkCount() const { return this->videoChunkCount_ != nullptr;};
      void deleteVideoChunkCount() { this->videoChunkCount_ = nullptr;};
      inline int32_t getVideoChunkCount() const { DARABONBA_PTR_GET_DEFAULT(videoChunkCount_, 0) };
      inline Items& setVideoChunkCount(int32_t videoChunkCount) { DARABONBA_PTR_SET_VALUE(videoChunkCount_, videoChunkCount) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Items& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The stable ID of the asset. You can specify it during creation. If assetId is not specified but clientToken is provided, the platform stably derives it based on the resource scope and clientToken. If neither is provided, a new asset is created for each request. Setting overwrite=true allows you to register a new upload session for the same asset, and the old published version continues to be used before the new result is published.
      shared_ptr<string> assetId_ {};
      // The number of currently published audio chunks.
      shared_ptr<int32_t> audioChunkCount_ {};
      // The effective chunk configuration used for the current asset processing. Explicit upload configurations take precedence over knowledge base defaults. Subsequent modifications to the knowledge base configuration do not change this snapshot.
      shared_ptr<Items::ChunkConfiguration> chunkConfiguration_ {};
      // The total number of chunks in the currently published result. This value is 0 before the first publication. It still counts the published result during rechunking or editing.
      shared_ptr<int32_t> chunkCount_ {};
      // The MIME type of the uploaded original file for the asset.
      shared_ptr<string> contentType_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // The total duration of the audio or video in milliseconds.
      shared_ptr<int64_t> durationMs_ {};
      // When disabled, the item is excluded from regular viewing, search, and download operations. Management APIs remain subject to administrative permissions.
      shared_ptr<bool> enabled_ {};
      // The file name of the currently uploaded original file. Modifying the display name does not change this value.
      shared_ptr<string> fileName_ {};
      // The number of chunks for standalone images and document-embedded images in the currently published result. This value is 0 when no images are published.
      shared_ptr<int32_t> imageChunkCount_ {};
      // The knowledge base to which the asset belongs.
      shared_ptr<string> knowledgeBaseId_ {};
      // The sanitized error for the current upload or processing operation. Internal credentials, paths, and run identifiers are excluded.
      shared_ptr<Items::LastError> lastError_ {};
      // The complete list of effective metadata key-value pairs, including constants and system variable results. Patches involving search projections do not overwrite old effective values until new results are published.
      shared_ptr<vector<Items::Metadata>> metadata_ {};
      // The default value is the uploaded file name. You can modify the display name by calling UpdateAsset.
      shared_ptr<string> name_ {};
      // Indicates whether the published result is available. The value is true when a published version exists and the asset is neither disabled nor deleted. The value may remain true if rechunking or editing fails, and is false if the initial processing fails.
      shared_ptr<bool> publishedResultAvailable_ {};
      // The size of the current original file in bytes. This value is not returned before the upload is confirmed. After confirmation, the actual size verified by the OSS HEAD request is returned.
      shared_ptr<int64_t> sizeBytes_ {};
      // The last modification time of the source file in UTC epoch milliseconds. This value is not returned if it is not provided.
      shared_ptr<int64_t> sourceModifiedTime_ {};
      // The asset import channel, such as UPLOAD or OSS. This is recorded by the platform based on the trusted access path and is not used to grant access permissions.
      shared_ptr<string> sourceType_ {};
      // The URI of the original source. This is used only for tracing, does not authorize downloads, and does not trigger server-side fetching.
      shared_ptr<string> sourceUri_ {};
      // The current upload or processing status of the document. Uploads, rebuilds, and chunk body edits are polled through GetAsset. PENDING indicates waiting for processing, PROCESSING indicates processing, COMPLETED indicates successful publication, and FAILED indicates final failure with lastError returned. This does not represent the result of a specific historical request. There are no readable results if the first processing fails. During overwrite uploads, rebuilds, or edits, and after failures, published results remain readable if the enabled and deletion statuses allow.
      shared_ptr<string> status_ {};
      // The currently published asset tags. This is an empty array if no tags are applied.
      shared_ptr<vector<string>> tags_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The number of published video chunks. Representative frames are not counted separately.
      shared_ptr<int32_t> videoChunkCount_ {};
      // The workspace to which the asset belongs.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr && this->nextToken_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAssetsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListAssetsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListAssetsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListAssetsResponseBody::Items>) };
    inline vector<ListAssetsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListAssetsResponseBody::Items>) };
    inline ListAssetsResponseBody& setItems(const vector<ListAssetsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListAssetsResponseBody& setItems(vector<ListAssetsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAssetsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAssetsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAssetsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAssetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAssetsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListAssetsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The asset details on the current page, sorted in descending order by the latest upload acceptance time and assetId. Asynchronous index updates may cause brief delays in sorting after new uploads or overwrites.
    shared_ptr<vector<ListAssetsResponseBody::Items>> items_ {};
    // The page size used for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // Pass this value as is to continue pagination. If it is empty, pagination ends. Do not use totalCount to determine the next page. Cross-page snapshots are not guaranteed during concurrent uploads, overwrites, deletions, or status changes.
    shared_ptr<string> nextToken_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The count of undeleted assets that meet the file name prefix and status filter conditions of the current request. This count is cached for 60 seconds based on the resource scope and filter conditions, and may be briefly stale. The first request after a cold cache or expiration synchronously scans the count. Concurrent scans do not guarantee transactional snapshots or exact consistency with the current page, and cannot be used for quota verification or determining the next page.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
