// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYUSERCREDITUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYUSERCREDITUSAGERESPONSEBODY_HPP_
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
  class QueryUserCreditUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryUserCreditUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryUserCreditUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    QueryUserCreditUsageResponseBody() = default ;
    QueryUserCreditUsageResponseBody(const QueryUserCreditUsageResponseBody &) = default ;
    QueryUserCreditUsageResponseBody(QueryUserCreditUsageResponseBody &&) = default ;
    QueryUserCreditUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryUserCreditUsageResponseBody() = default ;
    QueryUserCreditUsageResponseBody& operator=(const QueryUserCreditUsageResponseBody &) = default ;
    QueryUserCreditUsageResponseBody& operator=(QueryUserCreditUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Records, records_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(Records, records_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class Records : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Records& obj) { 
          DARABONBA_PTR_TO_JSON(ConsumeProgress, consumeProgress_);
          DARABONBA_PTR_TO_JSON(CreditLimit, creditLimit_);
          DARABONBA_PTR_TO_JSON(Nick, nick_);
          DARABONBA_PTR_TO_JSON(RemainingCredit, remainingCredit_);
          DARABONBA_PTR_TO_JSON(UsedCredit, usedCredit_);
          DARABONBA_PTR_TO_JSON(UserId, userId_);
          DARABONBA_PTR_TO_JSON(YunAccount, yunAccount_);
        };
        friend void from_json(const Darabonba::Json& j, Records& obj) { 
          DARABONBA_PTR_FROM_JSON(ConsumeProgress, consumeProgress_);
          DARABONBA_PTR_FROM_JSON(CreditLimit, creditLimit_);
          DARABONBA_PTR_FROM_JSON(Nick, nick_);
          DARABONBA_PTR_FROM_JSON(RemainingCredit, remainingCredit_);
          DARABONBA_PTR_FROM_JSON(UsedCredit, usedCredit_);
          DARABONBA_PTR_FROM_JSON(UserId, userId_);
          DARABONBA_PTR_FROM_JSON(YunAccount, yunAccount_);
        };
        Records() = default ;
        Records(const Records &) = default ;
        Records(Records &&) = default ;
        Records(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Records() = default ;
        Records& operator=(const Records &) = default ;
        Records& operator=(Records &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->consumeProgress_ == nullptr
        && this->creditLimit_ == nullptr && this->nick_ == nullptr && this->remainingCredit_ == nullptr && this->usedCredit_ == nullptr && this->userId_ == nullptr
        && this->yunAccount_ == nullptr; };
        // consumeProgress Field Functions 
        bool hasConsumeProgress() const { return this->consumeProgress_ != nullptr;};
        void deleteConsumeProgress() { this->consumeProgress_ = nullptr;};
        inline double getConsumeProgress() const { DARABONBA_PTR_GET_DEFAULT(consumeProgress_, 0.0) };
        inline Records& setConsumeProgress(double consumeProgress) { DARABONBA_PTR_SET_VALUE(consumeProgress_, consumeProgress) };


        // creditLimit Field Functions 
        bool hasCreditLimit() const { return this->creditLimit_ != nullptr;};
        void deleteCreditLimit() { this->creditLimit_ = nullptr;};
        inline double getCreditLimit() const { DARABONBA_PTR_GET_DEFAULT(creditLimit_, 0.0) };
        inline Records& setCreditLimit(double creditLimit) { DARABONBA_PTR_SET_VALUE(creditLimit_, creditLimit) };


        // nick Field Functions 
        bool hasNick() const { return this->nick_ != nullptr;};
        void deleteNick() { this->nick_ = nullptr;};
        inline string getNick() const { DARABONBA_PTR_GET_DEFAULT(nick_, "") };
        inline Records& setNick(string nick) { DARABONBA_PTR_SET_VALUE(nick_, nick) };


        // remainingCredit Field Functions 
        bool hasRemainingCredit() const { return this->remainingCredit_ != nullptr;};
        void deleteRemainingCredit() { this->remainingCredit_ = nullptr;};
        inline double getRemainingCredit() const { DARABONBA_PTR_GET_DEFAULT(remainingCredit_, 0.0) };
        inline Records& setRemainingCredit(double remainingCredit) { DARABONBA_PTR_SET_VALUE(remainingCredit_, remainingCredit) };


        // usedCredit Field Functions 
        bool hasUsedCredit() const { return this->usedCredit_ != nullptr;};
        void deleteUsedCredit() { this->usedCredit_ = nullptr;};
        inline double getUsedCredit() const { DARABONBA_PTR_GET_DEFAULT(usedCredit_, 0.0) };
        inline Records& setUsedCredit(double usedCredit) { DARABONBA_PTR_SET_VALUE(usedCredit_, usedCredit) };


        // userId Field Functions 
        bool hasUserId() const { return this->userId_ != nullptr;};
        void deleteUserId() { this->userId_ = nullptr;};
        inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
        inline Records& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        // yunAccount Field Functions 
        bool hasYunAccount() const { return this->yunAccount_ != nullptr;};
        void deleteYunAccount() { this->yunAccount_ = nullptr;};
        inline string getYunAccount() const { DARABONBA_PTR_GET_DEFAULT(yunAccount_, "") };
        inline Records& setYunAccount(string yunAccount) { DARABONBA_PTR_SET_VALUE(yunAccount_, yunAccount) };


      protected:
        // The current consumption progress, represented as a decimal ratio without a cap. If a limit exists, the value is the used credit divided by the limit, rounded to four decimal places. If there is no limit, the value is null. If the account is locked, the value is 0.
        shared_ptr<double> consumeProgress_ {};
        // The current effective credit consumption limit for the user. Valid values:
        // 
        // - null: No limit.
        // - 0: Locked (consumption is prohibited).
        // - Greater than 0: The specific limit value.
        shared_ptr<double> creditLimit_ {};
        // The username, which is the nickname of the organization member.
        shared_ptr<string> nick_ {};
        // The remaining available credit within the current usage cycle. If there is no limit, the value is null.
        shared_ptr<double> remainingCredit_ {};
        // The credit actually consumed within the current usage cycle.
        shared_ptr<double> usedCredit_ {};
        // The Quick BI user ID.
        shared_ptr<string> userId_ {};
        // The user account name.
        shared_ptr<string> yunAccount_ {};
      };

      virtual bool empty() const override { return this->hasMore_ == nullptr
        && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->records_ == nullptr && this->total_ == nullptr; };
      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Result& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // pageNum Field Functions 
      bool hasPageNum() const { return this->pageNum_ != nullptr;};
      void deletePageNum() { this->pageNum_ = nullptr;};
      inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
      inline Result& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Result& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // records Field Functions 
      bool hasRecords() const { return this->records_ != nullptr;};
      void deleteRecords() { this->records_ = nullptr;};
      inline const vector<Result::Records> & getRecords() const { DARABONBA_PTR_GET_CONST(records_, vector<Result::Records>) };
      inline vector<Result::Records> getRecords() { DARABONBA_PTR_GET(records_, vector<Result::Records>) };
      inline Result& setRecords(const vector<Result::Records> & records) { DARABONBA_PTR_SET_VALUE(records_, records) };
      inline Result& setRecords(vector<Result::Records> && records) { DARABONBA_PTR_SET_RVALUE(records_, records) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Result& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // Indicates whether more pages exist.
      shared_ptr<bool> hasMore_ {};
      // The current page number.
      shared_ptr<int32_t> pageNum_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The list of credit usage details for members on the current page.
      shared_ptr<vector<Result::Records>> records_ {};
      // The total number of members that meet the filter conditions. If no valid credit cycle pool exists, 0 is returned.
      shared_ptr<int64_t> total_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->result_ == nullptr && this->success_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryUserCreditUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const QueryUserCreditUsageResponseBody::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, QueryUserCreditUsageResponseBody::Result) };
    inline QueryUserCreditUsageResponseBody::Result getResult() { DARABONBA_PTR_GET(result_, QueryUserCreditUsageResponseBody::Result) };
    inline QueryUserCreditUsageResponseBody& setResult(const QueryUserCreditUsageResponseBody::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline QueryUserCreditUsageResponseBody& setResult(QueryUserCreditUsageResponseBody::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryUserCreditUsageResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The actual result returned by the service.
    shared_ptr<QueryUserCreditUsageResponseBody::Result> result_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - true: The request is successful.
    // - false: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101
#endif
