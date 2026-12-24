// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTBIZCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionFilterCriteria, bizConditionFilterCriteria_);
      DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SearchCriteria, searchCriteria_);
    };
    friend void from_json(const Darabonba::Json& j, ListBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionFilterCriteria, bizConditionFilterCriteria_);
      DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SearchCriteria, searchCriteria_);
    };
    ListBizConditionRequest() = default ;
    ListBizConditionRequest(const ListBizConditionRequest &) = default ;
    ListBizConditionRequest(ListBizConditionRequest &&) = default ;
    ListBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListBizConditionRequest() = default ;
    ListBizConditionRequest& operator=(const ListBizConditionRequest &) = default ;
    ListBizConditionRequest& operator=(ListBizConditionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SearchCriteria : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SearchCriteria& obj) { 
        DARABONBA_PTR_TO_JSON(Keyword, keyword_);
        DARABONBA_PTR_TO_JSON(OwnerIdList, ownerIdList_);
      };
      friend void from_json(const Darabonba::Json& j, SearchCriteria& obj) { 
        DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
        DARABONBA_PTR_FROM_JSON(OwnerIdList, ownerIdList_);
      };
      SearchCriteria() = default ;
      SearchCriteria(const SearchCriteria &) = default ;
      SearchCriteria(SearchCriteria &&) = default ;
      SearchCriteria(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SearchCriteria() = default ;
      SearchCriteria& operator=(const SearchCriteria &) = default ;
      SearchCriteria& operator=(SearchCriteria &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->keyword_ == nullptr
        && this->ownerIdList_ == nullptr; };
      // keyword Field Functions 
      bool hasKeyword() const { return this->keyword_ != nullptr;};
      void deleteKeyword() { this->keyword_ = nullptr;};
      inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
      inline SearchCriteria& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


      // ownerIdList Field Functions 
      bool hasOwnerIdList() const { return this->ownerIdList_ != nullptr;};
      void deleteOwnerIdList() { this->ownerIdList_ = nullptr;};
      inline const vector<string> & getOwnerIdList() const { DARABONBA_PTR_GET_CONST(ownerIdList_, vector<string>) };
      inline vector<string> getOwnerIdList() { DARABONBA_PTR_GET(ownerIdList_, vector<string>) };
      inline SearchCriteria& setOwnerIdList(const vector<string> & ownerIdList) { DARABONBA_PTR_SET_VALUE(ownerIdList_, ownerIdList) };
      inline SearchCriteria& setOwnerIdList(vector<string> && ownerIdList) { DARABONBA_PTR_SET_RVALUE(ownerIdList_, ownerIdList) };


    protected:
      // Performs a fuzzy search by English or Chinese name. If omitted, no restriction is applied to the name.
      shared_ptr<string> keyword_ {};
      // An array of strings that represent the user IDs of owners. The system matches by owner. Specify user IDs instead of display names.
      shared_ptr<vector<string>> ownerIdList_ {};
    };

    class PaginationCriteria : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PaginationCriteria& obj) { 
        DARABONBA_PTR_TO_JSON(DoNotCount, doNotCount_);
        DARABONBA_PTR_TO_JSON(Offset, offset_);
        DARABONBA_PTR_TO_JSON(Page, page_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      };
      friend void from_json(const Darabonba::Json& j, PaginationCriteria& obj) { 
        DARABONBA_PTR_FROM_JSON(DoNotCount, doNotCount_);
        DARABONBA_PTR_FROM_JSON(Offset, offset_);
        DARABONBA_PTR_FROM_JSON(Page, page_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      };
      PaginationCriteria() = default ;
      PaginationCriteria(const PaginationCriteria &) = default ;
      PaginationCriteria(PaginationCriteria &&) = default ;
      PaginationCriteria(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PaginationCriteria() = default ;
      PaginationCriteria& operator=(const PaginationCriteria &) = default ;
      PaginationCriteria& operator=(PaginationCriteria &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->doNotCount_ == nullptr
        && this->offset_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr; };
      // doNotCount Field Functions 
      bool hasDoNotCount() const { return this->doNotCount_ != nullptr;};
      void deleteDoNotCount() { this->doNotCount_ = nullptr;};
      inline bool getDoNotCount() const { DARABONBA_PTR_GET_DEFAULT(doNotCount_, false) };
      inline PaginationCriteria& setDoNotCount(bool doNotCount) { DARABONBA_PTR_SET_VALUE(doNotCount_, doNotCount) };


      // offset Field Functions 
      bool hasOffset() const { return this->offset_ != nullptr;};
      void deleteOffset() { this->offset_ = nullptr;};
      inline int32_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0) };
      inline PaginationCriteria& setOffset(int32_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


      // page Field Functions 
      bool hasPage() const { return this->page_ != nullptr;};
      void deletePage() { this->page_ = nullptr;};
      inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
      inline PaginationCriteria& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PaginationCriteria& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    protected:
      // If omitted or set to false, the total count is queried. Set this parameter to true to reduce the overhead of counting. When you turn pages, the pagination ends when the number of returned records is less than the value of PageSize.
      shared_ptr<bool> doNotCount_ {};
      // The offset starts from 0. If a non-negative value is specified, this parameter takes precedence over Page. Omit this parameter when you query by page number.
      shared_ptr<int32_t> offset_ {};
      // The page number starts from 1. When you paginate by page number, specify a positive value for PageSize and omit Offset. If neither the page number nor the offset is specified, the query starts from the first record.
      shared_ptr<int32_t> page_ {};
      // The maximum number of records to read at a time. If omitted or set to a value less than or equal to 0, the default value 10 is used.
      shared_ptr<int32_t> pageSize_ {};
    };

    class BizConditionFilterCriteria : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BizConditionFilterCriteria& obj) { 
        DARABONBA_PTR_TO_JSON(BizEntityIdList, bizEntityIdList_);
        DARABONBA_PTR_TO_JSON(StatusList, statusList_);
      };
      friend void from_json(const Darabonba::Json& j, BizConditionFilterCriteria& obj) { 
        DARABONBA_PTR_FROM_JSON(BizEntityIdList, bizEntityIdList_);
        DARABONBA_PTR_FROM_JSON(StatusList, statusList_);
      };
      BizConditionFilterCriteria() = default ;
      BizConditionFilterCriteria(const BizConditionFilterCriteria &) = default ;
      BizConditionFilterCriteria(BizConditionFilterCriteria &&) = default ;
      BizConditionFilterCriteria(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BizConditionFilterCriteria() = default ;
      BizConditionFilterCriteria& operator=(const BizConditionFilterCriteria &) = default ;
      BizConditionFilterCriteria& operator=(BizConditionFilterCriteria &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bizEntityIdList_ == nullptr
        && this->statusList_ == nullptr; };
      // bizEntityIdList Field Functions 
      bool hasBizEntityIdList() const { return this->bizEntityIdList_ != nullptr;};
      void deleteBizEntityIdList() { this->bizEntityIdList_ = nullptr;};
      inline const vector<string> & getBizEntityIdList() const { DARABONBA_PTR_GET_CONST(bizEntityIdList_, vector<string>) };
      inline vector<string> getBizEntityIdList() { DARABONBA_PTR_GET(bizEntityIdList_, vector<string>) };
      inline BizConditionFilterCriteria& setBizEntityIdList(const vector<string> & bizEntityIdList) { DARABONBA_PTR_SET_VALUE(bizEntityIdList_, bizEntityIdList) };
      inline BizConditionFilterCriteria& setBizEntityIdList(vector<string> && bizEntityIdList) { DARABONBA_PTR_SET_RVALUE(bizEntityIdList_, bizEntityIdList) };


      // statusList Field Functions 
      bool hasStatusList() const { return this->statusList_ != nullptr;};
      void deleteStatusList() { this->statusList_ = nullptr;};
      inline const vector<string> & getStatusList() const { DARABONBA_PTR_GET_CONST(statusList_, vector<string>) };
      inline vector<string> getStatusList() { DARABONBA_PTR_GET(statusList_, vector<string>) };
      inline BizConditionFilterCriteria& setStatusList(const vector<string> & statusList) { DARABONBA_PTR_SET_VALUE(statusList_, statusList) };
      inline BizConditionFilterCriteria& setStatusList(vector<string> && statusList) { DARABONBA_PTR_SET_RVALUE(statusList_, statusList) };


    protected:
      // An array of strings that represent business entity IDs. The IDs are those of business objects or business activities. We recommend that you specify one entity at a time, such as ["223386"].
      shared_ptr<vector<string>> bizEntityIdList_ {};
      // An array of strings that represent development status codes. Valid values: "0" for Draft, "1" for Submitting, "2" for Submitted, and "100" for Developing. For example, set this parameter to ["0","100"] to find working versions to be submitted.
      shared_ptr<vector<string>> statusList_ {};
    };

    virtual bool empty() const override { return this->bizConditionFilterCriteria_ == nullptr
        && this->bizUnitId_ == nullptr && this->env_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->paginationCriteria_ == nullptr
        && this->projectId_ == nullptr && this->searchCriteria_ == nullptr; };
    // bizConditionFilterCriteria Field Functions 
    bool hasBizConditionFilterCriteria() const { return this->bizConditionFilterCriteria_ != nullptr;};
    void deleteBizConditionFilterCriteria() { this->bizConditionFilterCriteria_ = nullptr;};
    inline const ListBizConditionRequest::BizConditionFilterCriteria & getBizConditionFilterCriteria() const { DARABONBA_PTR_GET_CONST(bizConditionFilterCriteria_, ListBizConditionRequest::BizConditionFilterCriteria) };
    inline ListBizConditionRequest::BizConditionFilterCriteria getBizConditionFilterCriteria() { DARABONBA_PTR_GET(bizConditionFilterCriteria_, ListBizConditionRequest::BizConditionFilterCriteria) };
    inline ListBizConditionRequest& setBizConditionFilterCriteria(const ListBizConditionRequest::BizConditionFilterCriteria & bizConditionFilterCriteria) { DARABONBA_PTR_SET_VALUE(bizConditionFilterCriteria_, bizConditionFilterCriteria) };
    inline ListBizConditionRequest& setBizConditionFilterCriteria(ListBizConditionRequest::BizConditionFilterCriteria && bizConditionFilterCriteria) { DARABONBA_PTR_SET_RVALUE(bizConditionFilterCriteria_, bizConditionFilterCriteria) };


    // bizUnitId Field Functions 
    bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
    void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
    inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
    inline ListBizConditionRequest& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListBizConditionRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // paginationCriteria Field Functions 
    bool hasPaginationCriteria() const { return this->paginationCriteria_ != nullptr;};
    void deletePaginationCriteria() { this->paginationCriteria_ = nullptr;};
    inline const ListBizConditionRequest::PaginationCriteria & getPaginationCriteria() const { DARABONBA_PTR_GET_CONST(paginationCriteria_, ListBizConditionRequest::PaginationCriteria) };
    inline ListBizConditionRequest::PaginationCriteria getPaginationCriteria() { DARABONBA_PTR_GET(paginationCriteria_, ListBizConditionRequest::PaginationCriteria) };
    inline ListBizConditionRequest& setPaginationCriteria(const ListBizConditionRequest::PaginationCriteria & paginationCriteria) { DARABONBA_PTR_SET_VALUE(paginationCriteria_, paginationCriteria) };
    inline ListBizConditionRequest& setPaginationCriteria(ListBizConditionRequest::PaginationCriteria && paginationCriteria) { DARABONBA_PTR_SET_RVALUE(paginationCriteria_, paginationCriteria) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // searchCriteria Field Functions 
    bool hasSearchCriteria() const { return this->searchCriteria_ != nullptr;};
    void deleteSearchCriteria() { this->searchCriteria_ = nullptr;};
    inline const ListBizConditionRequest::SearchCriteria & getSearchCriteria() const { DARABONBA_PTR_GET_CONST(searchCriteria_, ListBizConditionRequest::SearchCriteria) };
    inline ListBizConditionRequest::SearchCriteria getSearchCriteria() { DARABONBA_PTR_GET(searchCriteria_, ListBizConditionRequest::SearchCriteria) };
    inline ListBizConditionRequest& setSearchCriteria(const ListBizConditionRequest::SearchCriteria & searchCriteria) { DARABONBA_PTR_SET_VALUE(searchCriteria_, searchCriteria) };
    inline ListBizConditionRequest& setSearchCriteria(ListBizConditionRequest::SearchCriteria && searchCriteria) { DARABONBA_PTR_SET_RVALUE(searchCriteria_, searchCriteria) };


  protected:
    // Optional. A JSON object used to filter business conditions by business entity and development status. If omitted, no restrictions are applied to these two items.
    shared_ptr<ListBizConditionRequest::BizConditionFilterCriteria> bizConditionFilterCriteria_ {};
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
    shared_ptr<ListBizConditionRequest::PaginationCriteria> paginationCriteria_ {};
    // Optional. If specified, the project must belong to the business unit specified by BizUnitId and you must have view permissions on the project. If omitted, only projects in the business unit that the current user can view are queried.
    shared_ptr<int64_t> projectId_ {};
    // Optional. A JSON object used to provide name keywords or a range of owners. If both are specified, the system matches by name or owner.
    shared_ptr<ListBizConditionRequest::SearchCriteria> searchCriteria_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
