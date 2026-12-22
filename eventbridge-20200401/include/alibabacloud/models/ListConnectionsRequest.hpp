// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONNECTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCONNECTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ListConnectionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConnectionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConnectionNamePrefix, connectionNamePrefix_);
      DARABONBA_PTR_TO_JSON(ExcludeType, excludeType_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListConnectionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConnectionNamePrefix, connectionNamePrefix_);
      DARABONBA_PTR_FROM_JSON(ExcludeType, excludeType_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    ListConnectionsRequest() = default ;
    ListConnectionsRequest(const ListConnectionsRequest &) = default ;
    ListConnectionsRequest(ListConnectionsRequest &&) = default ;
    ListConnectionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConnectionsRequest() = default ;
    ListConnectionsRequest& operator=(const ListConnectionsRequest &) = default ;
    ListConnectionsRequest& operator=(ListConnectionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->connectionNamePrefix_ == nullptr
        && this->excludeType_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->type_ == nullptr; };
    // connectionNamePrefix Field Functions 
    bool hasConnectionNamePrefix() const { return this->connectionNamePrefix_ != nullptr;};
    void deleteConnectionNamePrefix() { this->connectionNamePrefix_ = nullptr;};
    inline string getConnectionNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(connectionNamePrefix_, "") };
    inline ListConnectionsRequest& setConnectionNamePrefix(string connectionNamePrefix) { DARABONBA_PTR_SET_VALUE(connectionNamePrefix_, connectionNamePrefix) };


    // excludeType Field Functions 
    bool hasExcludeType() const { return this->excludeType_ != nullptr;};
    void deleteExcludeType() { this->excludeType_ = nullptr;};
    inline string getExcludeType() const { DARABONBA_PTR_GET_DEFAULT(excludeType_, "") };
    inline ListConnectionsRequest& setExcludeType(string excludeType) { DARABONBA_PTR_SET_VALUE(excludeType_, excludeType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListConnectionsRequest& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListConnectionsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListConnectionsRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The connection configuration name prefix used to filter results. Supports prefix matching.
    shared_ptr<string> connectionNamePrefix_ {};
    // Excludes a single connection type. Valid values are the same as those for Type. Specify a single type name. Arrays or comma-separated values are not supported. For example, specify Http to exclude HTTP connections. If this parameter is not specified or is set to an empty string, no types are excluded. If this parameter is set to the same value as Type, an empty list is returned. Pagination and total count are calculated after filtering.
    shared_ptr<string> excludeType_ {};
    // The maximum number of entries to return per request. You can use this parameter together with NextToken to implement pagination.
    // 
    // - Default value: 10.
    shared_ptr<int64_t> maxResults_ {};
    // If the number of entries exceeds the value of MaxResults, NextToken is returned in the response.
    // 
    // - The NextToken value starts from 0. Default value: 0.
    shared_ptr<string> nextToken_ {};
    // Filters query results by connection type. Valid values: Http, MySQL, PostgreSQL, Elasticsearch, OSS_TABLES, SLS, OTS, MaxCompute, MongoDB, Redis, SQLServer, ClickHouse, Oracle, Hive, Iceberg, lakehouse. If this parameter is not specified, all types are returned.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
