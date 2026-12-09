// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSCHEDULINGPOLICIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSCHEDULINGPOLICIESRESPONSEBODY_HPP_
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
  class ListSchedulingPoliciesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSchedulingPoliciesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchedulingPolicies, schedulingPolicies_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListSchedulingPoliciesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchedulingPolicies, schedulingPolicies_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListSchedulingPoliciesResponseBody() = default ;
    ListSchedulingPoliciesResponseBody(const ListSchedulingPoliciesResponseBody &) = default ;
    ListSchedulingPoliciesResponseBody(ListSchedulingPoliciesResponseBody &&) = default ;
    ListSchedulingPoliciesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSchedulingPoliciesResponseBody() = default ;
    ListSchedulingPoliciesResponseBody& operator=(const ListSchedulingPoliciesResponseBody &) = default ;
    ListSchedulingPoliciesResponseBody& operator=(ListSchedulingPoliciesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SchedulingPolicies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SchedulingPolicies& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(SchedulingPolicyId, schedulingPolicyId_);
      };
      friend void from_json(const Darabonba::Json& j, SchedulingPolicies& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(SchedulingPolicyId, schedulingPolicyId_);
      };
      SchedulingPolicies() = default ;
      SchedulingPolicies(const SchedulingPolicies &) = default ;
      SchedulingPolicies(SchedulingPolicies &&) = default ;
      SchedulingPolicies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SchedulingPolicies() = default ;
      SchedulingPolicies& operator=(const SchedulingPolicies &) = default ;
      SchedulingPolicies& operator=(SchedulingPolicies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->name_ == nullptr && this->schedulingPolicyId_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline SchedulingPolicies& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline SchedulingPolicies& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // schedulingPolicyId Field Functions 
      bool hasSchedulingPolicyId() const { return this->schedulingPolicyId_ != nullptr;};
      void deleteSchedulingPolicyId() { this->schedulingPolicyId_ = nullptr;};
      inline string getSchedulingPolicyId() const { DARABONBA_PTR_GET_DEFAULT(schedulingPolicyId_, "") };
      inline SchedulingPolicies& setSchedulingPolicyId(string schedulingPolicyId) { DARABONBA_PTR_SET_VALUE(schedulingPolicyId_, schedulingPolicyId) };


    protected:
      // The creation time.
      shared_ptr<string> createTime_ {};
      // The name of the scheduling policy.
      shared_ptr<string> name_ {};
      // The ID of the scheduling policy.
      shared_ptr<string> schedulingPolicyId_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->schedulingPolicies_ == nullptr && this->totalCount_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListSchedulingPoliciesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListSchedulingPoliciesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSchedulingPoliciesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schedulingPolicies Field Functions 
    bool hasSchedulingPolicies() const { return this->schedulingPolicies_ != nullptr;};
    void deleteSchedulingPolicies() { this->schedulingPolicies_ = nullptr;};
    inline const vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies> & getSchedulingPolicies() const { DARABONBA_PTR_GET_CONST(schedulingPolicies_, vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies>) };
    inline vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies> getSchedulingPolicies() { DARABONBA_PTR_GET(schedulingPolicies_, vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies>) };
    inline ListSchedulingPoliciesResponseBody& setSchedulingPolicies(const vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies> & schedulingPolicies) { DARABONBA_PTR_SET_VALUE(schedulingPolicies_, schedulingPolicies) };
    inline ListSchedulingPoliciesResponseBody& setSchedulingPolicies(vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies> && schedulingPolicies) { DARABONBA_PTR_SET_RVALUE(schedulingPolicies_, schedulingPolicies) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListSchedulingPoliciesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of scheduling policies.
    shared_ptr<vector<ListSchedulingPoliciesResponseBody::SchedulingPolicies>> schedulingPolicies_ {};
    // The total number of entries that meet the request conditions. This parameter is optional and is not returned by default.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
