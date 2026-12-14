// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTARTIFACTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTARTIFACTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class ListArtifactsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListArtifactsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListArtifactsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    ListArtifactsResponseBody() = default ;
    ListArtifactsResponseBody(const ListArtifactsResponseBody &) = default ;
    ListArtifactsResponseBody(ListArtifactsResponseBody &&) = default ;
    ListArtifactsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListArtifactsResponseBody() = default ;
    ListArtifactsResponseBody& operator=(const ListArtifactsResponseBody &) = default ;
    ListArtifactsResponseBody& operator=(ListArtifactsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(total, total_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(fileType, fileType_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(jobExecutionId, jobExecutionId_);
          DARABONBA_PTR_TO_JSON(jobScheduleId, jobScheduleId_);
          DARABONBA_PTR_TO_JSON(modifiedAt, modifiedAt_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
          DARABONBA_PTR_TO_JSON(sourceName, sourceName_);
          DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(fileType, fileType_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(jobExecutionId, jobExecutionId_);
          DARABONBA_PTR_FROM_JSON(jobScheduleId, jobScheduleId_);
          DARABONBA_PTR_FROM_JSON(modifiedAt, modifiedAt_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
          DARABONBA_PTR_FROM_JSON(sourceName, sourceName_);
          DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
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
        virtual bool empty() const override { return this->fileType_ == nullptr
        && this->id_ == nullptr && this->jobExecutionId_ == nullptr && this->jobScheduleId_ == nullptr && this->modifiedAt_ == nullptr && this->name_ == nullptr
        && this->path_ == nullptr && this->sessionId_ == nullptr && this->sourceName_ == nullptr && this->sourceType_ == nullptr; };
        // fileType Field Functions 
        bool hasFileType() const { return this->fileType_ != nullptr;};
        void deleteFileType() { this->fileType_ = nullptr;};
        inline string getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, "") };
        inline Items& setFileType(string fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Items& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // jobExecutionId Field Functions 
        bool hasJobExecutionId() const { return this->jobExecutionId_ != nullptr;};
        void deleteJobExecutionId() { this->jobExecutionId_ = nullptr;};
        inline string getJobExecutionId() const { DARABONBA_PTR_GET_DEFAULT(jobExecutionId_, "") };
        inline Items& setJobExecutionId(string jobExecutionId) { DARABONBA_PTR_SET_VALUE(jobExecutionId_, jobExecutionId) };


        // jobScheduleId Field Functions 
        bool hasJobScheduleId() const { return this->jobScheduleId_ != nullptr;};
        void deleteJobScheduleId() { this->jobScheduleId_ = nullptr;};
        inline string getJobScheduleId() const { DARABONBA_PTR_GET_DEFAULT(jobScheduleId_, "") };
        inline Items& setJobScheduleId(string jobScheduleId) { DARABONBA_PTR_SET_VALUE(jobScheduleId_, jobScheduleId) };


        // modifiedAt Field Functions 
        bool hasModifiedAt() const { return this->modifiedAt_ != nullptr;};
        void deleteModifiedAt() { this->modifiedAt_ = nullptr;};
        inline string getModifiedAt() const { DARABONBA_PTR_GET_DEFAULT(modifiedAt_, "") };
        inline Items& setModifiedAt(string modifiedAt) { DARABONBA_PTR_SET_VALUE(modifiedAt_, modifiedAt) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Items& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // sessionId Field Functions 
        bool hasSessionId() const { return this->sessionId_ != nullptr;};
        void deleteSessionId() { this->sessionId_ = nullptr;};
        inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
        inline Items& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


        // sourceName Field Functions 
        bool hasSourceName() const { return this->sourceName_ != nullptr;};
        void deleteSourceName() { this->sourceName_ = nullptr;};
        inline string getSourceName() const { DARABONBA_PTR_GET_DEFAULT(sourceName_, "") };
        inline Items& setSourceName(string sourceName) { DARABONBA_PTR_SET_VALUE(sourceName_, sourceName) };


        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline Items& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


      protected:
        // The type of the artifact file. Valid values: image (images), document (documents), spreadsheet (spreadsheets), ppt (presentations), html (web pages), code (code), and other (others).
        // 
        // This parameter is required.
        shared_ptr<string> fileType_ {};
        // The unique identifier of the artifact record, which is a decimal numeric string.
        // 
        // This parameter is required.
        shared_ptr<string> id_ {};
        // The ID of the associated scheduled task execution instance. This value is always null for regular session artifacts.
        // 
        // This parameter is required.
        shared_ptr<string> jobExecutionId_ {};
        // The ID of the associated scheduled task. This value is always null for regular session artifacts.
        // 
        // This parameter is required.
        shared_ptr<string> jobScheduleId_ {};
        // The last modification time of the artifact file, in ISO 8601 format with millisecond precision (UTC).
        // 
        // This parameter is required.
        shared_ptr<string> modifiedAt_ {};
        // The actual file name of the artifact.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The relative path of the artifact file in the workspace. The original case is preserved.
        // 
        // This parameter is required.
        shared_ptr<string> path_ {};
        // The ID of the session to which the artifact belongs. You can use this ID together with path to call GetWorkspaceFileUrl and obtain a temporary download URL.
        // 
        // This parameter is required.
        shared_ptr<string> sessionId_ {};
        // The current title of the session to which the artifact belongs. Returns null if the session is unnamed or if the title retrieval times out or is unreachable.
        // 
        // This parameter is required.
        shared_ptr<string> sourceName_ {};
        // The source type of the artifact. Valid values: CONVERSATION (regular session) and SCHEDULED_TASK (scheduled task). This operation always returns CONVERSATION.
        // 
        // This parameter is required.
        shared_ptr<string> sourceType_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->total_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The list of artifact file records, sorted in descending order by file modification time and record ID.
      // 
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // The maximum number of records per page that takes effect for this query.
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination cursor for the next page. Returns null if the last page is reached or the result is empty.
      // 
      // This parameter is required.
      shared_ptr<string> nextToken_ {};
      // The total number of artifacts that meet the current filter conditions.
      // 
      // This parameter is required.
      shared_ptr<int64_t> total_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListArtifactsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListArtifactsResponseBody::Data) };
    inline ListArtifactsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListArtifactsResponseBody::Data) };
    inline ListArtifactsResponseBody& setData(const ListArtifactsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListArtifactsResponseBody& setData(ListArtifactsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListArtifactsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListArtifactsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListArtifactsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListArtifactsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListArtifactsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The paging list and statistics information of regular session artifacts.
    // 
    // This parameter is required.
    shared_ptr<ListArtifactsResponseBody::Data> data_ {};
    // The business error code. This field is not returned if the request is successful.
    shared_ptr<string> errorCode_ {};
    // The HTTP status code. This field is not returned if the request is successful.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message. This field is not returned if the request is successful.
    shared_ptr<string> message_ {};
    // The request ID, which is used to locate and troubleshoot issues.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates success.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
