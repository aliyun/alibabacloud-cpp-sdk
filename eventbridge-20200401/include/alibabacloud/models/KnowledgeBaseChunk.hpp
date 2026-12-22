// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_KNOWLEDGEBASECHUNK_HPP_
#define ALIBABACLOUD_MODELS_KNOWLEDGEBASECHUNK_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class KnowledgeBaseChunk : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const KnowledgeBaseChunk& obj) { 
      DARABONBA_PTR_TO_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_TO_JSON(ChunkSize, chunkSize_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(SourceLocation, sourceLocation_);
      DARABONBA_PTR_TO_JSON(TitlePath, titlePath_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, KnowledgeBaseChunk& obj) { 
      DARABONBA_PTR_FROM_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_FROM_JSON(ChunkSize, chunkSize_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(SourceLocation, sourceLocation_);
      DARABONBA_PTR_FROM_JSON(TitlePath, titlePath_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
    };
    KnowledgeBaseChunk() = default ;
    KnowledgeBaseChunk(const KnowledgeBaseChunk &) = default ;
    KnowledgeBaseChunk(KnowledgeBaseChunk &&) = default ;
    KnowledgeBaseChunk(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~KnowledgeBaseChunk() = default ;
    KnowledgeBaseChunk& operator=(const KnowledgeBaseChunk &) = default ;
    KnowledgeBaseChunk& operator=(KnowledgeBaseChunk &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chunkSeq_ == nullptr
        && this->chunkSize_ == nullptr && this->content_ == nullptr && this->createdAt_ == nullptr && this->documentId_ == nullptr && this->enabled_ == nullptr
        && this->fileName_ == nullptr && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr && this->updatedAt_ == nullptr; };
    // chunkSeq Field Functions 
    bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
    void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
    inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
    inline KnowledgeBaseChunk& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


    // chunkSize Field Functions 
    bool hasChunkSize() const { return this->chunkSize_ != nullptr;};
    void deleteChunkSize() { this->chunkSize_ = nullptr;};
    inline int32_t getChunkSize() const { DARABONBA_PTR_GET_DEFAULT(chunkSize_, 0) };
    inline KnowledgeBaseChunk& setChunkSize(int32_t chunkSize) { DARABONBA_PTR_SET_VALUE(chunkSize_, chunkSize) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline KnowledgeBaseChunk& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline KnowledgeBaseChunk& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline KnowledgeBaseChunk& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline KnowledgeBaseChunk& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline KnowledgeBaseChunk& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // sourceLocation Field Functions 
    bool hasSourceLocation() const { return this->sourceLocation_ != nullptr;};
    void deleteSourceLocation() { this->sourceLocation_ = nullptr;};
    inline string getSourceLocation() const { DARABONBA_PTR_GET_DEFAULT(sourceLocation_, "") };
    inline KnowledgeBaseChunk& setSourceLocation(string sourceLocation) { DARABONBA_PTR_SET_VALUE(sourceLocation_, sourceLocation) };


    // titlePath Field Functions 
    bool hasTitlePath() const { return this->titlePath_ != nullptr;};
    void deleteTitlePath() { this->titlePath_ = nullptr;};
    inline string getTitlePath() const { DARABONBA_PTR_GET_DEFAULT(titlePath_, "") };
    inline KnowledgeBaseChunk& setTitlePath(string titlePath) { DARABONBA_PTR_SET_VALUE(titlePath_, titlePath) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline KnowledgeBaseChunk& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The sequence number of the chunk within the document, starting from 1 and numbered consecutively.
    shared_ptr<int32_t> chunkSeq_ {};
    // The number of characters in the chunk content, measured in UTF-16 code units, consistent with MaxChunkSize. You can use this value to evaluate chunk saturation against the chunking configuration.
    shared_ptr<int32_t> chunkSize_ {};
    // The content of the chunk.
    shared_ptr<string> content_ {};
    // The time when the chunk was created.
    shared_ptr<string> createdAt_ {};
    // The ID of the document to which the chunk belongs.
    shared_ptr<string> documentId_ {};
    // Indicates whether the chunk is enabled. Disabled chunks are excluded from retrieval.
    shared_ptr<bool> enabled_ {};
    // The file name of the document to which the chunk belongs. This value is from the same source as the FileName returned by GetDocument.
    shared_ptr<string> fileName_ {};
    // The location of the chunk in the original document. The format varies by document type: for PDF, the value is p.PageNumber (such as p.3). For PPT/PPTX, the value is s.SlideNumber (such as s.2). For XLS/XLSX, the value is the sheet name. For other formats (such as txt, md, html, doc, or docx), this field is not returned if no source location is available.
    shared_ptr<string> sourceLocation_ {};
    // The hierarchical title path of the chunk, connected by >. If no recognizable title exists in the original document, the value falls back to a summary of the first paragraph content (such as CONTENT). This field is for display purposes only.
    shared_ptr<string> titlePath_ {};
    // The time when the chunk was last updated.
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
