// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_KNOWLEDGEBASEDOCUMENT_HPP_
#define ALIBABACLOUD_MODELS_KNOWLEDGEBASEDOCUMENT_HPP_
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
  class KnowledgeBaseDocument : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const KnowledgeBaseDocument& obj) { 
      DARABONBA_PTR_TO_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_TO_JSON(ChunkCount, chunkCount_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
      DARABONBA_PTR_TO_JSON(Metadata, metadata_);
      DARABONBA_PTR_TO_JSON(SourceModifiedTime, sourceModifiedTime_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(SourceUri, sourceUri_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, KnowledgeBaseDocument& obj) { 
      DARABONBA_PTR_FROM_JSON(ChunkConfiguration, chunkConfiguration_);
      DARABONBA_PTR_FROM_JSON(ChunkCount, chunkCount_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
      DARABONBA_PTR_FROM_JSON(Metadata, metadata_);
      DARABONBA_PTR_FROM_JSON(SourceModifiedTime, sourceModifiedTime_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(SourceUri, sourceUri_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
    };
    KnowledgeBaseDocument() = default ;
    KnowledgeBaseDocument(const KnowledgeBaseDocument &) = default ;
    KnowledgeBaseDocument(KnowledgeBaseDocument &&) = default ;
    KnowledgeBaseDocument(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~KnowledgeBaseDocument() = default ;
    KnowledgeBaseDocument& operator=(const KnowledgeBaseDocument &) = default ;
    KnowledgeBaseDocument& operator=(KnowledgeBaseDocument &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Metadata : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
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
      // The metadata field name.
      shared_ptr<string> key_ {};
      // The metadata field value.
      shared_ptr<string> value_ {};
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
      // The overlap character length between adjacent chunks. This parameter takes effect only for the BY_LENGTH strategy. If the value is greater than 0, the beginning of the next chunk repeats the content from the end of the previous chunk within this window. The overlap does not cause a chunk to exceed MaxChunkSize. A value of 0 indicates no overlap.
      shared_ptr<int32_t> overlapSize_ {};
      // The snapshot of preprocessing rules.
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

    virtual bool empty() const override { return this->chunkConfiguration_ == nullptr
        && this->chunkCount_ == nullptr && this->createdAt_ == nullptr && this->documentId_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr
        && this->fileName_ == nullptr && this->fileSize_ == nullptr && this->metadata_ == nullptr && this->sourceModifiedTime_ == nullptr && this->sourceType_ == nullptr
        && this->sourceUri_ == nullptr && this->status_ == nullptr && this->updatedAt_ == nullptr; };
    // chunkConfiguration Field Functions 
    bool hasChunkConfiguration() const { return this->chunkConfiguration_ != nullptr;};
    void deleteChunkConfiguration() { this->chunkConfiguration_ = nullptr;};
    inline const KnowledgeBaseDocument::ChunkConfiguration & getChunkConfiguration() const { DARABONBA_PTR_GET_CONST(chunkConfiguration_, KnowledgeBaseDocument::ChunkConfiguration) };
    inline KnowledgeBaseDocument::ChunkConfiguration getChunkConfiguration() { DARABONBA_PTR_GET(chunkConfiguration_, KnowledgeBaseDocument::ChunkConfiguration) };
    inline KnowledgeBaseDocument& setChunkConfiguration(const KnowledgeBaseDocument::ChunkConfiguration & chunkConfiguration) { DARABONBA_PTR_SET_VALUE(chunkConfiguration_, chunkConfiguration) };
    inline KnowledgeBaseDocument& setChunkConfiguration(KnowledgeBaseDocument::ChunkConfiguration && chunkConfiguration) { DARABONBA_PTR_SET_RVALUE(chunkConfiguration_, chunkConfiguration) };


    // chunkCount Field Functions 
    bool hasChunkCount() const { return this->chunkCount_ != nullptr;};
    void deleteChunkCount() { this->chunkCount_ = nullptr;};
    inline int32_t getChunkCount() const { DARABONBA_PTR_GET_DEFAULT(chunkCount_, 0) };
    inline KnowledgeBaseDocument& setChunkCount(int32_t chunkCount) { DARABONBA_PTR_SET_VALUE(chunkCount_, chunkCount) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline KnowledgeBaseDocument& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline KnowledgeBaseDocument& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline KnowledgeBaseDocument& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline KnowledgeBaseDocument& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline KnowledgeBaseDocument& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // fileSize Field Functions 
    bool hasFileSize() const { return this->fileSize_ != nullptr;};
    void deleteFileSize() { this->fileSize_ = nullptr;};
    inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
    inline KnowledgeBaseDocument& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


    // metadata Field Functions 
    bool hasMetadata() const { return this->metadata_ != nullptr;};
    void deleteMetadata() { this->metadata_ = nullptr;};
    inline const vector<KnowledgeBaseDocument::Metadata> & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, vector<KnowledgeBaseDocument::Metadata>) };
    inline vector<KnowledgeBaseDocument::Metadata> getMetadata() { DARABONBA_PTR_GET(metadata_, vector<KnowledgeBaseDocument::Metadata>) };
    inline KnowledgeBaseDocument& setMetadata(const vector<KnowledgeBaseDocument::Metadata> & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
    inline KnowledgeBaseDocument& setMetadata(vector<KnowledgeBaseDocument::Metadata> && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


    // sourceModifiedTime Field Functions 
    bool hasSourceModifiedTime() const { return this->sourceModifiedTime_ != nullptr;};
    void deleteSourceModifiedTime() { this->sourceModifiedTime_ = nullptr;};
    inline int64_t getSourceModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(sourceModifiedTime_, 0L) };
    inline KnowledgeBaseDocument& setSourceModifiedTime(int64_t sourceModifiedTime) { DARABONBA_PTR_SET_VALUE(sourceModifiedTime_, sourceModifiedTime) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline KnowledgeBaseDocument& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // sourceUri Field Functions 
    bool hasSourceUri() const { return this->sourceUri_ != nullptr;};
    void deleteSourceUri() { this->sourceUri_ = nullptr;};
    inline string getSourceUri() const { DARABONBA_PTR_GET_DEFAULT(sourceUri_, "") };
    inline KnowledgeBaseDocument& setSourceUri(string sourceUri) { DARABONBA_PTR_SET_VALUE(sourceUri_, sourceUri) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline KnowledgeBaseDocument& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline KnowledgeBaseDocument& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The snapshot of the document-level chunking policy actually used for this document. This field is returned only if ChunkConfiguration was explicitly specified during upload (BeginUpload) or update (UpdateDocument). If not specified, the document is chunked based on the knowledge base-level default configurations, and this field is not returned. The knowledge base-level configuration is not echoed back to avoid misleading users about the actual chunking basis for this document when the knowledge base-level configuration is subsequently changed.
    shared_ptr<KnowledgeBaseDocument::ChunkConfiguration> chunkConfiguration_ {};
    // The number of chunks generated after processing is complete.
    shared_ptr<int32_t> chunkCount_ {};
    // The time when the document was created.
    shared_ptr<string> createdAt_ {};
    // The unique identifier of the document.
    shared_ptr<string> documentId_ {};
    // The stable error code returned when processing fails.
    shared_ptr<string> errorCode_ {};
    // The desensitized error message returned when processing fails.
    shared_ptr<string> errorMessage_ {};
    // The file name of the document.
    shared_ptr<string> fileName_ {};
    // The file size of the document, in bytes.
    shared_ptr<int64_t> fileSize_ {};
    // The document-level metadata key-value pairs, including constant field values and system variable values. This field is not returned if no metadata is specified.
    shared_ptr<vector<KnowledgeBaseDocument::Metadata>> metadata_ {};
    // The last modification time in the upstream source system, in epoch milliseconds. This field is empty if no source information is available.
    shared_ptr<int64_t> sourceModifiedTime_ {};
    // The delivery channel through which the document entered the knowledge base. This value is written by the system and cannot be specified by users. Valid values:
    // - UPLOAD: manually uploaded through the console or API.
    // - OSS: imported through an OSS event stream.
    // 
    // New values may be added when new channels are supported. The values are not restricted to a fixed enumeration.
    shared_ptr<string> sourceType_ {};
    // The original source address of the document, such as oss://bucket/path/file.md. This field may be empty for manually uploaded documents.
    shared_ptr<string> sourceUri_ {};
    // The processing status of the document. Valid values:
    // - UPLOADING: uploading in progress.
    // - PENDING: upload complete and queued for processing. This is typically a transitional state that lasts for seconds.
    // - PROCESSING: parsing and processing in progress.
    // - COMPLETED: processing complete and searchable.
    // - FAILED: processing failed.
    // - DELETING: deletion in progress.
    shared_ptr<string> status_ {};
    // The time when the document was last updated.
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
