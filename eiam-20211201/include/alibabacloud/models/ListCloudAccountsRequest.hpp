// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCLOUDACCOUNTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCLOUDACCOUNTSREQUEST_HPP_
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
  class ListCloudAccountsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCloudAccountsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloudAccountHealth, cloudAccountHealth_);
      DARABONBA_PTR_TO_JSON(CloudAccountNameStartsWith, cloudAccountNameStartsWith_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PrivilegeStatus, privilegeStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ListCloudAccountsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloudAccountHealth, cloudAccountHealth_);
      DARABONBA_PTR_FROM_JSON(CloudAccountNameStartsWith, cloudAccountNameStartsWith_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PrivilegeStatus, privilegeStatus_);
    };
    ListCloudAccountsRequest() = default ;
    ListCloudAccountsRequest(const ListCloudAccountsRequest &) = default ;
    ListCloudAccountsRequest(ListCloudAccountsRequest &&) = default ;
    ListCloudAccountsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCloudAccountsRequest() = default ;
    ListCloudAccountsRequest& operator=(const ListCloudAccountsRequest &) = default ;
    ListCloudAccountsRequest& operator=(ListCloudAccountsRequest &&) = default ;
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
      // - CloudAccountId: the ID of the cloud account.
      // - CloudAccountExternalId: the external unique identifier of the cloud account.
      // - CloudAccountVendorType: the type of the cloud account.
      shared_ptr<string> name_ {};
      // The list of values for the filter field.
      shared_ptr<vector<string>> value_ {};
    };

    virtual bool empty() const override { return this->cloudAccountHealth_ == nullptr
        && this->cloudAccountNameStartsWith_ == nullptr && this->filter_ == nullptr && this->instanceId_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr
        && this->privilegeStatus_ == nullptr; };
    // cloudAccountHealth Field Functions 
    bool hasCloudAccountHealth() const { return this->cloudAccountHealth_ != nullptr;};
    void deleteCloudAccountHealth() { this->cloudAccountHealth_ = nullptr;};
    inline string getCloudAccountHealth() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountHealth_, "") };
    inline ListCloudAccountsRequest& setCloudAccountHealth(string cloudAccountHealth) { DARABONBA_PTR_SET_VALUE(cloudAccountHealth_, cloudAccountHealth) };


    // cloudAccountNameStartsWith Field Functions 
    bool hasCloudAccountNameStartsWith() const { return this->cloudAccountNameStartsWith_ != nullptr;};
    void deleteCloudAccountNameStartsWith() { this->cloudAccountNameStartsWith_ = nullptr;};
    inline string getCloudAccountNameStartsWith() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountNameStartsWith_, "") };
    inline ListCloudAccountsRequest& setCloudAccountNameStartsWith(string cloudAccountNameStartsWith) { DARABONBA_PTR_SET_VALUE(cloudAccountNameStartsWith_, cloudAccountNameStartsWith) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const vector<ListCloudAccountsRequest::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<ListCloudAccountsRequest::Filter>) };
    inline vector<ListCloudAccountsRequest::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<ListCloudAccountsRequest::Filter>) };
    inline ListCloudAccountsRequest& setFilter(const vector<ListCloudAccountsRequest::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline ListCloudAccountsRequest& setFilter(vector<ListCloudAccountsRequest::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListCloudAccountsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListCloudAccountsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListCloudAccountsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // privilegeStatus Field Functions 
    bool hasPrivilegeStatus() const { return this->privilegeStatus_ != nullptr;};
    void deletePrivilegeStatus() { this->privilegeStatus_ = nullptr;};
    inline string getPrivilegeStatus() const { DARABONBA_PTR_GET_DEFAULT(privilegeStatus_, "") };
    inline ListCloudAccountsRequest& setPrivilegeStatus(string privilegeStatus) { DARABONBA_PTR_SET_VALUE(privilegeStatus_, privilegeStatus) };


  protected:
    // The health status of the cloud account. Valid values: healthy, unhealthy, and unknown. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> cloudAccountHealth_ {};
    // The prefix of the cloud account name. Matches by name prefix. Wildcards are treated as literal characters. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> cloudAccountNameStartsWith_ {};
    // The filter conditions.
    shared_ptr<vector<ListCloudAccountsRequest::Filter>> filter_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The maximum number of entries per page.
    // - If this parameter is not specified, the default value is 20.
    // - The maximum value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The token that specifies the starting position of the next page.
    // - If this parameter is not specified, the query starts from the first page by default.
    shared_ptr<string> nextToken_ {};
    // The privilege status. Valid values: enabled and disabled. If omitted, this condition is not applied and is intersected with other conditions.
    shared_ptr<string> privilegeStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif
