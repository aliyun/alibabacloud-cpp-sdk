// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BssOpenApi20230930
{
namespace Models
{
  class ListConsumeDetailSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConsumeDetailSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommonFilters, commonFilters_);
      DARABONBA_PTR_TO_JSON(DimensionType, dimensionType_);
      DARABONBA_PTR_TO_JSON(EcIdAccountIds, ecIdAccountIds_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Nbid, nbid_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Period, period_);
    };
    friend void from_json(const Darabonba::Json& j, ListConsumeDetailSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommonFilters, commonFilters_);
      DARABONBA_PTR_FROM_JSON(DimensionType, dimensionType_);
      DARABONBA_PTR_FROM_JSON(EcIdAccountIds, ecIdAccountIds_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Nbid, nbid_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
    };
    ListConsumeDetailSummaryRequest() = default ;
    ListConsumeDetailSummaryRequest(const ListConsumeDetailSummaryRequest &) = default ;
    ListConsumeDetailSummaryRequest(ListConsumeDetailSummaryRequest &&) = default ;
    ListConsumeDetailSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConsumeDetailSummaryRequest() = default ;
    ListConsumeDetailSummaryRequest& operator=(const ListConsumeDetailSummaryRequest &) = default ;
    ListConsumeDetailSummaryRequest& operator=(ListConsumeDetailSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Period : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Period& obj) { 
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(Granularity, granularity_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      };
      friend void from_json(const Darabonba::Json& j, Period& obj) { 
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(Granularity, granularity_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      };
      Period() = default ;
      Period(const Period &) = default ;
      Period(Period &&) = default ;
      Period(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Period() = default ;
      Period& operator=(const Period &) = default ;
      Period& operator=(Period &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endTime_ == nullptr
        && this->granularity_ == nullptr && this->startTime_ == nullptr; };
      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline Period& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // granularity Field Functions 
      bool hasGranularity() const { return this->granularity_ != nullptr;};
      void deleteGranularity() { this->granularity_ = nullptr;};
      inline string getGranularity() const { DARABONBA_PTR_GET_DEFAULT(granularity_, "") };
      inline Period& setGranularity(string granularity) { DARABONBA_PTR_SET_VALUE(granularity_, granularity) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline Period& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    protected:
      // Required for daily aggregation. Specify the end date in YYYY-MM-DD format. The end date can be the same as the start date, must be within the same billing month, and must not be earlier than the start date. Optional for monthly aggregation. If specified, it must be the same as StartTime.
      shared_ptr<string> endTime_ {};
      // Required. DAILY indicates daily aggregation, and MONTHLY indicates monthly aggregation.
      shared_ptr<string> granularity_ {};
      // Required. Specify the start date in YYYY-MM-DD format for daily aggregation, or the billing month in YYYY-MM format for monthly aggregation.
      shared_ptr<string> startTime_ {};
    };

    class EcIdAccountIds : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EcIdAccountIds& obj) { 
        DARABONBA_PTR_TO_JSON(AccountIds, accountIds_);
        DARABONBA_PTR_TO_JSON(EcId, ecId_);
      };
      friend void from_json(const Darabonba::Json& j, EcIdAccountIds& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountIds, accountIds_);
        DARABONBA_PTR_FROM_JSON(EcId, ecId_);
      };
      EcIdAccountIds() = default ;
      EcIdAccountIds(const EcIdAccountIds &) = default ;
      EcIdAccountIds(EcIdAccountIds &&) = default ;
      EcIdAccountIds(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EcIdAccountIds() = default ;
      EcIdAccountIds& operator=(const EcIdAccountIds &) = default ;
      EcIdAccountIds& operator=(EcIdAccountIds &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accountIds_ == nullptr
        && this->ecId_ == nullptr; };
      // accountIds Field Functions 
      bool hasAccountIds() const { return this->accountIds_ != nullptr;};
      void deleteAccountIds() { this->accountIds_ = nullptr;};
      inline const vector<int64_t> & getAccountIds() const { DARABONBA_PTR_GET_CONST(accountIds_, vector<int64_t>) };
      inline vector<int64_t> getAccountIds() { DARABONBA_PTR_GET(accountIds_, vector<int64_t>) };
      inline EcIdAccountIds& setAccountIds(const vector<int64_t> & accountIds) { DARABONBA_PTR_SET_VALUE(accountIds_, accountIds) };
      inline EcIdAccountIds& setAccountIds(vector<int64_t> && accountIds) { DARABONBA_PTR_SET_RVALUE(accountIds_, accountIds) };


      // ecId Field Functions 
      bool hasEcId() const { return this->ecId_ != nullptr;};
      void deleteEcId() { this->ecId_ = nullptr;};
      inline string getEcId() const { DARABONBA_PTR_GET_DEFAULT(ecId_, "") };
      inline EcIdAccountIds& setEcId(string ecId) { DARABONBA_PTR_SET_VALUE(ecId_, ecId) };


    protected:
      // The list of account IDs to query under the enterprise. If left empty, all accounts that you have permission to query under the enterprise are selected.
      shared_ptr<vector<int64_t>> accountIds_ {};
      // The ID of the enterprise entity to query. Use this parameter together with AccountIds in the same item.
      shared_ptr<string> ecId_ {};
    };

    class CommonFilters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CommonFilters& obj) { 
        DARABONBA_PTR_TO_JSON(FilterField, filterField_);
        DARABONBA_PTR_TO_JSON(Operation, operation_);
        DARABONBA_PTR_TO_JSON(Values, values_);
      };
      friend void from_json(const Darabonba::Json& j, CommonFilters& obj) { 
        DARABONBA_PTR_FROM_JSON(FilterField, filterField_);
        DARABONBA_PTR_FROM_JSON(Operation, operation_);
        DARABONBA_PTR_FROM_JSON(Values, values_);
      };
      CommonFilters() = default ;
      CommonFilters(const CommonFilters &) = default ;
      CommonFilters(CommonFilters &&) = default ;
      CommonFilters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CommonFilters() = default ;
      CommonFilters& operator=(const CommonFilters &) = default ;
      CommonFilters& operator=(CommonFilters &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->filterField_ == nullptr
        && this->operation_ == nullptr && this->values_ == nullptr; };
      // filterField Field Functions 
      bool hasFilterField() const { return this->filterField_ != nullptr;};
      void deleteFilterField() { this->filterField_ = nullptr;};
      inline string getFilterField() const { DARABONBA_PTR_GET_DEFAULT(filterField_, "") };
      inline CommonFilters& setFilterField(string filterField) { DARABONBA_PTR_SET_VALUE(filterField_, filterField) };


      // operation Field Functions 
      bool hasOperation() const { return this->operation_ != nullptr;};
      void deleteOperation() { this->operation_ = nullptr;};
      inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
      inline CommonFilters& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


      // values Field Functions 
      bool hasValues() const { return this->values_ != nullptr;};
      void deleteValues() { this->values_ = nullptr;};
      inline const vector<string> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<string>) };
      inline vector<string> getValues() { DARABONBA_PTR_GET(values_, vector<string>) };
      inline CommonFilters& setValues(const vector<string> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
      inline CommonFilters& setValues(vector<string> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


    protected:
      // The name of the filter field. For example, use ProductCode to filter cloud products and CommodityCode to filter commodities. For available fields and operations, refer to the supplementary description of request parameters.
      shared_ptr<string> filterField_ {};
      // The matching method. The operator is case-insensitive. IN indicates including any candidate value, which is the default value. NOT indicates excluding candidate values. PREFIX indicates matching a specified prefix. For the operations supported by each field, refer to the supplementary description of request parameters.
      shared_ptr<string> operation_ {};
      // The candidate values for the field. The elements are strings. For example, pass the product code when filtering by cloud product.
      shared_ptr<vector<string>> values_ {};
    };

    virtual bool empty() const override { return this->commonFilters_ == nullptr
        && this->dimensionType_ == nullptr && this->ecIdAccountIds_ == nullptr && this->maxResults_ == nullptr && this->nbid_ == nullptr && this->nextToken_ == nullptr
        && this->period_ == nullptr; };
    // commonFilters Field Functions 
    bool hasCommonFilters() const { return this->commonFilters_ != nullptr;};
    void deleteCommonFilters() { this->commonFilters_ = nullptr;};
    inline const vector<ListConsumeDetailSummaryRequest::CommonFilters> & getCommonFilters() const { DARABONBA_PTR_GET_CONST(commonFilters_, vector<ListConsumeDetailSummaryRequest::CommonFilters>) };
    inline vector<ListConsumeDetailSummaryRequest::CommonFilters> getCommonFilters() { DARABONBA_PTR_GET(commonFilters_, vector<ListConsumeDetailSummaryRequest::CommonFilters>) };
    inline ListConsumeDetailSummaryRequest& setCommonFilters(const vector<ListConsumeDetailSummaryRequest::CommonFilters> & commonFilters) { DARABONBA_PTR_SET_VALUE(commonFilters_, commonFilters) };
    inline ListConsumeDetailSummaryRequest& setCommonFilters(vector<ListConsumeDetailSummaryRequest::CommonFilters> && commonFilters) { DARABONBA_PTR_SET_RVALUE(commonFilters_, commonFilters) };


    // dimensionType Field Functions 
    bool hasDimensionType() const { return this->dimensionType_ != nullptr;};
    void deleteDimensionType() { this->dimensionType_ = nullptr;};
    inline string getDimensionType() const { DARABONBA_PTR_GET_DEFAULT(dimensionType_, "") };
    inline ListConsumeDetailSummaryRequest& setDimensionType(string dimensionType) { DARABONBA_PTR_SET_VALUE(dimensionType_, dimensionType) };


    // ecIdAccountIds Field Functions 
    bool hasEcIdAccountIds() const { return this->ecIdAccountIds_ != nullptr;};
    void deleteEcIdAccountIds() { this->ecIdAccountIds_ = nullptr;};
    inline const vector<ListConsumeDetailSummaryRequest::EcIdAccountIds> & getEcIdAccountIds() const { DARABONBA_PTR_GET_CONST(ecIdAccountIds_, vector<ListConsumeDetailSummaryRequest::EcIdAccountIds>) };
    inline vector<ListConsumeDetailSummaryRequest::EcIdAccountIds> getEcIdAccountIds() { DARABONBA_PTR_GET(ecIdAccountIds_, vector<ListConsumeDetailSummaryRequest::EcIdAccountIds>) };
    inline ListConsumeDetailSummaryRequest& setEcIdAccountIds(const vector<ListConsumeDetailSummaryRequest::EcIdAccountIds> & ecIdAccountIds) { DARABONBA_PTR_SET_VALUE(ecIdAccountIds_, ecIdAccountIds) };
    inline ListConsumeDetailSummaryRequest& setEcIdAccountIds(vector<ListConsumeDetailSummaryRequest::EcIdAccountIds> && ecIdAccountIds) { DARABONBA_PTR_SET_RVALUE(ecIdAccountIds_, ecIdAccountIds) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListConsumeDetailSummaryRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nbid Field Functions 
    bool hasNbid() const { return this->nbid_ != nullptr;};
    void deleteNbid() { this->nbid_ = nullptr;};
    inline string getNbid() const { DARABONBA_PTR_GET_DEFAULT(nbid_, "") };
    inline ListConsumeDetailSummaryRequest& setNbid(string nbid) { DARABONBA_PTR_SET_VALUE(nbid_, nbid) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListConsumeDetailSummaryRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline const ListConsumeDetailSummaryRequest::Period & getPeriod() const { DARABONBA_PTR_GET_CONST(period_, ListConsumeDetailSummaryRequest::Period) };
    inline ListConsumeDetailSummaryRequest::Period getPeriod() { DARABONBA_PTR_GET(period_, ListConsumeDetailSummaryRequest::Period) };
    inline ListConsumeDetailSummaryRequest& setPeriod(const ListConsumeDetailSummaryRequest::Period & period) { DARABONBA_PTR_SET_VALUE(period_, period) };
    inline ListConsumeDetailSummaryRequest& setPeriod(ListConsumeDetailSummaryRequest::Period && period) { DARABONBA_PTR_SET_RVALUE(period_, period) };


  protected:
    // The list of billing filter conditions. Each item specifies a field, a matching method, and candidate values. Multiple fields can be combined for filtering.
    shared_ptr<vector<ListConsumeDetailSummaryRequest::CommonFilters>> commonFilters_ {};
    // The aggregation dimension. BILLING_ITEM aggregates by billing item, which is the default value. RESOURCE aggregates by resource. PRODUCT aggregates by product. ACCOUNT aggregates by account.
    shared_ptr<string> dimensionType_ {};
    // The enterprises and their accounts to query. If omitted or an empty list is passed, the current account is queried.
    shared_ptr<vector<ListConsumeDetailSummaryRequest::EcIdAccountIds>> ecIdAccountIds_ {};
    // The maximum number of summary records to return per page. Specify a positive integer.
    shared_ptr<int32_t> maxResults_ {};
    // The ID of the primary sales site. If omitted, the sales site to which the current user belongs is used.
    shared_ptr<string> nbid_ {};
    // The pagination token. Omit this parameter for the first query. For subsequent queries, pass the NextToken returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The billing period and time granularity for the query. Specify a date range within the same billing month for daily queries, or a single billing month for monthly queries.
    // 
    // This parameter is required.
    shared_ptr<ListConsumeDetailSummaryRequest::Period> period_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930
#endif
