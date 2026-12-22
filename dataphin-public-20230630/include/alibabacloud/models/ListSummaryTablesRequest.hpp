// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUMMARYTABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSUMMARYTABLESREQUEST_HPP_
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
  class ListSummaryTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSummaryTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, ListSummaryTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    ListSummaryTablesRequest() = default ;
    ListSummaryTablesRequest(const ListSummaryTablesRequest &) = default ;
    ListSummaryTablesRequest(ListSummaryTablesRequest &&) = default ;
    ListSummaryTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSummaryTablesRequest() = default ;
    ListSummaryTablesRequest& operator=(const ListSummaryTablesRequest &) = default ;
    ListSummaryTablesRequest& operator=(ListSummaryTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Query : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Query& obj) { 
        DARABONBA_PTR_TO_JSON(Keyword, keyword_);
        DARABONBA_PTR_TO_JSON(Page, page_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(PeriodTypes, periodTypes_);
      };
      friend void from_json(const Darabonba::Json& j, Query& obj) { 
        DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
        DARABONBA_PTR_FROM_JSON(Page, page_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(PeriodTypes, periodTypes_);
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
      virtual bool empty() const override { return this->keyword_ == nullptr
        && this->page_ == nullptr && this->pageSize_ == nullptr && this->periodTypes_ == nullptr; };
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


    protected:
      // Optional. Enter a part of the English or Chinese name for fuzzy match. If omitted or only blank spaces are passed, no name filtering is applied.
      shared_ptr<string> keyword_ {};
      // Optional. The page number starts from 1. Default value: 1. Increment Page by 1 for each subsequent page while keeping other filter conditions unchanged.
      shared_ptr<int32_t> page_ {};
      // Optional. The number of entries per page. Default value: 20. Both Page and PageSize must be positive integers, and their product must not exceed 2147483647.
      shared_ptr<int32_t> pageSize_ {};
      // Optional. Pass an array of time granularity strings. Valid values: DAY (day), HOUR (hour), and MINUTE (minute). Example: ["DAY","HOUR"]. If omitted or an empty array [] is passed, no time granularity filtering is applied.
      shared_ptr<vector<string>> periodTypes_ {};
    };

    virtual bool empty() const override { return this->bizUnitId_ == nullptr
        && this->env_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->query_ == nullptr; };
    // bizUnitId Field Functions 
    bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
    void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
    inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
    inline ListSummaryTablesRequest& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListSummaryTablesRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListSummaryTablesRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListSummaryTablesRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline const ListSummaryTablesRequest::Query & getQuery() const { DARABONBA_PTR_GET_CONST(query_, ListSummaryTablesRequest::Query) };
    inline ListSummaryTablesRequest::Query getQuery() { DARABONBA_PTR_GET(query_, ListSummaryTablesRequest::Query) };
    inline ListSummaryTablesRequest& setQuery(const ListSummaryTablesRequest::Query & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
    inline ListSummaryTablesRequest& setQuery(ListSummaryTablesRequest::Query && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


  protected:
    // Required. The business unit ID. Only aggregate tables in visible projects under this unit in the current environment are returned.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizUnitId_ {};
    // Optional. Default value: PROD. The basic mode uses only PROD (production environment). The standard mode supports DEV (development environment) or PROD (production environment). List and detail queries use the same environment.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Optional. Pass pagination and filter conditions as a JSON object. If omitted, the first page with 20 entries per page is queried. Example: {"PeriodTypes":["DAY"],"Page":1,"PageSize":20}.
    shared_ptr<ListSummaryTablesRequest::Query> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
