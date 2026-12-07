// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECHUNKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATECHUNKSRESPONSEBODY_HPP_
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
  class UpdateChunksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateChunksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateChunksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    UpdateChunksResponseBody() = default ;
    UpdateChunksResponseBody(const UpdateChunksResponseBody &) = default ;
    UpdateChunksResponseBody(UpdateChunksResponseBody &&) = default ;
    UpdateChunksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateChunksResponseBody() = default ;
    UpdateChunksResponseBody& operator=(const UpdateChunksResponseBody &) = default ;
    UpdateChunksResponseBody& operator=(UpdateChunksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(chunkUpdate, chunkUpdate_);
        DARABONBA_PTR_TO_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_TO_JSON(lastError, lastError_);
        DARABONBA_PTR_TO_JSON(publishedResultAvailable, publishedResultAvailable_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(chunkUpdate, chunkUpdate_);
        DARABONBA_PTR_FROM_JSON(knowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_FROM_JSON(lastError, lastError_);
        DARABONBA_PTR_FROM_JSON(publishedResultAvailable, publishedResultAvailable_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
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
        // 稳定的产品错误码；不返回内部任务标识、堆栈或存储地址。
        shared_ptr<string> code_ {};
        // 可向用户展示的脱敏错误摘要。
        shared_ptr<string> message_ {};
      };

      class ChunkUpdate : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ChunkUpdate& obj) { 
          DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
          DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_TO_JSON(failedCount, failedCount_);
          DARABONBA_PTR_TO_JSON(results, results_);
          DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
        };
        friend void from_json(const Darabonba::Json& j, ChunkUpdate& obj) { 
          DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
          DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_FROM_JSON(failedCount, failedCount_);
          DARABONBA_PTR_FROM_JSON(results, results_);
          DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
        };
        ChunkUpdate() = default ;
        ChunkUpdate(const ChunkUpdate &) = default ;
        ChunkUpdate(ChunkUpdate &&) = default ;
        ChunkUpdate(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ChunkUpdate() = default ;
        ChunkUpdate& operator=(const ChunkUpdate &) = default ;
        ChunkUpdate& operator=(ChunkUpdate &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Results : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Results& obj) { 
            DARABONBA_PTR_TO_JSON(chunkSeq, chunkSeq_);
            DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
            DARABONBA_PTR_TO_JSON(status, status_);
            DARABONBA_PTR_TO_JSON(success, success_);
          };
          friend void from_json(const Darabonba::Json& j, Results& obj) { 
            DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
            DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
            DARABONBA_PTR_FROM_JSON(status, status_);
            DARABONBA_PTR_FROM_JSON(success, success_);
          };
          Results() = default ;
          Results(const Results &) = default ;
          Results(Results &&) = default ;
          Results(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Results() = default ;
          Results& operator=(const Results &) = default ;
          Results& operator=(Results &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->chunkSeq_ == nullptr
        && this->failureReason_ == nullptr && this->status_ == nullptr && this->success_ == nullptr; };
          // chunkSeq Field Functions 
          bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
          void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
          inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
          inline Results& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


          // failureReason Field Functions 
          bool hasFailureReason() const { return this->failureReason_ != nullptr;};
          void deleteFailureReason() { this->failureReason_ = nullptr;};
          inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
          inline Results& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Results& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // success Field Functions 
          bool hasSuccess() const { return this->success_ != nullptr;};
          void deleteSuccess() { this->success_ = nullptr;};
          inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
          inline Results& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


        protected:
          // 本次修改的目标序号。
          shared_ptr<int32_t> chunkSeq_ {};
          // 失败时的脱敏原因；不包含内部任务、执行或物理存储标识。
          shared_ptr<string> failureReason_ {};
          // ACCEPTED 表示内容编辑已受理但未完成；SUCCEEDED 表示纯启停已写入请求开始确定的目标或内容编辑已发布；不承诺并发发布的新结果继承启停。FAILED 表示该项未完成。
          shared_ptr<string> status_ {};
          // 仅终态返回：SUCCEEDED 为 true，FAILED 为 false；ACCEPTED 时不返回，不能将已受理当成写入成功。与表示请求受理或查询成功的接口顶层 success 独立。
          shared_ptr<bool> success_ {};
        };

        virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->expiresAt_ == nullptr && this->failedCount_ == nullptr && this->results_ == nullptr && this->totalCount_ == nullptr; };
        // clientToken Field Functions 
        bool hasClientToken() const { return this->clientToken_ != nullptr;};
        void deleteClientToken() { this->clientToken_ = nullptr;};
        inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
        inline ChunkUpdate& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


        // expiresAt Field Functions 
        bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
        void deleteExpiresAt() { this->expiresAt_ = nullptr;};
        inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
        inline ChunkUpdate& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


        // failedCount Field Functions 
        bool hasFailedCount() const { return this->failedCount_ != nullptr;};
        void deleteFailedCount() { this->failedCount_ = nullptr;};
        inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
        inline ChunkUpdate& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


        // results Field Functions 
        bool hasResults() const { return this->results_ != nullptr;};
        void deleteResults() { this->results_ = nullptr;};
        inline const vector<ChunkUpdate::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<ChunkUpdate::Results>) };
        inline vector<ChunkUpdate::Results> getResults() { DARABONBA_PTR_GET(results_, vector<ChunkUpdate::Results>) };
        inline ChunkUpdate& setResults(const vector<ChunkUpdate::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
        inline ChunkUpdate& setResults(vector<ChunkUpdate::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


        // totalCount Field Functions 
        bool hasTotalCount() const { return this->totalCount_ != nullptr;};
        void deleteTotalCount() { this->totalCount_ = nullptr;};
        inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
        inline ChunkUpdate& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


      protected:
        // 仅异步内容编辑返回原 UpdateChunk 的 clientToken，用于幂等重试；GetAsset 不接收或返回 clientToken。纯启停不创建异步回执。同一资产内不同参数复用同 token 返回 IdempotencyConflict。
        shared_ptr<string> clientToken_ {};
        // 预留的幂等结果保留截止时间，当前未输出；不作为文档状态查询或自动重试的依据。
        shared_ptr<string> expiresAt_ {};
        // 本次 FAILED 项数量；异步内容编辑仍为 ACCEPTED 时，不能将 0 视为修改成功。
        shared_ptr<int32_t> failedCount_ {};
        // 本次 UpdateChunk 或 UpdateChunks 的逐项结果。纯启停同步返回 SUCCEEDED/FAILED，批量允许部分成功；内容编辑先返回 ACCEPTED，幂等重放可返回已记录的处理结果。当前文档是否完成通过 GetAsset 的 status 判断。逐项结果与顶层 success 独立。
        shared_ptr<vector<ChunkUpdate::Results>> results_ {};
        // 本次提交的 Chunk 数量；UpdateChunk 为 1，UpdateChunks 为 1 至 100。
        shared_ptr<int32_t> totalCount_ {};
      };

      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->chunkUpdate_ == nullptr && this->knowledgeBaseId_ == nullptr && this->lastError_ == nullptr && this->publishedResultAvailable_ == nullptr && this->status_ == nullptr
        && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Data& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // chunkUpdate Field Functions 
      bool hasChunkUpdate() const { return this->chunkUpdate_ != nullptr;};
      void deleteChunkUpdate() { this->chunkUpdate_ = nullptr;};
      inline const Data::ChunkUpdate & getChunkUpdate() const { DARABONBA_PTR_GET_CONST(chunkUpdate_, Data::ChunkUpdate) };
      inline Data::ChunkUpdate getChunkUpdate() { DARABONBA_PTR_GET(chunkUpdate_, Data::ChunkUpdate) };
      inline Data& setChunkUpdate(const Data::ChunkUpdate & chunkUpdate) { DARABONBA_PTR_SET_VALUE(chunkUpdate_, chunkUpdate) };
      inline Data& setChunkUpdate(Data::ChunkUpdate && chunkUpdate) { DARABONBA_PTR_SET_RVALUE(chunkUpdate_, chunkUpdate) };


      // knowledgeBaseId Field Functions 
      bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
      void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
      inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
      inline Data& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


      // lastError Field Functions 
      bool hasLastError() const { return this->lastError_ != nullptr;};
      void deleteLastError() { this->lastError_ = nullptr;};
      inline const Data::LastError & getLastError() const { DARABONBA_PTR_GET_CONST(lastError_, Data::LastError) };
      inline Data::LastError getLastError() { DARABONBA_PTR_GET(lastError_, Data::LastError) };
      inline Data& setLastError(const Data::LastError & lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };
      inline Data& setLastError(Data::LastError && lastError) { DARABONBA_PTR_SET_RVALUE(lastError_, lastError) };


      // publishedResultAvailable Field Functions 
      bool hasPublishedResultAvailable() const { return this->publishedResultAvailable_ != nullptr;};
      void deletePublishedResultAvailable() { this->publishedResultAvailable_ = nullptr;};
      inline bool getPublishedResultAvailable() const { DARABONBA_PTR_GET_DEFAULT(publishedResultAvailable_, false) };
      inline Data& setPublishedResultAvailable(bool publishedResultAvailable) { DARABONBA_PTR_SET_VALUE(publishedResultAvailable_, publishedResultAvailable) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // 处理目标资产。
      shared_ptr<string> assetId_ {};
      // UpdateChunk 或 UpdateChunks 返回的逐项结果。同步启停直接返回最终结果；异步内容编辑返回受理结果，幂等重放返回已记录的请求结果。文档当前状态通过 GetAsset 查询，GetAsset 不返回此字段。逐项结果不由接口顶层 success 表示。
      shared_ptr<Data::ChunkUpdate> chunkUpdate_ {};
      // 目标知识库。
      shared_ptr<string> knowledgeBaseId_ {};
      // 当前处理的脱敏错误摘要。
      shared_ptr<Data::LastError> lastError_ {};
      // 考虑禁用和墓碑后的已发布结果可用性。
      shared_ptr<bool> publishedResultAvailable_ {};
      // UpdateChunk 或 UpdateChunks 的受理或执行结果；同步 Chunk 启停响应的 COMPLETED 仅表示本次写入结束，不改变资产原处理状态。异步内容编辑的受理和幂等重放结果不代表文档当前状态，文档状态通过 GetAsset 查询。
      shared_ptr<string> status_ {};
      // ISO 8601 UTC 时间。
      shared_ptr<string> updatedAt_ {};
      // 目标工作空间。
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateChunksResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateChunksResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateChunksResponseBody::Data) };
    inline UpdateChunksResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateChunksResponseBody::Data) };
    inline UpdateChunksResponseBody& setData(const UpdateChunksResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateChunksResponseBody& setData(UpdateChunksResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline UpdateChunksResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateChunksResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateChunksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline UpdateChunksResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<string> code_ {};
    // 同步返回 COMPLETED 表示本次写入结束，不改变资产原有处理状态；逐项返回 SUCCEEDED 或 FAILED，允许部分成功，不保证整批原子性或并发发布的新结果继承本次修改。无需轮询。
    shared_ptr<UpdateChunksResponseBody::Data> data_ {};
    shared_ptr<int32_t> httpStatusCode_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    // true 表示请求已处理，不表示每一项都成功；检查 results 和 failedCount。令牌过期或资源状态等整次拒绝时为 false。
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
