// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPRIVATEACCESSAPPLICATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPRIVATEACCESSAPPLICATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class ListPrivateAccessApplicationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPrivateAccessApplicationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessModes, accessModes_);
      DARABONBA_PTR_TO_JSON(Address, address_);
      DARABONBA_PTR_TO_JSON(ApplicationIds, applicationIds_);
      DARABONBA_PTR_TO_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(HealthCheckStatus, healthCheckStatus_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TagId, tagId_);
    };
    friend void from_json(const Darabonba::Json& j, ListPrivateAccessApplicationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessModes, accessModes_);
      DARABONBA_PTR_FROM_JSON(Address, address_);
      DARABONBA_PTR_FROM_JSON(ApplicationIds, applicationIds_);
      DARABONBA_PTR_FROM_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(HealthCheckStatus, healthCheckStatus_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TagId, tagId_);
    };
    ListPrivateAccessApplicationsRequest() = default ;
    ListPrivateAccessApplicationsRequest(const ListPrivateAccessApplicationsRequest &) = default ;
    ListPrivateAccessApplicationsRequest(ListPrivateAccessApplicationsRequest &&) = default ;
    ListPrivateAccessApplicationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPrivateAccessApplicationsRequest() = default ;
    ListPrivateAccessApplicationsRequest& operator=(const ListPrivateAccessApplicationsRequest &) = default ;
    ListPrivateAccessApplicationsRequest& operator=(ListPrivateAccessApplicationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessModes_ == nullptr
        && this->address_ == nullptr && this->applicationIds_ == nullptr && this->connectorId_ == nullptr && this->currentPage_ == nullptr && this->healthCheckStatus_ == nullptr
        && this->name_ == nullptr && this->pageSize_ == nullptr && this->policyId_ == nullptr && this->status_ == nullptr && this->tagId_ == nullptr; };
    // accessModes Field Functions 
    bool hasAccessModes() const { return this->accessModes_ != nullptr;};
    void deleteAccessModes() { this->accessModes_ = nullptr;};
    inline string getAccessModes() const { DARABONBA_PTR_GET_DEFAULT(accessModes_, "") };
    inline ListPrivateAccessApplicationsRequest& setAccessModes(string accessModes) { DARABONBA_PTR_SET_VALUE(accessModes_, accessModes) };


    // address Field Functions 
    bool hasAddress() const { return this->address_ != nullptr;};
    void deleteAddress() { this->address_ = nullptr;};
    inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
    inline ListPrivateAccessApplicationsRequest& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


    // applicationIds Field Functions 
    bool hasApplicationIds() const { return this->applicationIds_ != nullptr;};
    void deleteApplicationIds() { this->applicationIds_ = nullptr;};
    inline const vector<string> & getApplicationIds() const { DARABONBA_PTR_GET_CONST(applicationIds_, vector<string>) };
    inline vector<string> getApplicationIds() { DARABONBA_PTR_GET(applicationIds_, vector<string>) };
    inline ListPrivateAccessApplicationsRequest& setApplicationIds(const vector<string> & applicationIds) { DARABONBA_PTR_SET_VALUE(applicationIds_, applicationIds) };
    inline ListPrivateAccessApplicationsRequest& setApplicationIds(vector<string> && applicationIds) { DARABONBA_PTR_SET_RVALUE(applicationIds_, applicationIds) };


    // connectorId Field Functions 
    bool hasConnectorId() const { return this->connectorId_ != nullptr;};
    void deleteConnectorId() { this->connectorId_ = nullptr;};
    inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
    inline ListPrivateAccessApplicationsRequest& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListPrivateAccessApplicationsRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // healthCheckStatus Field Functions 
    bool hasHealthCheckStatus() const { return this->healthCheckStatus_ != nullptr;};
    void deleteHealthCheckStatus() { this->healthCheckStatus_ = nullptr;};
    inline string getHealthCheckStatus() const { DARABONBA_PTR_GET_DEFAULT(healthCheckStatus_, "") };
    inline ListPrivateAccessApplicationsRequest& setHealthCheckStatus(string healthCheckStatus) { DARABONBA_PTR_SET_VALUE(healthCheckStatus_, healthCheckStatus) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ListPrivateAccessApplicationsRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListPrivateAccessApplicationsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
    inline ListPrivateAccessApplicationsRequest& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListPrivateAccessApplicationsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tagId Field Functions 
    bool hasTagId() const { return this->tagId_ != nullptr;};
    void deleteTagId() { this->tagId_ = nullptr;};
    inline string getTagId() const { DARABONBA_PTR_GET_DEFAULT(tagId_, "") };
    inline ListPrivateAccessApplicationsRequest& setTagId(string tagId) { DARABONBA_PTR_SET_VALUE(tagId_, tagId) };


  protected:
    // The access mode. Valid values:
    // - **app**: application access. Filters applications that support application access.
    // - **browser**: browser access. Filters applications that support browser access.
    shared_ptr<string> accessModes_ {};
    // The address of the private access application. The address must be 1 to 128 characters in length, and can be an IPv4 address, a CIDR block, a domain name, or a wildcard domain name.
    shared_ptr<string> address_ {};
    // The IDs of the private access applications. You can specify up to 100 application IDs.
    shared_ptr<vector<string>> applicationIds_ {};
    // The ID of the connector. You can obtain the value from the [ListConnectors](~~ListConnectors~~) operation.
    shared_ptr<string> connectorId_ {};
    // The page number of the current page for paging in a paged query. Valid values: 1 to 10000.
    // 
    // This parameter is required.
    shared_ptr<int32_t> currentPage_ {};
    // Filters the applications by health check status. Valid values:
    // * normal: The success rate of the last check is greater than or equal to 95%.
    // * partialError: The success rate of the last check is greater than 0 and less than 95%.
    // * error: The success rate of the last check is 0.
    // * uncompleted: No check results are available.
    shared_ptr<string> healthCheckStatus_ {};
    // The name of the private access application. The name must be 1 to 128 characters in length, and can contain Chinese characters, uppercase and lowercase letters, digits, periods (.), underscores (_), and hyphens (-).
    shared_ptr<string> name_ {};
    // The settings for the number of entries to return on each page for paging in a paged query. Valid values: 1 to 1000.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the private access policy. You can obtain the value from the following operations:
    // - [ListPrivateAccessPolices](~~ListPrivateAccessPolices~~): Queries private access policies.
    // - [CreatePrivateAccessPolicy](~~CreatePrivateAccessPolicy~~): Creates a private access policy.
    shared_ptr<string> policyId_ {};
    // The status of the private access application. Valid values:
    // - **Enabled**: Enabled.
    // - **Disabled**: Disabled.
    shared_ptr<string> status_ {};
    // The ID of the private access tag. You can obtain the value from the following operations:
    // - [ListPrivateAccessTags](~~ListPrivateAccessTags~~): Queries private access tags.
    // - [CreatePrivateAccessTag](~~CreatePrivateAccessTag~~): Creates a private access tag.
    shared_ptr<string> tagId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
