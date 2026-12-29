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
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TrajectoryKind, trajectoryKind_);
    };
    friend void from_json(const Darabonba::Json& j, ListRLSamplesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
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
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->startTime_ == nullptr && this->trajectoryKind_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline ListRLSamplesRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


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


    // trajectoryKind Field Functions 
    bool hasTrajectoryKind() const { return this->trajectoryKind_ != nullptr;};
    void deleteTrajectoryKind() { this->trajectoryKind_ = nullptr;};
    inline string getTrajectoryKind() const { DARABONBA_PTR_GET_DEFAULT(trajectoryKind_, "") };
    inline ListRLSamplesRequest& setTrajectoryKind(string trajectoryKind) { DARABONBA_PTR_SET_VALUE(trajectoryKind_, trajectoryKind) };


  protected:
    // The end time of the query window in UTC RFC 3339 format. Default value: now.
    shared_ptr<string> endTime_ {};
    // The page number. Pages start from 1. This parameter must be specified together with PageSize. If neither is specified, the default values PageNumber=1 and PageSize=10 are used.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Maximum value: 1000. This parameter must be specified together with PageNumber. If neither is specified, the default value 10 is used.
    shared_ptr<int32_t> pageSize_ {};
    // The start time of the query window in UTC RFC 3339 format. Default value: EndTime-7d.
    shared_ptr<string> startTime_ {};
    // 取值区分大小写。train 选择训练采样轨迹，eval 选择评估轨迹。省略或留空时返回两类轨迹。
    shared_ptr<string> trajectoryKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
