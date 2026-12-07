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
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(fileName, fileName_);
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
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(fileName, fileName_);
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
          };
          friend void from_json(const Darabonba::Json& j, Scores& obj) { 
            DARABONBA_PTR_FROM_JSON(fusion, fusion_);
            DARABONBA_PTR_FROM_JSON(keyword, keyword_);
            DARABONBA_PTR_FROM_JSON(rerank, rerank_);
            DARABONBA_PTR_FROM_JSON(vector, vector_);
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
        && this->keyword_ == nullptr && this->rerank_ == nullptr && this->vector_ == nullptr; };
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


        protected:
          // The normalized score for the fusion stage. It is not returned if this stage is not involved.
          shared_ptr<double> fusion_ {};
          // The normalized score for the keyword channel. It is not returned if this stage is not involved.
          shared_ptr<double> keyword_ {};
          // The normalized score for the reranking stage. It is not returned if this stage is not involved.
          shared_ptr<double> rerank_ {};
          // The normalized score for the vector channel. It is not returned if this stage is not involved.
          shared_ptr<double> vector_ {};
        };

        virtual bool empty() const override { return this->assetId_ == nullptr
        && this->assetName_ == nullptr && this->chunkSeq_ == nullptr && this->chunkToken_ == nullptr && this->content_ == nullptr && this->fileName_ == nullptr
        && this->score_ == nullptr && this->scores_ == nullptr && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr; };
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


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Chunks& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // fileName Field Functions 
        bool hasFileName() const { return this->fileName_ != nullptr;};
        void deleteFileName() { this->fileName_ = nullptr;};
        inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
        inline Chunks& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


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
        // The 1-based logical sequence number within the published asset.
        shared_ptr<int32_t> chunkSeq_ {};
        // An opaque token to be passed back as-is during updates. It is validated against the current published results at the beginning of the request, and an error is returned if it has expired. It does not track concurrently published new results after pure start-stop operations, and must not be parsed or generated manually.
        shared_ptr<string> chunkToken_ {};
        // The chunk content that has passed permission, enablement status, and published version validations.
        shared_ptr<string> content_ {};
        // The file name that matches the published original file. It is not affected by changes to the asset display name.
        shared_ptr<string> fileName_ {};
        // The ranking score interpreted by scoreType. It is not guaranteed to be normalized and cannot be directly compared across different modes or queries.
        shared_ptr<double> score_ {};
        // Retains the detailed normalized scores for the vector, keyword, fusion, and reranking stages. Stages not involved are not returned.
        shared_ptr<Chunks::Scores> scores_ {};
        // The source location, such as p.3 for PDF pages, s.2 for PPT slides, or a worksheet name. It is not returned if it cannot be mapped.
        shared_ptr<string> sourceLocation_ {};
        // The title hierarchy to which the matched chunk belongs. It is not returned if it cannot be located.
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
      // The final authorized and published candidates, which may be fewer than topK. Backend failures return an error rather than faking success with empty results.
      shared_ptr<vector<Data::Chunks>> chunks_ {};
      // Specifies the actual final ranking stage: keyword, vector, rrf, weighted, or rerank. This does not replace the detailed scores.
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
    // Contains only published results that the caller is authorized to access.
    shared_ptr<SearchKnowledgeBaseResponseBody::Data> data_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The request trace ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
