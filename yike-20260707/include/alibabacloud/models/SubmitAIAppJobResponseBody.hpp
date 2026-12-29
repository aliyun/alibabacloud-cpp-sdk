// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIAPPJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIAPPJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitAIAppJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAIAppJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(HistoryPending, historyPending_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAIAppJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(HistoryPending, historyPending_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
    };
    SubmitAIAppJobResponseBody() = default ;
    SubmitAIAppJobResponseBody(const SubmitAIAppJobResponseBody &) = default ;
    SubmitAIAppJobResponseBody(SubmitAIAppJobResponseBody &&) = default ;
    SubmitAIAppJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAIAppJobResponseBody() = default ;
    SubmitAIAppJobResponseBody& operator=(const SubmitAIAppJobResponseBody &) = default ;
    SubmitAIAppJobResponseBody& operator=(SubmitAIAppJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->historyPending_ == nullptr
        && this->jobId_ == nullptr && this->requestId_ == nullptr && this->runId_ == nullptr; };
    // historyPending Field Functions 
    bool hasHistoryPending() const { return this->historyPending_ != nullptr;};
    void deleteHistoryPending() { this->historyPending_ = nullptr;};
    inline bool getHistoryPending() const { DARABONBA_PTR_GET_DEFAULT(historyPending_, false) };
    inline SubmitAIAppJobResponseBody& setHistoryPending(bool historyPending) { DARABONBA_PTR_SET_VALUE(historyPending_, historyPending) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline SubmitAIAppJobResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitAIAppJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline SubmitAIAppJobResponseBody& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


  protected:
    // Indicates whether the history is pending write-back.
    shared_ptr<bool> historyPending_ {};
    // The task ID.
    shared_ptr<string> jobId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The node run record identifier.
    shared_ptr<string> runId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
