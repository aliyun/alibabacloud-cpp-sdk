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
        DARABONBA_PTR_TO_JSON(chunkType, chunkType_);
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(contentSource, contentSource_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(location, location_);
        DARABONBA_PTR_TO_JSON(mediaToken, mediaToken_);
        DARABONBA_PTR_TO_JSON(sourceLocation, sourceLocation_);
        DARABONBA_PTR_TO_JSON(titlePath, titlePath_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
        DARABONBA_PTR_FROM_JSON(chunkSize, chunkSize_);
        DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_FROM_JSON(chunkType, chunkType_);
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(contentSource, contentSource_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(location, location_);
        DARABONBA_PTR_FROM_JSON(mediaToken, mediaToken_);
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
      class Location : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Location& obj) { 
          DARABONBA_PTR_TO_JSON(boxPx, boxPx_);
          DARABONBA_PTR_TO_JSON(endMs, endMs_);
          DARABONBA_PTR_TO_JSON(figure, figure_);
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(matchedFrameMs, matchedFrameMs_);
          DARABONBA_PTR_TO_JSON(page, page_);
          DARABONBA_PTR_TO_JSON(pageSizePx, pageSizePx_);
          DARABONBA_PTR_TO_JSON(paragraph, paragraph_);
          DARABONBA_PTR_TO_JSON(slide, slide_);
          DARABONBA_PTR_TO_JSON(startMs, startMs_);
        };
        friend void from_json(const Darabonba::Json& j, Location& obj) { 
          DARABONBA_PTR_FROM_JSON(boxPx, boxPx_);
          DARABONBA_PTR_FROM_JSON(endMs, endMs_);
          DARABONBA_PTR_FROM_JSON(figure, figure_);
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(matchedFrameMs, matchedFrameMs_);
          DARABONBA_PTR_FROM_JSON(page, page_);
          DARABONBA_PTR_FROM_JSON(pageSizePx, pageSizePx_);
          DARABONBA_PTR_FROM_JSON(paragraph, paragraph_);
          DARABONBA_PTR_FROM_JSON(slide, slide_);
          DARABONBA_PTR_FROM_JSON(startMs, startMs_);
        };
        Location() = default ;
        Location(const Location &) = default ;
        Location(Location &&) = default ;
        Location(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Location() = default ;
        Location& operator=(const Location &) = default ;
        Location& operator=(Location &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->boxPx_ == nullptr
        && this->endMs_ == nullptr && this->figure_ == nullptr && this->kind_ == nullptr && this->matchedFrameMs_ == nullptr && this->page_ == nullptr
        && this->pageSizePx_ == nullptr && this->paragraph_ == nullptr && this->slide_ == nullptr && this->startMs_ == nullptr; };
        // boxPx Field Functions 
        bool hasBoxPx() const { return this->boxPx_ != nullptr;};
        void deleteBoxPx() { this->boxPx_ = nullptr;};
        inline const vector<int32_t> & getBoxPx() const { DARABONBA_PTR_GET_CONST(boxPx_, vector<int32_t>) };
        inline vector<int32_t> getBoxPx() { DARABONBA_PTR_GET(boxPx_, vector<int32_t>) };
        inline Location& setBoxPx(const vector<int32_t> & boxPx) { DARABONBA_PTR_SET_VALUE(boxPx_, boxPx) };
        inline Location& setBoxPx(vector<int32_t> && boxPx) { DARABONBA_PTR_SET_RVALUE(boxPx_, boxPx) };


        // endMs Field Functions 
        bool hasEndMs() const { return this->endMs_ != nullptr;};
        void deleteEndMs() { this->endMs_ = nullptr;};
        inline int64_t getEndMs() const { DARABONBA_PTR_GET_DEFAULT(endMs_, 0L) };
        inline Location& setEndMs(int64_t endMs) { DARABONBA_PTR_SET_VALUE(endMs_, endMs) };


        // figure Field Functions 
        bool hasFigure() const { return this->figure_ != nullptr;};
        void deleteFigure() { this->figure_ = nullptr;};
        inline int32_t getFigure() const { DARABONBA_PTR_GET_DEFAULT(figure_, 0) };
        inline Location& setFigure(int32_t figure) { DARABONBA_PTR_SET_VALUE(figure_, figure) };


        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline Location& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // matchedFrameMs Field Functions 
        bool hasMatchedFrameMs() const { return this->matchedFrameMs_ != nullptr;};
        void deleteMatchedFrameMs() { this->matchedFrameMs_ = nullptr;};
        inline int64_t getMatchedFrameMs() const { DARABONBA_PTR_GET_DEFAULT(matchedFrameMs_, 0L) };
        inline Location& setMatchedFrameMs(int64_t matchedFrameMs) { DARABONBA_PTR_SET_VALUE(matchedFrameMs_, matchedFrameMs) };


        // page Field Functions 
        bool hasPage() const { return this->page_ != nullptr;};
        void deletePage() { this->page_ = nullptr;};
        inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
        inline Location& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


        // pageSizePx Field Functions 
        bool hasPageSizePx() const { return this->pageSizePx_ != nullptr;};
        void deletePageSizePx() { this->pageSizePx_ = nullptr;};
        inline const vector<int32_t> & getPageSizePx() const { DARABONBA_PTR_GET_CONST(pageSizePx_, vector<int32_t>) };
        inline vector<int32_t> getPageSizePx() { DARABONBA_PTR_GET(pageSizePx_, vector<int32_t>) };
        inline Location& setPageSizePx(const vector<int32_t> & pageSizePx) { DARABONBA_PTR_SET_VALUE(pageSizePx_, pageSizePx) };
        inline Location& setPageSizePx(vector<int32_t> && pageSizePx) { DARABONBA_PTR_SET_RVALUE(pageSizePx_, pageSizePx) };


        // paragraph Field Functions 
        bool hasParagraph() const { return this->paragraph_ != nullptr;};
        void deleteParagraph() { this->paragraph_ = nullptr;};
        inline int32_t getParagraph() const { DARABONBA_PTR_GET_DEFAULT(paragraph_, 0) };
        inline Location& setParagraph(int32_t paragraph) { DARABONBA_PTR_SET_VALUE(paragraph_, paragraph) };


        // slide Field Functions 
        bool hasSlide() const { return this->slide_ != nullptr;};
        void deleteSlide() { this->slide_ = nullptr;};
        inline int32_t getSlide() const { DARABONBA_PTR_GET_DEFAULT(slide_, 0) };
        inline Location& setSlide(int32_t slide) { DARABONBA_PTR_SET_VALUE(slide_, slide) };


        // startMs Field Functions 
        bool hasStartMs() const { return this->startMs_ != nullptr;};
        void deleteStartMs() { this->startMs_ = nullptr;};
        inline int64_t getStartMs() const { DARABONBA_PTR_GET_DEFAULT(startMs_, 0L) };
        inline Location& setStartMs(int64_t startMs) { DARABONBA_PTR_SET_VALUE(startMs_, startMs) };


      protected:
        // The left, top, right, and bottom boundaries relative to the upper-left corner of the page. This parameter is omitted if the image cannot be located.
        shared_ptr<vector<int32_t>> boxPx_ {};
        // The start time in milliseconds relative to the beginning of the original media.
        shared_ptr<int64_t> endMs_ {};
        // The sequence number of the image at the corresponding location, starting from 1.
        shared_ptr<int32_t> figure_ {};
        // page indicates a page, slide indicates a slide, paragraph indicates a paragraph, image indicates a full image, and time indicates a time interval.
        shared_ptr<string> kind_ {};
        // The time in milliseconds of the video frame matched by visual search.
        shared_ptr<int64_t> matchedFrameMs_ {};
        // The page number starting from 1. This parameter is returned only when kind is set to page.
        shared_ptr<int32_t> page_ {};
        // The width and height of the page in pixels. This parameter is omitted if the page cannot be located.
        shared_ptr<vector<int32_t>> pageSizePx_ {};
        // The paragraph number starting from 1. This parameter is returned only when kind is set to paragraph.
        shared_ptr<int32_t> paragraph_ {};
        // The slide number starting from 1. This parameter is returned only when kind is set to slide.
        shared_ptr<int32_t> slide_ {};
        // The start time in milliseconds relative to the beginning of the original media.
        shared_ptr<int64_t> startMs_ {};
      };

      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->chunkSeq_ == nullptr && this->chunkSize_ == nullptr && this->chunkToken_ == nullptr && this->chunkType_ == nullptr && this->content_ == nullptr
        && this->contentSource_ == nullptr && this->createdAt_ == nullptr && this->enabled_ == nullptr && this->fileName_ == nullptr && this->location_ == nullptr
        && this->mediaToken_ == nullptr && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr && this->updatedAt_ == nullptr; };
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


      // chunkType Field Functions 
      bool hasChunkType() const { return this->chunkType_ != nullptr;};
      void deleteChunkType() { this->chunkType_ = nullptr;};
      inline string getChunkType() const { DARABONBA_PTR_GET_DEFAULT(chunkType_, "") };
      inline Items& setChunkType(string chunkType) { DARABONBA_PTR_SET_VALUE(chunkType_, chunkType) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Items& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // contentSource Field Functions 
      bool hasContentSource() const { return this->contentSource_ != nullptr;};
      void deleteContentSource() { this->contentSource_ = nullptr;};
      inline string getContentSource() const { DARABONBA_PTR_GET_DEFAULT(contentSource_, "") };
      inline Items& setContentSource(string contentSource) { DARABONBA_PTR_SET_VALUE(contentSource_, contentSource) };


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


      // location Field Functions 
      bool hasLocation() const { return this->location_ != nullptr;};
      void deleteLocation() { this->location_ = nullptr;};
      inline const Items::Location & getLocation() const { DARABONBA_PTR_GET_CONST(location_, Items::Location) };
      inline Items::Location getLocation() { DARABONBA_PTR_GET(location_, Items::Location) };
      inline Items& setLocation(const Items::Location & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
      inline Items& setLocation(Items::Location && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


      // mediaToken Field Functions 
      bool hasMediaToken() const { return this->mediaToken_ != nullptr;};
      void deleteMediaToken() { this->mediaToken_ = nullptr;};
      inline string getMediaToken() const { DARABONBA_PTR_GET_DEFAULT(mediaToken_, "") };
      inline Items& setMediaToken(string mediaToken) { DARABONBA_PTR_SET_VALUE(mediaToken_, mediaToken) };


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
      // The logical sequence number starting from 1 within the published asset. Re-chunking may change the sequence number. You must pass back the chunkToken of this item when editing.
      shared_ptr<int32_t> chunkSeq_ {};
      // The number of UTF-16 code units in the chunk content, following the ChunkSize metric of EB.
      shared_ptr<int32_t> chunkSize_ {};
      // The opaque token that must be passed back exactly as received during updates. The token is validated against the current published results at the beginning of the request. An error is returned if the token has expired. The token does not track new concurrently published results after a simple start or stop operation. Do not parse or generate this token.
      shared_ptr<string> chunkToken_ {};
      // TEXT indicates body text, IMAGE indicates a standalone image or an image in a document, and AUDIO and VIDEO indicate audio and video clips.
      shared_ptr<string> chunkType_ {};
      // The content of the currently published chunk.
      shared_ptr<string> content_ {};
      // OCR indicates recognized text, CAPTION indicates an image caption, OCR_AND_CAPTION indicates a combination of both, ASR indicates transcription, SUBTITLE indicates a subtitle, MIXED indicates multiple sources, and NONE indicates no text.
      shared_ptr<string> contentSource_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // Disabled chunks are not included in searches. Administrative permissions are still required for chunk O&M queries.
      shared_ptr<bool> enabled_ {};
      // The name of the original file corresponding to the published chunk.
      shared_ptr<string> fileName_ {};
      // The document page number, paragraph, full image, or the start and end time of the audio or video.
      shared_ptr<Items::Location> location_ {};
      // The token is valid for 15 minutes. Users with the agentcore:GetChunkMediaUrl permission on the target knowledge base can pass this token exactly as received to GetChunkMediaUrl to obtain the signed media URL for the chunk. Query again if the token expires.
      shared_ptr<string> mediaToken_ {};
      // The location in the original file, following the EB format, such as p.3 for PDF, s.2 for PPT, or the worksheet name for spreadsheets. The old location is not returned if manual editing invalidates the mapping.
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
    // The currently published chunks. Chunks are sorted by chunkSeq within a single asset, and by assetId and chunkSeq across multiple assets.
    shared_ptr<vector<ListChunksResponseBody::Items>> items_ {};
    // The page size used for this request.
    shared_ptr<int32_t> maxResults_ {};
    // The description of the masking result.
    shared_ptr<string> message_ {};
    // The token used to retrieve the next page of results. Pass the nextToken value from the previous response to continue pagination. If the value is empty, all results have been returned.
    shared_ptr<string> nextToken_ {};
    // The request trace ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of chunks that match the filter conditions in the currently published generation of the asset. This parameter is returned only when assetId is specified and is not returned for cross-asset queries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
