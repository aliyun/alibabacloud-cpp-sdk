// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTEDASHBOARDQUERIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EXECUTEDASHBOARDQUERIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ExecuteDashboardQueriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteDashboardQueriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Executions, executions_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteDashboardQueriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Executions, executions_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ExecuteDashboardQueriesResponseBody() = default ;
    ExecuteDashboardQueriesResponseBody(const ExecuteDashboardQueriesResponseBody &) = default ;
    ExecuteDashboardQueriesResponseBody(ExecuteDashboardQueriesResponseBody &&) = default ;
    ExecuteDashboardQueriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteDashboardQueriesResponseBody() = default ;
    ExecuteDashboardQueriesResponseBody& operator=(const ExecuteDashboardQueriesResponseBody &) = default ;
    ExecuteDashboardQueriesResponseBody& operator=(ExecuteDashboardQueriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Executions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Executions& obj) { 
        DARABONBA_PTR_TO_JSON(ExecutionId, executionId_);
        DARABONBA_PTR_TO_JSON(QueryId, queryId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Executions& obj) { 
        DARABONBA_PTR_FROM_JSON(ExecutionId, executionId_);
        DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      Executions() = default ;
      Executions(const Executions &) = default ;
      Executions(Executions &&) = default ;
      Executions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Executions() = default ;
      Executions& operator=(const Executions &) = default ;
      Executions& operator=(Executions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->executionId_ == nullptr
        && this->queryId_ == nullptr && this->status_ == nullptr; };
      // executionId Field Functions 
      bool hasExecutionId() const { return this->executionId_ != nullptr;};
      void deleteExecutionId() { this->executionId_ = nullptr;};
      inline string getExecutionId() const { DARABONBA_PTR_GET_DEFAULT(executionId_, "") };
      inline Executions& setExecutionId(string executionId) { DARABONBA_PTR_SET_VALUE(executionId_, executionId) };


      // queryId Field Functions 
      bool hasQueryId() const { return this->queryId_ != nullptr;};
      void deleteQueryId() { this->queryId_ = nullptr;};
      inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
      inline Executions& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Executions& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The query execution ID generated or reused for this submission. It is used to query the progress, read the results, or cancel the execution.
      shared_ptr<string> executionId_ {};
      // The target logical query ID.
      shared_ptr<string> queryId_ {};
      // The status of the submission receipt. Valid values: `QUEUED` (queued for execution) and `REUSED` (reuses an existing successful result, no waiting required).
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->executions_ == nullptr
        && this->requestId_ == nullptr; };
    // executions Field Functions 
    bool hasExecutions() const { return this->executions_ != nullptr;};
    void deleteExecutions() { this->executions_ = nullptr;};
    inline const vector<ExecuteDashboardQueriesResponseBody::Executions> & getExecutions() const { DARABONBA_PTR_GET_CONST(executions_, vector<ExecuteDashboardQueriesResponseBody::Executions>) };
    inline vector<ExecuteDashboardQueriesResponseBody::Executions> getExecutions() { DARABONBA_PTR_GET(executions_, vector<ExecuteDashboardQueriesResponseBody::Executions>) };
    inline ExecuteDashboardQueriesResponseBody& setExecutions(const vector<ExecuteDashboardQueriesResponseBody::Executions> & executions) { DARABONBA_PTR_SET_VALUE(executions_, executions) };
    inline ExecuteDashboardQueriesResponseBody& setExecutions(vector<ExecuteDashboardQueriesResponseBody::Executions> && executions) { DARABONBA_PTR_SET_RVALUE(executions_, executions) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ExecuteDashboardQueriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of execution receipts corresponding to each target query.
    shared_ptr<vector<ExecuteDashboardQueriesResponseBody::Executions>> executions_ {};
    // The unique identity of the request. It is used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
