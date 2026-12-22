// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSTATPERIODSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSTATPERIODSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListStatPeriodsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListStatPeriodsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListStatPeriodsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListStatPeriodsResponseBody() = default ;
    ListStatPeriodsResponseBody(const ListStatPeriodsResponseBody &) = default ;
    ListStatPeriodsResponseBody(ListStatPeriodsResponseBody &&) = default ;
    ListStatPeriodsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListStatPeriodsResponseBody() = default ;
    ListStatPeriodsResponseBody& operator=(const ListStatPeriodsResponseBody &) = default ;
    ListStatPeriodsResponseBody& operator=(ListStatPeriodsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
          DARABONBA_PTR_TO_JSON(CalendarCode, calendarCode_);
          DARABONBA_PTR_TO_JSON(CalendarName, calendarName_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(PeriodEnd, periodEnd_);
          DARABONBA_PTR_TO_JSON(PeriodStart, periodStart_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(StatPeriodId, statPeriodId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(CalendarCode, calendarCode_);
          DARABONBA_PTR_FROM_JSON(CalendarName, calendarName_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(PeriodEnd, periodEnd_);
          DARABONBA_PTR_FROM_JSON(PeriodStart, periodStart_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(StatPeriodId, statPeriodId_);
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
        virtual bool empty() const override { return this->calendarCode_ == nullptr
        && this->calendarName_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr && this->periodEnd_ == nullptr
        && this->periodStart_ == nullptr && this->periodType_ == nullptr && this->statPeriodId_ == nullptr; };
        // calendarCode Field Functions 
        bool hasCalendarCode() const { return this->calendarCode_ != nullptr;};
        void deleteCalendarCode() { this->calendarCode_ = nullptr;};
        inline string getCalendarCode() const { DARABONBA_PTR_GET_DEFAULT(calendarCode_, "") };
        inline Items& setCalendarCode(string calendarCode) { DARABONBA_PTR_SET_VALUE(calendarCode_, calendarCode) };


        // calendarName Field Functions 
        bool hasCalendarName() const { return this->calendarName_ != nullptr;};
        void deleteCalendarName() { this->calendarName_ = nullptr;};
        inline string getCalendarName() const { DARABONBA_PTR_GET_DEFAULT(calendarName_, "") };
        inline Items& setCalendarName(string calendarName) { DARABONBA_PTR_SET_VALUE(calendarName_, calendarName) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Items& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // periodEnd Field Functions 
        bool hasPeriodEnd() const { return this->periodEnd_ != nullptr;};
        void deletePeriodEnd() { this->periodEnd_ = nullptr;};
        inline string getPeriodEnd() const { DARABONBA_PTR_GET_DEFAULT(periodEnd_, "") };
        inline Items& setPeriodEnd(string periodEnd) { DARABONBA_PTR_SET_VALUE(periodEnd_, periodEnd) };


        // periodStart Field Functions 
        bool hasPeriodStart() const { return this->periodStart_ != nullptr;};
        void deletePeriodStart() { this->periodStart_ = nullptr;};
        inline string getPeriodStart() const { DARABONBA_PTR_GET_DEFAULT(periodStart_, "") };
        inline Items& setPeriodStart(string periodStart) { DARABONBA_PTR_SET_VALUE(periodStart_, periodStart) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
        inline Items& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // statPeriodId Field Functions 
        bool hasStatPeriodId() const { return this->statPeriodId_ != nullptr;};
        void deleteStatPeriodId() { this->statPeriodId_ = nullptr;};
        inline int64_t getStatPeriodId() const { DARABONBA_PTR_GET_DEFAULT(statPeriodId_, 0L) };
        inline Items& setStatPeriodId(int64_t statPeriodId) { DARABONBA_PTR_SET_VALUE(statPeriodId_, statPeriodId) };


      protected:
        // The code of the associated calendar. This can be empty if no calendar is associated. You only need to pass StatPeriodId when creating a derived metric.
        shared_ptr<string> calendarCode_ {};
        // The name of the associated calendar. This can be empty if no calendar is associated.
        shared_ptr<string> calendarName_ {};
        // The business description of the statistical period.
        shared_ptr<string> description_ {};
        // The Chinese name of the statistical period.
        shared_ptr<string> displayName_ {};
        // The English name of the statistical period.
        shared_ptr<string> name_ {};
        // The end boundary defined for the statistical period. Read this together with PeriodStart and PeriodType.
        shared_ptr<string> periodEnd_ {};
        // The start boundary defined for the statistical period. Read this together with PeriodEnd and PeriodType.
        shared_ptr<string> periodStart_ {};
        // The time granularity of the statistical period. Valid values: DAY (day), HOUR (hour), and MINUTE (minute).
        shared_ptr<string> periodType_ {};
        // The statistical period ID. Use the same StatPeriodId in GetDerivedIndexOptions and BatchCreateDerivedIndexes.
        shared_ptr<int64_t> statPeriodId_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->totalCount_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of statistical periods on the current page. An empty array is returned if no matching records are found or the last page is exceeded.
      shared_ptr<vector<Data::Items>> items_ {};
      // The total number of entries that meet the filtering conditions. You can stop pagination when the number of retrieved entries reaches this value.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListStatPeriodsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListStatPeriodsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListStatPeriodsResponseBody::Data) };
    inline ListStatPeriodsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListStatPeriodsResponseBody::Data) };
    inline ListStatPeriodsResponseBody& setData(const ListStatPeriodsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListStatPeriodsResponseBody& setData(ListStatPeriodsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListStatPeriodsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListStatPeriodsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListStatPeriodsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListStatPeriodsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check Message together with this code to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The paginated results returned based on the filtering conditions, including TotalCount and Items on the current page.
    shared_ptr<ListStatPeriodsResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on Success and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, check Code and RequestId together with this message to locate the issue.
    shared_ptr<string> message_ {};
    // The tracking ID of the request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
