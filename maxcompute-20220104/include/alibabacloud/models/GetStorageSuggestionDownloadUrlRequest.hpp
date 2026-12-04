// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONDOWNLOADURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONDOWNLOADURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetStorageSuggestionDownloadUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionDownloadUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_TO_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_TO_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_TO_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_TO_JSON(partition, partition_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(suggestType, suggestType_);
      DARABONBA_PTR_TO_JSON(table, table_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(useVpcEndpoint, useVpcEndpoint_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionDownloadUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_FROM_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_FROM_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_FROM_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_FROM_JSON(partition, partition_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(suggestType, suggestType_);
      DARABONBA_PTR_FROM_JSON(table, table_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(useVpcEndpoint, useVpcEndpoint_);
    };
    GetStorageSuggestionDownloadUrlRequest() = default ;
    GetStorageSuggestionDownloadUrlRequest(const GetStorageSuggestionDownloadUrlRequest &) = default ;
    GetStorageSuggestionDownloadUrlRequest(GetStorageSuggestionDownloadUrlRequest &&) = default ;
    GetStorageSuggestionDownloadUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionDownloadUrlRequest() = default ;
    GetStorageSuggestionDownloadUrlRequest& operator=(const GetStorageSuggestionDownloadUrlRequest &) = default ;
    GetStorageSuggestionDownloadUrlRequest& operator=(GetStorageSuggestionDownloadUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ascOrder_ == nullptr
        && this->dayToLongTerm_ == nullptr && this->dayToLowFrequency_ == nullptr && this->orderColumn_ == nullptr && this->partition_ == nullptr && this->schema_ == nullptr
        && this->suggestType_ == nullptr && this->table_ == nullptr && this->type_ == nullptr && this->useVpcEndpoint_ == nullptr; };
    // ascOrder Field Functions 
    bool hasAscOrder() const { return this->ascOrder_ != nullptr;};
    void deleteAscOrder() { this->ascOrder_ = nullptr;};
    inline bool getAscOrder() const { DARABONBA_PTR_GET_DEFAULT(ascOrder_, false) };
    inline GetStorageSuggestionDownloadUrlRequest& setAscOrder(bool ascOrder) { DARABONBA_PTR_SET_VALUE(ascOrder_, ascOrder) };


    // dayToLongTerm Field Functions 
    bool hasDayToLongTerm() const { return this->dayToLongTerm_ != nullptr;};
    void deleteDayToLongTerm() { this->dayToLongTerm_ = nullptr;};
    inline int32_t getDayToLongTerm() const { DARABONBA_PTR_GET_DEFAULT(dayToLongTerm_, 0) };
    inline GetStorageSuggestionDownloadUrlRequest& setDayToLongTerm(int32_t dayToLongTerm) { DARABONBA_PTR_SET_VALUE(dayToLongTerm_, dayToLongTerm) };


    // dayToLowFrequency Field Functions 
    bool hasDayToLowFrequency() const { return this->dayToLowFrequency_ != nullptr;};
    void deleteDayToLowFrequency() { this->dayToLowFrequency_ = nullptr;};
    inline int32_t getDayToLowFrequency() const { DARABONBA_PTR_GET_DEFAULT(dayToLowFrequency_, 0) };
    inline GetStorageSuggestionDownloadUrlRequest& setDayToLowFrequency(int32_t dayToLowFrequency) { DARABONBA_PTR_SET_VALUE(dayToLowFrequency_, dayToLowFrequency) };


    // orderColumn Field Functions 
    bool hasOrderColumn() const { return this->orderColumn_ != nullptr;};
    void deleteOrderColumn() { this->orderColumn_ = nullptr;};
    inline string getOrderColumn() const { DARABONBA_PTR_GET_DEFAULT(orderColumn_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setOrderColumn(string orderColumn) { DARABONBA_PTR_SET_VALUE(orderColumn_, orderColumn) };


    // partition Field Functions 
    bool hasPartition() const { return this->partition_ != nullptr;};
    void deletePartition() { this->partition_ = nullptr;};
    inline string getPartition() const { DARABONBA_PTR_GET_DEFAULT(partition_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setPartition(string partition) { DARABONBA_PTR_SET_VALUE(partition_, partition) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // suggestType Field Functions 
    bool hasSuggestType() const { return this->suggestType_ != nullptr;};
    void deleteSuggestType() { this->suggestType_ = nullptr;};
    inline string getSuggestType() const { DARABONBA_PTR_GET_DEFAULT(suggestType_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setSuggestType(string suggestType) { DARABONBA_PTR_SET_VALUE(suggestType_, suggestType) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetStorageSuggestionDownloadUrlRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // useVpcEndpoint Field Functions 
    bool hasUseVpcEndpoint() const { return this->useVpcEndpoint_ != nullptr;};
    void deleteUseVpcEndpoint() { this->useVpcEndpoint_ = nullptr;};
    inline bool getUseVpcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(useVpcEndpoint_, false) };
    inline GetStorageSuggestionDownloadUrlRequest& setUseVpcEndpoint(bool useVpcEndpoint) { DARABONBA_PTR_SET_VALUE(useVpcEndpoint_, useVpcEndpoint) };


  protected:
    // Specifies whether to sort the results in ascending order based on the specified field. Default value: false, which indicates descending order.
    shared_ptr<bool> ascOrder_ {};
    // The number of days of inactivity before data is transitioned to long-term storage. A value of -1 indicates that this rule is disabled. If both thresholds are set to -1, platform suggestions are exported.
    shared_ptr<int32_t> dayToLongTerm_ {};
    // The number of days of inactivity before data is transitioned to low-frequency storage. A value of -1 indicates that this rule is disabled. If both rules are enabled, the long-term threshold must be greater than the low-frequency threshold.
    shared_ptr<int32_t> dayToLowFrequency_ {};
    // The field used for sorting. Default value: savedPrice. Platform suggestions can be sorted by size, price, suggestedPrice, savedPrice, lastAccessTime, or createTime.
    shared_ptr<string> orderColumn_ {};
    // The prefix of the partition name or partition expression. If omitted, all partitions are queried.
    shared_ptr<string> partition_ {};
    // The schema to which the table belongs. Default value: default.
    shared_ptr<string> schema_ {};
    // The suggested storage type. Valid values: standard, lowfrequency, and longterm.
    shared_ptr<string> suggestType_ {};
    // The prefix of the table name. If omitted, all tables are queried.
    shared_ptr<string> table_ {};
    // The current storage type. Valid values: standard, lowfrequency, and longterm.
    shared_ptr<string> type_ {};
    // Specifies whether to return an OSS download URL that uses a VPC endpoint. Default value: false.
    shared_ptr<bool> useVpcEndpoint_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
