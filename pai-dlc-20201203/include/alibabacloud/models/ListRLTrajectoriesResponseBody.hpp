// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRLTRAJECTORIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTRLTRAJECTORIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLTrajectory.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class ListRLTrajectoriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRLTrajectoriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(Trajectories, trajectories_);
    };
    friend void from_json(const Darabonba::Json& j, ListRLTrajectoriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(Trajectories, trajectories_);
    };
    ListRLTrajectoriesResponseBody() = default ;
    ListRLTrajectoriesResponseBody(const ListRLTrajectoriesResponseBody &) = default ;
    ListRLTrajectoriesResponseBody(ListRLTrajectoriesResponseBody &&) = default ;
    ListRLTrajectoriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRLTrajectoriesResponseBody() = default ;
    ListRLTrajectoriesResponseBody& operator=(const ListRLTrajectoriesResponseBody &) = default ;
    ListRLTrajectoriesResponseBody& operator=(ListRLTrajectoriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->promptUid_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr
        && this->trajectories_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline ListRLTrajectoriesResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListRLTrajectoriesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListRLTrajectoriesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // promptUid Field Functions 
    bool hasPromptUid() const { return this->promptUid_ != nullptr;};
    void deletePromptUid() { this->promptUid_ = nullptr;};
    inline string getPromptUid() const { DARABONBA_PTR_GET_DEFAULT(promptUid_, "") };
    inline ListRLTrajectoriesResponseBody& setPromptUid(string promptUid) { DARABONBA_PTR_SET_VALUE(promptUid_, promptUid) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListRLTrajectoriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListRLTrajectoriesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // trajectories Field Functions 
    bool hasTrajectories() const { return this->trajectories_ != nullptr;};
    void deleteTrajectories() { this->trajectories_ = nullptr;};
    inline const vector<RLTrajectory> & getTrajectories() const { DARABONBA_PTR_GET_CONST(trajectories_, vector<RLTrajectory>) };
    inline vector<RLTrajectory> getTrajectories() { DARABONBA_PTR_GET(trajectories_, vector<RLTrajectory>) };
    inline ListRLTrajectoriesResponseBody& setTrajectories(const vector<RLTrajectory> & trajectories) { DARABONBA_PTR_SET_VALUE(trajectories_, trajectories) };
    inline ListRLTrajectoriesResponseBody& setTrajectories(vector<RLTrajectory> && trajectories) { DARABONBA_PTR_SET_RVALUE(trajectories_, trajectories) };


  protected:
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The effective page number. If pagination parameters are not specified, the default value 1 is used.
    shared_ptr<int32_t> pageNumber_ {};
    // The effective number of entries per page. If pagination parameters are not specified, the default value 10 is used.
    shared_ptr<int32_t> pageSize_ {};
    // The sample UID.
    shared_ptr<string> promptUid_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of trajectories under the UID before pagination. This is an exact value, unless Truncated is true, in which case it represents a lower bound.
    shared_ptr<int32_t> totalCount_ {};
    // The list of trajectories on the current page, sorted in ascending order by SampleIndex.
    shared_ptr<vector<RLTrajectory>> trajectories_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
