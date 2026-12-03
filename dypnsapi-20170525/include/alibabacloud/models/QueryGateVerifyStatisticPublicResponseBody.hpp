// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYGATEVERIFYSTATISTICPUBLICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYGATEVERIFYSTATISTICPUBLICRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class QueryGateVerifyStatisticPublicResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryGateVerifyStatisticPublicResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryGateVerifyStatisticPublicResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryGateVerifyStatisticPublicResponseBody() = default ;
    QueryGateVerifyStatisticPublicResponseBody(const QueryGateVerifyStatisticPublicResponseBody &) = default ;
    QueryGateVerifyStatisticPublicResponseBody(QueryGateVerifyStatisticPublicResponseBody &&) = default ;
    QueryGateVerifyStatisticPublicResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryGateVerifyStatisticPublicResponseBody() = default ;
    QueryGateVerifyStatisticPublicResponseBody& operator=(const QueryGateVerifyStatisticPublicResponseBody &) = default ;
    QueryGateVerifyStatisticPublicResponseBody& operator=(QueryGateVerifyStatisticPublicResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DayStatistic, dayStatistic_);
        DARABONBA_PTR_TO_JSON(Total, total_);
        DARABONBA_PTR_TO_JSON(TotalFail, totalFail_);
        DARABONBA_PTR_TO_JSON(TotalSuccess, totalSuccess_);
        DARABONBA_PTR_TO_JSON(TotalUnknown, totalUnknown_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DayStatistic, dayStatistic_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
        DARABONBA_PTR_FROM_JSON(TotalFail, totalFail_);
        DARABONBA_PTR_FROM_JSON(TotalSuccess, totalSuccess_);
        DARABONBA_PTR_FROM_JSON(TotalUnknown, totalUnknown_);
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
      class DayStatistic : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DayStatistic& obj) { 
          DARABONBA_PTR_TO_JSON(StatisticDateStr, statisticDateStr_);
          DARABONBA_PTR_TO_JSON(TotalFail, totalFail_);
          DARABONBA_PTR_TO_JSON(TotalSuccess, totalSuccess_);
          DARABONBA_PTR_TO_JSON(TotalUnknown, totalUnknown_);
        };
        friend void from_json(const Darabonba::Json& j, DayStatistic& obj) { 
          DARABONBA_PTR_FROM_JSON(StatisticDateStr, statisticDateStr_);
          DARABONBA_PTR_FROM_JSON(TotalFail, totalFail_);
          DARABONBA_PTR_FROM_JSON(TotalSuccess, totalSuccess_);
          DARABONBA_PTR_FROM_JSON(TotalUnknown, totalUnknown_);
        };
        DayStatistic() = default ;
        DayStatistic(const DayStatistic &) = default ;
        DayStatistic(DayStatistic &&) = default ;
        DayStatistic(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DayStatistic() = default ;
        DayStatistic& operator=(const DayStatistic &) = default ;
        DayStatistic& operator=(DayStatistic &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->statisticDateStr_ == nullptr
        && this->totalFail_ == nullptr && this->totalSuccess_ == nullptr && this->totalUnknown_ == nullptr; };
        // statisticDateStr Field Functions 
        bool hasStatisticDateStr() const { return this->statisticDateStr_ != nullptr;};
        void deleteStatisticDateStr() { this->statisticDateStr_ = nullptr;};
        inline string getStatisticDateStr() const { DARABONBA_PTR_GET_DEFAULT(statisticDateStr_, "") };
        inline DayStatistic& setStatisticDateStr(string statisticDateStr) { DARABONBA_PTR_SET_VALUE(statisticDateStr_, statisticDateStr) };


        // totalFail Field Functions 
        bool hasTotalFail() const { return this->totalFail_ != nullptr;};
        void deleteTotalFail() { this->totalFail_ = nullptr;};
        inline int64_t getTotalFail() const { DARABONBA_PTR_GET_DEFAULT(totalFail_, 0L) };
        inline DayStatistic& setTotalFail(int64_t totalFail) { DARABONBA_PTR_SET_VALUE(totalFail_, totalFail) };


        // totalSuccess Field Functions 
        bool hasTotalSuccess() const { return this->totalSuccess_ != nullptr;};
        void deleteTotalSuccess() { this->totalSuccess_ = nullptr;};
        inline int64_t getTotalSuccess() const { DARABONBA_PTR_GET_DEFAULT(totalSuccess_, 0L) };
        inline DayStatistic& setTotalSuccess(int64_t totalSuccess) { DARABONBA_PTR_SET_VALUE(totalSuccess_, totalSuccess) };


        // totalUnknown Field Functions 
        bool hasTotalUnknown() const { return this->totalUnknown_ != nullptr;};
        void deleteTotalUnknown() { this->totalUnknown_ = nullptr;};
        inline int64_t getTotalUnknown() const { DARABONBA_PTR_GET_DEFAULT(totalUnknown_, 0L) };
        inline DayStatistic& setTotalUnknown(int64_t totalUnknown) { DARABONBA_PTR_SET_VALUE(totalUnknown_, totalUnknown) };


      protected:
        // The date, accurate to the day. The format is YYYYMMDD, such as 20220103.
        shared_ptr<string> statisticDateStr_ {};
        // The number of failed calls on the date.
        shared_ptr<int64_t> totalFail_ {};
        // The number of successful calls on the date.
        shared_ptr<int64_t> totalSuccess_ {};
        // The number of unknown calls on the date.
        shared_ptr<int64_t> totalUnknown_ {};
      };

      virtual bool empty() const override { return this->dayStatistic_ == nullptr
        && this->total_ == nullptr && this->totalFail_ == nullptr && this->totalSuccess_ == nullptr && this->totalUnknown_ == nullptr; };
      // dayStatistic Field Functions 
      bool hasDayStatistic() const { return this->dayStatistic_ != nullptr;};
      void deleteDayStatistic() { this->dayStatistic_ = nullptr;};
      inline const vector<Data::DayStatistic> & getDayStatistic() const { DARABONBA_PTR_GET_CONST(dayStatistic_, vector<Data::DayStatistic>) };
      inline vector<Data::DayStatistic> getDayStatistic() { DARABONBA_PTR_GET(dayStatistic_, vector<Data::DayStatistic>) };
      inline Data& setDayStatistic(const vector<Data::DayStatistic> & dayStatistic) { DARABONBA_PTR_SET_VALUE(dayStatistic_, dayStatistic) };
      inline Data& setDayStatistic(vector<Data::DayStatistic> && dayStatistic) { DARABONBA_PTR_SET_RVALUE(dayStatistic_, dayStatistic) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      // totalFail Field Functions 
      bool hasTotalFail() const { return this->totalFail_ != nullptr;};
      void deleteTotalFail() { this->totalFail_ = nullptr;};
      inline int64_t getTotalFail() const { DARABONBA_PTR_GET_DEFAULT(totalFail_, 0L) };
      inline Data& setTotalFail(int64_t totalFail) { DARABONBA_PTR_SET_VALUE(totalFail_, totalFail) };


      // totalSuccess Field Functions 
      bool hasTotalSuccess() const { return this->totalSuccess_ != nullptr;};
      void deleteTotalSuccess() { this->totalSuccess_ = nullptr;};
      inline int64_t getTotalSuccess() const { DARABONBA_PTR_GET_DEFAULT(totalSuccess_, 0L) };
      inline Data& setTotalSuccess(int64_t totalSuccess) { DARABONBA_PTR_SET_VALUE(totalSuccess_, totalSuccess) };


      // totalUnknown Field Functions 
      bool hasTotalUnknown() const { return this->totalUnknown_ != nullptr;};
      void deleteTotalUnknown() { this->totalUnknown_ = nullptr;};
      inline int64_t getTotalUnknown() const { DARABONBA_PTR_GET_DEFAULT(totalUnknown_, 0L) };
      inline Data& setTotalUnknown(int64_t totalUnknown) { DARABONBA_PTR_SET_VALUE(totalUnknown_, totalUnknown) };


    protected:
      // The daily call details.
      shared_ptr<vector<Data::DayStatistic>> dayStatistic_ {};
      // The total number of calls within the date range.
      shared_ptr<int64_t> total_ {};
      // The number of failed calls within the date range.
      shared_ptr<int64_t> totalFail_ {};
      // The number of successful calls within the date range.
      shared_ptr<int64_t> totalSuccess_ {};
      // The number of unknown calls within the date range.
      shared_ptr<int64_t> totalUnknown_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryGateVerifyStatisticPublicResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryGateVerifyStatisticPublicResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryGateVerifyStatisticPublicResponseBody::Data) };
    inline QueryGateVerifyStatisticPublicResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryGateVerifyStatisticPublicResponseBody::Data) };
    inline QueryGateVerifyStatisticPublicResponseBody& setData(const QueryGateVerifyStatisticPublicResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryGateVerifyStatisticPublicResponseBody& setData(QueryGateVerifyStatisticPublicResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryGateVerifyStatisticPublicResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryGateVerifyStatisticPublicResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code. Valid values:
    // 
    // - OK: The request succeeded.
    // 
    // - Other error codes: For more information, see [Server API error codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The data that includes the total call volume, successful calls, failed calls, and unknown calls within the specified date range, along with daily usage statistics.
    shared_ptr<QueryGateVerifyStatisticPublicResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
