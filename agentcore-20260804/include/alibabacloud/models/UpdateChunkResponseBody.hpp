// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECHUNKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATECHUNKRESPONSEBODY_HPP_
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
  class UpdateChunkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateChunkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateChunkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    UpdateChunkResponseBody() = default ;
    UpdateChunkResponseBody(const UpdateChunkResponseBody &) = default ;
    UpdateChunkResponseBody(UpdateChunkResponseBody &&) = default ;
    UpdateChunkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateChunkResponseBody() = default ;
    UpdateChunkResponseBody& operator=(const UpdateChunkResponseBody &) = default ;
    UpdateChunkResponseBody& operator=(UpdateChunkResponseBody &&) = default ;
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
        // The stable product error code. It does not return internal task identifiers, stack traces, or storage addresses.
        shared_ptr<string> code_ {};
        // The desensitized error summary that can be displayed to users.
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
          // The target sequence number for this modification.
          shared_ptr<int32_t> chunkSeq_ {};
          // The desensitized reason for the failure. It does not contain internal task, execution, or physical storage identifiers.
          shared_ptr<string> failureReason_ {};
          // The status of the item. Valid values:
          // - ACCEPTED: The content editing is accepted but not completed.
          // - SUCCEEDED: The pure enable or disable operation has been written to the target determined at the beginning of the request, or the content editing has been published. It is not guaranteed that concurrently published new results inherit the enable or disable operations.
          // - FAILED: The item is not completed.
          shared_ptr<string> status_ {};
          // Indicates whether the item is successfully executed. This parameter is returned only in the final state. Valid values:
          // - true: The status is SUCCEEDED.
          // - false: The status is FAILED.
          // This parameter is not returned when the status is ACCEPTED. An accepted status does not indicate a successful write operation. This parameter is independent of the top-level success parameter that indicates request acceptance or query success.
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
        // The clientToken of the original UpdateChunk request. This parameter is returned only for asynchronous content editing and is used for idempotent retries. GetAsset does not accept or return clientToken. Pure enable or disable operations do not create asynchronous receipts. If the same token is reused with different parameters within the same asset, IdempotencyConflict is returned.
        shared_ptr<string> clientToken_ {};
        // The reserved expiration time for retaining idempotent results. This parameter is not currently output and is not used as the basis for document status queries or automatic retries.
        shared_ptr<string> expiresAt_ {};
        // The number of failed items in this request. When asynchronous content editing is still in the ACCEPTED state, a value of 0 does not indicate that the modification is successful.
        shared_ptr<int32_t> failedCount_ {};
        // The itemized results of the current UpdateChunk or UpdateChunks request. Synchronous enable or disable operations return SUCCEEDED or FAILED, and batch operations allow partial success. Content editing first returns ACCEPTED, and idempotent replays may return recorded processing results. You can determine whether the current document is completed by checking the status returned by GetAsset. The itemized results are independent of the top-level success parameter.
        shared_ptr<vector<ChunkUpdate::Results>> results_ {};
        // The number of chunks submitted in this request. The value is 1 for UpdateChunk and 1 to 100 for UpdateChunks.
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
      // The target asset for processing.
      shared_ptr<string> assetId_ {};
      // The itemized results returned by UpdateChunk or UpdateChunks. Synchronous enable or disable operations directly return the final results. Asynchronous content editing returns the acceptance results, and idempotent replays return the recorded request results. You can query the current status of the document by calling GetAsset. GetAsset does not return this field. The itemized results are not represented by the top-level success parameter of the operation.
      shared_ptr<Data::ChunkUpdate> chunkUpdate_ {};
      // The target knowledge base.
      shared_ptr<string> knowledgeBaseId_ {};
      // The desensitized summary of the current processing error.
      shared_ptr<Data::LastError> lastError_ {};
      // Indicates whether the published results are available after considering disabled items and tombstones.
      shared_ptr<bool> publishedResultAvailable_ {};
      // The acceptance or execution result of UpdateChunk or UpdateChunks. The COMPLETED status in the synchronous response for enabling or disabling a chunk only indicates that the current write operation is complete and does not change the original processing status of the asset. The acceptance and idempotent replay results of asynchronous content editing do not represent the current status of the document. You can query the document status by calling GetAsset.
      shared_ptr<string> status_ {};
      // The update time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The target workspace.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateChunkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateChunkResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateChunkResponseBody::Data) };
    inline UpdateChunkResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateChunkResponseBody::Data) };
    inline UpdateChunkResponseBody& setData(const UpdateChunkResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateChunkResponseBody& setData(UpdateChunkResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline UpdateChunkResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateChunkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateChunkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline UpdateChunkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // For pure enable or disable operations, COMPLETED and the final state of each item are returned synchronously, indicating that the current write operation is complete. This does not change the original processing status of the asset or guarantee that concurrently published new results inherit the modifications. Polling is not required. When the content parameter is included, poll the current status returned by GetAsset until it reaches COMPLETED or FAILED. For the cause of failure, see lastError. GetAsset does not accept clientToken or return chunkUpdate. ACCEPTED does not indicate completion.
    shared_ptr<UpdateChunkResponseBody::Data> data_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The desensitized result description.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successfully processed or accepted. Valid values:
    // - true: The request is successfully processed or accepted. For pure enable or disable operations, check the final result of each item. For content editing, wait for the asynchronous final state.
    // - false: The entire request is rejected due to token expiration, authentication failure, or resource status issues.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
