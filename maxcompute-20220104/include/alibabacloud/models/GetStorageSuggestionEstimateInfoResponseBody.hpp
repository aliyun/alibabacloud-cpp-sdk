// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATEINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATEINFORESPONSEBODY_HPP_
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
  class GetStorageSuggestionEstimateInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionEstimateInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionEstimateInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetStorageSuggestionEstimateInfoResponseBody() = default ;
    GetStorageSuggestionEstimateInfoResponseBody(const GetStorageSuggestionEstimateInfoResponseBody &) = default ;
    GetStorageSuggestionEstimateInfoResponseBody(GetStorageSuggestionEstimateInfoResponseBody &&) = default ;
    GetStorageSuggestionEstimateInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionEstimateInfoResponseBody() = default ;
    GetStorageSuggestionEstimateInfoResponseBody& operator=(const GetStorageSuggestionEstimateInfoResponseBody &) = default ;
    GetStorageSuggestionEstimateInfoResponseBody& operator=(GetStorageSuggestionEstimateInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(comment, comment_);
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(storageSuggestionInfoList, storageSuggestionInfoList_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(comment, comment_);
        DARABONBA_PTR_FROM_JSON(date, date_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(storageSuggestionInfoList, storageSuggestionInfoList_);
        DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class StorageSuggestionInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StorageSuggestionInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(inputAmountCostPrice, inputAmountCostPrice_);
          DARABONBA_PTR_TO_JSON(inputAmountPrice, inputAmountPrice_);
          DARABONBA_PTR_TO_JSON(inputAmountSuggestedPrice, inputAmountSuggestedPrice_);
          DARABONBA_PTR_TO_JSON(lastAccessTime, lastAccessTime_);
          DARABONBA_PTR_TO_JSON(partition, partition_);
          DARABONBA_PTR_TO_JSON(price, price_);
          DARABONBA_PTR_TO_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_TO_JSON(schema, schema_);
          DARABONBA_PTR_TO_JSON(size, size_);
          DARABONBA_PTR_TO_JSON(suggestedPrice, suggestedPrice_);
          DARABONBA_PTR_TO_JSON(suggestedType, suggestedType_);
          DARABONBA_PTR_TO_JSON(table, table_);
          DARABONBA_PTR_TO_JSON(totalFrequency, totalFrequency_);
          DARABONBA_PTR_TO_JSON(totalInputAmount, totalInputAmount_);
          DARABONBA_PTR_TO_JSON(totalInputAmountUnit, totalInputAmountUnit_);
          DARABONBA_PTR_TO_JSON(totalSavedPrice, totalSavedPrice_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(unit, unit_);
        };
        friend void from_json(const Darabonba::Json& j, StorageSuggestionInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(inputAmountCostPrice, inputAmountCostPrice_);
          DARABONBA_PTR_FROM_JSON(inputAmountPrice, inputAmountPrice_);
          DARABONBA_PTR_FROM_JSON(inputAmountSuggestedPrice, inputAmountSuggestedPrice_);
          DARABONBA_PTR_FROM_JSON(lastAccessTime, lastAccessTime_);
          DARABONBA_PTR_FROM_JSON(partition, partition_);
          DARABONBA_PTR_FROM_JSON(price, price_);
          DARABONBA_PTR_FROM_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_FROM_JSON(schema, schema_);
          DARABONBA_PTR_FROM_JSON(size, size_);
          DARABONBA_PTR_FROM_JSON(suggestedPrice, suggestedPrice_);
          DARABONBA_PTR_FROM_JSON(suggestedType, suggestedType_);
          DARABONBA_PTR_FROM_JSON(table, table_);
          DARABONBA_PTR_FROM_JSON(totalFrequency, totalFrequency_);
          DARABONBA_PTR_FROM_JSON(totalInputAmount, totalInputAmount_);
          DARABONBA_PTR_FROM_JSON(totalInputAmountUnit, totalInputAmountUnit_);
          DARABONBA_PTR_FROM_JSON(totalSavedPrice, totalSavedPrice_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(unit, unit_);
        };
        StorageSuggestionInfoList() = default ;
        StorageSuggestionInfoList(const StorageSuggestionInfoList &) = default ;
        StorageSuggestionInfoList(StorageSuggestionInfoList &&) = default ;
        StorageSuggestionInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StorageSuggestionInfoList() = default ;
        StorageSuggestionInfoList& operator=(const StorageSuggestionInfoList &) = default ;
        StorageSuggestionInfoList& operator=(StorageSuggestionInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->inputAmountCostPrice_ == nullptr && this->inputAmountPrice_ == nullptr && this->inputAmountSuggestedPrice_ == nullptr && this->lastAccessTime_ == nullptr && this->partition_ == nullptr
        && this->price_ == nullptr && this->priceUnit_ == nullptr && this->project_ == nullptr && this->savedPrice_ == nullptr && this->schema_ == nullptr
        && this->size_ == nullptr && this->suggestedPrice_ == nullptr && this->suggestedType_ == nullptr && this->table_ == nullptr && this->totalFrequency_ == nullptr
        && this->totalInputAmount_ == nullptr && this->totalInputAmountUnit_ == nullptr && this->totalSavedPrice_ == nullptr && this->type_ == nullptr && this->unit_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline StorageSuggestionInfoList& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // inputAmountCostPrice Field Functions 
        bool hasInputAmountCostPrice() const { return this->inputAmountCostPrice_ != nullptr;};
        void deleteInputAmountCostPrice() { this->inputAmountCostPrice_ = nullptr;};
        inline double getInputAmountCostPrice() const { DARABONBA_PTR_GET_DEFAULT(inputAmountCostPrice_, 0.0) };
        inline StorageSuggestionInfoList& setInputAmountCostPrice(double inputAmountCostPrice) { DARABONBA_PTR_SET_VALUE(inputAmountCostPrice_, inputAmountCostPrice) };


        // inputAmountPrice Field Functions 
        bool hasInputAmountPrice() const { return this->inputAmountPrice_ != nullptr;};
        void deleteInputAmountPrice() { this->inputAmountPrice_ = nullptr;};
        inline double getInputAmountPrice() const { DARABONBA_PTR_GET_DEFAULT(inputAmountPrice_, 0.0) };
        inline StorageSuggestionInfoList& setInputAmountPrice(double inputAmountPrice) { DARABONBA_PTR_SET_VALUE(inputAmountPrice_, inputAmountPrice) };


        // inputAmountSuggestedPrice Field Functions 
        bool hasInputAmountSuggestedPrice() const { return this->inputAmountSuggestedPrice_ != nullptr;};
        void deleteInputAmountSuggestedPrice() { this->inputAmountSuggestedPrice_ = nullptr;};
        inline double getInputAmountSuggestedPrice() const { DARABONBA_PTR_GET_DEFAULT(inputAmountSuggestedPrice_, 0.0) };
        inline StorageSuggestionInfoList& setInputAmountSuggestedPrice(double inputAmountSuggestedPrice) { DARABONBA_PTR_SET_VALUE(inputAmountSuggestedPrice_, inputAmountSuggestedPrice) };


        // lastAccessTime Field Functions 
        bool hasLastAccessTime() const { return this->lastAccessTime_ != nullptr;};
        void deleteLastAccessTime() { this->lastAccessTime_ = nullptr;};
        inline int64_t getLastAccessTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessTime_, 0L) };
        inline StorageSuggestionInfoList& setLastAccessTime(int64_t lastAccessTime) { DARABONBA_PTR_SET_VALUE(lastAccessTime_, lastAccessTime) };


        // partition Field Functions 
        bool hasPartition() const { return this->partition_ != nullptr;};
        void deletePartition() { this->partition_ = nullptr;};
        inline string getPartition() const { DARABONBA_PTR_GET_DEFAULT(partition_, "") };
        inline StorageSuggestionInfoList& setPartition(string partition) { DARABONBA_PTR_SET_VALUE(partition_, partition) };


        // price Field Functions 
        bool hasPrice() const { return this->price_ != nullptr;};
        void deletePrice() { this->price_ = nullptr;};
        inline double getPrice() const { DARABONBA_PTR_GET_DEFAULT(price_, 0.0) };
        inline StorageSuggestionInfoList& setPrice(double price) { DARABONBA_PTR_SET_VALUE(price_, price) };


        // priceUnit Field Functions 
        bool hasPriceUnit() const { return this->priceUnit_ != nullptr;};
        void deletePriceUnit() { this->priceUnit_ = nullptr;};
        inline string getPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(priceUnit_, "") };
        inline StorageSuggestionInfoList& setPriceUnit(string priceUnit) { DARABONBA_PTR_SET_VALUE(priceUnit_, priceUnit) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline StorageSuggestionInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedPrice Field Functions 
        bool hasSavedPrice() const { return this->savedPrice_ != nullptr;};
        void deleteSavedPrice() { this->savedPrice_ = nullptr;};
        inline double getSavedPrice() const { DARABONBA_PTR_GET_DEFAULT(savedPrice_, 0.0) };
        inline StorageSuggestionInfoList& setSavedPrice(double savedPrice) { DARABONBA_PTR_SET_VALUE(savedPrice_, savedPrice) };


        // schema Field Functions 
        bool hasSchema() const { return this->schema_ != nullptr;};
        void deleteSchema() { this->schema_ = nullptr;};
        inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
        inline StorageSuggestionInfoList& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline double getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0.0) };
        inline StorageSuggestionInfoList& setSize(double size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // suggestedPrice Field Functions 
        bool hasSuggestedPrice() const { return this->suggestedPrice_ != nullptr;};
        void deleteSuggestedPrice() { this->suggestedPrice_ = nullptr;};
        inline double getSuggestedPrice() const { DARABONBA_PTR_GET_DEFAULT(suggestedPrice_, 0.0) };
        inline StorageSuggestionInfoList& setSuggestedPrice(double suggestedPrice) { DARABONBA_PTR_SET_VALUE(suggestedPrice_, suggestedPrice) };


        // suggestedType Field Functions 
        bool hasSuggestedType() const { return this->suggestedType_ != nullptr;};
        void deleteSuggestedType() { this->suggestedType_ = nullptr;};
        inline string getSuggestedType() const { DARABONBA_PTR_GET_DEFAULT(suggestedType_, "") };
        inline StorageSuggestionInfoList& setSuggestedType(string suggestedType) { DARABONBA_PTR_SET_VALUE(suggestedType_, suggestedType) };


        // table Field Functions 
        bool hasTable() const { return this->table_ != nullptr;};
        void deleteTable() { this->table_ = nullptr;};
        inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
        inline StorageSuggestionInfoList& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


        // totalFrequency Field Functions 
        bool hasTotalFrequency() const { return this->totalFrequency_ != nullptr;};
        void deleteTotalFrequency() { this->totalFrequency_ = nullptr;};
        inline int64_t getTotalFrequency() const { DARABONBA_PTR_GET_DEFAULT(totalFrequency_, 0L) };
        inline StorageSuggestionInfoList& setTotalFrequency(int64_t totalFrequency) { DARABONBA_PTR_SET_VALUE(totalFrequency_, totalFrequency) };


        // totalInputAmount Field Functions 
        bool hasTotalInputAmount() const { return this->totalInputAmount_ != nullptr;};
        void deleteTotalInputAmount() { this->totalInputAmount_ = nullptr;};
        inline double getTotalInputAmount() const { DARABONBA_PTR_GET_DEFAULT(totalInputAmount_, 0.0) };
        inline StorageSuggestionInfoList& setTotalInputAmount(double totalInputAmount) { DARABONBA_PTR_SET_VALUE(totalInputAmount_, totalInputAmount) };


        // totalInputAmountUnit Field Functions 
        bool hasTotalInputAmountUnit() const { return this->totalInputAmountUnit_ != nullptr;};
        void deleteTotalInputAmountUnit() { this->totalInputAmountUnit_ = nullptr;};
        inline string getTotalInputAmountUnit() const { DARABONBA_PTR_GET_DEFAULT(totalInputAmountUnit_, "") };
        inline StorageSuggestionInfoList& setTotalInputAmountUnit(string totalInputAmountUnit) { DARABONBA_PTR_SET_VALUE(totalInputAmountUnit_, totalInputAmountUnit) };


        // totalSavedPrice Field Functions 
        bool hasTotalSavedPrice() const { return this->totalSavedPrice_ != nullptr;};
        void deleteTotalSavedPrice() { this->totalSavedPrice_ = nullptr;};
        inline double getTotalSavedPrice() const { DARABONBA_PTR_GET_DEFAULT(totalSavedPrice_, 0.0) };
        inline StorageSuggestionInfoList& setTotalSavedPrice(double totalSavedPrice) { DARABONBA_PTR_SET_VALUE(totalSavedPrice_, totalSavedPrice) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline StorageSuggestionInfoList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // unit Field Functions 
        bool hasUnit() const { return this->unit_ != nullptr;};
        void deleteUnit() { this->unit_ = nullptr;};
        inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
        inline StorageSuggestionInfoList& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


      protected:
        // The creation time of the table or partition, represented as a UNIX timestamp in seconds.
        shared_ptr<int64_t> createTime_ {};
        // The difference in access cost caused by the plan change. The currency is specified by the priceUnit field.
        shared_ptr<double> inputAmountCostPrice_ {};
        // The access cost under the current plan. The currency is specified by the priceUnit field.
        shared_ptr<double> inputAmountPrice_ {};
        // The estimated access cost after the storage type is changed. The currency is specified by the priceUnit field.
        shared_ptr<double> inputAmountSuggestedPrice_ {};
        // The most recent recorded access time, represented as a UNIX timestamp in seconds.
        shared_ptr<int64_t> lastAccessTime_ {};
        // The partition expression. This field may not be returned for table-level records.
        shared_ptr<string> partition_ {};
        // The current storage cost. The currency is specified by the priceUnit field.
        shared_ptr<double> price_ {};
        // The currency of the cost. RMB indicates Chinese yuan, and DOLLAR indicates US dollar.
        shared_ptr<string> priceUnit_ {};
        // The name of the MaxCompute project to which the table belongs.
        shared_ptr<string> project_ {};
        // The estimated storage cost savings after the recommendation is applied. The currency is specified by the priceUnit field.
        shared_ptr<double> savedPrice_ {};
        // The name of the schema to which the table belongs.
        shared_ptr<string> schema_ {};
        // The current storage volume. The unit is specified by the unit field.
        shared_ptr<double> size_ {};
        // The estimated storage cost after the recommended plan is applied. The currency is specified by the priceUnit field.
        shared_ptr<double> suggestedPrice_ {};
        // The recommended storage type. The valid values are the same as those of the type field.
        shared_ptr<string> suggestedType_ {};
        // The table name.
        shared_ptr<string> table_ {};
        // The number of accesses within the statistical window.
        shared_ptr<int64_t> totalFrequency_ {};
        // The volume of accessed data within the statistical window. The unit is specified by the totalInputAmountUnit field.
        shared_ptr<double> totalInputAmount_ {};
        // The unit of the accessed data volume.
        shared_ptr<string> totalInputAmountUnit_ {};
        // The estimated total cost savings after accounting for changes in both storage and access costs. The currency is specified by the priceUnit field.
        shared_ptr<double> totalSavedPrice_ {};
        // The current storage type. Valid values: standardStorage (standard storage), lowFreqStorage (infrequent access storage), and longTermStorage (long-term storage).
        shared_ptr<string> type_ {};
        // The unit of the current storage volume.
        shared_ptr<string> unit_ {};
      };

      virtual bool empty() const override { return this->comment_ == nullptr
        && this->date_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->storageSuggestionInfoList_ == nullptr && this->totalCount_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline Data& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // date Field Functions 
      bool hasDate() const { return this->date_ != nullptr;};
      void deleteDate() { this->date_ = nullptr;};
      inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
      inline Data& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
      inline Data& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline Data& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // storageSuggestionInfoList Field Functions 
      bool hasStorageSuggestionInfoList() const { return this->storageSuggestionInfoList_ != nullptr;};
      void deleteStorageSuggestionInfoList() { this->storageSuggestionInfoList_ = nullptr;};
      inline const vector<Data::StorageSuggestionInfoList> & getStorageSuggestionInfoList() const { DARABONBA_PTR_GET_CONST(storageSuggestionInfoList_, vector<Data::StorageSuggestionInfoList>) };
      inline vector<Data::StorageSuggestionInfoList> getStorageSuggestionInfoList() { DARABONBA_PTR_GET(storageSuggestionInfoList_, vector<Data::StorageSuggestionInfoList>) };
      inline Data& setStorageSuggestionInfoList(const vector<Data::StorageSuggestionInfoList> & storageSuggestionInfoList) { DARABONBA_PTR_SET_VALUE(storageSuggestionInfoList_, storageSuggestionInfoList) };
      inline Data& setStorageSuggestionInfoList(vector<Data::StorageSuggestionInfoList> && storageSuggestionInfoList) { DARABONBA_PTR_SET_RVALUE(storageSuggestionInfoList_, storageSuggestionInfoList) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The prompt returned when the estimation is not yet complete. After receiving this prompt, you can perform a parameter query later with the original parameters.
      shared_ptr<string> comment_ {};
      // The date to which the estimation results belong, in the yyyyMMdd format.
      shared_ptr<string> date_ {};
      // The actual page number of the current query. Pages start from 1.
      shared_ptr<int64_t> pageNumber_ {};
      // The page size used for the current query.
      shared_ptr<int64_t> pageSize_ {};
      // The list of estimated storage and access costs for tables or partitions.
      shared_ptr<vector<Data::StorageSuggestionInfoList>> storageSuggestionInfoList_ {};
      // The total number of records that meet the filtering conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetStorageSuggestionEstimateInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetStorageSuggestionEstimateInfoResponseBody::Data) };
    inline GetStorageSuggestionEstimateInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetStorageSuggestionEstimateInfoResponseBody::Data) };
    inline GetStorageSuggestionEstimateInfoResponseBody& setData(const GetStorageSuggestionEstimateInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetStorageSuggestionEstimateInfoResponseBody& setData(GetStorageSuggestionEstimateInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetStorageSuggestionEstimateInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetStorageSuggestionEstimateInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetStorageSuggestionEstimateInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetStorageSuggestionEstimateInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The estimation results for tables and partitions. If the calculation is in progress, the comment field is returned.
    shared_ptr<GetStorageSuggestionEstimateInfoResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. You can provide this identifier when troubleshooting call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
