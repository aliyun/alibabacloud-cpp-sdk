// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLTRAJECTORYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRLTRAJECTORYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLTrajectoryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLTrajectoryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SampleIndex, sampleIndex_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(Turns, turns_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLTrajectoryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SampleIndex, sampleIndex_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(Turns, turns_);
    };
    GetRLTrajectoryResponseBody() = default ;
    GetRLTrajectoryResponseBody(const GetRLTrajectoryResponseBody &) = default ;
    GetRLTrajectoryResponseBody(GetRLTrajectoryResponseBody &&) = default ;
    GetRLTrajectoryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLTrajectoryResponseBody() = default ;
    GetRLTrajectoryResponseBody& operator=(const GetRLTrajectoryResponseBody &) = default ;
    GetRLTrajectoryResponseBody& operator=(GetRLTrajectoryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->promptUid_ == nullptr && this->requestId_ == nullptr && this->sampleIndex_ == nullptr && this->totalCount_ == nullptr && this->turns_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetRLTrajectoryResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // promptUid Field Functions 
    bool hasPromptUid() const { return this->promptUid_ != nullptr;};
    void deletePromptUid() { this->promptUid_ = nullptr;};
    inline string getPromptUid() const { DARABONBA_PTR_GET_DEFAULT(promptUid_, "") };
    inline GetRLTrajectoryResponseBody& setPromptUid(string promptUid) { DARABONBA_PTR_SET_VALUE(promptUid_, promptUid) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRLTrajectoryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sampleIndex Field Functions 
    bool hasSampleIndex() const { return this->sampleIndex_ != nullptr;};
    void deleteSampleIndex() { this->sampleIndex_ = nullptr;};
    inline string getSampleIndex() const { DARABONBA_PTR_GET_DEFAULT(sampleIndex_, "") };
    inline GetRLTrajectoryResponseBody& setSampleIndex(string sampleIndex) { DARABONBA_PTR_SET_VALUE(sampleIndex_, sampleIndex) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline GetRLTrajectoryResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // turns Field Functions 
    bool hasTurns() const { return this->turns_ != nullptr;};
    void deleteTurns() { this->turns_ = nullptr;};
    inline const vector<Darabonba::Json> & getTurns() const { DARABONBA_PTR_GET_CONST(turns_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getTurns() { DARABONBA_PTR_GET(turns_, vector<Darabonba::Json>) };
    inline GetRLTrajectoryResponseBody& setTurns(const vector<Darabonba::Json> & turns) { DARABONBA_PTR_SET_VALUE(turns_, turns) };
    inline GetRLTrajectoryResponseBody& setTurns(vector<Darabonba::Json> && turns) { DARABONBA_PTR_SET_RVALUE(turns_, turns) };


  protected:
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The sample UID.
    shared_ptr<string> promptUid_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The trajectory index.
    shared_ptr<string> sampleIndex_ {};
    // The number of turn rows. The maximum number of turns per trajectory is 100.
    shared_ptr<int32_t> totalCount_ {};
    // The raw rows of sgl-metric for each turn. The schema is dynamic. Logstore column names are retained. JSON strings are parsed back into objects, and system fields with the __ prefix are removed.
    shared_ptr<vector<Darabonba::Json>> turns_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
