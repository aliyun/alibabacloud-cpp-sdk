// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYLUMAWITHSQLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYLUMAWITHSQLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryLumaWithSQLRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryLumaWithSQLRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(MaxRows, maxRows_);
      DARABONBA_PTR_TO_JSON(Sql, sql_);
    };
    friend void from_json(const Darabonba::Json& j, QueryLumaWithSQLRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(MaxRows, maxRows_);
      DARABONBA_PTR_FROM_JSON(Sql, sql_);
    };
    QueryLumaWithSQLRequest() = default ;
    QueryLumaWithSQLRequest(const QueryLumaWithSQLRequest &) = default ;
    QueryLumaWithSQLRequest(QueryLumaWithSQLRequest &&) = default ;
    QueryLumaWithSQLRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryLumaWithSQLRequest() = default ;
    QueryLumaWithSQLRequest& operator=(const QueryLumaWithSQLRequest &) = default ;
    QueryLumaWithSQLRequest& operator=(QueryLumaWithSQLRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->maxRows_ == nullptr && this->sql_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline QueryLumaWithSQLRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // maxRows Field Functions 
    bool hasMaxRows() const { return this->maxRows_ != nullptr;};
    void deleteMaxRows() { this->maxRows_ = nullptr;};
    inline int32_t getMaxRows() const { DARABONBA_PTR_GET_DEFAULT(maxRows_, 0) };
    inline QueryLumaWithSQLRequest& setMaxRows(int32_t maxRows) { DARABONBA_PTR_SET_VALUE(maxRows_, maxRows) };


    // sql Field Functions 
    bool hasSql() const { return this->sql_ != nullptr;};
    void deleteSql() { this->sql_ = nullptr;};
    inline string getSql() const { DARABONBA_PTR_GET_DEFAULT(sql_, "") };
    inline QueryLumaWithSQLRequest& setSql(string sql) { DARABONBA_PTR_SET_VALUE(sql_, sql) };


  protected:
    // The name of the Agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // Rows exceeding this limit are truncated. The IsTruncated field in the response indicates whether truncation occurred.
    shared_ptr<int32_t> maxRows_ {};
    // Only query statements are supported.
    // 
    // This parameter is required.
    shared_ptr<string> sql_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
