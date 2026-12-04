// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATEINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATEINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetStorageSuggestionEstimateInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionEstimateInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_TO_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_TO_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_TO_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(partition, partition_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(suggestType, suggestType_);
      DARABONBA_PTR_TO_JSON(table, table_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionEstimateInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_FROM_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_FROM_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_FROM_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(partition, partition_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(suggestType, suggestType_);
      DARABONBA_PTR_FROM_JSON(table, table_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    GetStorageSuggestionEstimateInfoRequest() = default ;
    GetStorageSuggestionEstimateInfoRequest(const GetStorageSuggestionEstimateInfoRequest &) = default ;
    GetStorageSuggestionEstimateInfoRequest(GetStorageSuggestionEstimateInfoRequest &&) = default ;
    GetStorageSuggestionEstimateInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionEstimateInfoRequest() = default ;
    GetStorageSuggestionEstimateInfoRequest& operator=(const GetStorageSuggestionEstimateInfoRequest &) = default ;
    GetStorageSuggestionEstimateInfoRequest& operator=(GetStorageSuggestionEstimateInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ascOrder_ == nullptr
        && this->dayToLongTerm_ == nullptr && this->dayToLowFrequency_ == nullptr && this->orderColumn_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->partition_ == nullptr && this->region_ == nullptr && this->schema_ == nullptr && this->suggestType_ == nullptr && this->table_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
    // ascOrder Field Functions 
    bool hasAscOrder() const { return this->ascOrder_ != nullptr;};
    void deleteAscOrder() { this->ascOrder_ = nullptr;};
    inline bool getAscOrder() const { DARABONBA_PTR_GET_DEFAULT(ascOrder_, false) };
    inline GetStorageSuggestionEstimateInfoRequest& setAscOrder(bool ascOrder) { DARABONBA_PTR_SET_VALUE(ascOrder_, ascOrder) };


    // dayToLongTerm Field Functions 
    bool hasDayToLongTerm() const { return this->dayToLongTerm_ != nullptr;};
    void deleteDayToLongTerm() { this->dayToLongTerm_ = nullptr;};
    inline int32_t getDayToLongTerm() const { DARABONBA_PTR_GET_DEFAULT(dayToLongTerm_, 0) };
    inline GetStorageSuggestionEstimateInfoRequest& setDayToLongTerm(int32_t dayToLongTerm) { DARABONBA_PTR_SET_VALUE(dayToLongTerm_, dayToLongTerm) };


    // dayToLowFrequency Field Functions 
    bool hasDayToLowFrequency() const { return this->dayToLowFrequency_ != nullptr;};
    void deleteDayToLowFrequency() { this->dayToLowFrequency_ = nullptr;};
    inline int32_t getDayToLowFrequency() const { DARABONBA_PTR_GET_DEFAULT(dayToLowFrequency_, 0) };
    inline GetStorageSuggestionEstimateInfoRequest& setDayToLowFrequency(int32_t dayToLowFrequency) { DARABONBA_PTR_SET_VALUE(dayToLowFrequency_, dayToLowFrequency) };


    // orderColumn Field Functions 
    bool hasOrderColumn() const { return this->orderColumn_ != nullptr;};
    void deleteOrderColumn() { this->orderColumn_ = nullptr;};
    inline string getOrderColumn() const { DARABONBA_PTR_GET_DEFAULT(orderColumn_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setOrderColumn(string orderColumn) { DARABONBA_PTR_SET_VALUE(orderColumn_, orderColumn) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline GetStorageSuggestionEstimateInfoRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline GetStorageSuggestionEstimateInfoRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // partition Field Functions 
    bool hasPartition() const { return this->partition_ != nullptr;};
    void deletePartition() { this->partition_ = nullptr;};
    inline string getPartition() const { DARABONBA_PTR_GET_DEFAULT(partition_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setPartition(string partition) { DARABONBA_PTR_SET_VALUE(partition_, partition) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // suggestType Field Functions 
    bool hasSuggestType() const { return this->suggestType_ != nullptr;};
    void deleteSuggestType() { this->suggestType_ = nullptr;};
    inline string getSuggestType() const { DARABONBA_PTR_GET_DEFAULT(suggestType_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setSuggestType(string suggestType) { DARABONBA_PTR_SET_VALUE(suggestType_, suggestType) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetStorageSuggestionEstimateInfoRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies whether to sort the results in ascending order based on the specified field. Default value: false, which indicates descending order.
    shared_ptr<bool> ascOrder_ {};
    // The number of days of inactivity before data is transitioned to long-term storage. A value of -1 indicates that this rule is disabled. At least one rule must be enabled for estimation.
    // 
    // This parameter is required.
    shared_ptr<int32_t> dayToLongTerm_ {};
    // The number of days of inactivity before data is transitioned to infrequent access storage. A value of -1 indicates that this rule is disabled. If both rules are enabled, the long-term threshold must be greater than the infrequent access threshold.
    // 
    // This parameter is required.
    shared_ptr<int32_t> dayToLowFrequency_ {};
    // The field used for sorting. Valid values: size, price, suggestedPrice, savedPrice, lastAccessTime, createTime, inputAmount, inputAmountFrequency, inputAmountPrice, suggestedInputAmountPrice, inputAmountCostPrice, and totalSavedPrice. Default value: savedPrice.
    shared_ptr<string> orderColumn_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of records to return per page. Default value: 10. Maximum value: 100.
    shared_ptr<int64_t> pageSize_ {};
    // The partition name or partition expression prefix. If omitted, all partitions are queried.
    shared_ptr<string> partition_ {};
    // The MaxCompute region ID. If omitted, the region in the request context is used.
    shared_ptr<string> region_ {};
    // The schema to which the table belongs. Default value: default.
    shared_ptr<string> schema_ {};
    // The recommended storage type. Valid values: standard, lowfrequency, and longterm.
    shared_ptr<string> suggestType_ {};
    // The table name prefix. If omitted, all tables are queried.
    shared_ptr<string> table_ {};
    // The MaxCompute tenant ID. If omitted, the tenant in the request context is used.
    shared_ptr<string> tenantId_ {};
    // The current storage type. Valid values: standard, lowfrequency, and longterm.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
