// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FETCHGITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FETCHGITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class FetchGitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FetchGitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, FetchGitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    FetchGitResponseBody() = default ;
    FetchGitResponseBody(const FetchGitResponseBody &) = default ;
    FetchGitResponseBody(FetchGitResponseBody &&) = default ;
    FetchGitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FetchGitResponseBody() = default ;
    FetchGitResponseBody& operator=(const FetchGitResponseBody &) = default ;
    FetchGitResponseBody& operator=(FetchGitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(fetchSuccess, fetchSuccess_);
        DARABONBA_PTR_TO_JSON(latestCommitId, latestCommitId_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(remoteHasUpdated, remoteHasUpdated_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(fetchSuccess, fetchSuccess_);
        DARABONBA_PTR_FROM_JSON(latestCommitId, latestCommitId_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(remoteHasUpdated, remoteHasUpdated_);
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
      virtual bool empty() const override { return this->fetchSuccess_ == nullptr
        && this->latestCommitId_ == nullptr && this->message_ == nullptr && this->remoteHasUpdated_ == nullptr; };
      // fetchSuccess Field Functions 
      bool hasFetchSuccess() const { return this->fetchSuccess_ != nullptr;};
      void deleteFetchSuccess() { this->fetchSuccess_ = nullptr;};
      inline bool getFetchSuccess() const { DARABONBA_PTR_GET_DEFAULT(fetchSuccess_, false) };
      inline Data& setFetchSuccess(bool fetchSuccess) { DARABONBA_PTR_SET_VALUE(fetchSuccess_, fetchSuccess) };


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


      // remoteHasUpdated Field Functions 
      bool hasRemoteHasUpdated() const { return this->remoteHasUpdated_ != nullptr;};
      void deleteRemoteHasUpdated() { this->remoteHasUpdated_ = nullptr;};
      inline bool getRemoteHasUpdated() const { DARABONBA_PTR_GET_DEFAULT(remoteHasUpdated_, false) };
      inline Data& setRemoteHasUpdated(bool remoteHasUpdated) { DARABONBA_PTR_SET_VALUE(remoteHasUpdated_, remoteHasUpdated) };


    protected:
      // Indicates whether the fetch operation is successful.
      shared_ptr<bool> fetchSuccess_ {};
      // The latest commit ID of the remote repository.
      shared_ptr<string> latestCommitId_ {};
      // The message of the fetch operation.
      shared_ptr<string> message_ {};
      // Indicates whether the remote repository has updates.
      shared_ptr<bool> remoteHasUpdated_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const FetchGitResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, FetchGitResponseBody::Data) };
    inline FetchGitResponseBody::Data getData() { DARABONBA_PTR_GET(data_, FetchGitResponseBody::Data) };
    inline FetchGitResponseBody& setData(const FetchGitResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline FetchGitResponseBody& setData(FetchGitResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline FetchGitResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline FetchGitResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline FetchGitResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FetchGitResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline FetchGitResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result of the fetch operation.
    shared_ptr<FetchGitResponseBody::Data> data_ {};
    // The business error code. This parameter is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorCode_ {};
    // The business error message. This parameter is not empty when success is false, and is empty when success is true.
    shared_ptr<string> errorMessage_ {};
    // The business status code, which is always 200. The success field indicates whether the business request is successful.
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
