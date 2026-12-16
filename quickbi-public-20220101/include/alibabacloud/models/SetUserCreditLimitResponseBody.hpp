// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETUSERCREDITLIMITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SETUSERCREDITLIMITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QuickbiPublic20220101
{
namespace Models
{
  class SetUserCreditLimitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetUserCreditLimitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SetUserCreditLimitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SetUserCreditLimitResponseBody() = default ;
    SetUserCreditLimitResponseBody(const SetUserCreditLimitResponseBody &) = default ;
    SetUserCreditLimitResponseBody(SetUserCreditLimitResponseBody &&) = default ;
    SetUserCreditLimitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetUserCreditLimitResponseBody() = default ;
    SetUserCreditLimitResponseBody& operator=(const SetUserCreditLimitResponseBody &) = default ;
    SetUserCreditLimitResponseBody& operator=(SetUserCreditLimitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_PTR_TO_JSON(FailedList, failedList_);
        DARABONBA_PTR_TO_JSON(SuccessCount, successCount_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_PTR_FROM_JSON(FailedList, failedList_);
        DARABONBA_PTR_FROM_JSON(SuccessCount, successCount_);
      };
      Result() = default ;
      Result(const Result &) = default ;
      Result(Result &&) = default ;
      Result(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Result() = default ;
      Result& operator=(const Result &) = default ;
      Result& operator=(Result &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class FailedList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FailedList& obj) { 
          DARABONBA_PTR_TO_JSON(FailReason, failReason_);
          DARABONBA_PTR_TO_JSON(Nick, nick_);
          DARABONBA_PTR_TO_JSON(UserId, userId_);
        };
        friend void from_json(const Darabonba::Json& j, FailedList& obj) { 
          DARABONBA_PTR_FROM_JSON(FailReason, failReason_);
          DARABONBA_PTR_FROM_JSON(Nick, nick_);
          DARABONBA_PTR_FROM_JSON(UserId, userId_);
        };
        FailedList() = default ;
        FailedList(const FailedList &) = default ;
        FailedList(FailedList &&) = default ;
        FailedList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FailedList() = default ;
        FailedList& operator=(const FailedList &) = default ;
        FailedList& operator=(FailedList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->failReason_ == nullptr
        && this->nick_ == nullptr && this->userId_ == nullptr; };
        // failReason Field Functions 
        bool hasFailReason() const { return this->failReason_ != nullptr;};
        void deleteFailReason() { this->failReason_ = nullptr;};
        inline string getFailReason() const { DARABONBA_PTR_GET_DEFAULT(failReason_, "") };
        inline FailedList& setFailReason(string failReason) { DARABONBA_PTR_SET_VALUE(failReason_, failReason) };


        // nick Field Functions 
        bool hasNick() const { return this->nick_ != nullptr;};
        void deleteNick() { this->nick_ = nullptr;};
        inline string getNick() const { DARABONBA_PTR_GET_DEFAULT(nick_, "") };
        inline FailedList& setNick(string nick) { DARABONBA_PTR_SET_VALUE(nick_, nick) };


        // userId Field Functions 
        bool hasUserId() const { return this->userId_ != nullptr;};
        void deleteUserId() { this->userId_ = nullptr;};
        inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
        inline FailedList& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      protected:
        // The reason for the failure. Examples: the user is not in the organization or has expired, or a system exception occurred. Retry the operation.
        shared_ptr<string> failReason_ {};
        // The nickname of the failed user. This value is null if the user record is not found.
        shared_ptr<string> nick_ {};
        // The Quick BI user ID of the failed user.
        shared_ptr<string> userId_ {};
      };

      virtual bool empty() const override { return this->failedList_ == nullptr
        && this->successCount_ == nullptr; };
      // failedList Field Functions 
      bool hasFailedList() const { return this->failedList_ != nullptr;};
      void deleteFailedList() { this->failedList_ = nullptr;};
      inline const vector<Result::FailedList> & getFailedList() const { DARABONBA_PTR_GET_CONST(failedList_, vector<Result::FailedList>) };
      inline vector<Result::FailedList> getFailedList() { DARABONBA_PTR_GET(failedList_, vector<Result::FailedList>) };
      inline Result& setFailedList(const vector<Result::FailedList> & failedList) { DARABONBA_PTR_SET_VALUE(failedList_, failedList) };
      inline Result& setFailedList(vector<Result::FailedList> && failedList) { DARABONBA_PTR_SET_RVALUE(failedList_, failedList) };


      // successCount Field Functions 
      bool hasSuccessCount() const { return this->successCount_ != nullptr;};
      void deleteSuccessCount() { this->successCount_ = nullptr;};
      inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
      inline Result& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


    protected:
      // The list of details for members whose settings failed. An empty array is returned if all settings succeed or the group is empty.
      shared_ptr<vector<Result::FailedList>> failedList_ {};
      // The number of members for whom the individual limit was successfully set. Returns 0 for a valid empty user group.
      shared_ptr<int32_t> successCount_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->result_ == nullptr && this->success_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SetUserCreditLimitResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const SetUserCreditLimitResponseBody::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, SetUserCreditLimitResponseBody::Result) };
    inline SetUserCreditLimitResponseBody::Result getResult() { DARABONBA_PTR_GET(result_, SetUserCreditLimitResponseBody::Result) };
    inline SetUserCreditLimitResponseBody& setResult(const SetUserCreditLimitResponseBody::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline SetUserCreditLimitResponseBody& setResult(SetUserCreditLimitResponseBody::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SetUserCreditLimitResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The response result.
    shared_ptr<SetUserCreditLimitResponseBody::Result> result_ {};
    // Indicates whether the request is successful. Valid values:
    // - true: The request is successful.
    // - false: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101
#endif
