// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERSUGGESTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERSUGGESTIONRESPONSEBODY_HPP_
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
  class GetAutoClusterSuggestionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterSuggestionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterSuggestionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAutoClusterSuggestionResponseBody() = default ;
    GetAutoClusterSuggestionResponseBody(const GetAutoClusterSuggestionResponseBody &) = default ;
    GetAutoClusterSuggestionResponseBody(GetAutoClusterSuggestionResponseBody &&) = default ;
    GetAutoClusterSuggestionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterSuggestionResponseBody() = default ;
    GetAutoClusterSuggestionResponseBody& operator=(const GetAutoClusterSuggestionResponseBody &) = default ;
    GetAutoClusterSuggestionResponseBody& operator=(GetAutoClusterSuggestionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alterTableSql, alterTableSql_);
        DARABONBA_PTR_TO_JSON(applied, applied_);
        DARABONBA_PTR_TO_JSON(benefitJobCount, benefitJobCount_);
        DARABONBA_PTR_TO_JSON(bucketNum, bucketNum_);
        DARABONBA_PTR_TO_JSON(clusterKey, clusterKey_);
        DARABONBA_PTR_TO_JSON(clusterType, clusterType_);
        DARABONBA_PTR_TO_JSON(increasedWriteCu, increasedWriteCu_);
        DARABONBA_PTR_TO_JSON(increasedWriteShuffle, increasedWriteShuffle_);
        DARABONBA_PTR_TO_JSON(partition, partition_);
        DARABONBA_PTR_TO_JSON(partitionScanList, partitionScanList_);
        DARABONBA_PTR_TO_JSON(project, project_);
        DARABONBA_PTR_TO_JSON(readInstanceList, readInstanceList_);
        DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
        DARABONBA_PTR_TO_JSON(savedReadCu, savedReadCu_);
        DARABONBA_PTR_TO_JSON(savedReadShuffle, savedReadShuffle_);
        DARABONBA_PTR_TO_JSON(savedShuffle, savedShuffle_);
        DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
        DARABONBA_PTR_TO_JSON(schema, schema_);
        DARABONBA_PTR_TO_JSON(sortKey, sortKey_);
        DARABONBA_PTR_TO_JSON(suggestBucketNum, suggestBucketNum_);
        DARABONBA_PTR_TO_JSON(suggestClusterKey, suggestClusterKey_);
        DARABONBA_PTR_TO_JSON(suggestClusterType, suggestClusterType_);
        DARABONBA_PTR_TO_JSON(suggestSortKey, suggestSortKey_);
        DARABONBA_PTR_TO_JSON(table, table_);
        DARABONBA_PTR_TO_JSON(writeInstanceList, writeInstanceList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alterTableSql, alterTableSql_);
        DARABONBA_PTR_FROM_JSON(applied, applied_);
        DARABONBA_PTR_FROM_JSON(benefitJobCount, benefitJobCount_);
        DARABONBA_PTR_FROM_JSON(bucketNum, bucketNum_);
        DARABONBA_PTR_FROM_JSON(clusterKey, clusterKey_);
        DARABONBA_PTR_FROM_JSON(clusterType, clusterType_);
        DARABONBA_PTR_FROM_JSON(increasedWriteCu, increasedWriteCu_);
        DARABONBA_PTR_FROM_JSON(increasedWriteShuffle, increasedWriteShuffle_);
        DARABONBA_PTR_FROM_JSON(partition, partition_);
        DARABONBA_PTR_FROM_JSON(partitionScanList, partitionScanList_);
        DARABONBA_PTR_FROM_JSON(project, project_);
        DARABONBA_PTR_FROM_JSON(readInstanceList, readInstanceList_);
        DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
        DARABONBA_PTR_FROM_JSON(savedReadCu, savedReadCu_);
        DARABONBA_PTR_FROM_JSON(savedReadShuffle, savedReadShuffle_);
        DARABONBA_PTR_FROM_JSON(savedShuffle, savedShuffle_);
        DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
        DARABONBA_PTR_FROM_JSON(schema, schema_);
        DARABONBA_PTR_FROM_JSON(sortKey, sortKey_);
        DARABONBA_PTR_FROM_JSON(suggestBucketNum, suggestBucketNum_);
        DARABONBA_PTR_FROM_JSON(suggestClusterKey, suggestClusterKey_);
        DARABONBA_PTR_FROM_JSON(suggestClusterType, suggestClusterType_);
        DARABONBA_PTR_FROM_JSON(suggestSortKey, suggestSortKey_);
        DARABONBA_PTR_FROM_JSON(table, table_);
        DARABONBA_PTR_FROM_JSON(writeInstanceList, writeInstanceList_);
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
      virtual bool empty() const override { return this->alterTableSql_ == nullptr
        && this->applied_ == nullptr && this->benefitJobCount_ == nullptr && this->bucketNum_ == nullptr && this->clusterKey_ == nullptr && this->clusterType_ == nullptr
        && this->increasedWriteCu_ == nullptr && this->increasedWriteShuffle_ == nullptr && this->partition_ == nullptr && this->partitionScanList_ == nullptr && this->project_ == nullptr
        && this->readInstanceList_ == nullptr && this->savedCu_ == nullptr && this->savedReadCu_ == nullptr && this->savedReadShuffle_ == nullptr && this->savedShuffle_ == nullptr
        && this->savedTime_ == nullptr && this->schema_ == nullptr && this->sortKey_ == nullptr && this->suggestBucketNum_ == nullptr && this->suggestClusterKey_ == nullptr
        && this->suggestClusterType_ == nullptr && this->suggestSortKey_ == nullptr && this->table_ == nullptr && this->writeInstanceList_ == nullptr; };
      // alterTableSql Field Functions 
      bool hasAlterTableSql() const { return this->alterTableSql_ != nullptr;};
      void deleteAlterTableSql() { this->alterTableSql_ = nullptr;};
      inline string getAlterTableSql() const { DARABONBA_PTR_GET_DEFAULT(alterTableSql_, "") };
      inline Data& setAlterTableSql(string alterTableSql) { DARABONBA_PTR_SET_VALUE(alterTableSql_, alterTableSql) };


      // applied Field Functions 
      bool hasApplied() const { return this->applied_ != nullptr;};
      void deleteApplied() { this->applied_ = nullptr;};
      inline bool getApplied() const { DARABONBA_PTR_GET_DEFAULT(applied_, false) };
      inline Data& setApplied(bool applied) { DARABONBA_PTR_SET_VALUE(applied_, applied) };


      // benefitJobCount Field Functions 
      bool hasBenefitJobCount() const { return this->benefitJobCount_ != nullptr;};
      void deleteBenefitJobCount() { this->benefitJobCount_ = nullptr;};
      inline int32_t getBenefitJobCount() const { DARABONBA_PTR_GET_DEFAULT(benefitJobCount_, 0) };
      inline Data& setBenefitJobCount(int32_t benefitJobCount) { DARABONBA_PTR_SET_VALUE(benefitJobCount_, benefitJobCount) };


      // bucketNum Field Functions 
      bool hasBucketNum() const { return this->bucketNum_ != nullptr;};
      void deleteBucketNum() { this->bucketNum_ = nullptr;};
      inline int64_t getBucketNum() const { DARABONBA_PTR_GET_DEFAULT(bucketNum_, 0L) };
      inline Data& setBucketNum(int64_t bucketNum) { DARABONBA_PTR_SET_VALUE(bucketNum_, bucketNum) };


      // clusterKey Field Functions 
      bool hasClusterKey() const { return this->clusterKey_ != nullptr;};
      void deleteClusterKey() { this->clusterKey_ = nullptr;};
      inline const vector<string> & getClusterKey() const { DARABONBA_PTR_GET_CONST(clusterKey_, vector<string>) };
      inline vector<string> getClusterKey() { DARABONBA_PTR_GET(clusterKey_, vector<string>) };
      inline Data& setClusterKey(const vector<string> & clusterKey) { DARABONBA_PTR_SET_VALUE(clusterKey_, clusterKey) };
      inline Data& setClusterKey(vector<string> && clusterKey) { DARABONBA_PTR_SET_RVALUE(clusterKey_, clusterKey) };


      // clusterType Field Functions 
      bool hasClusterType() const { return this->clusterType_ != nullptr;};
      void deleteClusterType() { this->clusterType_ = nullptr;};
      inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
      inline Data& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


      // increasedWriteCu Field Functions 
      bool hasIncreasedWriteCu() const { return this->increasedWriteCu_ != nullptr;};
      void deleteIncreasedWriteCu() { this->increasedWriteCu_ = nullptr;};
      inline double getIncreasedWriteCu() const { DARABONBA_PTR_GET_DEFAULT(increasedWriteCu_, 0.0) };
      inline Data& setIncreasedWriteCu(double increasedWriteCu) { DARABONBA_PTR_SET_VALUE(increasedWriteCu_, increasedWriteCu) };


      // increasedWriteShuffle Field Functions 
      bool hasIncreasedWriteShuffle() const { return this->increasedWriteShuffle_ != nullptr;};
      void deleteIncreasedWriteShuffle() { this->increasedWriteShuffle_ = nullptr;};
      inline double getIncreasedWriteShuffle() const { DARABONBA_PTR_GET_DEFAULT(increasedWriteShuffle_, 0.0) };
      inline Data& setIncreasedWriteShuffle(double increasedWriteShuffle) { DARABONBA_PTR_SET_VALUE(increasedWriteShuffle_, increasedWriteShuffle) };


      // partition Field Functions 
      bool hasPartition() const { return this->partition_ != nullptr;};
      void deletePartition() { this->partition_ = nullptr;};
      inline string getPartition() const { DARABONBA_PTR_GET_DEFAULT(partition_, "") };
      inline Data& setPartition(string partition) { DARABONBA_PTR_SET_VALUE(partition_, partition) };


      // partitionScanList Field Functions 
      bool hasPartitionScanList() const { return this->partitionScanList_ != nullptr;};
      void deletePartitionScanList() { this->partitionScanList_ = nullptr;};
      inline const vector<string> & getPartitionScanList() const { DARABONBA_PTR_GET_CONST(partitionScanList_, vector<string>) };
      inline vector<string> getPartitionScanList() { DARABONBA_PTR_GET(partitionScanList_, vector<string>) };
      inline Data& setPartitionScanList(const vector<string> & partitionScanList) { DARABONBA_PTR_SET_VALUE(partitionScanList_, partitionScanList) };
      inline Data& setPartitionScanList(vector<string> && partitionScanList) { DARABONBA_PTR_SET_RVALUE(partitionScanList_, partitionScanList) };


      // project Field Functions 
      bool hasProject() const { return this->project_ != nullptr;};
      void deleteProject() { this->project_ = nullptr;};
      inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
      inline Data& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      // readInstanceList Field Functions 
      bool hasReadInstanceList() const { return this->readInstanceList_ != nullptr;};
      void deleteReadInstanceList() { this->readInstanceList_ = nullptr;};
      inline const vector<string> & getReadInstanceList() const { DARABONBA_PTR_GET_CONST(readInstanceList_, vector<string>) };
      inline vector<string> getReadInstanceList() { DARABONBA_PTR_GET(readInstanceList_, vector<string>) };
      inline Data& setReadInstanceList(const vector<string> & readInstanceList) { DARABONBA_PTR_SET_VALUE(readInstanceList_, readInstanceList) };
      inline Data& setReadInstanceList(vector<string> && readInstanceList) { DARABONBA_PTR_SET_RVALUE(readInstanceList_, readInstanceList) };


      // savedCu Field Functions 
      bool hasSavedCu() const { return this->savedCu_ != nullptr;};
      void deleteSavedCu() { this->savedCu_ = nullptr;};
      inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
      inline Data& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


      // savedReadCu Field Functions 
      bool hasSavedReadCu() const { return this->savedReadCu_ != nullptr;};
      void deleteSavedReadCu() { this->savedReadCu_ = nullptr;};
      inline double getSavedReadCu() const { DARABONBA_PTR_GET_DEFAULT(savedReadCu_, 0.0) };
      inline Data& setSavedReadCu(double savedReadCu) { DARABONBA_PTR_SET_VALUE(savedReadCu_, savedReadCu) };


      // savedReadShuffle Field Functions 
      bool hasSavedReadShuffle() const { return this->savedReadShuffle_ != nullptr;};
      void deleteSavedReadShuffle() { this->savedReadShuffle_ = nullptr;};
      inline double getSavedReadShuffle() const { DARABONBA_PTR_GET_DEFAULT(savedReadShuffle_, 0.0) };
      inline Data& setSavedReadShuffle(double savedReadShuffle) { DARABONBA_PTR_SET_VALUE(savedReadShuffle_, savedReadShuffle) };


      // savedShuffle Field Functions 
      bool hasSavedShuffle() const { return this->savedShuffle_ != nullptr;};
      void deleteSavedShuffle() { this->savedShuffle_ = nullptr;};
      inline double getSavedShuffle() const { DARABONBA_PTR_GET_DEFAULT(savedShuffle_, 0.0) };
      inline Data& setSavedShuffle(double savedShuffle) { DARABONBA_PTR_SET_VALUE(savedShuffle_, savedShuffle) };


      // savedTime Field Functions 
      bool hasSavedTime() const { return this->savedTime_ != nullptr;};
      void deleteSavedTime() { this->savedTime_ = nullptr;};
      inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
      inline Data& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


      // schema Field Functions 
      bool hasSchema() const { return this->schema_ != nullptr;};
      void deleteSchema() { this->schema_ = nullptr;};
      inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
      inline Data& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      // sortKey Field Functions 
      bool hasSortKey() const { return this->sortKey_ != nullptr;};
      void deleteSortKey() { this->sortKey_ = nullptr;};
      inline const vector<string> & getSortKey() const { DARABONBA_PTR_GET_CONST(sortKey_, vector<string>) };
      inline vector<string> getSortKey() { DARABONBA_PTR_GET(sortKey_, vector<string>) };
      inline Data& setSortKey(const vector<string> & sortKey) { DARABONBA_PTR_SET_VALUE(sortKey_, sortKey) };
      inline Data& setSortKey(vector<string> && sortKey) { DARABONBA_PTR_SET_RVALUE(sortKey_, sortKey) };


      // suggestBucketNum Field Functions 
      bool hasSuggestBucketNum() const { return this->suggestBucketNum_ != nullptr;};
      void deleteSuggestBucketNum() { this->suggestBucketNum_ = nullptr;};
      inline int64_t getSuggestBucketNum() const { DARABONBA_PTR_GET_DEFAULT(suggestBucketNum_, 0L) };
      inline Data& setSuggestBucketNum(int64_t suggestBucketNum) { DARABONBA_PTR_SET_VALUE(suggestBucketNum_, suggestBucketNum) };


      // suggestClusterKey Field Functions 
      bool hasSuggestClusterKey() const { return this->suggestClusterKey_ != nullptr;};
      void deleteSuggestClusterKey() { this->suggestClusterKey_ = nullptr;};
      inline const vector<string> & getSuggestClusterKey() const { DARABONBA_PTR_GET_CONST(suggestClusterKey_, vector<string>) };
      inline vector<string> getSuggestClusterKey() { DARABONBA_PTR_GET(suggestClusterKey_, vector<string>) };
      inline Data& setSuggestClusterKey(const vector<string> & suggestClusterKey) { DARABONBA_PTR_SET_VALUE(suggestClusterKey_, suggestClusterKey) };
      inline Data& setSuggestClusterKey(vector<string> && suggestClusterKey) { DARABONBA_PTR_SET_RVALUE(suggestClusterKey_, suggestClusterKey) };


      // suggestClusterType Field Functions 
      bool hasSuggestClusterType() const { return this->suggestClusterType_ != nullptr;};
      void deleteSuggestClusterType() { this->suggestClusterType_ = nullptr;};
      inline string getSuggestClusterType() const { DARABONBA_PTR_GET_DEFAULT(suggestClusterType_, "") };
      inline Data& setSuggestClusterType(string suggestClusterType) { DARABONBA_PTR_SET_VALUE(suggestClusterType_, suggestClusterType) };


      // suggestSortKey Field Functions 
      bool hasSuggestSortKey() const { return this->suggestSortKey_ != nullptr;};
      void deleteSuggestSortKey() { this->suggestSortKey_ = nullptr;};
      inline const vector<string> & getSuggestSortKey() const { DARABONBA_PTR_GET_CONST(suggestSortKey_, vector<string>) };
      inline vector<string> getSuggestSortKey() { DARABONBA_PTR_GET(suggestSortKey_, vector<string>) };
      inline Data& setSuggestSortKey(const vector<string> & suggestSortKey) { DARABONBA_PTR_SET_VALUE(suggestSortKey_, suggestSortKey) };
      inline Data& setSuggestSortKey(vector<string> && suggestSortKey) { DARABONBA_PTR_SET_RVALUE(suggestSortKey_, suggestSortKey) };


      // table Field Functions 
      bool hasTable() const { return this->table_ != nullptr;};
      void deleteTable() { this->table_ = nullptr;};
      inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
      inline Data& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


      // writeInstanceList Field Functions 
      bool hasWriteInstanceList() const { return this->writeInstanceList_ != nullptr;};
      void deleteWriteInstanceList() { this->writeInstanceList_ = nullptr;};
      inline const vector<string> & getWriteInstanceList() const { DARABONBA_PTR_GET_CONST(writeInstanceList_, vector<string>) };
      inline vector<string> getWriteInstanceList() { DARABONBA_PTR_GET(writeInstanceList_, vector<string>) };
      inline Data& setWriteInstanceList(const vector<string> & writeInstanceList) { DARABONBA_PTR_SET_VALUE(writeInstanceList_, writeInstanceList) };
      inline Data& setWriteInstanceList(vector<string> && writeInstanceList) { DARABONBA_PTR_SET_RVALUE(writeInstanceList_, writeInstanceList) };


    protected:
      // The table modification SQL statement used to apply the recommendation.
      shared_ptr<string> alterTableSql_ {};
      // Specifies whether the current table configuration is consistent with the recommendation. The clustering type, number of buckets, cluster key, and sort key are compared.
      shared_ptr<bool> applied_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on it. The example is only used to illustrate the data type.
      shared_ptr<int32_t> benefitJobCount_ {};
      // The number of buckets in the cluster.
      shared_ptr<int64_t> bucketNum_ {};
      // The list of cluster key column names.
      shared_ptr<vector<string>> clusterKey_ {};
      // The clustering type. For example, hash indicates hash clustering.
      shared_ptr<string> clusterType_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on it. The example is only used to illustrate the data type.
      shared_ptr<double> increasedWriteCu_ {};
      // The estimated amount of write shuffle data increased after the recommendation is applied, in GB.
      shared_ptr<double> increasedWriteShuffle_ {};
      // The names of the partition columns of the table. Multiple column names are separated by commas.
      shared_ptr<string> partition_ {};
      // The list of table partitions involved in the recommendation analysis.
      shared_ptr<vector<string>> partitionScanList_ {};
      // The name of the MaxCompute project.
      shared_ptr<string> project_ {};
      // The list of read job instance IDs associated with the evaluation of this recommendation.
      shared_ptr<vector<string>> readInstanceList_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on it. The example is only used to illustrate the data type.
      shared_ptr<double> savedCu_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on it. The example is only used to illustrate the data type.
      shared_ptr<double> savedReadCu_ {};
      // The estimated amount of read shuffle data saved after the recommendation is applied, in GB.
      shared_ptr<double> savedReadShuffle_ {};
      // The estimated net amount of shuffle data saved, in GB. This is calculated by subtracting the increased write shuffle data from the saved read shuffle data.
      shared_ptr<double> savedShuffle_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on it. The example is only used to illustrate the data type.
      shared_ptr<double> savedTime_ {};
      // The name of the schema to which the table belongs.
      shared_ptr<string> schema_ {};
      // The list of sort column names within the cluster.
      shared_ptr<vector<string>> sortKey_ {};
      // The recommended number of buckets in the cluster.
      shared_ptr<int64_t> suggestBucketNum_ {};
      // The list of recommended cluster key column names.
      shared_ptr<vector<string>> suggestClusterKey_ {};
      // The recommended clustering type. hash indicates hash clustering.
      shared_ptr<string> suggestClusterType_ {};
      // The list of recommended sort column names within the cluster.
      shared_ptr<vector<string>> suggestSortKey_ {};
      // The name of the MaxCompute table.
      shared_ptr<string> table_ {};
      // The list of write job instance IDs associated with the evaluation of this recommendation.
      shared_ptr<vector<string>> writeInstanceList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAutoClusterSuggestionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAutoClusterSuggestionResponseBody::Data) };
    inline GetAutoClusterSuggestionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAutoClusterSuggestionResponseBody::Data) };
    inline GetAutoClusterSuggestionResponseBody& setData(const GetAutoClusterSuggestionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAutoClusterSuggestionResponseBody& setData(GetAutoClusterSuggestionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetAutoClusterSuggestionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetAutoClusterSuggestionResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetAutoClusterSuggestionResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAutoClusterSuggestionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result of querying automatic clustering recommendations for the table.
    shared_ptr<GetAutoClusterSuggestionResponseBody::Data> data_ {};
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
