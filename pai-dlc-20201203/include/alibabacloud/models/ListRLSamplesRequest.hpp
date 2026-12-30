// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRLSAMPLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTRLSAMPLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class ListRLSamplesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRLSamplesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(GlobalStep, globalStep_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Task, task_);
      DARABONBA_PTR_TO_JSON(TrajectoryKind, trajectoryKind_);
    };
    friend void from_json(const Darabonba::Json& j, ListRLSamplesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(GlobalStep, globalStep_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Task, task_);
      DARABONBA_PTR_FROM_JSON(TrajectoryKind, trajectoryKind_);
    };
    ListRLSamplesRequest() = default ;
    ListRLSamplesRequest(const ListRLSamplesRequest &) = default ;
    ListRLSamplesRequest(ListRLSamplesRequest &&) = default ;
    ListRLSamplesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRLSamplesRequest() = default ;
    ListRLSamplesRequest& operator=(const ListRLSamplesRequest &) = default ;
    ListRLSamplesRequest& operator=(ListRLSamplesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->globalStep_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->startTime_ == nullptr && this->task_ == nullptr
        && this->trajectoryKind_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline ListRLSamplesRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // globalStep Field Functions 
    bool hasGlobalStep() const { return this->globalStep_ != nullptr;};
    void deleteGlobalStep() { this->globalStep_ = nullptr;};
    inline int64_t getGlobalStep() const { DARABONBA_PTR_GET_DEFAULT(globalStep_, 0L) };
    inline ListRLSamplesRequest& setGlobalStep(int64_t globalStep) { DARABONBA_PTR_SET_VALUE(globalStep_, globalStep) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListRLSamplesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListRLSamplesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline ListRLSamplesRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // task Field Functions 
    bool hasTask() const { return this->task_ != nullptr;};
    void deleteTask() { this->task_ = nullptr;};
    inline string getTask() const { DARABONBA_PTR_GET_DEFAULT(task_, "") };
    inline ListRLSamplesRequest& setTask(string task) { DARABONBA_PTR_SET_VALUE(task_, task) };


    // trajectoryKind Field Functions 
    bool hasTrajectoryKind() const { return this->trajectoryKind_ != nullptr;};
    void deleteTrajectoryKind() { this->trajectoryKind_ = nullptr;};
    inline string getTrajectoryKind() const { DARABONBA_PTR_GET_DEFAULT(trajectoryKind_, "") };
    inline ListRLSamplesRequest& setTrajectoryKind(string trajectoryKind) { DARABONBA_PTR_SET_VALUE(trajectoryKind_, trajectoryKind) };


  protected:
    // The end time of the query window in UTC RFC 3339 format. Default value: now.
    shared_ptr<string> endTime_ {};
    // Filters evaluation reward events by global step. The value must be a non-negative integer. 0 is a valid value. This parameter can be specified together with Task. If this parameter is specified and TrajectoryKind is set to train, an empty list is returned.
    shared_ptr<int64_t> globalStep_ {};
    // The page number. Pages start from 1. This parameter must be provided together with PageSize. If neither is provided, the default values PageNumber=1 and PageSize=10 are used.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Maximum value: 1000. This parameter must be provided together with PageNumber. If neither is provided, the default value 10 is used.
    shared_ptr<int32_t> pageSize_ {};
    // The start time of the query window in UTC RFC 3339 format. Default value: EndTime-7d.
    shared_ptr<string> startTime_ {};
    // Filters evaluation reward events by exact match of the full task path. The value can be up to 512 characters in length and cannot contain vertical lines or control characters. This parameter can be specified together with GlobalStep. If this parameter is specified and TrajectoryKind is set to train, an empty list is returned.
    shared_ptr<string> task_ {};
    // The trajectory type. The value is case-sensitive. Set the value to train to select training sampling trajectories, or eval to select evaluation trajectories. If this parameter is omitted or left empty, both types of trajectories are returned.
    shared_ptr<string> trajectoryKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
