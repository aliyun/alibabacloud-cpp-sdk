// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCLOUDACCOUNTROLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCLOUDACCOUNTROLESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eiam20211201
{
namespace Models
{
  class ListCloudAccountRolesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCloudAccountRolesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloudAccountId, cloudAccountId_);
      DARABONBA_PTR_TO_JSON(CloudAccountRoleHealth, cloudAccountRoleHealth_);
      DARABONBA_PTR_TO_JSON(CloudAccountRoleNameStartsWith, cloudAccountRoleNameStartsWith_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListCloudAccountRolesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloudAccountId, cloudAccountId_);
      DARABONBA_PTR_FROM_JSON(CloudAccountRoleHealth, cloudAccountRoleHealth_);
      DARABONBA_PTR_FROM_JSON(CloudAccountRoleNameStartsWith, cloudAccountRoleNameStartsWith_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListCloudAccountRolesRequest() = default ;
    ListCloudAccountRolesRequest(const ListCloudAccountRolesRequest &) = default ;
    ListCloudAccountRolesRequest(ListCloudAccountRolesRequest &&) = default ;
    ListCloudAccountRolesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCloudAccountRolesRequest() = default ;
    ListCloudAccountRolesRequest& operator=(const ListCloudAccountRolesRequest &) = default ;
    ListCloudAccountRolesRequest& operator=(ListCloudAccountRolesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Filter : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Filter& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Filter& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Filter() = default ;
      Filter(const Filter &) = default ;
      Filter(Filter &&) = default ;
      Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Filter() = default ;
      Filter& operator=(const Filter &) = default ;
      Filter& operator=(Filter &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Filter& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline const vector<string> & getValue() const { DARABONBA_PTR_GET_CONST(value_, vector<string>) };
      inline vector<string> getValue() { DARABONBA_PTR_GET(value_, vector<string>) };
      inline Filter& setValue(const vector<string> & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
      inline Filter& setValue(vector<string> && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


    protected:
      // The name of the filter field. Valid values:
      // - CloudAccountRoleId: the cloud role ID.
      // - CloudAccountRoleName: the cloud role name.
      // - CloudAccountRoleExternalId: the business identifier of the cloud role.
      // - CloudAccountRoleUsageType: the usage type of the cloud role.
      shared_ptr<string> name_ {};
      // The list of filter field values.
      shared_ptr<vector<string>> value_ {};
    };

    virtual bool empty() const override { return this->cloudAccountId_ == nullptr
        && this->cloudAccountRoleHealth_ == nullptr && this->cloudAccountRoleNameStartsWith_ == nullptr && this->filter_ == nullptr && this->instanceId_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->status_ == nullptr; };
    // cloudAccountId Field Functions 
    bool hasCloudAccountId() const { return this->cloudAccountId_ != nullptr;};
    void deleteCloudAccountId() { this->cloudAccountId_ = nullptr;};
    inline string getCloudAccountId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountId_, "") };
    inline ListCloudAccountRolesRequest& setCloudAccountId(string cloudAccountId) { DARABONBA_PTR_SET_VALUE(cloudAccountId_, cloudAccountId) };


    // cloudAccountRoleHealth Field Functions 
    bool hasCloudAccountRoleHealth() const { return this->cloudAccountRoleHealth_ != nullptr;};
    void deleteCloudAccountRoleHealth() { this->cloudAccountRoleHealth_ = nullptr;};
    inline string getCloudAccountRoleHealth() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleHealth_, "") };
    inline ListCloudAccountRolesRequest& setCloudAccountRoleHealth(string cloudAccountRoleHealth) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleHealth_, cloudAccountRoleHealth) };


    // cloudAccountRoleNameStartsWith Field Functions 
    bool hasCloudAccountRoleNameStartsWith() const { return this->cloudAccountRoleNameStartsWith_ != nullptr;};
    void deleteCloudAccountRoleNameStartsWith() { this->cloudAccountRoleNameStartsWith_ = nullptr;};
    inline string getCloudAccountRoleNameStartsWith() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleNameStartsWith_, "") };
    inline ListCloudAccountRolesRequest& setCloudAccountRoleNameStartsWith(string cloudAccountRoleNameStartsWith) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleNameStartsWith_, cloudAccountRoleNameStartsWith) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const vector<ListCloudAccountRolesRequest::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<ListCloudAccountRolesRequest::Filter>) };
    inline vector<ListCloudAccountRolesRequest::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<ListCloudAccountRolesRequest::Filter>) };
    inline ListCloudAccountRolesRequest& setFilter(const vector<ListCloudAccountRolesRequest::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline ListCloudAccountRolesRequest& setFilter(vector<ListCloudAccountRolesRequest::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListCloudAccountRolesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListCloudAccountRolesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListCloudAccountRolesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListCloudAccountRolesRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The cloud account ID.
    // 
    // This parameter is required.
    shared_ptr<string> cloudAccountId_ {};
    // The health status of the cloud role. Valid values: healthy, unhealthy, and unknown. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> cloudAccountRoleHealth_ {};
    // The prefix of the cloud role name. Matches by name prefix. Wildcards are treated as literal characters. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> cloudAccountRoleNameStartsWith_ {};
    // The filter conditions.
    shared_ptr<vector<ListCloudAccountRolesRequest::Filter>> filter_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The maximum number of entries to return per page.
    // 
    // - If you do not specify this parameter, the default value is 20.
    // 
    // - The maximum value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The token that specifies the starting position of the next page.
    // 
    // - If you do not specify this parameter, the query starts from the first page by default.
    shared_ptr<string> nextToken_ {};
    // The status of the cloud role. Valid values: enabled and disabled. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif
