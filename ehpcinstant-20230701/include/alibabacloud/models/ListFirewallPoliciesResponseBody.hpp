// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFIREWALLPOLICIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFIREWALLPOLICIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class ListFirewallPoliciesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFirewallPoliciesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FirewallPolicies, firewallPolicies_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListFirewallPoliciesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FirewallPolicies, firewallPolicies_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListFirewallPoliciesResponseBody() = default ;
    ListFirewallPoliciesResponseBody(const ListFirewallPoliciesResponseBody &) = default ;
    ListFirewallPoliciesResponseBody(ListFirewallPoliciesResponseBody &&) = default ;
    ListFirewallPoliciesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFirewallPoliciesResponseBody() = default ;
    ListFirewallPoliciesResponseBody& operator=(const ListFirewallPoliciesResponseBody &) = default ;
    ListFirewallPoliciesResponseBody& operator=(ListFirewallPoliciesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FirewallPolicies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FirewallPolicies& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(FirewallPolicyId, firewallPolicyId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, FirewallPolicies& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(FirewallPolicyId, firewallPolicyId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
      };
      FirewallPolicies() = default ;
      FirewallPolicies(const FirewallPolicies &) = default ;
      FirewallPolicies(FirewallPolicies &&) = default ;
      FirewallPolicies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FirewallPolicies() = default ;
      FirewallPolicies& operator=(const FirewallPolicies &) = default ;
      FirewallPolicies& operator=(FirewallPolicies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->firewallPolicyId_ == nullptr && this->name_ == nullptr && this->status_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline FirewallPolicies& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline FirewallPolicies& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // firewallPolicyId Field Functions 
      bool hasFirewallPolicyId() const { return this->firewallPolicyId_ != nullptr;};
      void deleteFirewallPolicyId() { this->firewallPolicyId_ = nullptr;};
      inline string getFirewallPolicyId() const { DARABONBA_PTR_GET_DEFAULT(firewallPolicyId_, "") };
      inline FirewallPolicies& setFirewallPolicyId(string firewallPolicyId) { DARABONBA_PTR_SET_VALUE(firewallPolicyId_, firewallPolicyId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline FirewallPolicies& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline FirewallPolicies& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline FirewallPolicies& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The time when the firewall policy was created.
      shared_ptr<string> createTime_ {};
      // The description of the firewall policy.
      shared_ptr<string> description_ {};
      // The ID of the firewall policy.
      shared_ptr<string> firewallPolicyId_ {};
      // The firewall policy name.
      shared_ptr<string> name_ {};
      // The status of the firewall policy.
      shared_ptr<string> status_ {};
      // The time when the firewall policy was updated.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->firewallPolicies_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // firewallPolicies Field Functions 
    bool hasFirewallPolicies() const { return this->firewallPolicies_ != nullptr;};
    void deleteFirewallPolicies() { this->firewallPolicies_ = nullptr;};
    inline const vector<ListFirewallPoliciesResponseBody::FirewallPolicies> & getFirewallPolicies() const { DARABONBA_PTR_GET_CONST(firewallPolicies_, vector<ListFirewallPoliciesResponseBody::FirewallPolicies>) };
    inline vector<ListFirewallPoliciesResponseBody::FirewallPolicies> getFirewallPolicies() { DARABONBA_PTR_GET(firewallPolicies_, vector<ListFirewallPoliciesResponseBody::FirewallPolicies>) };
    inline ListFirewallPoliciesResponseBody& setFirewallPolicies(const vector<ListFirewallPoliciesResponseBody::FirewallPolicies> & firewallPolicies) { DARABONBA_PTR_SET_VALUE(firewallPolicies_, firewallPolicies) };
    inline ListFirewallPoliciesResponseBody& setFirewallPolicies(vector<ListFirewallPoliciesResponseBody::FirewallPolicies> && firewallPolicies) { DARABONBA_PTR_SET_RVALUE(firewallPolicies_, firewallPolicies) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListFirewallPoliciesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListFirewallPoliciesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFirewallPoliciesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListFirewallPoliciesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The firewall policy array.
    shared_ptr<vector<ListFirewallPoliciesResponseBody::FirewallPolicies>> firewallPolicies_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of entries that meet the query conditions. This parameter is optional and is not returned by default.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
