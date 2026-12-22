// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOGICALTABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTLOGICALTABLESREQUEST_HPP_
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
  class ListLogicalTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLogicalTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, ListLogicalTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    ListLogicalTablesRequest() = default ;
    ListLogicalTablesRequest(const ListLogicalTablesRequest &) = default ;
    ListLogicalTablesRequest(ListLogicalTablesRequest &&) = default ;
    ListLogicalTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLogicalTablesRequest() = default ;
    ListLogicalTablesRequest& operator=(const ListLogicalTablesRequest &) = default ;
    ListLogicalTablesRequest& operator=(ListLogicalTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Query : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Query& obj) { 
        DARABONBA_PTR_TO_JSON(DataDomainIds, dataDomainIds_);
        DARABONBA_PTR_TO_JSON(DevStatuses, devStatuses_);
        DARABONBA_PTR_TO_JSON(Keyword, keyword_);
        DARABONBA_PTR_TO_JSON(Page, page_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(PeriodTypes, periodTypes_);
        DARABONBA_PTR_TO_JSON(SubTypes, subTypes_);
        DARABONBA_PTR_TO_JSON(TableType, tableType_);
      };
      friend void from_json(const Darabonba::Json& j, Query& obj) { 
        DARABONBA_PTR_FROM_JSON(DataDomainIds, dataDomainIds_);
        DARABONBA_PTR_FROM_JSON(DevStatuses, devStatuses_);
        DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
        DARABONBA_PTR_FROM_JSON(Page, page_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(PeriodTypes, periodTypes_);
        DARABONBA_PTR_FROM_JSON(SubTypes, subTypes_);
        DARABONBA_PTR_FROM_JSON(TableType, tableType_);
      };
      Query() = default ;
      Query(const Query &) = default ;
      Query(Query &&) = default ;
      Query(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Query() = default ;
      Query& operator=(const Query &) = default ;
      Query& operator=(Query &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dataDomainIds_ == nullptr
        && this->devStatuses_ == nullptr && this->keyword_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr && this->periodTypes_ == nullptr
        && this->subTypes_ == nullptr && this->tableType_ == nullptr; };
      // dataDomainIds Field Functions 
      bool hasDataDomainIds() const { return this->dataDomainIds_ != nullptr;};
      void deleteDataDomainIds() { this->dataDomainIds_ = nullptr;};
      inline const vector<int64_t> & getDataDomainIds() const { DARABONBA_PTR_GET_CONST(dataDomainIds_, vector<int64_t>) };
      inline vector<int64_t> getDataDomainIds() { DARABONBA_PTR_GET(dataDomainIds_, vector<int64_t>) };
      inline Query& setDataDomainIds(const vector<int64_t> & dataDomainIds) { DARABONBA_PTR_SET_VALUE(dataDomainIds_, dataDomainIds) };
      inline Query& setDataDomainIds(vector<int64_t> && dataDomainIds) { DARABONBA_PTR_SET_RVALUE(dataDomainIds_, dataDomainIds) };


      // devStatuses Field Functions 
      bool hasDevStatuses() const { return this->devStatuses_ != nullptr;};
      void deleteDevStatuses() { this->devStatuses_ = nullptr;};
      inline const vector<string> & getDevStatuses() const { DARABONBA_PTR_GET_CONST(devStatuses_, vector<string>) };
      inline vector<string> getDevStatuses() { DARABONBA_PTR_GET(devStatuses_, vector<string>) };
      inline Query& setDevStatuses(const vector<string> & devStatuses) { DARABONBA_PTR_SET_VALUE(devStatuses_, devStatuses) };
      inline Query& setDevStatuses(vector<string> && devStatuses) { DARABONBA_PTR_SET_RVALUE(devStatuses_, devStatuses) };


      // keyword Field Functions 
      bool hasKeyword() const { return this->keyword_ != nullptr;};
      void deleteKeyword() { this->keyword_ = nullptr;};
      inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
      inline Query& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


      // page Field Functions 
      bool hasPage() const { return this->page_ != nullptr;};
      void deletePage() { this->page_ = nullptr;};
      inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
      inline Query& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Query& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // periodTypes Field Functions 
      bool hasPeriodTypes() const { return this->periodTypes_ != nullptr;};
      void deletePeriodTypes() { this->periodTypes_ = nullptr;};
      inline const vector<string> & getPeriodTypes() const { DARABONBA_PTR_GET_CONST(periodTypes_, vector<string>) };
      inline vector<string> getPeriodTypes() { DARABONBA_PTR_GET(periodTypes_, vector<string>) };
      inline Query& setPeriodTypes(const vector<string> & periodTypes) { DARABONBA_PTR_SET_VALUE(periodTypes_, periodTypes) };
      inline Query& setPeriodTypes(vector<string> && periodTypes) { DARABONBA_PTR_SET_RVALUE(periodTypes_, periodTypes) };


      // subTypes Field Functions 
      bool hasSubTypes() const { return this->subTypes_ != nullptr;};
      void deleteSubTypes() { this->subTypes_ = nullptr;};
      inline const vector<string> & getSubTypes() const { DARABONBA_PTR_GET_CONST(subTypes_, vector<string>) };
      inline vector<string> getSubTypes() { DARABONBA_PTR_GET(subTypes_, vector<string>) };
      inline Query& setSubTypes(const vector<string> & subTypes) { DARABONBA_PTR_SET_VALUE(subTypes_, subTypes) };
      inline Query& setSubTypes(vector<string> && subTypes) { DARABONBA_PTR_SET_RVALUE(subTypes_, subTypes) };


      // tableType Field Functions 
      bool hasTableType() const { return this->tableType_ != nullptr;};
      void deleteTableType() { this->tableType_ = nullptr;};
      inline string getTableType() const { DARABONBA_PTR_GET_DEFAULT(tableType_, "") };
      inline Query& setTableType(string tableType) { DARABONBA_PTR_SET_VALUE(tableType_, tableType) };


    protected:
      // Optional. Pass an array of positive integer IDs for data domains to retain only tables in the selected data domains. If omitted or set to [], no data domain filtering is applied.
      shared_ptr<vector<int64_t>> dataDomainIds_ {};
      // Optional. Pass an array of development statuses. Valid values: DRAFT (draft), DEVELOPING (developing), SUBMITTING (submitting), and SUBMITTED (submitted). Example: ["DRAFT","DEVELOPING"]. If omitted or set to [], no status restriction is applied.
      shared_ptr<vector<string>> devStatuses_ {};
      // Optional. Enter a part of the English or Chinese name for fuzzy match. If omitted or only blank spaces are passed, no name filtering is applied.
      shared_ptr<string> keyword_ {};
      // Optional. The page number, starting from 1. Default value: 1. Increment Page by 1 for each subsequent page while keeping other filter conditions unchanged.
      shared_ptr<int32_t> page_ {};
      // Optional. The number of entries per page. Default value: 20. Both Page and PageSize must be positive integers, and their product must not exceed 2147483647.
      shared_ptr<int32_t> pageSize_ {};
      // Optional. Pass an array of period type strings. Valid values: DAY (day), HOUR (hour), and MINUTE (minute). Example: ["DAY","HOUR"]. If omitted or set to [], no period type filtering is applied.
      shared_ptr<vector<string>> periodTypes_ {};
      // Optional. Pass an array of subtype strings. For DIM, valid values are NORMAL_DIM (normal), ENUM_DIM (enumeration), and VIRTUAL_DIM (virtual). For FACT, valid values are TRANSACTION_FACT (transaction), SNAPSHOT_FACT (snapshot), and ACCUMULATING_FACT (accumulating). If TableType is specified at the same time, all elements must belong to that type. If omitted or set to [], no subtype filtering is applied. Filtering by hierarchy dimension is not supported.
      shared_ptr<vector<string>> subTypes_ {};
      // Optional. Set to DIM to query dimension tables, or FACT to query fact tables. If omitted, both types of tables are returned. Pass enum names in uppercase.
      shared_ptr<string> tableType_ {};
    };

    virtual bool empty() const override { return this->env_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->query_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListLogicalTablesRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListLogicalTablesRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListLogicalTablesRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListLogicalTablesRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline const ListLogicalTablesRequest::Query & getQuery() const { DARABONBA_PTR_GET_CONST(query_, ListLogicalTablesRequest::Query) };
    inline ListLogicalTablesRequest::Query getQuery() { DARABONBA_PTR_GET(query_, ListLogicalTablesRequest::Query) };
    inline ListLogicalTablesRequest& setQuery(const ListLogicalTablesRequest::Query & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
    inline ListLogicalTablesRequest& setQuery(ListLogicalTablesRequest::Query && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


  protected:
    // Optional. Default value: PROD. In basic mode, only PROD (production environment) is used. In standard mode, you can select DEV (development environment) or PROD (production environment). Use the same environment for list and detail queries.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator ID.
    shared_ptr<string> opUserId_ {};
    // Required. The ID of the target project that you have view permissions for. Reuse this ID when querying details.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // Optional. Pass pagination and filter conditions as a JSON object. If omitted, the first page is queried with 20 entries per page. Example: {"TableType":"FACT","SubTypes":["TRANSACTION_FACT"],"Page":1,"PageSize":20}.
    shared_ptr<ListLogicalTablesRequest::Query> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
