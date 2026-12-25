// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYCONSUMERAUTHORIZATIONRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYCONSUMERAUTHORIZATIONRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class QueryConsumerAuthorizationRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryConsumerAuthorizationRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(apiNameLike, apiNameLike_);
      DARABONBA_PTR_TO_JSON(consumerGroupId, consumerGroupId_);
      DARABONBA_PTR_TO_JSON(consumerGroupNameLike, consumerGroupNameLike_);
      DARABONBA_PTR_TO_JSON(consumerId, consumerId_);
      DARABONBA_PTR_TO_JSON(consumerNameLike, consumerNameLike_);
      DARABONBA_PTR_TO_JSON(environmentId, environmentId_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(groupByApi, groupByApi_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(parentResourceId, parentResourceId_);
      DARABONBA_PTR_TO_JSON(principalType, principalType_);
      DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(resourceTypes, resourceTypes_);
    };
    friend void from_json(const Darabonba::Json& j, QueryConsumerAuthorizationRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(apiNameLike, apiNameLike_);
      DARABONBA_PTR_FROM_JSON(consumerGroupId, consumerGroupId_);
      DARABONBA_PTR_FROM_JSON(consumerGroupNameLike, consumerGroupNameLike_);
      DARABONBA_PTR_FROM_JSON(consumerId, consumerId_);
      DARABONBA_PTR_FROM_JSON(consumerNameLike, consumerNameLike_);
      DARABONBA_PTR_FROM_JSON(environmentId, environmentId_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(groupByApi, groupByApi_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(parentResourceId, parentResourceId_);
      DARABONBA_PTR_FROM_JSON(principalType, principalType_);
      DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(resourceTypes, resourceTypes_);
    };
    QueryConsumerAuthorizationRulesRequest() = default ;
    QueryConsumerAuthorizationRulesRequest(const QueryConsumerAuthorizationRulesRequest &) = default ;
    QueryConsumerAuthorizationRulesRequest(QueryConsumerAuthorizationRulesRequest &&) = default ;
    QueryConsumerAuthorizationRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryConsumerAuthorizationRulesRequest() = default ;
    QueryConsumerAuthorizationRulesRequest& operator=(const QueryConsumerAuthorizationRulesRequest &) = default ;
    QueryConsumerAuthorizationRulesRequest& operator=(QueryConsumerAuthorizationRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiNameLike_ == nullptr
        && this->consumerGroupId_ == nullptr && this->consumerGroupNameLike_ == nullptr && this->consumerId_ == nullptr && this->consumerNameLike_ == nullptr && this->environmentId_ == nullptr
        && this->gatewayId_ == nullptr && this->groupByApi_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->parentResourceId_ == nullptr
        && this->principalType_ == nullptr && this->resourceId_ == nullptr && this->resourceType_ == nullptr && this->resourceTypes_ == nullptr; };
    // apiNameLike Field Functions 
    bool hasApiNameLike() const { return this->apiNameLike_ != nullptr;};
    void deleteApiNameLike() { this->apiNameLike_ = nullptr;};
    inline string getApiNameLike() const { DARABONBA_PTR_GET_DEFAULT(apiNameLike_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setApiNameLike(string apiNameLike) { DARABONBA_PTR_SET_VALUE(apiNameLike_, apiNameLike) };


    // consumerGroupId Field Functions 
    bool hasConsumerGroupId() const { return this->consumerGroupId_ != nullptr;};
    void deleteConsumerGroupId() { this->consumerGroupId_ = nullptr;};
    inline string getConsumerGroupId() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setConsumerGroupId(string consumerGroupId) { DARABONBA_PTR_SET_VALUE(consumerGroupId_, consumerGroupId) };


    // consumerGroupNameLike Field Functions 
    bool hasConsumerGroupNameLike() const { return this->consumerGroupNameLike_ != nullptr;};
    void deleteConsumerGroupNameLike() { this->consumerGroupNameLike_ = nullptr;};
    inline string getConsumerGroupNameLike() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupNameLike_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setConsumerGroupNameLike(string consumerGroupNameLike) { DARABONBA_PTR_SET_VALUE(consumerGroupNameLike_, consumerGroupNameLike) };


    // consumerId Field Functions 
    bool hasConsumerId() const { return this->consumerId_ != nullptr;};
    void deleteConsumerId() { this->consumerId_ = nullptr;};
    inline string getConsumerId() const { DARABONBA_PTR_GET_DEFAULT(consumerId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setConsumerId(string consumerId) { DARABONBA_PTR_SET_VALUE(consumerId_, consumerId) };


    // consumerNameLike Field Functions 
    bool hasConsumerNameLike() const { return this->consumerNameLike_ != nullptr;};
    void deleteConsumerNameLike() { this->consumerNameLike_ = nullptr;};
    inline string getConsumerNameLike() const { DARABONBA_PTR_GET_DEFAULT(consumerNameLike_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setConsumerNameLike(string consumerNameLike) { DARABONBA_PTR_SET_VALUE(consumerNameLike_, consumerNameLike) };


    // environmentId Field Functions 
    bool hasEnvironmentId() const { return this->environmentId_ != nullptr;};
    void deleteEnvironmentId() { this->environmentId_ = nullptr;};
    inline string getEnvironmentId() const { DARABONBA_PTR_GET_DEFAULT(environmentId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setEnvironmentId(string environmentId) { DARABONBA_PTR_SET_VALUE(environmentId_, environmentId) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // groupByApi Field Functions 
    bool hasGroupByApi() const { return this->groupByApi_ != nullptr;};
    void deleteGroupByApi() { this->groupByApi_ = nullptr;};
    inline bool getGroupByApi() const { DARABONBA_PTR_GET_DEFAULT(groupByApi_, false) };
    inline QueryConsumerAuthorizationRulesRequest& setGroupByApi(bool groupByApi) { DARABONBA_PTR_SET_VALUE(groupByApi_, groupByApi) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline QueryConsumerAuthorizationRulesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryConsumerAuthorizationRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // parentResourceId Field Functions 
    bool hasParentResourceId() const { return this->parentResourceId_ != nullptr;};
    void deleteParentResourceId() { this->parentResourceId_ = nullptr;};
    inline string getParentResourceId() const { DARABONBA_PTR_GET_DEFAULT(parentResourceId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setParentResourceId(string parentResourceId) { DARABONBA_PTR_SET_VALUE(parentResourceId_, parentResourceId) };


    // principalType Field Functions 
    bool hasPrincipalType() const { return this->principalType_ != nullptr;};
    void deletePrincipalType() { this->principalType_ = nullptr;};
    inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // resourceTypes Field Functions 
    bool hasResourceTypes() const { return this->resourceTypes_ != nullptr;};
    void deleteResourceTypes() { this->resourceTypes_ = nullptr;};
    inline string getResourceTypes() const { DARABONBA_PTR_GET_DEFAULT(resourceTypes_, "") };
    inline QueryConsumerAuthorizationRulesRequest& setResourceTypes(string resourceTypes) { DARABONBA_PTR_SET_VALUE(resourceTypes_, resourceTypes) };


  protected:
    // The API name.
    shared_ptr<string> apiNameLike_ {};
    // The consumer group ID. If specified, the authorization rules of this consumer group are queried. You must specify at least one of the following parameters as a query condition: resourceId, parentResourceId, consumerId, and consumerGroupId.
    shared_ptr<string> consumerGroupId_ {};
    // The consumer group name for fuzzy match.
    shared_ptr<string> consumerGroupNameLike_ {};
    // The consumer ID. You must specify at least one of the following parameters as a query condition: resourceId, parentResourceId, consumerId, and consumerGroupId.
    shared_ptr<string> consumerId_ {};
    // The consumer name.
    shared_ptr<string> consumerNameLike_ {};
    // The environment ID.
    shared_ptr<string> environmentId_ {};
    // The gateway ID. When provided, the server validates ownership and filters by the unique active default environment of this gateway. When provided together with environmentId, both must belong to the same gateway.
    shared_ptr<string> gatewayId_ {};
    // Specifies whether to group by API.
    shared_ptr<bool> groupByApi_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // The parent resource ID. You must specify at least one of the following parameters as a query condition: resourceId, parentResourceId, consumerId, and consumerGroupId.
    shared_ptr<string> parentResourceId_ {};
    // The principal type. Valid values: Consumer and ConsumerGroup.
    shared_ptr<string> principalType_ {};
    // The resource ID. You must specify at least one of the following parameters as a query condition: resourceId, parentResourceId, consumerId, and consumerGroupId.
    shared_ptr<string> resourceId_ {};
    // The resource type.
    shared_ptr<string> resourceType_ {};
    // The service source type.
    shared_ptr<string> resourceTypes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
