// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTEVENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ListAlertEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AlertEvents, alertEvents_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertEvents, alertEvents_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListAlertEventsResponseBody() = default ;
    ListAlertEventsResponseBody(const ListAlertEventsResponseBody &) = default ;
    ListAlertEventsResponseBody(ListAlertEventsResponseBody &&) = default ;
    ListAlertEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertEventsResponseBody() = default ;
    ListAlertEventsResponseBody& operator=(const ListAlertEventsResponseBody &) = default ;
    ListAlertEventsResponseBody& operator=(ListAlertEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AlertEvents : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AlertEvents& obj) { 
        DARABONBA_PTR_TO_JSON(AccountId, accountId_);
        DARABONBA_PTR_TO_JSON(Display, display_);
        DARABONBA_PTR_TO_JSON(FirstTriggerTimestamp, firstTriggerTimestamp_);
        DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(GatewayStatus, gatewayStatus_);
        DARABONBA_PTR_TO_JSON(LastTriggerTimestamp, lastTriggerTimestamp_);
        DARABONBA_PTR_TO_JSON(Level, level_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(ShareIndexId, shareIndexId_);
        DARABONBA_PTR_TO_JSON(ShareStatus, shareStatus_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, AlertEvents& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountId, accountId_);
        DARABONBA_PTR_FROM_JSON(Display, display_);
        DARABONBA_PTR_FROM_JSON(FirstTriggerTimestamp, firstTriggerTimestamp_);
        DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(GatewayStatus, gatewayStatus_);
        DARABONBA_PTR_FROM_JSON(LastTriggerTimestamp, lastTriggerTimestamp_);
        DARABONBA_PTR_FROM_JSON(Level, level_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(ShareIndexId, shareIndexId_);
        DARABONBA_PTR_FROM_JSON(ShareStatus, shareStatus_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      AlertEvents() = default ;
      AlertEvents(const AlertEvents &) = default ;
      AlertEvents(AlertEvents &&) = default ;
      AlertEvents(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AlertEvents() = default ;
      AlertEvents& operator=(const AlertEvents &) = default ;
      AlertEvents& operator=(AlertEvents &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accountId_ == nullptr
        && this->display_ == nullptr && this->firstTriggerTimestamp_ == nullptr && this->gatewayId_ == nullptr && this->gatewayStatus_ == nullptr && this->lastTriggerTimestamp_ == nullptr
        && this->level_ == nullptr && this->regionId_ == nullptr && this->shareIndexId_ == nullptr && this->shareStatus_ == nullptr && this->status_ == nullptr
        && this->storageBundleId_ == nullptr && this->type_ == nullptr; };
      // accountId Field Functions 
      bool hasAccountId() const { return this->accountId_ != nullptr;};
      void deleteAccountId() { this->accountId_ = nullptr;};
      inline int64_t getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, 0L) };
      inline AlertEvents& setAccountId(int64_t accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


      // display Field Functions 
      bool hasDisplay() const { return this->display_ != nullptr;};
      void deleteDisplay() { this->display_ = nullptr;};
      inline bool getDisplay() const { DARABONBA_PTR_GET_DEFAULT(display_, false) };
      inline AlertEvents& setDisplay(bool display) { DARABONBA_PTR_SET_VALUE(display_, display) };


      // firstTriggerTimestamp Field Functions 
      bool hasFirstTriggerTimestamp() const { return this->firstTriggerTimestamp_ != nullptr;};
      void deleteFirstTriggerTimestamp() { this->firstTriggerTimestamp_ = nullptr;};
      inline int64_t getFirstTriggerTimestamp() const { DARABONBA_PTR_GET_DEFAULT(firstTriggerTimestamp_, 0L) };
      inline AlertEvents& setFirstTriggerTimestamp(int64_t firstTriggerTimestamp) { DARABONBA_PTR_SET_VALUE(firstTriggerTimestamp_, firstTriggerTimestamp) };


      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline AlertEvents& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // gatewayStatus Field Functions 
      bool hasGatewayStatus() const { return this->gatewayStatus_ != nullptr;};
      void deleteGatewayStatus() { this->gatewayStatus_ = nullptr;};
      inline string getGatewayStatus() const { DARABONBA_PTR_GET_DEFAULT(gatewayStatus_, "") };
      inline AlertEvents& setGatewayStatus(string gatewayStatus) { DARABONBA_PTR_SET_VALUE(gatewayStatus_, gatewayStatus) };


      // lastTriggerTimestamp Field Functions 
      bool hasLastTriggerTimestamp() const { return this->lastTriggerTimestamp_ != nullptr;};
      void deleteLastTriggerTimestamp() { this->lastTriggerTimestamp_ = nullptr;};
      inline int64_t getLastTriggerTimestamp() const { DARABONBA_PTR_GET_DEFAULT(lastTriggerTimestamp_, 0L) };
      inline AlertEvents& setLastTriggerTimestamp(int64_t lastTriggerTimestamp) { DARABONBA_PTR_SET_VALUE(lastTriggerTimestamp_, lastTriggerTimestamp) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline AlertEvents& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline AlertEvents& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // shareIndexId Field Functions 
      bool hasShareIndexId() const { return this->shareIndexId_ != nullptr;};
      void deleteShareIndexId() { this->shareIndexId_ = nullptr;};
      inline string getShareIndexId() const { DARABONBA_PTR_GET_DEFAULT(shareIndexId_, "") };
      inline AlertEvents& setShareIndexId(string shareIndexId) { DARABONBA_PTR_SET_VALUE(shareIndexId_, shareIndexId) };


      // shareStatus Field Functions 
      bool hasShareStatus() const { return this->shareStatus_ != nullptr;};
      void deleteShareStatus() { this->shareStatus_ = nullptr;};
      inline string getShareStatus() const { DARABONBA_PTR_GET_DEFAULT(shareStatus_, "") };
      inline AlertEvents& setShareStatus(string shareStatus) { DARABONBA_PTR_SET_VALUE(shareStatus_, shareStatus) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline AlertEvents& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // storageBundleId Field Functions 
      bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
      void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
      inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
      inline AlertEvents& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline AlertEvents& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // **[Deprecated]**
      shared_ptr<int64_t> accountId_ {};
      // **[Deprecated]**
      shared_ptr<bool> display_ {};
      // The time when the alert was first triggered.
      shared_ptr<int64_t> firstTriggerTimestamp_ {};
      // The gateway ID.
      shared_ptr<string> gatewayId_ {};
      // **[Deprecated]**
      shared_ptr<string> gatewayStatus_ {};
      // The time when the alert was last triggered.
      shared_ptr<int64_t> lastTriggerTimestamp_ {};
      // The alert level. Valid value: warn.
      shared_ptr<string> level_ {};
      // The region ID of the gateway.
      shared_ptr<string> regionId_ {};
      // The share index ID.
      shared_ptr<string> shareIndexId_ {};
      // **[Deprecated]**
      shared_ptr<string> shareStatus_ {};
      // The status of the alert event. Valid values:
      // - alerting: The alert is active.
      // - restored: Restored to normal.
      // - gatewayDeleted: The gateway is deleted.
      // - shareDeleted: The share is deleted.
      shared_ptr<string> status_ {};
      // The gateway cluster ID.
      shared_ptr<string> storageBundleId_ {};
      // The alerting type. Valid values:
      // - throttling: Throttling.
      // - uploadQueueFull: The upload queue is full.
      // - lowMetaSpace: Insufficient metadata space.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->alertEvents_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // alertEvents Field Functions 
    bool hasAlertEvents() const { return this->alertEvents_ != nullptr;};
    void deleteAlertEvents() { this->alertEvents_ = nullptr;};
    inline const vector<ListAlertEventsResponseBody::AlertEvents> & getAlertEvents() const { DARABONBA_PTR_GET_CONST(alertEvents_, vector<ListAlertEventsResponseBody::AlertEvents>) };
    inline vector<ListAlertEventsResponseBody::AlertEvents> getAlertEvents() { DARABONBA_PTR_GET(alertEvents_, vector<ListAlertEventsResponseBody::AlertEvents>) };
    inline ListAlertEventsResponseBody& setAlertEvents(const vector<ListAlertEventsResponseBody::AlertEvents> & alertEvents) { DARABONBA_PTR_SET_VALUE(alertEvents_, alertEvents) };
    inline ListAlertEventsResponseBody& setAlertEvents(vector<ListAlertEventsResponseBody::AlertEvents> && alertEvents) { DARABONBA_PTR_SET_RVALUE(alertEvents_, alertEvents) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAlertEventsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAlertEventsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAlertEventsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAlertEventsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAlertEventsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAlertEventsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The information about the alert events.
    shared_ptr<vector<ListAlertEventsResponseBody::AlertEvents>> alertEvents_ {};
    // The status code. A status code of 200 indicates that the request was successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The page number of the gateway list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page in the gateway list.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    // - true: The call was successful.
    // - false: The call failed.
    shared_ptr<bool> success_ {};
    // The total number of alert events.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
