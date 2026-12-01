// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYIPCQUOTAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYIPCQUOTAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class QueryIpcQuotaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryIpcQuotaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Capability, capability_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, QueryIpcQuotaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Capability, capability_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    QueryIpcQuotaRequest() = default ;
    QueryIpcQuotaRequest(const QueryIpcQuotaRequest &) = default ;
    QueryIpcQuotaRequest(QueryIpcQuotaRequest &&) = default ;
    QueryIpcQuotaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryIpcQuotaRequest() = default ;
    QueryIpcQuotaRequest& operator=(const QueryIpcQuotaRequest &) = default ;
    QueryIpcQuotaRequest& operator=(QueryIpcQuotaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->capability_ == nullptr
        && this->endTime_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->startTime_ == nullptr; };
    // capability Field Functions 
    bool hasCapability() const { return this->capability_ != nullptr;};
    void deleteCapability() { this->capability_ = nullptr;};
    inline string getCapability() const { DARABONBA_PTR_GET_DEFAULT(capability_, "") };
    inline QueryIpcQuotaRequest& setCapability(string capability) { DARABONBA_PTR_SET_VALUE(capability_, capability) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline QueryIpcQuotaRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline QueryIpcQuotaRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryIpcQuotaRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline QueryIpcQuotaRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The capability. Default value: understand. Valid values:
    // - understand: Understanding.
    // - understand-reid: Understanding with ReID.
    // - search: Search.
    shared_ptr<string> capability_ {};
    // The end time. The time must be in UTC and follow the yyyy-MM-ddTHH:mm:ssZ format. The interval between the end time and the start time cannot exceed 180 days.
    shared_ptr<string> endTime_ {};
    // The page number. Default value: 1.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries per page. Default value: 10. Maximum value: 50.
    shared_ptr<int32_t> pageSize_ {};
    // The start time. The time must be in UTC and follow the yyyy-MM-ddTHH:mm:ssZ format.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
