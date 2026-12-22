// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYATTACHMENT_HPP_
#define ALIBABACLOUD_MODELS_QUERYATTACHMENT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ExecutionResult.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryAttachment : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAttachment& obj) { 
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAttachment& obj) { 
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
    };
    QueryAttachment() = default ;
    QueryAttachment(const QueryAttachment &) = default ;
    QueryAttachment(QueryAttachment &&) = default ;
    QueryAttachment(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAttachment() = default ;
    QueryAttachment& operator=(const QueryAttachment &) = default ;
    QueryAttachment& operator=(QueryAttachment &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->query_ == nullptr
        && this->queryId_ == nullptr && this->result_ == nullptr; };
    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline QueryAttachment& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline QueryAttachment& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const ExecutionResult & getResult() const { DARABONBA_PTR_GET_CONST(result_, ExecutionResult) };
    inline ExecutionResult getResult() { DARABONBA_PTR_GET(result_, ExecutionResult) };
    inline QueryAttachment& setResult(const ExecutionResult & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline QueryAttachment& setResult(ExecutionResult && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


  protected:
    // The query statement.
    shared_ptr<string> query_ {};
    // The stable identifier for the actual SQL tool execution, used for result tracking and interpretation.
    shared_ptr<string> queryId_ {};
    // The query execution result.
    shared_ptr<ExecutionResult> result_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
