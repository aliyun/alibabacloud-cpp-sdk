// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDERIVEDINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDERIVEDINDEXREQUEST_HPP_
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
  class ListDerivedIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDerivedIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_TO_JSON(DerivedIndexFilterCriteria, derivedIndexFilterCriteria_);
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SearchCriteria, searchCriteria_);
    };
    friend void from_json(const Darabonba::Json& j, ListDerivedIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
      DARABONBA_PTR_FROM_JSON(DerivedIndexFilterCriteria, derivedIndexFilterCriteria_);
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PaginationCriteria, paginationCriteria_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SearchCriteria, searchCriteria_);
    };
    ListDerivedIndexRequest() = default ;
    ListDerivedIndexRequest(const ListDerivedIndexRequest &) = default ;
    ListDerivedIndexRequest(ListDerivedIndexRequest &&) = default ;
    ListDerivedIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDerivedIndexRequest() = default ;
    ListDerivedIndexRequest& operator=(const ListDerivedIndexRequest &) = default ;
    ListDerivedIndexRequest& operator=(ListDerivedIndexRequest &&) = default ;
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
      // This field is not used for the current derived metric name search. We recommend that you omit it. To query by owner, pass DerivedIndexFilterCriteria.Creator.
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
      // If omitted or set to false, the total count is queried. Set this parameter to true to reduce the counting overhead. When paging, the pagination ends when the number of returned records is less than PageSize.
      shared_ptr<bool> doNotCount_ {};
      // The offset starts from 0. If a non-negative value is passed, it takes precedence over Page. Omit this parameter when querying by page number.
      shared_ptr<int32_t> offset_ {};
      // The page number starts from 1. When paging by page number, specify a positive PageSize and omit Offset. If neither the page number nor the offset is specified, the query starts from the first record.
      shared_ptr<int32_t> page_ {};
      // The maximum number of records to read at a time. If omitted or set to a value less than or equal to 0, the default value 10 is used.
      shared_ptr<int32_t> pageSize_ {};
    };

    class DerivedIndexFilterCriteria : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DerivedIndexFilterCriteria& obj) { 
        DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
        DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
        DARABONBA_PTR_TO_JSON(BizOwnerId, bizOwnerId_);
        DARABONBA_PTR_TO_JSON(ComputeType, computeType_);
        DARABONBA_PTR_TO_JSON(Creator, creator_);
        DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_TO_JSON(IndexCatalog, indexCatalog_);
        DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
        DARABONBA_PTR_TO_JSON(StatPeriod, statPeriod_);
        DARABONBA_PTR_TO_JSON(StatusList, statusList_);
        DARABONBA_PTR_TO_JSON(SummaryIds, summaryIds_);
        DARABONBA_PTR_TO_JSON(ThemeDomainId, themeDomainId_);
      };
      friend void from_json(const Darabonba::Json& j, DerivedIndexFilterCriteria& obj) { 
        DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
        DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
        DARABONBA_PTR_FROM_JSON(BizOwnerId, bizOwnerId_);
        DARABONBA_PTR_FROM_JSON(ComputeType, computeType_);
        DARABONBA_PTR_FROM_JSON(Creator, creator_);
        DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_FROM_JSON(IndexCatalog, indexCatalog_);
        DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
        DARABONBA_PTR_FROM_JSON(StatPeriod, statPeriod_);
        DARABONBA_PTR_FROM_JSON(StatusList, statusList_);
        DARABONBA_PTR_FROM_JSON(SummaryIds, summaryIds_);
        DARABONBA_PTR_FROM_JSON(ThemeDomainId, themeDomainId_);
      };
      DerivedIndexFilterCriteria() = default ;
      DerivedIndexFilterCriteria(const DerivedIndexFilterCriteria &) = default ;
      DerivedIndexFilterCriteria(DerivedIndexFilterCriteria &&) = default ;
      DerivedIndexFilterCriteria(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DerivedIndexFilterCriteria() = default ;
      DerivedIndexFilterCriteria& operator=(const DerivedIndexFilterCriteria &) = default ;
      DerivedIndexFilterCriteria& operator=(DerivedIndexFilterCriteria &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditionId_ == nullptr && this->bizOwnerId_ == nullptr && this->computeType_ == nullptr && this->creator_ == nullptr && this->granularityId_ == nullptr
        && this->indexCatalog_ == nullptr && this->periodType_ == nullptr && this->statPeriod_ == nullptr && this->statusList_ == nullptr && this->summaryIds_ == nullptr
        && this->themeDomainId_ == nullptr; };
      // atomicIndexId Field Functions 
      bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
      void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
      inline const vector<string> & getAtomicIndexId() const { DARABONBA_PTR_GET_CONST(atomicIndexId_, vector<string>) };
      inline vector<string> getAtomicIndexId() { DARABONBA_PTR_GET(atomicIndexId_, vector<string>) };
      inline DerivedIndexFilterCriteria& setAtomicIndexId(const vector<string> & atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };
      inline DerivedIndexFilterCriteria& setAtomicIndexId(vector<string> && atomicIndexId) { DARABONBA_PTR_SET_RVALUE(atomicIndexId_, atomicIndexId) };


      // bizConditionId Field Functions 
      bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
      void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
      inline const vector<string> & getBizConditionId() const { DARABONBA_PTR_GET_CONST(bizConditionId_, vector<string>) };
      inline vector<string> getBizConditionId() { DARABONBA_PTR_GET(bizConditionId_, vector<string>) };
      inline DerivedIndexFilterCriteria& setBizConditionId(const vector<string> & bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };
      inline DerivedIndexFilterCriteria& setBizConditionId(vector<string> && bizConditionId) { DARABONBA_PTR_SET_RVALUE(bizConditionId_, bizConditionId) };


      // bizOwnerId Field Functions 
      bool hasBizOwnerId() const { return this->bizOwnerId_ != nullptr;};
      void deleteBizOwnerId() { this->bizOwnerId_ = nullptr;};
      inline const vector<string> & getBizOwnerId() const { DARABONBA_PTR_GET_CONST(bizOwnerId_, vector<string>) };
      inline vector<string> getBizOwnerId() { DARABONBA_PTR_GET(bizOwnerId_, vector<string>) };
      inline DerivedIndexFilterCriteria& setBizOwnerId(const vector<string> & bizOwnerId) { DARABONBA_PTR_SET_VALUE(bizOwnerId_, bizOwnerId) };
      inline DerivedIndexFilterCriteria& setBizOwnerId(vector<string> && bizOwnerId) { DARABONBA_PTR_SET_RVALUE(bizOwnerId_, bizOwnerId) };


      // computeType Field Functions 
      bool hasComputeType() const { return this->computeType_ != nullptr;};
      void deleteComputeType() { this->computeType_ = nullptr;};
      inline const vector<string> & getComputeType() const { DARABONBA_PTR_GET_CONST(computeType_, vector<string>) };
      inline vector<string> getComputeType() { DARABONBA_PTR_GET(computeType_, vector<string>) };
      inline DerivedIndexFilterCriteria& setComputeType(const vector<string> & computeType) { DARABONBA_PTR_SET_VALUE(computeType_, computeType) };
      inline DerivedIndexFilterCriteria& setComputeType(vector<string> && computeType) { DARABONBA_PTR_SET_RVALUE(computeType_, computeType) };


      // creator Field Functions 
      bool hasCreator() const { return this->creator_ != nullptr;};
      void deleteCreator() { this->creator_ = nullptr;};
      inline const vector<string> & getCreator() const { DARABONBA_PTR_GET_CONST(creator_, vector<string>) };
      inline vector<string> getCreator() { DARABONBA_PTR_GET(creator_, vector<string>) };
      inline DerivedIndexFilterCriteria& setCreator(const vector<string> & creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };
      inline DerivedIndexFilterCriteria& setCreator(vector<string> && creator) { DARABONBA_PTR_SET_RVALUE(creator_, creator) };


      // granularityId Field Functions 
      bool hasGranularityId() const { return this->granularityId_ != nullptr;};
      void deleteGranularityId() { this->granularityId_ = nullptr;};
      inline const vector<string> & getGranularityId() const { DARABONBA_PTR_GET_CONST(granularityId_, vector<string>) };
      inline vector<string> getGranularityId() { DARABONBA_PTR_GET(granularityId_, vector<string>) };
      inline DerivedIndexFilterCriteria& setGranularityId(const vector<string> & granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };
      inline DerivedIndexFilterCriteria& setGranularityId(vector<string> && granularityId) { DARABONBA_PTR_SET_RVALUE(granularityId_, granularityId) };


      // indexCatalog Field Functions 
      bool hasIndexCatalog() const { return this->indexCatalog_ != nullptr;};
      void deleteIndexCatalog() { this->indexCatalog_ = nullptr;};
      inline const vector<string> & getIndexCatalog() const { DARABONBA_PTR_GET_CONST(indexCatalog_, vector<string>) };
      inline vector<string> getIndexCatalog() { DARABONBA_PTR_GET(indexCatalog_, vector<string>) };
      inline DerivedIndexFilterCriteria& setIndexCatalog(const vector<string> & indexCatalog) { DARABONBA_PTR_SET_VALUE(indexCatalog_, indexCatalog) };
      inline DerivedIndexFilterCriteria& setIndexCatalog(vector<string> && indexCatalog) { DARABONBA_PTR_SET_RVALUE(indexCatalog_, indexCatalog) };


      // periodType Field Functions 
      bool hasPeriodType() const { return this->periodType_ != nullptr;};
      void deletePeriodType() { this->periodType_ = nullptr;};
      inline const vector<string> & getPeriodType() const { DARABONBA_PTR_GET_CONST(periodType_, vector<string>) };
      inline vector<string> getPeriodType() { DARABONBA_PTR_GET(periodType_, vector<string>) };
      inline DerivedIndexFilterCriteria& setPeriodType(const vector<string> & periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };
      inline DerivedIndexFilterCriteria& setPeriodType(vector<string> && periodType) { DARABONBA_PTR_SET_RVALUE(periodType_, periodType) };


      // statPeriod Field Functions 
      bool hasStatPeriod() const { return this->statPeriod_ != nullptr;};
      void deleteStatPeriod() { this->statPeriod_ = nullptr;};
      inline const vector<string> & getStatPeriod() const { DARABONBA_PTR_GET_CONST(statPeriod_, vector<string>) };
      inline vector<string> getStatPeriod() { DARABONBA_PTR_GET(statPeriod_, vector<string>) };
      inline DerivedIndexFilterCriteria& setStatPeriod(const vector<string> & statPeriod) { DARABONBA_PTR_SET_VALUE(statPeriod_, statPeriod) };
      inline DerivedIndexFilterCriteria& setStatPeriod(vector<string> && statPeriod) { DARABONBA_PTR_SET_RVALUE(statPeriod_, statPeriod) };


      // statusList Field Functions 
      bool hasStatusList() const { return this->statusList_ != nullptr;};
      void deleteStatusList() { this->statusList_ = nullptr;};
      inline const vector<string> & getStatusList() const { DARABONBA_PTR_GET_CONST(statusList_, vector<string>) };
      inline vector<string> getStatusList() { DARABONBA_PTR_GET(statusList_, vector<string>) };
      inline DerivedIndexFilterCriteria& setStatusList(const vector<string> & statusList) { DARABONBA_PTR_SET_VALUE(statusList_, statusList) };
      inline DerivedIndexFilterCriteria& setStatusList(vector<string> && statusList) { DARABONBA_PTR_SET_RVALUE(statusList_, statusList) };


      // summaryIds Field Functions 
      bool hasSummaryIds() const { return this->summaryIds_ != nullptr;};
      void deleteSummaryIds() { this->summaryIds_ = nullptr;};
      inline const vector<string> & getSummaryIds() const { DARABONBA_PTR_GET_CONST(summaryIds_, vector<string>) };
      inline vector<string> getSummaryIds() { DARABONBA_PTR_GET(summaryIds_, vector<string>) };
      inline DerivedIndexFilterCriteria& setSummaryIds(const vector<string> & summaryIds) { DARABONBA_PTR_SET_VALUE(summaryIds_, summaryIds) };
      inline DerivedIndexFilterCriteria& setSummaryIds(vector<string> && summaryIds) { DARABONBA_PTR_SET_RVALUE(summaryIds_, summaryIds) };


      // themeDomainId Field Functions 
      bool hasThemeDomainId() const { return this->themeDomainId_ != nullptr;};
      void deleteThemeDomainId() { this->themeDomainId_ = nullptr;};
      inline const vector<string> & getThemeDomainId() const { DARABONBA_PTR_GET_CONST(themeDomainId_, vector<string>) };
      inline vector<string> getThemeDomainId() { DARABONBA_PTR_GET(themeDomainId_, vector<string>) };
      inline DerivedIndexFilterCriteria& setThemeDomainId(const vector<string> & themeDomainId) { DARABONBA_PTR_SET_VALUE(themeDomainId_, themeDomainId) };
      inline DerivedIndexFilterCriteria& setThemeDomainId(vector<string> && themeDomainId) { DARABONBA_PTR_SET_RVALUE(themeDomainId_, themeDomainId) };


    protected:
      // An array of strings representing the IDs of parent atomic metrics. You can obtain the IDs from the Id field of the objects returned by ListAtomicIndex. Example: ["223528"].
      shared_ptr<vector<string>> atomicIndexId_ {};
      // An array of strings representing the IDs of directly associated business conditions. You can obtain the IDs from the Id field of the objects returned by ListBizCondition. This parameter does not expand the sub-conditions of combined conditions.
      shared_ptr<vector<string>> bizConditionId_ {};
      // An array of strings representing the user IDs of business owners. This is different from the owner specified by Creator.
      shared_ptr<vector<string>> bizOwnerId_ {};
      // An array of strings representing the computing methods. Valid values: "1" for automatic coding, "2" for expert coding, "3" for external table registration, and "4" for derived metric specific. This parameter is used to filter existing records.
      shared_ptr<vector<string>> computeType_ {};
      // An array of strings representing the user IDs of owners. The system actually matches the current owner. After the owner is changed, the owner may be different from the creator.
      shared_ptr<vector<string>> creator_ {};
      // An array of strings representing the IDs of statistical granularities. Example: ["223551"]. Specify the identifier of the granularity itself, not the dimension ID within the granularity.
      shared_ptr<vector<string>> granularityId_ {};
      // An array of strings representing the IDs of metric catalogs. Obtain the Id field from CatalogDTOS in the list result and convert it to a string.
      shared_ptr<vector<string>> indexCatalog_ {};
      // An array of strings representing the types of computing periods. Valid values: "1" for day, "2" for hour, and "3" for minute. For example, ["1"] indicates a daily period. Use StatPeriod to filter by statistical window.
      shared_ptr<vector<string>> periodType_ {};
      // An array of strings representing the IDs of statistical periods. You can obtain the IDs from the StatPeriodId field returned by ListStatPeriods. Example: ["120023"]. Do not pass values like 1d directly.
      shared_ptr<vector<string>> statPeriod_ {};
      // An array of strings representing the codes of development statuses. Valid values: "0" for draft, "1" for submitting, "2" for submitted, and "100" for developing. For example, ["0","100"] is used to find working versions to be submitted.
      shared_ptr<vector<string>> statusList_ {};
      // An array of strings representing the IDs of aggregate tables. The current implementation may misread IndexCatalog. Passing this parameter alone may cause an error, so we recommend that you omit it. To filter by the aggregate table of a business unit, you can check the UnitSummaryId field in the results page by page.
      shared_ptr<vector<string>> summaryIds_ {};
      // An array of strings representing the IDs of data domains. This corresponds to DataDomainId. You cannot use the business unit ID.
      shared_ptr<vector<string>> themeDomainId_ {};
    };

    virtual bool empty() const override { return this->bizUnitId_ == nullptr
        && this->derivedIndexFilterCriteria_ == nullptr && this->env_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->paginationCriteria_ == nullptr
        && this->projectId_ == nullptr && this->searchCriteria_ == nullptr; };
    // bizUnitId Field Functions 
    bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
    void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
    inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
    inline ListDerivedIndexRequest& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


    // derivedIndexFilterCriteria Field Functions 
    bool hasDerivedIndexFilterCriteria() const { return this->derivedIndexFilterCriteria_ != nullptr;};
    void deleteDerivedIndexFilterCriteria() { this->derivedIndexFilterCriteria_ = nullptr;};
    inline const ListDerivedIndexRequest::DerivedIndexFilterCriteria & getDerivedIndexFilterCriteria() const { DARABONBA_PTR_GET_CONST(derivedIndexFilterCriteria_, ListDerivedIndexRequest::DerivedIndexFilterCriteria) };
    inline ListDerivedIndexRequest::DerivedIndexFilterCriteria getDerivedIndexFilterCriteria() { DARABONBA_PTR_GET(derivedIndexFilterCriteria_, ListDerivedIndexRequest::DerivedIndexFilterCriteria) };
    inline ListDerivedIndexRequest& setDerivedIndexFilterCriteria(const ListDerivedIndexRequest::DerivedIndexFilterCriteria & derivedIndexFilterCriteria) { DARABONBA_PTR_SET_VALUE(derivedIndexFilterCriteria_, derivedIndexFilterCriteria) };
    inline ListDerivedIndexRequest& setDerivedIndexFilterCriteria(ListDerivedIndexRequest::DerivedIndexFilterCriteria && derivedIndexFilterCriteria) { DARABONBA_PTR_SET_RVALUE(derivedIndexFilterCriteria_, derivedIndexFilterCriteria) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListDerivedIndexRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListDerivedIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListDerivedIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // paginationCriteria Field Functions 
    bool hasPaginationCriteria() const { return this->paginationCriteria_ != nullptr;};
    void deletePaginationCriteria() { this->paginationCriteria_ = nullptr;};
    inline const ListDerivedIndexRequest::PaginationCriteria & getPaginationCriteria() const { DARABONBA_PTR_GET_CONST(paginationCriteria_, ListDerivedIndexRequest::PaginationCriteria) };
    inline ListDerivedIndexRequest::PaginationCriteria getPaginationCriteria() { DARABONBA_PTR_GET(paginationCriteria_, ListDerivedIndexRequest::PaginationCriteria) };
    inline ListDerivedIndexRequest& setPaginationCriteria(const ListDerivedIndexRequest::PaginationCriteria & paginationCriteria) { DARABONBA_PTR_SET_VALUE(paginationCriteria_, paginationCriteria) };
    inline ListDerivedIndexRequest& setPaginationCriteria(ListDerivedIndexRequest::PaginationCriteria && paginationCriteria) { DARABONBA_PTR_SET_RVALUE(paginationCriteria_, paginationCriteria) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListDerivedIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // searchCriteria Field Functions 
    bool hasSearchCriteria() const { return this->searchCriteria_ != nullptr;};
    void deleteSearchCriteria() { this->searchCriteria_ = nullptr;};
    inline const ListDerivedIndexRequest::SearchCriteria & getSearchCriteria() const { DARABONBA_PTR_GET_CONST(searchCriteria_, ListDerivedIndexRequest::SearchCriteria) };
    inline ListDerivedIndexRequest::SearchCriteria getSearchCriteria() { DARABONBA_PTR_GET(searchCriteria_, ListDerivedIndexRequest::SearchCriteria) };
    inline ListDerivedIndexRequest& setSearchCriteria(const ListDerivedIndexRequest::SearchCriteria & searchCriteria) { DARABONBA_PTR_SET_VALUE(searchCriteria_, searchCriteria) };
    inline ListDerivedIndexRequest& setSearchCriteria(ListDerivedIndexRequest::SearchCriteria && searchCriteria) { DARABONBA_PTR_SET_RVALUE(searchCriteria_, searchCriteria) };


  protected:
    // Required. The ID of the business unit to query. If ProjectId is also specified, the project must belong to this business unit.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizUnitId_ {};
    // Optional. A JSON object used to filter derived metrics by parent atomic metric, business condition, statistical granularity, and other attributes. Each sub-item is an array of strings. Numeric IDs must also be enclosed in double quotation marks. We recommend that you omit SummaryIds for now.
    shared_ptr<ListDerivedIndexRequest::DerivedIndexFilterCriteria> derivedIndexFilterCriteria_ {};
    // For dual-environment projects, set this parameter to DEV to query the development environment or PROD to query the production environment. For basic projects, only PROD is supported. If omitted, the default value is PROD.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Optional. A JSON object. To query by page, use Page and PageSize. To query by offset, use Offset and PageSize. By default, 10 records are retrieved starting from the first record.
    shared_ptr<ListDerivedIndexRequest::PaginationCriteria> paginationCriteria_ {};
    // Optional. If specified, the project must belong to the business unit specified by BizUnitId and you must have view permissions on the project. If omitted, only projects in the business unit that the current user can view are queried.
    shared_ptr<int64_t> projectId_ {};
    // Optional. A JSON object used to perform fuzzy search on names by using the Keyword field. To filter by owner, use DerivedIndexFilterCriteria.Creator.
    shared_ptr<ListDerivedIndexRequest::SearchCriteria> searchCriteria_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
