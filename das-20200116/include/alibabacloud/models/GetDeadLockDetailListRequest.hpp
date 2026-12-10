// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDEADLOCKDETAILLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDEADLOCKDETAILLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetDeadLockDetailListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDeadLockDetailListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DbNameList, dbNameList_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetDeadLockDetailListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DbNameList, dbNameList_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    GetDeadLockDetailListRequest() = default ;
    GetDeadLockDetailListRequest(const GetDeadLockDetailListRequest &) = default ;
    GetDeadLockDetailListRequest(GetDeadLockDetailListRequest &&) = default ;
    GetDeadLockDetailListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDeadLockDetailListRequest() = default ;
    GetDeadLockDetailListRequest& operator=(const GetDeadLockDetailListRequest &) = default ;
    GetDeadLockDetailListRequest& operator=(GetDeadLockDetailListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dbNameList_ == nullptr
        && this->endTime_ == nullptr && this->instanceId_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->startTime_ == nullptr; };
    // dbNameList Field Functions 
    bool hasDbNameList() const { return this->dbNameList_ != nullptr;};
    void deleteDbNameList() { this->dbNameList_ = nullptr;};
    inline string getDbNameList() const { DARABONBA_PTR_GET_DEFAULT(dbNameList_, "") };
    inline GetDeadLockDetailListRequest& setDbNameList(string dbNameList) { DARABONBA_PTR_SET_VALUE(dbNameList_, dbNameList) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetDeadLockDetailListRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetDeadLockDetailListRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline string getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, "") };
    inline GetDeadLockDetailListRequest& setPageNo(string pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline string getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, "") };
    inline GetDeadLockDetailListRequest& setPageSize(string pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetDeadLockDetailListRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The names of the databases. Separate multiple database names with commas (,).
    shared_ptr<string> dbNameList_ {};
    // The end time of the query. The time is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The database instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The page number. Valid values: any integer greater than 0 and less than or equal to the maximum value of the Integer data type. Default value: 1.
    shared_ptr<string> pageNo_ {};
    // The maximum number of entries per page. Default value: 10.
    shared_ptr<string> pageSize_ {};
    // The start time of the query. The time is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
