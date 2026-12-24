// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTATOMICINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTATOMICINDEXREQUEST_HPP_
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
  class ListAtomicIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAtomicIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AtomicIndexFilterCriteria, atomicIndexFilterCriteria_);
      DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SearchCriteria, searchCriteria_);
    };
    friend void from_json(const Darabonba::Json& j, ListAtomicIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AtomicIndexFilterCriteria, atomicIndexFilterCriteria_);
      DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SearchCriteria, searchCriteria_);
    };
    ListAtomicIndexRequest() = default ;
    ListAtomicIndexRequest(const ListAtomicIndexRequest &) = default ;
    ListAtomicIndexRequest(ListAtomicIndexRequest &&) = default ;
    ListAtomicIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAtomicIndexRequest() = default ;
    ListAtomicIndexRequest& operator=(const ListAtomicIndexRequest &) = default ;
    ListAtomicIndexRequest& operator=(ListAtomicIndexRequest &&) = default ;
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
      // Performs a fuzzy search by English or Chinese name. If omitted, no name filter is applied.
      shared_ptr<string> keyword_ {};
      // An array of strings that represent owner user IDs. Used to match by owner. Pass user IDs instead of display names.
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
      // Specifies whether to skip counting the total number of records. If omitted or set to false, the total count is queried. Set this parameter to true to reduce counting overhead. When paginating, the pagination ends when the number of returned records is less than PageSize.
      shared_ptr<bool> doNotCount_ {};
      // Starts counting from 0. If a non-negative value is passed, it takes precedence over Page. Omit this parameter when querying by page number.
      shared_ptr<int32_t> offset_ {};
      // Starts from 1. When paginating by page number, specify a positive PageSize and omit Offset. If neither the page number nor the offset is specified, the query starts from the first record.
      shared_ptr<int32_t> page_ {};
      // The maximum number of records to read at a time. If omitted or set to a value less than or equal to 0, the default value 10 is used.
      shared_ptr<int32_t> pageSize_ {};
    };

    class AtomicIndexFilterCriteria : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AtomicIndexFilterCriteria& obj) { 
        DARABONBA_PTR_TO_JSON(AtomIndexType, atomIndexType_);
        DARABONBA_PTR_TO_JSON(BizEntityIdList, bizEntityIdList_);
        DARABONBA_PTR_TO_JSON(StatusList, statusList_);
      };
      friend void from_json(const Darabonba::Json& j, AtomicIndexFilterCriteria& obj) { 
        DARABONBA_PTR_FROM_JSON(AtomIndexType, atomIndexType_);
        DARABONBA_PTR_FROM_JSON(BizEntityIdList, bizEntityIdList_);
        DARABONBA_PTR_FROM_JSON(StatusList, statusList_);
      };
      AtomicIndexFilterCriteria() = default ;
      AtomicIndexFilterCriteria(const AtomicIndexFilterCriteria &) = default ;
      AtomicIndexFilterCriteria(AtomicIndexFilterCriteria &&) = default ;
      AtomicIndexFilterCriteria(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AtomicIndexFilterCriteria() = default ;
      AtomicIndexFilterCriteria& operator=(const AtomicIndexFilterCriteria &) = default ;
      AtomicIndexFilterCriteria& operator=(AtomicIndexFilterCriteria &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->atomIndexType_ == nullptr
        && this->bizEntityIdList_ == nullptr && this->statusList_ == nullptr; };
      // atomIndexType Field Functions 
      bool hasAtomIndexType() const { return this->atomIndexType_ != nullptr;};
      void deleteAtomIndexType() { this->atomIndexType_ = nullptr;};
      inline string getAtomIndexType() const { DARABONBA_PTR_GET_DEFAULT(atomIndexType_, "") };
      inline AtomicIndexFilterCriteria& setAtomIndexType(string atomIndexType) { DARABONBA_PTR_SET_VALUE(atomIndexType_, atomIndexType) };


      // bizEntityIdList Field Functions 
      bool hasBizEntityIdList() const { return this->bizEntityIdList_ != nullptr;};
      void deleteBizEntityIdList() { this->bizEntityIdList_ = nullptr;};
      inline const vector<string> & getBizEntityIdList() const { DARABONBA_PTR_GET_CONST(bizEntityIdList_, vector<string>) };
      inline vector<string> getBizEntityIdList() { DARABONBA_PTR_GET(bizEntityIdList_, vector<string>) };
      inline AtomicIndexFilterCriteria& setBizEntityIdList(const vector<string> & bizEntityIdList) { DARABONBA_PTR_SET_VALUE(bizEntityIdList_, bizEntityIdList) };
      inline AtomicIndexFilterCriteria& setBizEntityIdList(vector<string> && bizEntityIdList) { DARABONBA_PTR_SET_RVALUE(bizEntityIdList_, bizEntityIdList) };


      // statusList Field Functions 
      bool hasStatusList() const { return this->statusList_ != nullptr;};
      void deleteStatusList() { this->statusList_ = nullptr;};
      inline const vector<string> & getStatusList() const { DARABONBA_PTR_GET_CONST(statusList_, vector<string>) };
      inline vector<string> getStatusList() { DARABONBA_PTR_GET(statusList_, vector<string>) };
      inline AtomicIndexFilterCriteria& setStatusList(const vector<string> & statusList) { DARABONBA_PTR_SET_VALUE(statusList_, statusList) };
      inline AtomicIndexFilterCriteria& setStatusList(vector<string> && statusList) { DARABONBA_PTR_SET_RVALUE(statusList_, statusList) };


    protected:
      // Set this parameter to the string "0" to filter regular atomic metrics, or "1" to filter derived atomic metrics. If omitted, all types are queried. The return values are PROTO and DERIVED, respectively.
      shared_ptr<string> atomIndexType_ {};
      // An array of strings that represent business entity IDs. Use the ID of a business object or business activity. Specify one entity at a time, such as ["223386"].
      shared_ptr<vector<string>> bizEntityIdList_ {};
      // An array of strings that represent development status codes. Valid values: "0" for Draft, "1" for Submitting, "2" for Submitted, and "100" for Developing. For example, set this parameter to ["0","100"] to find working versions that are pending submission.
      shared_ptr<vector<string>> statusList_ {};
    };

    virtual bool empty() const override { return this->atomicIndexFilterCriteria_ == nullptr
        && this->bizUnitId_ == nullptr && this->env_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->paginationCriteria_ == nullptr
        && this->projectId_ == nullptr && this->searchCriteria_ == nullptr; };
    // atomicIndexFilterCriteria Field Functions 
    bool hasAtomicIndexFilterCriteria() const { return this->atomicIndexFilterCriteria_ != nullptr;};
    void deleteAtomicIndexFilterCriteria() { this->atomicIndexFilterCriteria_ = nullptr;};
    inline const ListAtomicIndexRequest::AtomicIndexFilterCriteria & getAtomicIndexFilterCriteria() const { DARABONBA_PTR_GET_CONST(atomicIndexFilterCriteria_, ListAtomicIndexRequest::AtomicIndexFilterCriteria) };
    inline ListAtomicIndexRequest::AtomicIndexFilterCriteria getAtomicIndexFilterCriteria() { DARABONBA_PTR_GET(atomicIndexFilterCriteria_, ListAtomicIndexRequest::AtomicIndexFilterCriteria) };
    inline ListAtomicIndexRequest& setAtomicIndexFilterCriteria(const ListAtomicIndexRequest::AtomicIndexFilterCriteria & atomicIndexFilterCriteria) { DARABONBA_PTR_SET_VALUE(atomicIndexFilterCriteria_, atomicIndexFilterCriteria) };
    inline ListAtomicIndexRequest& setAtomicIndexFilterCriteria(ListAtomicIndexRequest::AtomicIndexFilterCriteria && atomicIndexFilterCriteria) { DARABONBA_PTR_SET_RVALUE(atomicIndexFilterCriteria_, atomicIndexFilterCriteria) };


    // bizUnitId Field Functions 
    bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
    void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
    inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
    inline ListAtomicIndexRequest& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListAtomicIndexRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListAtomicIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListAtomicIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // paginationCriteria Field Functions 
    bool hasPaginationCriteria() const { return this->paginationCriteria_ != nullptr;};
    void deletePaginationCriteria() { this->paginationCriteria_ = nullptr;};
    inline const ListAtomicIndexRequest::PaginationCriteria & getPaginationCriteria() const { DARABONBA_PTR_GET_CONST(paginationCriteria_, ListAtomicIndexRequest::PaginationCriteria) };
    inline ListAtomicIndexRequest::PaginationCriteria getPaginationCriteria() { DARABONBA_PTR_GET(paginationCriteria_, ListAtomicIndexRequest::PaginationCriteria) };
    inline ListAtomicIndexRequest& setPaginationCriteria(const ListAtomicIndexRequest::PaginationCriteria & paginationCriteria) { DARABONBA_PTR_SET_VALUE(paginationCriteria_, paginationCriteria) };
    inline ListAtomicIndexRequest& setPaginationCriteria(ListAtomicIndexRequest::PaginationCriteria && paginationCriteria) { DARABONBA_PTR_SET_RVALUE(paginationCriteria_, paginationCriteria) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListAtomicIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // searchCriteria Field Functions 
    bool hasSearchCriteria() const { return this->searchCriteria_ != nullptr;};
    void deleteSearchCriteria() { this->searchCriteria_ = nullptr;};
    inline const ListAtomicIndexRequest::SearchCriteria & getSearchCriteria() const { DARABONBA_PTR_GET_CONST(searchCriteria_, ListAtomicIndexRequest::SearchCriteria) };
    inline ListAtomicIndexRequest::SearchCriteria getSearchCriteria() { DARABONBA_PTR_GET(searchCriteria_, ListAtomicIndexRequest::SearchCriteria) };
    inline ListAtomicIndexRequest& setSearchCriteria(const ListAtomicIndexRequest::SearchCriteria & searchCriteria) { DARABONBA_PTR_SET_VALUE(searchCriteria_, searchCriteria) };
    inline ListAtomicIndexRequest& setSearchCriteria(ListAtomicIndexRequest::SearchCriteria && searchCriteria) { DARABONBA_PTR_SET_RVALUE(searchCriteria_, searchCriteria) };


  protected:
    // Optional. A JSON object that specifies the atomic metric type, business entity, and development status. Specify only the fields that you want to filter by.
    shared_ptr<ListAtomicIndexRequest::AtomicIndexFilterCriteria> atomicIndexFilterCriteria_ {};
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
    shared_ptr<ListAtomicIndexRequest::PaginationCriteria> paginationCriteria_ {};
    // Optional. If specified, the project must belong to the business unit specified by BizUnitId and you must have view permissions. If omitted, only the projects that the current user can view within the business unit are queried.
    shared_ptr<int64_t> projectId_ {};
    // Optional. A JSON object that provides name keywords or a range of owners. If both are specified, the query matches by name or owner.
    shared_ptr<ListAtomicIndexRequest::SearchCriteria> searchCriteria_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
