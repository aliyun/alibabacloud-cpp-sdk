// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ListAlertEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FirstTriggerTimestampEndTime, firstTriggerTimestampEndTime_);
      DARABONBA_PTR_TO_JSON(FirstTriggerTimestampStartTime, firstTriggerTimestampStartTime_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayRegionId, gatewayRegionId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ShareIndexId, shareIndexId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FirstTriggerTimestampEndTime, firstTriggerTimestampEndTime_);
      DARABONBA_PTR_FROM_JSON(FirstTriggerTimestampStartTime, firstTriggerTimestampStartTime_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayRegionId, gatewayRegionId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ShareIndexId, shareIndexId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListAlertEventsRequest() = default ;
    ListAlertEventsRequest(const ListAlertEventsRequest &) = default ;
    ListAlertEventsRequest(ListAlertEventsRequest &&) = default ;
    ListAlertEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertEventsRequest() = default ;
    ListAlertEventsRequest& operator=(const ListAlertEventsRequest &) = default ;
    ListAlertEventsRequest& operator=(ListAlertEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->firstTriggerTimestampEndTime_ == nullptr
        && this->firstTriggerTimestampStartTime_ == nullptr && this->gatewayId_ == nullptr && this->gatewayRegionId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->securityToken_ == nullptr && this->shareIndexId_ == nullptr && this->status_ == nullptr; };
    // firstTriggerTimestampEndTime Field Functions 
    bool hasFirstTriggerTimestampEndTime() const { return this->firstTriggerTimestampEndTime_ != nullptr;};
    void deleteFirstTriggerTimestampEndTime() { this->firstTriggerTimestampEndTime_ = nullptr;};
    inline int64_t getFirstTriggerTimestampEndTime() const { DARABONBA_PTR_GET_DEFAULT(firstTriggerTimestampEndTime_, 0L) };
    inline ListAlertEventsRequest& setFirstTriggerTimestampEndTime(int64_t firstTriggerTimestampEndTime) { DARABONBA_PTR_SET_VALUE(firstTriggerTimestampEndTime_, firstTriggerTimestampEndTime) };


    // firstTriggerTimestampStartTime Field Functions 
    bool hasFirstTriggerTimestampStartTime() const { return this->firstTriggerTimestampStartTime_ != nullptr;};
    void deleteFirstTriggerTimestampStartTime() { this->firstTriggerTimestampStartTime_ = nullptr;};
    inline int64_t getFirstTriggerTimestampStartTime() const { DARABONBA_PTR_GET_DEFAULT(firstTriggerTimestampStartTime_, 0L) };
    inline ListAlertEventsRequest& setFirstTriggerTimestampStartTime(int64_t firstTriggerTimestampStartTime) { DARABONBA_PTR_SET_VALUE(firstTriggerTimestampStartTime_, firstTriggerTimestampStartTime) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ListAlertEventsRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayRegionId Field Functions 
    bool hasGatewayRegionId() const { return this->gatewayRegionId_ != nullptr;};
    void deleteGatewayRegionId() { this->gatewayRegionId_ = nullptr;};
    inline string getGatewayRegionId() const { DARABONBA_PTR_GET_DEFAULT(gatewayRegionId_, "") };
    inline ListAlertEventsRequest& setGatewayRegionId(string gatewayRegionId) { DARABONBA_PTR_SET_VALUE(gatewayRegionId_, gatewayRegionId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAlertEventsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAlertEventsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ListAlertEventsRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // shareIndexId Field Functions 
    bool hasShareIndexId() const { return this->shareIndexId_ != nullptr;};
    void deleteShareIndexId() { this->shareIndexId_ = nullptr;};
    inline string getShareIndexId() const { DARABONBA_PTR_GET_DEFAULT(shareIndexId_, "") };
    inline ListAlertEventsRequest& setShareIndexId(string shareIndexId) { DARABONBA_PTR_SET_VALUE(shareIndexId_, shareIndexId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListAlertEventsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The end timestamp.
    shared_ptr<int64_t> firstTriggerTimestampEndTime_ {};
    // The start timestamp.
    shared_ptr<int64_t> firstTriggerTimestampStartTime_ {};
    // The gateway ID.
    shared_ptr<string> gatewayId_ {};
    // The region ID of the gateway.
    shared_ptr<string> gatewayRegionId_ {};
    // The page number of the gateway list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page in the gateway list.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<string> securityToken_ {};
    // The share name.
    shared_ptr<string> shareIndexId_ {};
    // The status of the alert events to list. Valid values:
    // - **alerting**: Lists only active alert events.
    // - Empty: Lists all alert events.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
