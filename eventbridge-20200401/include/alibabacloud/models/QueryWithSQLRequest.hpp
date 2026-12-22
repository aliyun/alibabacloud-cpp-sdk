// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYWITHSQLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYWITHSQLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryWithSQLRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryWithSQLRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, QueryWithSQLRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    QueryWithSQLRequest() = default ;
    QueryWithSQLRequest(const QueryWithSQLRequest &) = default ;
    QueryWithSQLRequest(QueryWithSQLRequest &&) = default ;
    QueryWithSQLRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryWithSQLRequest() = default ;
    QueryWithSQLRequest& operator=(const QueryWithSQLRequest &) = default ;
    QueryWithSQLRequest& operator=(QueryWithSQLRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->limit_ == nullptr
        && this->query_ == nullptr; };
    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline QueryWithSQLRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline QueryWithSQLRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


  protected:
    // The number of entries to return. Default value: 20. Maximum value: 50.
    shared_ptr<int32_t> limit_ {};
    // The query statement. Typically, a three-part table name in the format of catalog.namespace.table is used.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
