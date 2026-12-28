// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAPERMISSIONCUSTOMERIDENTITIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAPERMISSIONCUSTOMERIDENTITIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListDataPermissionCustomerIdentitiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataPermissionCustomerIdentitiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MappingStatus, mappingStatus_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(UserSourceId, userSourceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataPermissionCustomerIdentitiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MappingStatus, mappingStatus_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(UserSourceId, userSourceId_);
    };
    ListDataPermissionCustomerIdentitiesRequest() = default ;
    ListDataPermissionCustomerIdentitiesRequest(const ListDataPermissionCustomerIdentitiesRequest &) = default ;
    ListDataPermissionCustomerIdentitiesRequest(ListDataPermissionCustomerIdentitiesRequest &&) = default ;
    ListDataPermissionCustomerIdentitiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataPermissionCustomerIdentitiesRequest() = default ;
    ListDataPermissionCustomerIdentitiesRequest& operator=(const ListDataPermissionCustomerIdentitiesRequest &) = default ;
    ListDataPermissionCustomerIdentitiesRequest& operator=(ListDataPermissionCustomerIdentitiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->connectorId_ == nullptr
        && this->groupId_ == nullptr && this->integrationId_ == nullptr && this->keyword_ == nullptr && this->mappingStatus_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->userSourceId_ == nullptr; };
    // connectorId Field Functions 
    bool hasConnectorId() const { return this->connectorId_ != nullptr;};
    void deleteConnectorId() { this->connectorId_ = nullptr;};
    inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // mappingStatus Field Functions 
    bool hasMappingStatus() const { return this->mappingStatus_ != nullptr;};
    void deleteMappingStatus() { this->mappingStatus_ = nullptr;};
    inline string getMappingStatus() const { DARABONBA_PTR_GET_DEFAULT(mappingStatus_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setMappingStatus(string mappingStatus) { DARABONBA_PTR_SET_VALUE(mappingStatus_, mappingStatus) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDataPermissionCustomerIdentitiesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // userSourceId Field Functions 
    bool hasUserSourceId() const { return this->userSourceId_ != nullptr;};
    void deleteUserSourceId() { this->userSourceId_ = nullptr;};
    inline string getUserSourceId() const { DARABONBA_PTR_GET_DEFAULT(userSourceId_, "") };
    inline ListDataPermissionCustomerIdentitiesRequest& setUserSourceId(string userSourceId) { DARABONBA_PTR_SET_VALUE(userSourceId_, userSourceId) };


  protected:
    // Specify either this parameter or IntegrationId.
    shared_ptr<string> connectorId_ {};
    // Optional. Filters by department or custom group. A value of __ungrouped__ indicates ungrouped.
    shared_ptr<string> groupId_ {};
    // Specify either this parameter or ConnectorId.
    shared_ptr<string> integrationId_ {};
    // Optional. Performs a full text search by ADA ID, member name, DPI engine account, or business system user ID.
    shared_ptr<string> keyword_ {};
    // Optional. Valid values: all (all members), mapped (bound members), and unmapped (unbound members).
    shared_ptr<string> mappingStatus_ {};
    // Minimum value: 1. Default value: 100. If the value exceeds 100, it is processed as 100. Explicitly passing 0 results in a parameter error.
    shared_ptr<int32_t> maxResults_ {};
    // Do not pass this parameter for the first request. For subsequent requests, pass the value returned from the previous page and keep the filter conditions consistent. An empty string indicates the last page.
    shared_ptr<string> nextToken_ {};
    // Optional. Specifies the business user table used to view the binding status.
    shared_ptr<string> userSourceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
