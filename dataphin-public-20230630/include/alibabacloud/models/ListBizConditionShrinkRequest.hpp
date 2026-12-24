// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTBIZCONDITIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTBIZCONDITIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListBizConditionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListBizConditionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionFilterCriteria, bizConditionFilterCriteriaShrink_);
      DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PaginationCriteria, paginationCriteriaShrink_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SearchCriteria, searchCriteriaShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListBizConditionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionFilterCriteria, bizConditionFilterCriteriaShrink_);
      DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PaginationCriteria, paginationCriteriaShrink_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SearchCriteria, searchCriteriaShrink_);
    };
    ListBizConditionShrinkRequest() = default ;
    ListBizConditionShrinkRequest(const ListBizConditionShrinkRequest &) = default ;
    ListBizConditionShrinkRequest(ListBizConditionShrinkRequest &&) = default ;
    ListBizConditionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListBizConditionShrinkRequest() = default ;
    ListBizConditionShrinkRequest& operator=(const ListBizConditionShrinkRequest &) = default ;
    ListBizConditionShrinkRequest& operator=(ListBizConditionShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizConditionFilterCriteriaShrink_ == nullptr
        && this->bizUnitId_ == nullptr && this->env_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->paginationCriteriaShrink_ == nullptr
        && this->projectId_ == nullptr && this->searchCriteriaShrink_ == nullptr; };
    // bizConditionFilterCriteriaShrink Field Functions 
    bool hasBizConditionFilterCriteriaShrink() const { return this->bizConditionFilterCriteriaShrink_ != nullptr;};
    void deleteBizConditionFilterCriteriaShrink() { this->bizConditionFilterCriteriaShrink_ = nullptr;};
    inline string getBizConditionFilterCriteriaShrink() const { DARABONBA_PTR_GET_DEFAULT(bizConditionFilterCriteriaShrink_, "") };
    inline ListBizConditionShrinkRequest& setBizConditionFilterCriteriaShrink(string bizConditionFilterCriteriaShrink) { DARABONBA_PTR_SET_VALUE(bizConditionFilterCriteriaShrink_, bizConditionFilterCriteriaShrink) };


    // bizUnitId Field Functions 
    bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
    void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
    inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
    inline ListBizConditionShrinkRequest& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListBizConditionShrinkRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListBizConditionShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListBizConditionShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // paginationCriteriaShrink Field Functions 
    bool hasPaginationCriteriaShrink() const { return this->paginationCriteriaShrink_ != nullptr;};
    void deletePaginationCriteriaShrink() { this->paginationCriteriaShrink_ = nullptr;};
    inline string getPaginationCriteriaShrink() const { DARABONBA_PTR_GET_DEFAULT(paginationCriteriaShrink_, "") };
    inline ListBizConditionShrinkRequest& setPaginationCriteriaShrink(string paginationCriteriaShrink) { DARABONBA_PTR_SET_VALUE(paginationCriteriaShrink_, paginationCriteriaShrink) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListBizConditionShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // searchCriteriaShrink Field Functions 
    bool hasSearchCriteriaShrink() const { return this->searchCriteriaShrink_ != nullptr;};
    void deleteSearchCriteriaShrink() { this->searchCriteriaShrink_ = nullptr;};
    inline string getSearchCriteriaShrink() const { DARABONBA_PTR_GET_DEFAULT(searchCriteriaShrink_, "") };
    inline ListBizConditionShrinkRequest& setSearchCriteriaShrink(string searchCriteriaShrink) { DARABONBA_PTR_SET_VALUE(searchCriteriaShrink_, searchCriteriaShrink) };


  protected:
    // Optional. A JSON object used to filter business conditions by business entity and development status. If omitted, no restrictions are applied to these two items.
    shared_ptr<string> bizConditionFilterCriteriaShrink_ {};
    // Required. The business unit to query. If ProjectId is also specified, the project must belong to this business unit.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizUnitId_ {};
    // For dual-environment projects, set this parameter to DEV to query the development environment or PROD to query the production environment. For basic projects, only PROD is supported. If omitted, the default value is PROD.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator ID.
    shared_ptr<string> opUserId_ {};
    // Optional. A JSON object. To query by page, use Page and PageSize. To query by offset, use Offset and PageSize. By default, 10 records are retrieved starting from the first record.
    shared_ptr<string> paginationCriteriaShrink_ {};
    // Optional. If specified, the project must belong to the business unit specified by BizUnitId and you must have view permissions on the project. If omitted, only projects in the business unit that the current user can view are queried.
    shared_ptr<int64_t> projectId_ {};
    // Optional. A JSON object used to provide name keywords or a range of owners. If both are specified, the system matches by name or owner.
    shared_ptr<string> searchCriteriaShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
