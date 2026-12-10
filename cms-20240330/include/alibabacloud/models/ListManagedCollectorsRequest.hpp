// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListManagedCollectorsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListManagedCollectorsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, ListManagedCollectorsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
    };
    ListManagedCollectorsRequest() = default ;
    ListManagedCollectorsRequest(const ListManagedCollectorsRequest &) = default ;
    ListManagedCollectorsRequest(ListManagedCollectorsRequest &&) = default ;
    ListManagedCollectorsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListManagedCollectorsRequest() = default ;
    ListManagedCollectorsRequest& operator=(const ListManagedCollectorsRequest &) = default ;
    ListManagedCollectorsRequest& operator=(ListManagedCollectorsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->name_ == nullptr && this->nextToken_ == nullptr && this->status_ == nullptr && this->vpcId_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListManagedCollectorsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ListManagedCollectorsRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListManagedCollectorsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListManagedCollectorsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline ListManagedCollectorsRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The maximum number of instances to return per page. Default value: 20. A value of 0 indicates the default value. A value greater than 100 is treated as 100.
    shared_ptr<int32_t> maxResults_ {};
    // Filters instances by name. If you omit this parameter, instances are not filtered by name.
    shared_ptr<string> name_ {};
    // The pagination token. Do not specify this parameter in the first request. For subsequent requests, use the nextToken value returned from the previous response. Make sure that the account, region, workspace, and filter conditions remain the same. An empty response indicates that no more pages exist. The example only demonstrates the encoding format. Do not manually construct the token for actual requests.
    shared_ptr<string> nextToken_ {};
    // The instance status. Valid values: Creating, Running, Updating, Failed, Deleting, and Deleted. A status returned after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
    shared_ptr<string> status_ {};
    // The ID of the virtual private cloud (VPC). The VPC must be the same as the VPC to which the vSwitch and security group belong, and the region must be the same as the region of the instance.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
