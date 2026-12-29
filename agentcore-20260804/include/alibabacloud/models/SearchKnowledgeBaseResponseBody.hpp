// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASERESPONSEBODY_HPP_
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
  class SearchKnowledgeBaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SearchKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    SearchKnowledgeBaseResponseBody() = default ;
    SearchKnowledgeBaseResponseBody(const SearchKnowledgeBaseResponseBody &) = default ;
    SearchKnowledgeBaseResponseBody(SearchKnowledgeBaseResponseBody &&) = default ;
    SearchKnowledgeBaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchKnowledgeBaseResponseBody() = default ;
    SearchKnowledgeBaseResponseBody& operator=(const SearchKnowledgeBaseResponseBody &) = default ;
    SearchKnowledgeBaseResponseBody& operator=(SearchKnowledgeBaseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(chunks, chunks_);
        DARABONBA_PTR_TO_JSON(scoreType, scoreType_);
        DARABONBA_PTR_TO_JSON(timeSpent, timeSpent_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(chunks, chunks_);
        DARABONBA_PTR_FROM_JSON(scoreType, scoreType_);
        DARABONBA_PTR_FROM_JSON(timeSpent, timeSpent_);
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
      class Chunks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Chunks& obj) { 
          DARABONBA_PTR_TO_JSON(assetId, assetId_);
          DARABONBA_PTR_TO_JSON(assetName, assetName_);
          DARABONBA_PTR_TO_JSON(chunkSeq, chunkSeq_);
          DARABONBA_PTR_TO_JSON(chunkToken, chunkToken_);
          DARABONBA_PTR_TO_JSON(chunkType, chunkType_);
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(contentSource, contentSource_);
          DARABONBA_PTR_TO_JSON(contentType, contentType_);
          DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_TO_JSON(fileName, fileName_);
          DARABONBA_PTR_TO_JSON(location, location_);
          DARABONBA_PTR_TO_JSON(mediaToken, mediaToken_);
          DARABONBA_PTR_TO_JSON(mediaUrl, mediaUrl_);
          DARABONBA_PTR_TO_JSON(score, score_);
          DARABONBA_PTR_TO_JSON(scores, scores_);
          DARABONBA_PTR_TO_JSON(sourceLocation, sourceLocation_);
          DARABONBA_PTR_TO_JSON(titlePath, titlePath_);
        };
        friend void from_json(const Darabonba::Json& j, Chunks& obj) { 
          DARABONBA_PTR_FROM_JSON(assetId, assetId_);
          DARABONBA_PTR_FROM_JSON(assetName, assetName_);
          DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
          DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
          DARABONBA_PTR_FROM_JSON(chunkType, chunkType_);
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(contentSource, contentSource_);
          DARABONBA_PTR_FROM_JSON(contentType, contentType_);
          DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_FROM_JSON(fileName, fileName_);
          DARABONBA_PTR_FROM_JSON(location, location_);
          DARABONBA_PTR_FROM_JSON(mediaToken, mediaToken_);
          DARABONBA_PTR_FROM_JSON(mediaUrl, mediaUrl_);
          DARABONBA_PTR_FROM_JSON(score, score_);
          DARABONBA_PTR_FROM_JSON(scores, scores_);
          DARABONBA_PTR_FROM_JSON(sourceLocation, sourceLocation_);
          DARABONBA_PTR_FROM_JSON(titlePath, titlePath_);
        };
        Chunks() = default ;
        Chunks(const Chunks &) = default ;
        Chunks(Chunks &&) = default ;
        Chunks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Chunks() = default ;
        Chunks& operator=(const Chunks &) = default ;
        Chunks& operator=(Chunks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Scores : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Scores& obj) { 
            DARABONBA_PTR_TO_JSON(fusion, fusion_);
            DARABONBA_PTR_TO_JSON(keyword, keyword_);
            DARABONBA_PTR_TO_JSON(rerank, rerank_);
            DARABONBA_PTR_TO_JSON(vector, vector_);
            DARABONBA_PTR_TO_JSON(visual, visual_);
          };
          friend void from_json(const Darabonba::Json& j, Scores& obj) { 
            DARABONBA_PTR_FROM_JSON(fusion, fusion_);
            DARABONBA_PTR_FROM_JSON(keyword, keyword_);
            DARABONBA_PTR_FROM_JSON(rerank, rerank_);
            DARABONBA_PTR_FROM_JSON(vector, vector_);
            DARABONBA_PTR_FROM_JSON(visual, visual_);
          };
          Scores() = default ;
          Scores(const Scores &) = default ;
          Scores(Scores &&) = default ;
          Scores(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Scores() = default ;
          Scores& operator=(const Scores &) = default ;
          Scores& operator=(Scores &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->fusion_ == nullptr
        && this->keyword_ == nullptr && this->rerank_ == nullptr && this->vector_ == nullptr && this->visual_ == nullptr; };
          // fusion Field Functions 
          bool hasFusion() const { return this->fusion_ != nullptr;};
          void deleteFusion() { this->fusion_ = nullptr;};
          inline double getFusion() const { DARABONBA_PTR_GET_DEFAULT(fusion_, 0.0) };
          inline Scores& setFusion(double fusion) { DARABONBA_PTR_SET_VALUE(fusion_, fusion) };


          // keyword Field Functions 
          bool hasKeyword() const { return this->keyword_ != nullptr;};
          void deleteKeyword() { this->keyword_ = nullptr;};
          inline double getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, 0.0) };
          inline Scores& setKeyword(double keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


          // rerank Field Functions 
          bool hasRerank() const { return this->rerank_ != nullptr;};
          void deleteRerank() { this->rerank_ = nullptr;};
          inline double getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, 0.0) };
          inline Scores& setRerank(double rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


          // vector Field Functions 
          bool hasVector() const { return this->vector_ != nullptr;};
          void deleteVector() { this->vector_ = nullptr;};
          inline double getVector() const { DARABONBA_PTR_GET_DEFAULT(vector_, 0.0) };
          inline Scores& setVector(double _vector) { DARABONBA_PTR_SET_VALUE(vector_, _vector) };


          // visual Field Functions 
          bool hasVisual() const { return this->visual_ != nullptr;};
          void deleteVisual() { this->visual_ = nullptr;};
          inline double getVisual() const { DARABONBA_PTR_GET_DEFAULT(visual_, 0.0) };
          inline Scores& setVisual(double visual) { DARABONBA_PTR_SET_VALUE(visual_, visual) };


        protected:
          // The normalized score of the fusion stage. This score is not returned if the stage is not used.
          shared_ptr<double> fusion_ {};
          // The normalized score of the keyword channel. This score is not returned if the channel is not used.
          shared_ptr<double> keyword_ {};
          // The normalized score of the reranking stage. This score is not returned if the stage is not used.
          shared_ptr<double> rerank_ {};
          // The normalized score for the vector channel. This field is not returned if the vector channel is not involved.
          shared_ptr<double> vector_ {};
          // The normalized score of the visual vector channel for the image-text model. This score is returned only when a visual vector match occurs.
          shared_ptr<double> visual_ {};
        };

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
          // The left, top, right, and bottom boundaries relative to the upper-left corner of the page. This field is omitted if the image cannot be located.
          shared_ptr<vector<int32_t>> boxPx_ {};
          // The start time of the segment in milliseconds relative to the beginning of the original media.
          shared_ptr<int64_t> endMs_ {};
          // The sequence number of the image at the corresponding location, starting from 1.
          shared_ptr<int32_t> figure_ {};
          // The type of location. page indicates a page, slide indicates a slide, paragraph indicates a paragraph, image indicates a full image, and time indicates a time interval.
          shared_ptr<string> kind_ {};
          // The timestamp in milliseconds of the video frame matched by visual retrieval.
          shared_ptr<int64_t> matchedFrameMs_ {};
          // The page number starting from 1. This field is returned only when kind is page.
          shared_ptr<int32_t> page_ {};
          // The width and height of the page in pixels. This field is omitted if the page cannot be located.
          shared_ptr<vector<int32_t>> pageSizePx_ {};
          // The paragraph number starting from 1. This field is returned only when kind is paragraph.
          shared_ptr<int32_t> paragraph_ {};
          // The slide number starting from 1. This field is returned only when kind is slide.
          shared_ptr<int32_t> slide_ {};
          // The start time of the segment in milliseconds relative to the beginning of the original media.
          shared_ptr<int64_t> startMs_ {};
        };

        virtual bool empty() const override { return this->assetId_ == nullptr
        && this->assetName_ == nullptr && this->chunkSeq_ == nullptr && this->chunkToken_ == nullptr && this->chunkType_ == nullptr && this->content_ == nullptr
        && this->contentSource_ == nullptr && this->contentType_ == nullptr && this->expiresAt_ == nullptr && this->fileName_ == nullptr && this->location_ == nullptr
        && this->mediaToken_ == nullptr && this->mediaUrl_ == nullptr && this->score_ == nullptr && this->scores_ == nullptr && this->sourceLocation_ == nullptr
        && this->titlePath_ == nullptr; };
        // assetId Field Functions 
        bool hasAssetId() const { return this->assetId_ != nullptr;};
        void deleteAssetId() { this->assetId_ = nullptr;};
        inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
        inline Chunks& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


        // assetName Field Functions 
        bool hasAssetName() const { return this->assetName_ != nullptr;};
        void deleteAssetName() { this->assetName_ = nullptr;};
        inline string getAssetName() const { DARABONBA_PTR_GET_DEFAULT(assetName_, "") };
        inline Chunks& setAssetName(string assetName) { DARABONBA_PTR_SET_VALUE(assetName_, assetName) };


        // chunkSeq Field Functions 
        bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
        void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
        inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
        inline Chunks& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


        // chunkToken Field Functions 
        bool hasChunkToken() const { return this->chunkToken_ != nullptr;};
        void deleteChunkToken() { this->chunkToken_ = nullptr;};
        inline string getChunkToken() const { DARABONBA_PTR_GET_DEFAULT(chunkToken_, "") };
        inline Chunks& setChunkToken(string chunkToken) { DARABONBA_PTR_SET_VALUE(chunkToken_, chunkToken) };


        // chunkType Field Functions 
        bool hasChunkType() const { return this->chunkType_ != nullptr;};
        void deleteChunkType() { this->chunkType_ = nullptr;};
        inline string getChunkType() const { DARABONBA_PTR_GET_DEFAULT(chunkType_, "") };
        inline Chunks& setChunkType(string chunkType) { DARABONBA_PTR_SET_VALUE(chunkType_, chunkType) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Chunks& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // contentSource Field Functions 
        bool hasContentSource() const { return this->contentSource_ != nullptr;};
        void deleteContentSource() { this->contentSource_ = nullptr;};
        inline string getContentSource() const { DARABONBA_PTR_GET_DEFAULT(contentSource_, "") };
        inline Chunks& setContentSource(string contentSource) { DARABONBA_PTR_SET_VALUE(contentSource_, contentSource) };


        // contentType Field Functions 
        bool hasContentType() const { return this->contentType_ != nullptr;};
        void deleteContentType() { this->contentType_ = nullptr;};
        inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
        inline Chunks& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


        // expiresAt Field Functions 
        bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
        void deleteExpiresAt() { this->expiresAt_ = nullptr;};
        inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
        inline Chunks& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


        // fileName Field Functions 
        bool hasFileName() const { return this->fileName_ != nullptr;};
        void deleteFileName() { this->fileName_ = nullptr;};
        inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
        inline Chunks& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


        // location Field Functions 
        bool hasLocation() const { return this->location_ != nullptr;};
        void deleteLocation() { this->location_ = nullptr;};
        inline const Chunks::Location & getLocation() const { DARABONBA_PTR_GET_CONST(location_, Chunks::Location) };
        inline Chunks::Location getLocation() { DARABONBA_PTR_GET(location_, Chunks::Location) };
        inline Chunks& setLocation(const Chunks::Location & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
        inline Chunks& setLocation(Chunks::Location && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


        // mediaToken Field Functions 
        bool hasMediaToken() const { return this->mediaToken_ != nullptr;};
        void deleteMediaToken() { this->mediaToken_ = nullptr;};
        inline string getMediaToken() const { DARABONBA_PTR_GET_DEFAULT(mediaToken_, "") };
        inline Chunks& setMediaToken(string mediaToken) { DARABONBA_PTR_SET_VALUE(mediaToken_, mediaToken) };


        // mediaUrl Field Functions 
        bool hasMediaUrl() const { return this->mediaUrl_ != nullptr;};
        void deleteMediaUrl() { this->mediaUrl_ = nullptr;};
        inline string getMediaUrl() const { DARABONBA_PTR_GET_DEFAULT(mediaUrl_, "") };
        inline Chunks& setMediaUrl(string mediaUrl) { DARABONBA_PTR_SET_VALUE(mediaUrl_, mediaUrl) };


        // score Field Functions 
        bool hasScore() const { return this->score_ != nullptr;};
        void deleteScore() { this->score_ = nullptr;};
        inline double getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0.0) };
        inline Chunks& setScore(double score) { DARABONBA_PTR_SET_VALUE(score_, score) };


        // scores Field Functions 
        bool hasScores() const { return this->scores_ != nullptr;};
        void deleteScores() { this->scores_ = nullptr;};
        inline const Chunks::Scores & getScores() const { DARABONBA_PTR_GET_CONST(scores_, Chunks::Scores) };
        inline Chunks::Scores getScores() { DARABONBA_PTR_GET(scores_, Chunks::Scores) };
        inline Chunks& setScores(const Chunks::Scores & scores) { DARABONBA_PTR_SET_VALUE(scores_, scores) };
        inline Chunks& setScores(Chunks::Scores && scores) { DARABONBA_PTR_SET_RVALUE(scores_, scores) };


        // sourceLocation Field Functions 
        bool hasSourceLocation() const { return this->sourceLocation_ != nullptr;};
        void deleteSourceLocation() { this->sourceLocation_ = nullptr;};
        inline string getSourceLocation() const { DARABONBA_PTR_GET_DEFAULT(sourceLocation_, "") };
        inline Chunks& setSourceLocation(string sourceLocation) { DARABONBA_PTR_SET_VALUE(sourceLocation_, sourceLocation) };


        // titlePath Field Functions 
        bool hasTitlePath() const { return this->titlePath_ != nullptr;};
        void deleteTitlePath() { this->titlePath_ = nullptr;};
        inline string getTitlePath() const { DARABONBA_PTR_GET_DEFAULT(titlePath_, "") };
        inline Chunks& setTitlePath(string titlePath) { DARABONBA_PTR_SET_VALUE(titlePath_, titlePath) };


      protected:
        // The asset to which the matched chunk belongs.
        shared_ptr<string> assetId_ {};
        // The display name of the matched asset.
        shared_ptr<string> assetName_ {};
        // The logical sequence number starting from 1 within the published asset.
        shared_ptr<int32_t> chunkSeq_ {};
        // The opaque token passed back as-is during updates. It is verified against the current published results at the beginning of the request, and an error is reported if it has expired. After a simple start/stop operation, it does not follow newly published concurrent results, and must not be parsed or generated manually.
        shared_ptr<string> chunkToken_ {};
        // The type of the chunk. TEXT indicates body text, IMAGE indicates a standalone image or an image in a document, and AUDIO and VIDEO indicate audio and video segments. If omitted, it is processed as TEXT.
        shared_ptr<string> chunkType_ {};
        // The chunk content that has passed the permission, enablement status, and published version verification.
        shared_ptr<string> content_ {};
        // The source of the text. OCR indicates recognized text, CAPTION indicates image captions, OCR_AND_CAPTION indicates a combination of both, ASR indicates transcription, SUBTITLE indicates subtitles, MIXED indicates multiple sources, and NONE indicates no text.
        shared_ptr<string> contentSource_ {};
        // The MIME type of the media file corresponding to the signed URL.
        shared_ptr<string> contentType_ {};
        // The UTC time when the signed media URL expires.
        shared_ptr<string> expiresAt_ {};
        // The file name consistent with the published original file, which is not affected by changes to the asset display name.
        shared_ptr<string> fileName_ {};
        // The location of the chunk, such as the document page number, paragraph, full image, or the start and end time of an audio or video segment.
        shared_ptr<Chunks::Location> location_ {};
        // The token is valid for 15 minutes. Users with the agentcore:GetChunkMediaUrl permission for the target knowledge base can pass this token as-is to GetChunkMediaUrl to obtain the signed media URL for the chunk. Query again after the token expires.
        shared_ptr<string> mediaToken_ {};
        // The signed media URL returned directly in URL mode. It is valid for 15 minutes, subject to expiresAt. Do not persist or log this URL.
        shared_ptr<string> mediaUrl_ {};
        // The ranking score interpreted by scoreType. Normalization is not guaranteed, and scores cannot be directly compared across different modes or queries.
        shared_ptr<double> score_ {};
        // The detailed normalized scores for the vector, keyword, fusion, and reranking stages. Stages that are not involved are not returned.
        shared_ptr<Chunks::Scores> scores_ {};
        // The source location, such as p.3 for a PDF page, s.2 for a PPT slide, or a worksheet name. This field is not returned if the location cannot be mapped.
        shared_ptr<string> sourceLocation_ {};
        // The title hierarchy to which the matched chunk belongs. This field is not returned if the hierarchy cannot be located.
        shared_ptr<string> titlePath_ {};
      };

      virtual bool empty() const override { return this->chunks_ == nullptr
        && this->scoreType_ == nullptr && this->timeSpent_ == nullptr; };
      // chunks Field Functions 
      bool hasChunks() const { return this->chunks_ != nullptr;};
      void deleteChunks() { this->chunks_ = nullptr;};
      inline const vector<Data::Chunks> & getChunks() const { DARABONBA_PTR_GET_CONST(chunks_, vector<Data::Chunks>) };
      inline vector<Data::Chunks> getChunks() { DARABONBA_PTR_GET(chunks_, vector<Data::Chunks>) };
      inline Data& setChunks(const vector<Data::Chunks> & chunks) { DARABONBA_PTR_SET_VALUE(chunks_, chunks) };
      inline Data& setChunks(vector<Data::Chunks> && chunks) { DARABONBA_PTR_SET_RVALUE(chunks_, chunks) };


      // scoreType Field Functions 
      bool hasScoreType() const { return this->scoreType_ != nullptr;};
      void deleteScoreType() { this->scoreType_ = nullptr;};
      inline string getScoreType() const { DARABONBA_PTR_GET_DEFAULT(scoreType_, "") };
      inline Data& setScoreType(string scoreType) { DARABONBA_PTR_SET_VALUE(scoreType_, scoreType) };


      // timeSpent Field Functions 
      bool hasTimeSpent() const { return this->timeSpent_ != nullptr;};
      void deleteTimeSpent() { this->timeSpent_ = nullptr;};
      inline int64_t getTimeSpent() const { DARABONBA_PTR_GET_DEFAULT(timeSpent_, 0L) };
      inline Data& setTimeSpent(int64_t timeSpent) { DARABONBA_PTR_SET_VALUE(timeSpent_, timeSpent) };


    protected:
      // The final authorized and published candidates. The number of candidates may be less than topK. If a backend failure occurs, an error is returned instead of a fake success with empty results.
      shared_ptr<vector<Data::Chunks>> chunks_ {};
      // The actual final ranking stage, such as keyword, vector, rrf, weighted, or rerank. This does not replace the detailed scores.
      shared_ptr<string> scoreType_ {};
      // The server-side processing duration for this knowledge base retrieval, in milliseconds.
      shared_ptr<int64_t> timeSpent_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SearchKnowledgeBaseResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SearchKnowledgeBaseResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SearchKnowledgeBaseResponseBody::Data) };
    inline SearchKnowledgeBaseResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SearchKnowledgeBaseResponseBody::Data) };
    inline SearchKnowledgeBaseResponseBody& setData(const SearchKnowledgeBaseResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SearchKnowledgeBaseResponseBody& setData(SearchKnowledgeBaseResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline SearchKnowledgeBaseResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SearchKnowledgeBaseResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SearchKnowledgeBaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SearchKnowledgeBaseResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The published results that the caller has permission to access.
    shared_ptr<SearchKnowledgeBaseResponseBody::Data> data_ {};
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
