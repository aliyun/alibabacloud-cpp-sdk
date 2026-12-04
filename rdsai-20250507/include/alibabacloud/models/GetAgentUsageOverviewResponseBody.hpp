// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTUSAGEOVERVIEWRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTUSAGEOVERVIEWRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetAgentUsageOverviewResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentUsageOverviewResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentUsageOverviewResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAgentUsageOverviewResponseBody() = default ;
    GetAgentUsageOverviewResponseBody(const GetAgentUsageOverviewResponseBody &) = default ;
    GetAgentUsageOverviewResponseBody(GetAgentUsageOverviewResponseBody &&) = default ;
    GetAgentUsageOverviewResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentUsageOverviewResponseBody() = default ;
    GetAgentUsageOverviewResponseBody& operator=(const GetAgentUsageOverviewResponseBody &) = default ;
    GetAgentUsageOverviewResponseBody& operator=(GetAgentUsageOverviewResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
        DARABONBA_PTR_TO_JSON(Month, month_);
        DARABONBA_PTR_TO_JSON(Series, series_);
        DARABONBA_PTR_TO_JSON(TotalCredits, totalCredits_);
        DARABONBA_PTR_TO_JSON(Totals, totals_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
        DARABONBA_PTR_FROM_JSON(Month, month_);
        DARABONBA_PTR_FROM_JSON(Series, series_);
        DARABONBA_PTR_FROM_JSON(TotalCredits, totalCredits_);
        DARABONBA_PTR_FROM_JSON(Totals, totals_);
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
      class Totals : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Totals& obj) { 
          DARABONBA_PTR_TO_JSON(Free, free_);
          DARABONBA_PTR_TO_JSON(Included, included_);
          DARABONBA_PTR_TO_JSON(Postpay, postpay_);
        };
        friend void from_json(const Darabonba::Json& j, Totals& obj) { 
          DARABONBA_PTR_FROM_JSON(Free, free_);
          DARABONBA_PTR_FROM_JSON(Included, included_);
          DARABONBA_PTR_FROM_JSON(Postpay, postpay_);
        };
        Totals() = default ;
        Totals(const Totals &) = default ;
        Totals(Totals &&) = default ;
        Totals(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Totals() = default ;
        Totals& operator=(const Totals &) = default ;
        Totals& operator=(Totals &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->free_ == nullptr
        && this->included_ == nullptr && this->postpay_ == nullptr; };
        // free Field Functions 
        bool hasFree() const { return this->free_ != nullptr;};
        void deleteFree() { this->free_ = nullptr;};
        inline string getFree() const { DARABONBA_PTR_GET_DEFAULT(free_, "") };
        inline Totals& setFree(string free) { DARABONBA_PTR_SET_VALUE(free_, free) };


        // included Field Functions 
        bool hasIncluded() const { return this->included_ != nullptr;};
        void deleteIncluded() { this->included_ = nullptr;};
        inline string getIncluded() const { DARABONBA_PTR_GET_DEFAULT(included_, "") };
        inline Totals& setIncluded(string included) { DARABONBA_PTR_SET_VALUE(included_, included) };


        // postpay Field Functions 
        bool hasPostpay() const { return this->postpay_ != nullptr;};
        void deletePostpay() { this->postpay_ = nullptr;};
        inline string getPostpay() const { DARABONBA_PTR_GET_DEFAULT(postpay_, "") };
        inline Totals& setPostpay(string postpay) { DARABONBA_PTR_SET_VALUE(postpay_, postpay) };


      protected:
        // The free quota deducted for the specified month, measured in Credits.
        shared_ptr<string> free_ {};
        // The settled plan-included usage for the specified month, measured in Credits.
        shared_ptr<string> included_ {};
        // The settled pay-as-you-go usage for the specified month, measured in Credits.
        shared_ptr<string> postpay_ {};
      };

      class Series : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Series& obj) { 
          DARABONBA_PTR_TO_JSON(Credits, credits_);
          DARABONBA_PTR_TO_JSON(Day, day_);
          DARABONBA_PTR_TO_JSON(Key, key_);
        };
        friend void from_json(const Darabonba::Json& j, Series& obj) { 
          DARABONBA_PTR_FROM_JSON(Credits, credits_);
          DARABONBA_PTR_FROM_JSON(Day, day_);
          DARABONBA_PTR_FROM_JSON(Key, key_);
        };
        Series() = default ;
        Series(const Series &) = default ;
        Series(Series &&) = default ;
        Series(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Series() = default ;
        Series& operator=(const Series &) = default ;
        Series& operator=(Series &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->credits_ == nullptr
        && this->day_ == nullptr && this->key_ == nullptr; };
        // credits Field Functions 
        bool hasCredits() const { return this->credits_ != nullptr;};
        void deleteCredits() { this->credits_ = nullptr;};
        inline string getCredits() const { DARABONBA_PTR_GET_DEFAULT(credits_, "") };
        inline Series& setCredits(string credits) { DARABONBA_PTR_SET_VALUE(credits_, credits) };


        // day Field Functions 
        bool hasDay() const { return this->day_ != nullptr;};
        void deleteDay() { this->day_ = nullptr;};
        inline string getDay() const { DARABONBA_PTR_GET_DEFAULT(day_, "") };
        inline Series& setDay(string day) { DARABONBA_PTR_SET_VALUE(day_, day) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Series& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      protected:
        // The settled usage for the grouping item on the specified day, measured in Credits.
        shared_ptr<string> credits_ {};
        // The date to which the usage belongs in YYYY-MM-DD format.
        shared_ptr<string> day_ {};
        // The grouping item. The value is determined by GroupBy. For example, when grouped by source, chat indicates a regular conversation.
        shared_ptr<string> key_ {};
      };

      virtual bool empty() const override { return this->groupBy_ == nullptr
        && this->month_ == nullptr && this->series_ == nullptr && this->totalCredits_ == nullptr && this->totals_ == nullptr; };
      // groupBy Field Functions 
      bool hasGroupBy() const { return this->groupBy_ != nullptr;};
      void deleteGroupBy() { this->groupBy_ = nullptr;};
      inline string getGroupBy() const { DARABONBA_PTR_GET_DEFAULT(groupBy_, "") };
      inline Data& setGroupBy(string groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };


      // month Field Functions 
      bool hasMonth() const { return this->month_ != nullptr;};
      void deleteMonth() { this->month_ = nullptr;};
      inline string getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, "") };
      inline Data& setMonth(string month) { DARABONBA_PTR_SET_VALUE(month_, month) };


      // series Field Functions 
      bool hasSeries() const { return this->series_ != nullptr;};
      void deleteSeries() { this->series_ = nullptr;};
      inline const vector<Data::Series> & getSeries() const { DARABONBA_PTR_GET_CONST(series_, vector<Data::Series>) };
      inline vector<Data::Series> getSeries() { DARABONBA_PTR_GET(series_, vector<Data::Series>) };
      inline Data& setSeries(const vector<Data::Series> & series) { DARABONBA_PTR_SET_VALUE(series_, series) };
      inline Data& setSeries(vector<Data::Series> && series) { DARABONBA_PTR_SET_RVALUE(series_, series) };


      // totalCredits Field Functions 
      bool hasTotalCredits() const { return this->totalCredits_ != nullptr;};
      void deleteTotalCredits() { this->totalCredits_ = nullptr;};
      inline string getTotalCredits() const { DARABONBA_PTR_GET_DEFAULT(totalCredits_, "") };
      inline Data& setTotalCredits(string totalCredits) { DARABONBA_PTR_SET_VALUE(totalCredits_, totalCredits) };


      // totals Field Functions 
      bool hasTotals() const { return this->totals_ != nullptr;};
      void deleteTotals() { this->totals_ = nullptr;};
      inline const Data::Totals & getTotals() const { DARABONBA_PTR_GET_CONST(totals_, Data::Totals) };
      inline Data::Totals getTotals() { DARABONBA_PTR_GET(totals_, Data::Totals) };
      inline Data& setTotals(const Data::Totals & totals) { DARABONBA_PTR_SET_VALUE(totals_, totals) };
      inline Data& setTotals(Data::Totals && totals) { DARABONBA_PTR_SET_RVALUE(totals_, totals) };


    protected:
      // The grouping dimension for usage trends. Valid values: source (source), model (model), or usage_type (usage type).
      shared_ptr<string> groupBy_ {};
      // The month to which the usage belongs in YYYY-MM format.
      shared_ptr<string> month_ {};
      // The usage records grouped by day and the specified dimension.
      shared_ptr<vector<Data::Series>> series_ {};
      // The sum of free, pay-as-you-go, and plan-included usage for the specified month, measured in Credits.
      shared_ptr<string> totalCredits_ {};
      // The Credits aggregated by usage type for the specified month.
      shared_ptr<Data::Totals> totals_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentUsageOverviewResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentUsageOverviewResponseBody::Data) };
    inline GetAgentUsageOverviewResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentUsageOverviewResponseBody::Data) };
    inline GetAgentUsageOverviewResponseBody& setData(const GetAgentUsageOverviewResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentUsageOverviewResponseBody& setData(GetAgentUsageOverviewResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentUsageOverviewResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The total settled Credit usage and daily trends for the specified month. Credit values are returned as strings with one decimal place.
    shared_ptr<GetAgentUsageOverviewResponseBody::Data> data_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
