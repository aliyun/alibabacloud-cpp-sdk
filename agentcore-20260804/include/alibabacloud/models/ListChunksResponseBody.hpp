// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCHUNKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCHUNKSRESPONSEBODY_HPP_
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
  class ListChunksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListChunksResponseBody& obj) { 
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
    friend void from_json(const Darabonba::Json& j, ListChunksResponseBody& obj) { 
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
    ListChunksResponseBody() = default ;
    ListChunksResponseBody(const ListChunksResponseBody &) = default ;
    ListChunksResponseBody(ListChunksResponseBody &&) = default ;
    ListChunksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListChunksResponseBody() = default ;
    ListChunksResponseBody& operator=(const ListChunksResponseBody &) = default ;
    ListChunksResponseBody& operator=(ListChunksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(chunkSeq, chunkSeq_);
        DARABONBA_PTR_TO_JSON(chunkSize, chunkSize_);
        DARABONBA_PTR_TO_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(sourceLocation, sourceLocation_);
        DARABONBA_PTR_TO_JSON(titlePath, titlePath_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
        DARABONBA_PTR_FROM_JSON(chunkSize, chunkSize_);
        DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(sourceLocation, sourceLocation_);
        DARABONBA_PTR_FROM_JSON(titlePath, titlePath_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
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
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->chunkSeq_ == nullptr && this->chunkSize_ == nullptr && this->chunkToken_ == nullptr && this->content_ == nullptr && this->createdAt_ == nullptr
        && this->enabled_ == nullptr && this->fileName_ == nullptr && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr && this->updatedAt_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Items& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // chunkSeq Field Functions 
      bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
      void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
      inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
      inline Items& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


      // chunkSize Field Functions 
      bool hasChunkSize() const { return this->chunkSize_ != nullptr;};
      void deleteChunkSize() { this->chunkSize_ = nullptr;};
      inline int32_t getChunkSize() const { DARABONBA_PTR_GET_DEFAULT(chunkSize_, 0) };
      inline Items& setChunkSize(int32_t chunkSize) { DARABONBA_PTR_SET_VALUE(chunkSize_, chunkSize) };


      // chunkToken Field Functions 
      bool hasChunkToken() const { return this->chunkToken_ != nullptr;};
      void deleteChunkToken() { this->chunkToken_ = nullptr;};
      inline string getChunkToken() const { DARABONBA_PTR_GET_DEFAULT(chunkToken_, "") };
      inline Items& setChunkToken(string chunkToken) { DARABONBA_PTR_SET_VALUE(chunkToken_, chunkToken) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Items& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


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


      // sourceLocation Field Functions 
      bool hasSourceLocation() const { return this->sourceLocation_ != nullptr;};
      void deleteSourceLocation() { this->sourceLocation_ = nullptr;};
      inline string getSourceLocation() const { DARABONBA_PTR_GET_DEFAULT(sourceLocation_, "") };
      inline Items& setSourceLocation(string sourceLocation) { DARABONBA_PTR_SET_VALUE(sourceLocation_, sourceLocation) };


      // titlePath Field Functions 
      bool hasTitlePath() const { return this->titlePath_ != nullptr;};
      void deleteTitlePath() { this->titlePath_ = nullptr;};
      inline string getTitlePath() const { DARABONBA_PTR_GET_DEFAULT(titlePath_, "") };
      inline Items& setTitlePath(string titlePath) { DARABONBA_PTR_SET_VALUE(titlePath_, titlePath) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // The asset to which the chunk belongs.
      shared_ptr<string> assetId_ {};
      // The logical sequence number starting from 1 within the published asset. Re-chunking may change the sequence number. When editing, you must pass back the chunkToken of this item at the same time.
      shared_ptr<int32_t> chunkSeq_ {};
      // The number of UTF-16 code units in the chunk content, following the EB ChunkSize metric.
      shared_ptr<int32_t> chunkSize_ {};
      // The opaque token passed back as is during updates. The token is verified against the current publish result at the beginning of the request. If the token has expired, an error is returned. After a pure enable or disable operation starts, the token does not follow new concurrent publish results. Do not parse or generate this token manually.
      shared_ptr<string> chunkToken_ {};
      // The content of the currently published chunk.
      shared_ptr<string> content_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // Indicates whether the chunk is enabled. Disabled chunks do not participate in retrieval. Administrative permissions are still required for chunk O&M queries.
      shared_ptr<bool> enabled_ {};
      // The name of the original file corresponding to the published chunk.
      shared_ptr<string> fileName_ {};
      // The location in the original file, following the EB positioning format, such as p.3 for PDF, s.2 for PPT, or the worksheet name for spreadsheets. The old location is not returned if manual editing invalidates the mapping.
      shared_ptr<string> sourceLocation_ {};
      // The hierarchical title path where the chunk is located. This parameter is not returned if the location cannot be determined.
      shared_ptr<string> titlePath_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr && this->nextToken_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListChunksResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListChunksResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListChunksResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListChunksResponseBody::Items>) };
    inline vector<ListChunksResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListChunksResponseBody::Items>) };
    inline ListChunksResponseBody& setItems(const vector<ListChunksResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListChunksResponseBody& setItems(vector<ListChunksResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListChunksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListChunksResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListChunksResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListChunksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListChunksResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListChunksResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The currently published chunks. Chunks within a single asset are sorted by chunkSeq. Chunks across assets are sorted by assetId and chunkSeq.
    shared_ptr<vector<ListChunksResponseBody::Items>> items_ {};
    // The page size used for this request.
    shared_ptr<int32_t> maxResults_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The next token. Pass the nextToken from the previous response as is to continue pagination. If this parameter is empty, pagination ends.
    shared_ptr<string> nextToken_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of chunks that meet the filter conditions in the current published generation of the asset. This parameter is returned only when assetId is specified. It is not returned for cross-asset queries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
