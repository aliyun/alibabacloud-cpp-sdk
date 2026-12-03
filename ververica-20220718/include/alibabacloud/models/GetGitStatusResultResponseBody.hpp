// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITSTATUSRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGITSTATUSRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/DataDiffsValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class GetGitStatusResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitStatusResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetGitStatusResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetGitStatusResultResponseBody() = default ;
    GetGitStatusResultResponseBody(const GetGitStatusResultResponseBody &) = default ;
    GetGitStatusResultResponseBody(GetGitStatusResultResponseBody &&) = default ;
    GetGitStatusResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitStatusResultResponseBody() = default ;
    GetGitStatusResultResponseBody& operator=(const GetGitStatusResultResponseBody &) = default ;
    GetGitStatusResultResponseBody& operator=(GetGitStatusResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(diffs, diffs_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(statusSuccess, statusSuccess_);
        DARABONBA_PTR_TO_JSON(ticketStatus, ticketStatus_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(diffs, diffs_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(statusSuccess, statusSuccess_);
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
      virtual bool empty() const override { return this->diffs_ == nullptr
        && this->message_ == nullptr && this->statusSuccess_ == nullptr && this->ticketStatus_ == nullptr; };
      // diffs Field Functions 
      bool hasDiffs() const { return this->diffs_ != nullptr;};
      void deleteDiffs() { this->diffs_ = nullptr;};
      inline const map<string, vector<DataDiffsValue>> & getDiffs() const { DARABONBA_PTR_GET_CONST(diffs_, map<string, vector<DataDiffsValue>>) };
      inline map<string, vector<DataDiffsValue>> getDiffs() { DARABONBA_PTR_GET(diffs_, map<string, vector<DataDiffsValue>>) };
      inline Data& setDiffs(const map<string, vector<DataDiffsValue>> & diffs) { DARABONBA_PTR_SET_VALUE(diffs_, diffs) };
      inline Data& setDiffs(map<string, vector<DataDiffsValue>> && diffs) { DARABONBA_PTR_SET_RVALUE(diffs_, diffs) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // statusSuccess Field Functions 
      bool hasStatusSuccess() const { return this->statusSuccess_ != nullptr;};
      void deleteStatusSuccess() { this->statusSuccess_ = nullptr;};
      inline bool getStatusSuccess() const { DARABONBA_PTR_GET_DEFAULT(statusSuccess_, false) };
      inline Data& setStatusSuccess(bool statusSuccess) { DARABONBA_PTR_SET_VALUE(statusSuccess_, statusSuccess) };


      // ticketStatus Field Functions 
      bool hasTicketStatus() const { return this->ticketStatus_ != nullptr;};
      void deleteTicketStatus() { this->ticketStatus_ = nullptr;};
      inline string getTicketStatus() const { DARABONBA_PTR_GET_DEFAULT(ticketStatus_, "") };
      inline Data& setTicketStatus(string ticketStatus) { DARABONBA_PTR_SET_VALUE(ticketStatus_, ticketStatus) };


    protected:
      // The diff content between the local and remote repositories. The key is the diff type (ADD, MODIFY, DELETE, RENAME, or COPY), and the value is the list of diff files of this type.
      shared_ptr<map<string, vector<DataDiffsValue>>> diffs_ {};
      // The status operation message.
      shared_ptr<string> message_ {};
      // Indicates whether the Git status query is successful.
      shared_ptr<bool> statusSuccess_ {};
      // The ticket status. Valid values: EXECUTING, FINISHED, and FAILED.
      shared_ptr<string> ticketStatus_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetGitStatusResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetGitStatusResultResponseBody::Data) };
    inline GetGitStatusResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetGitStatusResultResponseBody::Data) };
    inline GetGitStatusResultResponseBody& setData(const GetGitStatusResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetGitStatusResultResponseBody& setData(GetGitStatusResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetGitStatusResultResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetGitStatusResultResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetGitStatusResultResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGitStatusResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetGitStatusResultResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result of the Git status asynchronous operation.
    shared_ptr<GetGitStatusResultResponseBody::Data> data_ {};
    // The business error code. This parameter is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorCode_ {};
    // The business error message. This parameter is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorMessage_ {};
    // The business status code, which is always 200. The success parameter indicates whether the business request is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the business request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
