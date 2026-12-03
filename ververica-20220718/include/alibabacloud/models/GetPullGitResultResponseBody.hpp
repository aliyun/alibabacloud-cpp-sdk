// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPULLGITRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPULLGITRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Conflict.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class GetPullGitResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPullGitResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetPullGitResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetPullGitResultResponseBody() = default ;
    GetPullGitResultResponseBody(const GetPullGitResultResponseBody &) = default ;
    GetPullGitResultResponseBody(GetPullGitResultResponseBody &&) = default ;
    GetPullGitResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPullGitResultResponseBody() = default ;
    GetPullGitResultResponseBody& operator=(const GetPullGitResultResponseBody &) = default ;
    GetPullGitResultResponseBody& operator=(GetPullGitResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(applyChangeDataErrors, applyChangeDataErrors_);
        DARABONBA_PTR_TO_JSON(conflicts, conflicts_);
        DARABONBA_PTR_TO_JSON(latestCommitId, latestCommitId_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(pullSuccess, pullSuccess_);
        DARABONBA_PTR_TO_JSON(ticketStatus, ticketStatus_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(applyChangeDataErrors, applyChangeDataErrors_);
        DARABONBA_PTR_FROM_JSON(conflicts, conflicts_);
        DARABONBA_PTR_FROM_JSON(latestCommitId, latestCommitId_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(pullSuccess, pullSuccess_);
        DARABONBA_PTR_FROM_JSON(ticketStatus, ticketStatus_);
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
      class ApplyChangeDataErrors : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ApplyChangeDataErrors& obj) { 
          DARABONBA_PTR_TO_JSON(message, message_);
          DARABONBA_PTR_TO_JSON(path, path_);
        };
        friend void from_json(const Darabonba::Json& j, ApplyChangeDataErrors& obj) { 
          DARABONBA_PTR_FROM_JSON(message, message_);
          DARABONBA_PTR_FROM_JSON(path, path_);
        };
        ApplyChangeDataErrors() = default ;
        ApplyChangeDataErrors(const ApplyChangeDataErrors &) = default ;
        ApplyChangeDataErrors(ApplyChangeDataErrors &&) = default ;
        ApplyChangeDataErrors(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ApplyChangeDataErrors() = default ;
        ApplyChangeDataErrors& operator=(const ApplyChangeDataErrors &) = default ;
        ApplyChangeDataErrors& operator=(ApplyChangeDataErrors &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->message_ == nullptr
        && this->path_ == nullptr; };
        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline ApplyChangeDataErrors& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline ApplyChangeDataErrors& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


      protected:
        // The error message.
        shared_ptr<string> message_ {};
        // The file path where the error occurred.
        shared_ptr<string> path_ {};
      };

      virtual bool empty() const override { return this->applyChangeDataErrors_ == nullptr
        && this->conflicts_ == nullptr && this->latestCommitId_ == nullptr && this->message_ == nullptr && this->pullSuccess_ == nullptr && this->ticketStatus_ == nullptr; };
      // applyChangeDataErrors Field Functions 
      bool hasApplyChangeDataErrors() const { return this->applyChangeDataErrors_ != nullptr;};
      void deleteApplyChangeDataErrors() { this->applyChangeDataErrors_ = nullptr;};
      inline const vector<Data::ApplyChangeDataErrors> & getApplyChangeDataErrors() const { DARABONBA_PTR_GET_CONST(applyChangeDataErrors_, vector<Data::ApplyChangeDataErrors>) };
      inline vector<Data::ApplyChangeDataErrors> getApplyChangeDataErrors() { DARABONBA_PTR_GET(applyChangeDataErrors_, vector<Data::ApplyChangeDataErrors>) };
      inline Data& setApplyChangeDataErrors(const vector<Data::ApplyChangeDataErrors> & applyChangeDataErrors) { DARABONBA_PTR_SET_VALUE(applyChangeDataErrors_, applyChangeDataErrors) };
      inline Data& setApplyChangeDataErrors(vector<Data::ApplyChangeDataErrors> && applyChangeDataErrors) { DARABONBA_PTR_SET_RVALUE(applyChangeDataErrors_, applyChangeDataErrors) };


      // conflicts Field Functions 
      bool hasConflicts() const { return this->conflicts_ != nullptr;};
      void deleteConflicts() { this->conflicts_ = nullptr;};
      inline const vector<Conflict> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Conflict>) };
      inline vector<Conflict> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Conflict>) };
      inline Data& setConflicts(const vector<Conflict> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
      inline Data& setConflicts(vector<Conflict> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


      // latestCommitId Field Functions 
      bool hasLatestCommitId() const { return this->latestCommitId_ != nullptr;};
      void deleteLatestCommitId() { this->latestCommitId_ = nullptr;};
      inline string getLatestCommitId() const { DARABONBA_PTR_GET_DEFAULT(latestCommitId_, "") };
      inline Data& setLatestCommitId(string latestCommitId) { DARABONBA_PTR_SET_VALUE(latestCommitId_, latestCommitId) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // pullSuccess Field Functions 
      bool hasPullSuccess() const { return this->pullSuccess_ != nullptr;};
      void deletePullSuccess() { this->pullSuccess_ = nullptr;};
      inline bool getPullSuccess() const { DARABONBA_PTR_GET_DEFAULT(pullSuccess_, false) };
      inline Data& setPullSuccess(bool pullSuccess) { DARABONBA_PTR_SET_VALUE(pullSuccess_, pullSuccess) };


      // ticketStatus Field Functions 
      bool hasTicketStatus() const { return this->ticketStatus_ != nullptr;};
      void deleteTicketStatus() { this->ticketStatus_ = nullptr;};
      inline string getTicketStatus() const { DARABONBA_PTR_GET_DEFAULT(ticketStatus_, "") };
      inline Data& setTicketStatus(string ticketStatus) { DARABONBA_PTR_SET_VALUE(ticketStatus_, ticketStatus) };


    protected:
      // The list of errors that occurred when applying changes to the draft after the pull operation.
      shared_ptr<vector<Data::ApplyChangeDataErrors>> applyChangeDataErrors_ {};
      // The list of conflicting files generated by the pull operation.
      shared_ptr<vector<Conflict>> conflicts_ {};
      // The latest commit ID of the repository. If a conflict occurs, this is the base commit ID of the conflict, which is used to resolve the conflict.
      shared_ptr<string> latestCommitId_ {};
      // The message about the pull operation.
      shared_ptr<string> message_ {};
      // Indicates whether the pull operation was successful.
      shared_ptr<bool> pullSuccess_ {};
      // The ticket status. Valid values: EXECUTING, FINISHED, and FAILED.
      shared_ptr<string> ticketStatus_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetPullGitResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetPullGitResultResponseBody::Data) };
    inline GetPullGitResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetPullGitResultResponseBody::Data) };
    inline GetPullGitResultResponseBody& setData(const GetPullGitResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetPullGitResultResponseBody& setData(GetPullGitResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetPullGitResultResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetPullGitResultResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetPullGitResultResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPullGitResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetPullGitResultResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result of the asynchronous Git pull operation.
    shared_ptr<GetPullGitResultResponseBody::Data> data_ {};
    // The business error code. This field is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorCode_ {};
    // The business error message. This field is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorMessage_ {};
    // The business status code. The value is always 200. Use the success field to determine whether the request was successful.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
