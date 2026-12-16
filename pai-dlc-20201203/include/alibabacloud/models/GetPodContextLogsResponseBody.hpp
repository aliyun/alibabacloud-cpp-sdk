// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODCONTEXTLOGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPODCONTEXTLOGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/LogInfo.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodContextLogsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodContextLogsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Logs, logs_);
      DARABONBA_PTR_TO_JSON(PodId, podId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodContextLogsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Logs, logs_);
      DARABONBA_PTR_FROM_JSON(PodId, podId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetPodContextLogsResponseBody() = default ;
    GetPodContextLogsResponseBody(const GetPodContextLogsResponseBody &) = default ;
    GetPodContextLogsResponseBody(GetPodContextLogsResponseBody &&) = default ;
    GetPodContextLogsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodContextLogsResponseBody() = default ;
    GetPodContextLogsResponseBody& operator=(const GetPodContextLogsResponseBody &) = default ;
    GetPodContextLogsResponseBody& operator=(GetPodContextLogsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->logs_ == nullptr && this->podId_ == nullptr && this->requestId_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetPodContextLogsResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // logs Field Functions 
    bool hasLogs() const { return this->logs_ != nullptr;};
    void deleteLogs() { this->logs_ = nullptr;};
    inline const vector<LogInfo> & getLogs() const { DARABONBA_PTR_GET_CONST(logs_, vector<LogInfo>) };
    inline vector<LogInfo> getLogs() { DARABONBA_PTR_GET(logs_, vector<LogInfo>) };
    inline GetPodContextLogsResponseBody& setLogs(const vector<LogInfo> & logs) { DARABONBA_PTR_SET_VALUE(logs_, logs) };
    inline GetPodContextLogsResponseBody& setLogs(vector<LogInfo> && logs) { DARABONBA_PTR_SET_RVALUE(logs_, logs) };


    // podId Field Functions 
    bool hasPodId() const { return this->podId_ != nullptr;};
    void deletePodId() { this->podId_ = nullptr;};
    inline string getPodId() const { DARABONBA_PTR_GET_DEFAULT(podId_, "") };
    inline GetPodContextLogsResponseBody& setPodId(string podId) { DARABONBA_PTR_SET_VALUE(podId_, podId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPodContextLogsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the job.
    shared_ptr<string> jobId_ {};
    // The list of DLC job logs returned by this query.
    shared_ptr<vector<LogInfo>> logs_ {};
    // The ID of the task node to which the log to be queried belongs.
    shared_ptr<string> podId_ {};
    // The ID of the request, which is used for diagnostics and troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
