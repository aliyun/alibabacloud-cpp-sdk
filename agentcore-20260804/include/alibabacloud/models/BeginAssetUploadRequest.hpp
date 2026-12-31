// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BEGINASSETUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BEGINASSETUPLOADREQUEST_HPP_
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
  class BeginAssetUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BeginAssetUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, BeginAssetUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    BeginAssetUploadRequest() = default ;
    BeginAssetUploadRequest(const BeginAssetUploadRequest &) = default ;
    BeginAssetUploadRequest(BeginAssetUploadRequest &&) = default ;
    BeginAssetUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BeginAssetUploadRequest() = default ;
    BeginAssetUploadRequest& operator=(const BeginAssetUploadRequest &) = default ;
    BeginAssetUploadRequest& operator=(BeginAssetUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_TO_JSON(contentType, contentType_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(metadata, metadata_);
        DARABONBA_PTR_TO_JSON(overwrite, overwrite_);
        DARABONBA_PTR_TO_JSON(sourceETag, sourceETag_);
        DARABONBA_PTR_TO_JSON(sourceModifiedTime, sourceModifiedTime_);
        DARABONBA_PTR_TO_JSON(sourceUri, sourceUri_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(chunkConfiguration, chunkConfiguration_);
        DARABONBA_PTR_FROM_JSON(contentType, contentType_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(metadata, metadata_);
        DARABONBA_PTR_FROM_JSON(overwrite, overwrite_);
        DARABONBA_PTR_FROM_JSON(sourceETag, sourceETag_);
        DARABONBA_PTR_FROM_JSON(sourceModifiedTime, sourceModifiedTime_);
        DARABONBA_PTR_FROM_JSON(sourceUri, sourceUri_);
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
        // The field name declared in the metadataSchema. It must not be duplicated in the same request. Fixed value and system variable fields are generated by the server and do not accept client overrides.
        // 
        // This parameter is required.
        shared_ptr<string> key_ {};
        // The string parsed according to the schema type. If omitted or empty during upload, it indicates no value is assigned and is populated by the schema. In UpdateAsset, an omitted, null, or empty string indicates the deletion of the key, and unsubmitted keys remain unchanged. DATETIME accepts ISO 8601 with time zone, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd.
        shared_ptr<string> value_ {};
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
        // Required for BY_HEADING, with a range of 1 to 6. Headings at or below this level are used as boundaries. Deeper headings are kept in the body text. Overlong sections fall back to paragraphs or sentences. Documents without headings fall back to intelligent chunking. Ignored for other strategies and validated by the backend according to the strategy.
        shared_ptr<int32_t> headingLevel_ {};
        // Ranges from 1 to 6,000 characters. It follows the character length metric of EB and is not the token count. If omitted, the server default value is used.
        shared_ptr<int32_t> maxChunkSize_ {};
        // Takes effect only for BY_LENGTH. The unit is characters, and the default value is 0. The valid value must be greater than or equal to 0 and less than the valid maxChunkSize. The length after overlapping must not exceed the maximum chunk size. Ignored for other strategies and validated by the backend according to the strategy.
        shared_ptr<int32_t> overlapSize_ {};
        // The text preprocessing rules before chunking.
        shared_ptr<ChunkConfiguration::PreprocessRules> preprocessRules_ {};
        // Required and non-empty for BY_SEPARATOR. It matches the literal string as a whole without using regular expressions. Ignored for other strategies.
        shared_ptr<string> separator_ {};
        // The saved chunking strategy. AUTO indicates automatic chunking, and BY_SEPARATOR indicates chunking by separator. BY_LENGTH and BY_HEADING are returned only for historical configuration compatibility. In the first phase, only AUTO and BY_SEPARATOR are accepted when creating or updating configurations.
        // 
        // This parameter is required.
        shared_ptr<string> strategy_ {};
      };

      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->chunkConfiguration_ == nullptr && this->contentType_ == nullptr && this->fileName_ == nullptr && this->metadata_ == nullptr && this->overwrite_ == nullptr
        && this->sourceETag_ == nullptr && this->sourceModifiedTime_ == nullptr && this->sourceUri_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Body& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // chunkConfiguration Field Functions 
      bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
      void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
      inline const Body::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, Body::ChunkConfiguration) };
      inline Body& setChunkConfiguration(const Body::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
      inline Body& setChunkConfiguration(Body::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


      // contentType Field Functions 
      bool hasContentType() const { return this->contentType_ != nullptr;};
      void deleteContentType() { this->contentType_ = nullptr;};
      inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
      inline Body& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Body& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline const vector<Body::Metadata> & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, vector<Body::Metadata>) };
      inline vector<Body::Metadata> getMetadata() { DARABONBA_PTR_GET(metadata_, vector<Body::Metadata>) };
      inline Body& setMetadata(const vector<Body::Metadata> & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
      inline Body& setMetadata(vector<Body::Metadata> && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


      // overwrite Field Functions 
      bool hasOverwrite() const { return this->overwrite_ != nullptr;};
      void deleteOverwrite() { this->overwrite_ = nullptr;};
      inline bool getOverwrite() const { DARABONBA_PTR_GET_DEFAULT(overwrite_, false) };
      inline Body& setOverwrite(bool overwrite) { DARABONBA_PTR_SET_VALUE(overwrite_, overwrite) };


      // sourceETag Field Functions 
      bool hasSourceETag() const { return this->sourceETag_ != nullptr;};
      void deleteSourceETag() { this->sourceETag_ = nullptr;};
      inline string getSourceETag() const { DARABONBA_PTR_GET_DEFAULT(sourceETag_, "") };
      inline Body& setSourceETag(string sourceETag) { DARABONBA_PTR_SET_VALUE(sourceETag_, sourceETag) };


      // sourceModifiedTime Field Functions 
      bool hasSourceModifiedTime() const { return this->sourceModifiedTime_ != nullptr;};
      void deleteSourceModifiedTime() { this->sourceModifiedTime_ = nullptr;};
      inline int64_t getSourceModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(sourceModifiedTime_, 0L) };
      inline Body& setSourceModifiedTime(int64_t sourceModifiedTime) { DARABONBA_PTR_SET_VALUE(sourceModifiedTime_, sourceModifiedTime) };


      // sourceUri Field Functions 
      bool hasSourceUri() const { return this->sourceUri_ != nullptr;};
      void deleteSourceUri() { this->sourceUri_ = nullptr;};
      inline string getSourceUri() const { DARABONBA_PTR_GET_DEFAULT(sourceUri_, "") };
      inline Body& setSourceUri(string sourceUri) { DARABONBA_PTR_SET_VALUE(sourceUri_, sourceUri) };


    protected:
      // The optional stable asset identifier, restricted to the current tenant, workspace, and knowledge base. If the assetId is not specified but the clientToken is provided, it is stably derived based on the full resource scope and the clientToken. If neither is provided, a new asset is created for each request. When specifying an existing asset and starting a new session, overwrite must be set to true. Source version deduplication also requires a stable assetId and overwrite set to true.
      shared_ptr<string> assetId_ {};
      // The chunking policy snapshot that takes effect only for the current asset content. If omitted, the default configurations of the knowledge base are used. The maxChunkSize is measured in characters, ranging from 1 to 6,000. In the first phase, only AUTO and BY_SEPARATOR are supported. For other limits, see KnowledgeBaseChunkConfigurationInput.
      shared_ptr<Body::ChunkConfiguration> chunkConfiguration_ {};
      // The optional MIME type of the original file. If omitted, the platform infers it based on the fileName. The valid type is returned through the response contentType and signed headers. The Content-Type must be carried as-is during upload. CompleteAssetUpload then verifies it against the OSS object.
      shared_ptr<string> contentType_ {};
      // The file name of the original file, with a maximum length of 255 characters. It must not contain OSS paths controlled by the client.
      // 
      // This parameter is required.
      shared_ptr<string> fileName_ {};
      // The asset-level metadata key-value pairs. Only fields declared in the metadataSchema are allowed. The value is represented as a string and validated according to the field type. If the value is omitted, null, or an empty string, it is considered not provided and is automatically populated with fixed values or system variables in the schema. Explicit client overrides of fixed value or system variable fields are rejected by the backend.
      shared_ptr<vector<Body::Metadata>> metadata_ {};
      // Specifies whether to overwrite an existing asset. Default value: false. A value of true authorizes overwriting the same assetId but does not force re-importing. If the sourceETag deduplication conditions are met, the current session is reused. Otherwise, a new upload session and processing generation are created. The old published results remain available until the new results are successfully processed. The OSS objects of the old session are not overwritten in place.
      shared_ptr<bool> overwrite_ {};
      // The optional opaque version tag of the upstream source, with a maximum length of 1,024 characters. If not null, it must not be an empty string or contain only whitespace, which is validated by the backend. For OSS sources, use the source object ETag. For Lark sources, you can use the millisecond update time string. It is only used for source version equality checks, not compared with the target OSS object ETag, and not used for version sorting. The current session can be reused when a stable assetId is specified, overwrite is set to true, and the source identity, version, import parameters, and valid processing configurations remain unchanged. Providing the clientToken does not affect this rule. If explicitly provided and matching the most recent clientToken, the full canonicalized request must still be identical. Source version deduplication is not enabled when the sourceETag is not provided.
      shared_ptr<string> sourceETag_ {};
      // The optional last modification time of the upstream source system in epoch milliseconds. It is declared by the client and not verified by the system. It is used for the SOURCE_MODIFIED_TIME system variable. If not provided, the variable is empty. It is maintained by the system during event stream import.
      shared_ptr<int64_t> sourceModifiedTime_ {};
      // The optional upstream source of the original file, with a maximum length of 1,024 characters. It is declared by the client and not verified by the system. It is used for the SOURCE_URI system variable. If not provided, the variable is empty. It is maintained by the system during event stream import.
      shared_ptr<string> sourceUri_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const BeginAssetUploadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, BeginAssetUploadRequest::Body) };
    inline BeginAssetUploadRequest::Body getBody() { DARABONBA_PTR_GET(body_, BeginAssetUploadRequest::Body) };
    inline BeginAssetUploadRequest& setBody(const BeginAssetUploadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline BeginAssetUploadRequest& setBody(BeginAssetUploadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline BeginAssetUploadRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // Creates or reuses an asset upload session. The file cannot be empty. In a standard platform library, the maximum size of a document, including embedded images, is 150 MiB. The maximum size of a standalone uploaded image, audio, or video is 1 GiB.
    // 
    // This parameter is required.
    shared_ptr<BeginAssetUploadRequest::Body> body_ {};
    // Optional. If provided, it must be a non-blank string with a maximum length of 128 characters. It is idempotent only for the token saved by the most recent Begin operation for this asset. Subsequent Begin operations, including requests that omit the clientToken, replace the most recent request token. When a match occurs, the same canonicalized request must be used, including the sourceETag. Otherwise, an idempotency conflict is returned. If not provided, it is processed as a new upload intent, and idempotency across request retries is not guaranteed. If the assetId is also not specified, a new asset is created for each request. This is independent of source version deduplication. When an old token replaced by a subsequent Begin operation arrives again, it is processed as a new intent. To overwrite an existing asset, overwrite must be set to true. The current session can be reused according to the sourceETag rules when a stable assetId is specified.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
