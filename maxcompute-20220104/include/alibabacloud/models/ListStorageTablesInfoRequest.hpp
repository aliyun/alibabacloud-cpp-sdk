// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSTORAGETABLESINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSTORAGETABLESINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListStorageTablesInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListStorageTablesInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_TO_JSON(date, date_);
      DARABONBA_PTR_TO_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(recentDays, recentDays_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(tablePrefix, tablePrefix_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(types, types_);
    };
    friend void from_json(const Darabonba::Json& j, ListStorageTablesInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_FROM_JSON(date, date_);
      DARABONBA_PTR_FROM_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(recentDays, recentDays_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(tablePrefix, tablePrefix_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(types, types_);
    };
    ListStorageTablesInfoRequest() = default ;
    ListStorageTablesInfoRequest(const ListStorageTablesInfoRequest &) = default ;
    ListStorageTablesInfoRequest(ListStorageTablesInfoRequest &&) = default ;
    ListStorageTablesInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListStorageTablesInfoRequest() = default ;
    ListStorageTablesInfoRequest& operator=(const ListStorageTablesInfoRequest &) = default ;
    ListStorageTablesInfoRequest& operator=(ListStorageTablesInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ascOrder_ == nullptr
        && this->date_ == nullptr && this->orderColumn_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->recentDays_ == nullptr
        && this->region_ == nullptr && this->schema_ == nullptr && this->tablePrefix_ == nullptr && this->tenantId_ == nullptr && this->types_ == nullptr; };
    // ascOrder Field Functions 
    bool hasAscOrder() const { return this->ascOrder_ != nullptr;};
    void deleteAscOrder() { this->ascOrder_ = nullptr;};
    inline bool getAscOrder() const { DARABONBA_PTR_GET_DEFAULT(ascOrder_, false) };
    inline ListStorageTablesInfoRequest& setAscOrder(bool ascOrder) { DARABONBA_PTR_SET_VALUE(ascOrder_, ascOrder) };


    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline ListStorageTablesInfoRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // orderColumn Field Functions 
    bool hasOrderColumn() const { return this->orderColumn_ != nullptr;};
    void deleteOrderColumn() { this->orderColumn_ = nullptr;};
    inline string getOrderColumn() const { DARABONBA_PTR_GET_DEFAULT(orderColumn_, "") };
    inline ListStorageTablesInfoRequest& setOrderColumn(string orderColumn) { DARABONBA_PTR_SET_VALUE(orderColumn_, orderColumn) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListStorageTablesInfoRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListStorageTablesInfoRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // recentDays Field Functions 
    bool hasRecentDays() const { return this->recentDays_ != nullptr;};
    void deleteRecentDays() { this->recentDays_ = nullptr;};
    inline int32_t getRecentDays() const { DARABONBA_PTR_GET_DEFAULT(recentDays_, 0) };
    inline ListStorageTablesInfoRequest& setRecentDays(int32_t recentDays) { DARABONBA_PTR_SET_VALUE(recentDays_, recentDays) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ListStorageTablesInfoRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ListStorageTablesInfoRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // tablePrefix Field Functions 
    bool hasTablePrefix() const { return this->tablePrefix_ != nullptr;};
    void deleteTablePrefix() { this->tablePrefix_ = nullptr;};
    inline string getTablePrefix() const { DARABONBA_PTR_GET_DEFAULT(tablePrefix_, "") };
    inline ListStorageTablesInfoRequest& setTablePrefix(string tablePrefix) { DARABONBA_PTR_SET_VALUE(tablePrefix_, tablePrefix) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListStorageTablesInfoRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // types Field Functions 
    bool hasTypes() const { return this->types_ != nullptr;};
    void deleteTypes() { this->types_ = nullptr;};
    inline const vector<string> & getTypes() const { DARABONBA_PTR_GET_CONST(types_, vector<string>) };
    inline vector<string> getTypes() { DARABONBA_PTR_GET(types_, vector<string>) };
    inline ListStorageTablesInfoRequest& setTypes(const vector<string> & types) { DARABONBA_PTR_SET_VALUE(types_, types) };
    inline ListStorageTablesInfoRequest& setTypes(vector<string> && types) { DARABONBA_PTR_SET_RVALUE(types_, types) };


  protected:
    // Specifies whether to sort the results in ascending order when orderColumn is specified. A value of true indicates ascending order, and a value of false indicates descending order. Default value: false.
    shared_ptr<bool> ascOrder_ {};
    // The statistical snapshot date. The format is yyyyMMdd. The date must be earlier than the current day.
    // 
    // This parameter is required.
    shared_ptr<string> date_ {};
    // The field used for sorting. Valid values: totalStorageFileCount, totalStorage, standardStorageFileCount, standardStorage, longTermStorageFileCount, longTermStorage, lowFreqStorageFileCount, lowFreqStorage, totalFrequency, and totalInputAmount. If this parameter is not specified, no sorting is applied.
    shared_ptr<string> orderColumn_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page. Default value: 10. Maximum value: 100. If the value exceeds 100, it is processed as 100.
    shared_ptr<int64_t> pageSize_ {};
    // The number of days to look back for calculating the total storage change rate. The value must be greater than 0. Default value: 1. For example, a value of 7 indicates that the storage usage on the statistical date is compared with the snapshot from 7 days ago.
    shared_ptr<int32_t> recentDays_ {};
    // The region ID.
    shared_ptr<string> region_ {};
    // The name of the schema to query. If this parameter is not specified, the default schema is queried.
    shared_ptr<string> schema_ {};
    // The table name prefix used to filter tables by name. For example, sales matches tables whose names start with sales.
    shared_ptr<string> tablePrefix_ {};
    // The tenant ID. You can view the tenant ID by logging on to the MaxCompute console and choosing **Tenant Management** > **Tenant Properties** in the left-side navigation pane.
    shared_ptr<string> tenantId_ {};
    // The storage type filter. Valid values:
    // - standardStorage: standard storage
    // - lowFreqStorage: infrequent access storage
    // - longTermStorage: long-term storage
    // - mixedStorage: mixed storage
    // If this parameter is not specified, tables are not filtered by storage type.
    shared_ptr<vector<string>> types_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
