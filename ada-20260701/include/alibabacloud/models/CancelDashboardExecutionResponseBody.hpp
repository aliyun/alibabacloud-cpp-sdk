// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELDASHBOARDEXECUTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CANCELDASHBOARDEXECUTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CancelDashboardExecutionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelDashboardExecutionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CancelDashboardExecutionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    CancelDashboardExecutionResponseBody() = default ;
    CancelDashboardExecutionResponseBody(const CancelDashboardExecutionResponseBody &) = default ;
    CancelDashboardExecutionResponseBody(CancelDashboardExecutionResponseBody &&) = default ;
    CancelDashboardExecutionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelDashboardExecutionResponseBody() = default ;
    CancelDashboardExecutionResponseBody& operator=(const CancelDashboardExecutionResponseBody &) = default ;
    CancelDashboardExecutionResponseBody& operator=(CancelDashboardExecutionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->status_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CancelDashboardExecutionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CancelDashboardExecutionResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The unique identity of the request. You can use this ID for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The acceptance status of the cancellation request. Valid values: `CANCELLED` (the job is still in the queue and has been directly marked as canceled locally), `CANCELLING` (the cancellation request has been accepted but termination is not yet confirmed, which includes cases where the cancellation command has been sent to the upstream data source, the job is in the result writing phase, or the queue status is undergoing concurrent transitions), and `ALREADY_FINISHED` (the job has already finished).
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
