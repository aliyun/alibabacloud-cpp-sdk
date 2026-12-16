// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEWEBLOCKEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEWEBLOCKEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeWebLockEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeWebLockEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
      DARABONBA_PTR_TO_JSON(Bid, bid_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Dealed, dealed_);
      DARABONBA_PTR_TO_JSON(EventIds, eventIds_);
      DARABONBA_PTR_TO_JSON(EventName, eventName_);
      DARABONBA_PTR_TO_JSON(From, from_);
      DARABONBA_PTR_TO_JSON(GmtEventEndTs, gmtEventEndTs_);
      DARABONBA_PTR_TO_JSON(GmtEventStartTs, gmtEventStartTs_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Level, level_);
      DARABONBA_PTR_TO_JSON(Operation, operation_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProcessName, processName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(StatusList, statusList_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(TimeBegin, timeBegin_);
      DARABONBA_PTR_TO_JSON(TimeEnd, timeEnd_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeWebLockEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
      DARABONBA_PTR_FROM_JSON(Bid, bid_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Dealed, dealed_);
      DARABONBA_PTR_FROM_JSON(EventIds, eventIds_);
      DARABONBA_PTR_FROM_JSON(EventName, eventName_);
      DARABONBA_PTR_FROM_JSON(From, from_);
      DARABONBA_PTR_FROM_JSON(GmtEventEndTs, gmtEventEndTs_);
      DARABONBA_PTR_FROM_JSON(GmtEventStartTs, gmtEventStartTs_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Level, level_);
      DARABONBA_PTR_FROM_JSON(Operation, operation_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProcessName, processName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(StatusList, statusList_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(TimeBegin, timeBegin_);
      DARABONBA_PTR_FROM_JSON(TimeEnd, timeEnd_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
    };
    DescribeWebLockEventsRequest() = default ;
    DescribeWebLockEventsRequest(const DescribeWebLockEventsRequest &) = default ;
    DescribeWebLockEventsRequest(DescribeWebLockEventsRequest &&) = default ;
    DescribeWebLockEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeWebLockEventsRequest() = default ;
    DescribeWebLockEventsRequest& operator=(const DescribeWebLockEventsRequest &) = default ;
    DescribeWebLockEventsRequest& operator=(DescribeWebLockEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliUid_ == nullptr
        && this->bid_ == nullptr && this->currentPage_ == nullptr && this->dealed_ == nullptr && this->eventIds_ == nullptr && this->eventName_ == nullptr
        && this->from_ == nullptr && this->gmtEventEndTs_ == nullptr && this->gmtEventStartTs_ == nullptr && this->groupId_ == nullptr && this->lang_ == nullptr
        && this->level_ == nullptr && this->operation_ == nullptr && this->pageSize_ == nullptr && this->processName_ == nullptr && this->remark_ == nullptr
        && this->statusList_ == nullptr && this->tag_ == nullptr && this->timeBegin_ == nullptr && this->timeEnd_ == nullptr && this->uuid_ == nullptr
        && this->uuids_ == nullptr; };
    // aliUid Field Functions 
    bool hasAliUid() const { return this->aliUid_ != nullptr;};
    void deleteAliUid() { this->aliUid_ = nullptr;};
    inline int64_t getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, 0L) };
    inline DescribeWebLockEventsRequest& setAliUid(int64_t aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


    // bid Field Functions 
    bool hasBid() const { return this->bid_ != nullptr;};
    void deleteBid() { this->bid_ = nullptr;};
    inline string getBid() const { DARABONBA_PTR_GET_DEFAULT(bid_, "") };
    inline DescribeWebLockEventsRequest& setBid(string bid) { DARABONBA_PTR_SET_VALUE(bid_, bid) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeWebLockEventsRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // dealed Field Functions 
    bool hasDealed() const { return this->dealed_ != nullptr;};
    void deleteDealed() { this->dealed_ = nullptr;};
    inline string getDealed() const { DARABONBA_PTR_GET_DEFAULT(dealed_, "") };
    inline DescribeWebLockEventsRequest& setDealed(string dealed) { DARABONBA_PTR_SET_VALUE(dealed_, dealed) };


    // eventIds Field Functions 
    bool hasEventIds() const { return this->eventIds_ != nullptr;};
    void deleteEventIds() { this->eventIds_ = nullptr;};
    inline string getEventIds() const { DARABONBA_PTR_GET_DEFAULT(eventIds_, "") };
    inline DescribeWebLockEventsRequest& setEventIds(string eventIds) { DARABONBA_PTR_SET_VALUE(eventIds_, eventIds) };


    // eventName Field Functions 
    bool hasEventName() const { return this->eventName_ != nullptr;};
    void deleteEventName() { this->eventName_ = nullptr;};
    inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
    inline DescribeWebLockEventsRequest& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline DescribeWebLockEventsRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // gmtEventEndTs Field Functions 
    bool hasGmtEventEndTs() const { return this->gmtEventEndTs_ != nullptr;};
    void deleteGmtEventEndTs() { this->gmtEventEndTs_ = nullptr;};
    inline int64_t getGmtEventEndTs() const { DARABONBA_PTR_GET_DEFAULT(gmtEventEndTs_, 0L) };
    inline DescribeWebLockEventsRequest& setGmtEventEndTs(int64_t gmtEventEndTs) { DARABONBA_PTR_SET_VALUE(gmtEventEndTs_, gmtEventEndTs) };


    // gmtEventStartTs Field Functions 
    bool hasGmtEventStartTs() const { return this->gmtEventStartTs_ != nullptr;};
    void deleteGmtEventStartTs() { this->gmtEventStartTs_ = nullptr;};
    inline int64_t getGmtEventStartTs() const { DARABONBA_PTR_GET_DEFAULT(gmtEventStartTs_, 0L) };
    inline DescribeWebLockEventsRequest& setGmtEventStartTs(int64_t gmtEventStartTs) { DARABONBA_PTR_SET_VALUE(gmtEventStartTs_, gmtEventStartTs) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline DescribeWebLockEventsRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeWebLockEventsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // level Field Functions 
    bool hasLevel() const { return this->level_ != nullptr;};
    void deleteLevel() { this->level_ = nullptr;};
    inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
    inline DescribeWebLockEventsRequest& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


    // operation Field Functions 
    bool hasOperation() const { return this->operation_ != nullptr;};
    void deleteOperation() { this->operation_ = nullptr;};
    inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
    inline DescribeWebLockEventsRequest& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeWebLockEventsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // processName Field Functions 
    bool hasProcessName() const { return this->processName_ != nullptr;};
    void deleteProcessName() { this->processName_ = nullptr;};
    inline string getProcessName() const { DARABONBA_PTR_GET_DEFAULT(processName_, "") };
    inline DescribeWebLockEventsRequest& setProcessName(string processName) { DARABONBA_PTR_SET_VALUE(processName_, processName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline DescribeWebLockEventsRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // statusList Field Functions 
    bool hasStatusList() const { return this->statusList_ != nullptr;};
    void deleteStatusList() { this->statusList_ = nullptr;};
    inline string getStatusList() const { DARABONBA_PTR_GET_DEFAULT(statusList_, "") };
    inline DescribeWebLockEventsRequest& setStatusList(string statusList) { DARABONBA_PTR_SET_VALUE(statusList_, statusList) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline string getTag() const { DARABONBA_PTR_GET_DEFAULT(tag_, "") };
    inline DescribeWebLockEventsRequest& setTag(string tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };


    // timeBegin Field Functions 
    bool hasTimeBegin() const { return this->timeBegin_ != nullptr;};
    void deleteTimeBegin() { this->timeBegin_ = nullptr;};
    inline int64_t getTimeBegin() const { DARABONBA_PTR_GET_DEFAULT(timeBegin_, 0L) };
    inline DescribeWebLockEventsRequest& setTimeBegin(int64_t timeBegin) { DARABONBA_PTR_SET_VALUE(timeBegin_, timeBegin) };


    // timeEnd Field Functions 
    bool hasTimeEnd() const { return this->timeEnd_ != nullptr;};
    void deleteTimeEnd() { this->timeEnd_ = nullptr;};
    inline int64_t getTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(timeEnd_, 0L) };
    inline DescribeWebLockEventsRequest& setTimeEnd(int64_t timeEnd) { DARABONBA_PTR_SET_VALUE(timeEnd_, timeEnd) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DescribeWebLockEventsRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline DescribeWebLockEventsRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


  protected:
    shared_ptr<int64_t> aliUid_ {};
    shared_ptr<string> bid_ {};
    shared_ptr<int32_t> currentPage_ {};
    shared_ptr<string> dealed_ {};
    shared_ptr<string> eventIds_ {};
    shared_ptr<string> eventName_ {};
    shared_ptr<string> from_ {};
    shared_ptr<int64_t> gmtEventEndTs_ {};
    shared_ptr<int64_t> gmtEventStartTs_ {};
    shared_ptr<string> groupId_ {};
    shared_ptr<string> lang_ {};
    shared_ptr<string> level_ {};
    shared_ptr<string> operation_ {};
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<string> processName_ {};
    shared_ptr<string> remark_ {};
    shared_ptr<string> statusList_ {};
    shared_ptr<string> tag_ {};
    shared_ptr<int64_t> timeBegin_ {};
    shared_ptr<int64_t> timeEnd_ {};
    shared_ptr<string> uuid_ {};
    shared_ptr<string> uuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
