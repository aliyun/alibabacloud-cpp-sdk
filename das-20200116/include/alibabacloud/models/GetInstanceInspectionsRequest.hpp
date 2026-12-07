// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINSTANCEINSPECTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETINSTANCEINSPECTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetInstanceInspectionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInstanceInspectionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Engine, engine_);
      DARABONBA_PTR_TO_JSON(InstanceArea, instanceArea_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SearchMap, searchMap_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetInstanceInspectionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Engine, engine_);
      DARABONBA_PTR_FROM_JSON(InstanceArea, instanceArea_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SearchMap, searchMap_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    GetInstanceInspectionsRequest() = default ;
    GetInstanceInspectionsRequest(const GetInstanceInspectionsRequest &) = default ;
    GetInstanceInspectionsRequest(GetInstanceInspectionsRequest &&) = default ;
    GetInstanceInspectionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInstanceInspectionsRequest() = default ;
    GetInstanceInspectionsRequest& operator=(const GetInstanceInspectionsRequest &) = default ;
    GetInstanceInspectionsRequest& operator=(GetInstanceInspectionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->engine_ == nullptr && this->instanceArea_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->resourceGroupId_ == nullptr
        && this->searchMap_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetInstanceInspectionsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // engine Field Functions 
    bool hasEngine() const { return this->engine_ != nullptr;};
    void deleteEngine() { this->engine_ = nullptr;};
    inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
    inline GetInstanceInspectionsRequest& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


    // instanceArea Field Functions 
    bool hasInstanceArea() const { return this->instanceArea_ != nullptr;};
    void deleteInstanceArea() { this->instanceArea_ = nullptr;};
    inline string getInstanceArea() const { DARABONBA_PTR_GET_DEFAULT(instanceArea_, "") };
    inline GetInstanceInspectionsRequest& setInstanceArea(string instanceArea) { DARABONBA_PTR_SET_VALUE(instanceArea_, instanceArea) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline string getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, "") };
    inline GetInstanceInspectionsRequest& setPageNo(string pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline string getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, "") };
    inline GetInstanceInspectionsRequest& setPageSize(string pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline GetInstanceInspectionsRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // searchMap Field Functions 
    bool hasSearchMap() const { return this->searchMap_ != nullptr;};
    void deleteSearchMap() { this->searchMap_ = nullptr;};
    inline string getSearchMap() const { DARABONBA_PTR_GET_DEFAULT(searchMap_, "") };
    inline GetInstanceInspectionsRequest& setSearchMap(string searchMap) { DARABONBA_PTR_SET_VALUE(searchMap_, searchMap) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetInstanceInspectionsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time of the task. The value is a UNIX timestamp in milliseconds.
    // > The end time must be later than the start time.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The database engine. Valid values:
    // 
    // - **MySQL**
    // - **Redis**
    // - **PolarDB MySQL**
    // 
    // This parameter is required.
    shared_ptr<string> engine_ {};
    // The database service to which the instance belongs. Valid values:
    // 
    // * **RDS**: cloud instances.
    // * **ECS**: self-managed instances on ECS instances.
    // * **IDC**: self-managed instances in data centers.
    // 
    // > IDC refers to a user data center.
    // 
    // This parameter is required.
    shared_ptr<string> instanceArea_ {};
    // The page number. The value must be an integer greater than 0 and less than or equal to the maximum value of the Integer data type. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<string> pageNo_ {};
    // The maximum number of entries per page. Default value: 10.
    // 
    // This parameter is required.
    shared_ptr<string> pageSize_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The filter conditions. You can filter data based on the following conditions:
    // 
    // - To filter by a single instance ID, use the following format: {"InstanceId":"Instance ID"}.
    // - To filter by multiple instance IDs, use the following format: {"InstanceIds":["Instance ID 1","Instance ID 2"]}. Separate multiple instance IDs with commas (,).
    // - To filter by the region where the instance is located, use the following format: {"region":"Region ID"}.
    shared_ptr<string> searchMap_ {};
    // The start time of the task. The value is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
