// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTARTIFACTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTARTIFACTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListArtifactsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListArtifactsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListArtifactsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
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
        DARABONBA_PTR_TO_JSON(artifacts, artifacts_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(reportContent, reportContent_);
        DARABONBA_PTR_TO_JSON(sharedSystemTask, sharedSystemTask_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(artifacts, artifacts_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(reportContent, reportContent_);
        DARABONBA_PTR_FROM_JSON(sharedSystemTask, sharedSystemTask_);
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
      class Artifacts : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
          DARABONBA_PTR_TO_JSON(artifactId, artifactId_);
          DARABONBA_PTR_TO_JSON(contentType, contentType_);
          DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(conversationTitle, conversationTitle_);
          DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
          DARABONBA_ANY_TO_JSON(metadata, metadata_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(title, title_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        };
        friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
          DARABONBA_PTR_FROM_JSON(artifactId, artifactId_);
          DARABONBA_PTR_FROM_JSON(contentType, contentType_);
          DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(conversationTitle, conversationTitle_);
          DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
          DARABONBA_ANY_FROM_JSON(metadata, metadata_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(title, title_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        };
        Artifacts() = default ;
        Artifacts(const Artifacts &) = default ;
        Artifacts(Artifacts &&) = default ;
        Artifacts(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Artifacts() = default ;
        Artifacts& operator=(const Artifacts &) = default ;
        Artifacts& operator=(Artifacts &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->artifactId_ == nullptr
        && this->contentType_ == nullptr && this->conversationId_ == nullptr && this->conversationTitle_ == nullptr && this->createdAt_ == nullptr && this->metadata_ == nullptr
        && this->path_ == nullptr && this->title_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr; };
        // artifactId Field Functions 
        bool hasArtifactId() const { return this->artifactId_ != nullptr;};
        void deleteArtifactId() { this->artifactId_ = nullptr;};
        inline string getArtifactId() const { DARABONBA_PTR_GET_DEFAULT(artifactId_, "") };
        inline Artifacts& setArtifactId(string artifactId) { DARABONBA_PTR_SET_VALUE(artifactId_, artifactId) };


        // contentType Field Functions 
        bool hasContentType() const { return this->contentType_ != nullptr;};
        void deleteContentType() { this->contentType_ = nullptr;};
        inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
        inline Artifacts& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline Artifacts& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // conversationTitle Field Functions 
        bool hasConversationTitle() const { return this->conversationTitle_ != nullptr;};
        void deleteConversationTitle() { this->conversationTitle_ = nullptr;};
        inline string getConversationTitle() const { DARABONBA_PTR_GET_DEFAULT(conversationTitle_, "") };
        inline Artifacts& setConversationTitle(string conversationTitle) { DARABONBA_PTR_SET_VALUE(conversationTitle_, conversationTitle) };


        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline Artifacts& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // metadata Field Functions 
        bool hasMetadata() const { return this->metadata_ != nullptr;};
        void deleteMetadata() { this->metadata_ = nullptr;};
        inline         const Darabonba::Json & getMetadata() const { DARABONBA_GET(metadata_) };
        Darabonba::Json & getMetadata() { DARABONBA_GET(metadata_) };
        inline Artifacts& setMetadata(const Darabonba::Json & metadata) { DARABONBA_SET_VALUE(metadata_, metadata) };
        inline Artifacts& setMetadata(Darabonba::Json && metadata) { DARABONBA_SET_RVALUE(metadata_, metadata) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Artifacts& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline Artifacts& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Artifacts& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // updatedAt Field Functions 
        bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
        void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
        inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
        inline Artifacts& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      protected:
        // The artifact ID, which uniquely identifies an analysis artifact.
        shared_ptr<string> artifactId_ {};
        // The MIME type of the artifact content, such as text/markdown, text/csv, or application/json.
        shared_ptr<string> contentType_ {};
        // The ID of the conversation in which the artifact was generated.
        shared_ptr<string> conversationId_ {};
        // The title of the conversation in which the artifact was generated.
        shared_ptr<string> conversationTitle_ {};
        // The time when the artifact was created. The time is displayed in UTC and follows the RFC 3339 format, such as 2026-08-27T08:53:38.000Z.
        shared_ptr<string> createdAt_ {};
        // The metadata of the artifact. The content varies based on the artifact type.
        Darabonba::Json metadata_ {};
        // The relative storage path of the artifact file, which is used to retrieve the artifact content.
        shared_ptr<string> path_ {};
        // The title of the artifact.
        shared_ptr<string> title_ {};
        // The artifact type. Valid values: dataset, table, chart, dashboard, report, sql, python, maxframe, and udf.
        shared_ptr<string> type_ {};
        // The time when the artifact was last updated. The time is displayed in UTC and follows the RFC 3339 format, such as 2026-08-27T08:53:38.000Z.
        shared_ptr<string> updatedAt_ {};
      };

      virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->reportContent_ == nullptr && this->sharedSystemTask_ == nullptr; };
      // artifacts Field Functions 
      bool hasArtifacts() const { return this->artifacts_ != nullptr;};
      void deleteArtifacts() { this->artifacts_ = nullptr;};
      inline const vector<Data::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<Data::Artifacts>) };
      inline vector<Data::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<Data::Artifacts>) };
      inline Data& setArtifacts(const vector<Data::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
      inline Data& setArtifacts(vector<Data::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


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


      // reportContent Field Functions 
      bool hasReportContent() const { return this->reportContent_ != nullptr;};
      void deleteReportContent() { this->reportContent_ = nullptr;};
      inline string getReportContent() const { DARABONBA_PTR_GET_DEFAULT(reportContent_, "") };
      inline Data& setReportContent(string reportContent) { DARABONBA_PTR_SET_VALUE(reportContent_, reportContent) };


      // sharedSystemTask Field Functions 
      bool hasSharedSystemTask() const { return this->sharedSystemTask_ != nullptr;};
      void deleteSharedSystemTask() { this->sharedSystemTask_ = nullptr;};
      inline bool getSharedSystemTask() const { DARABONBA_PTR_GET_DEFAULT(sharedSystemTask_, false) };
      inline Data& setSharedSystemTask(bool sharedSystemTask) { DARABONBA_PTR_SET_VALUE(sharedSystemTask_, sharedSystemTask) };


    protected:
      // The list of artifacts.
      shared_ptr<vector<Data::Artifacts>> artifacts_ {};
      // The maximum number of entries to return for the current request.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination token for the next page. An empty string indicates that no more data is available.
      shared_ptr<string> nextToken_ {};
      // The UTF-8 body of the corresponding HTML or Markdown file returned when reportPath is specified. The maximum size of a single file is 1 MiB.
      shared_ptr<string> reportContent_ {};
      // Indicates whether the shared read permissions of the main account system task are used.
      shared_ptr<bool> sharedSystemTask_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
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


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListArtifactsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListArtifactsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListArtifactsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The artifact list and pagination information.
    shared_ptr<ListArtifactsResponseBody::Data> data_ {};
    // The error code. This field is not returned if the call is successful. If the call fails, a specific error code is returned to help identify the cause of the error.
    shared_ptr<string> errorCode_ {};
    // The error message. This field is not returned if the call is successful. If the call fails, a human-readable error description is returned.
    shared_ptr<string> errorMsg_ {};
    // The business status code. This field is not returned if the call is successful. If the call fails, the corresponding HTTP error code is returned, such as 400, 403, 404, or 500.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID, which uniquely identifies the request. You can use this ID for troubleshooting and log correlation.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
