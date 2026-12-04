// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONBYPROJECTRESPONSEBODY_HPP_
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
  class ListAutoClusterSuggestionByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAutoClusterSuggestionByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAutoClusterSuggestionByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAutoClusterSuggestionByProjectResponseBody() = default ;
    ListAutoClusterSuggestionByProjectResponseBody(const ListAutoClusterSuggestionByProjectResponseBody &) = default ;
    ListAutoClusterSuggestionByProjectResponseBody(ListAutoClusterSuggestionByProjectResponseBody &&) = default ;
    ListAutoClusterSuggestionByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAutoClusterSuggestionByProjectResponseBody() = default ;
    ListAutoClusterSuggestionByProjectResponseBody& operator=(const ListAutoClusterSuggestionByProjectResponseBody &) = default ;
    ListAutoClusterSuggestionByProjectResponseBody& operator=(ListAutoClusterSuggestionByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(autoClusterList, autoClusterList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(autoClusterList, autoClusterList_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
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
      class AutoClusterList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoClusterList& obj) { 
          DARABONBA_PTR_TO_JSON(benefitJobCount, benefitJobCount_);
          DARABONBA_PTR_TO_JSON(bucketNum, bucketNum_);
          DARABONBA_PTR_TO_JSON(clusterKey, clusterKey_);
          DARABONBA_PTR_TO_JSON(clusterType, clusterType_);
          DARABONBA_PTR_TO_JSON(date, date_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
          DARABONBA_PTR_TO_JSON(savedShuffle, savedShuffle_);
          DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
          DARABONBA_PTR_TO_JSON(schema, schema_);
          DARABONBA_PTR_TO_JSON(score, score_);
          DARABONBA_PTR_TO_JSON(sortKey, sortKey_);
          DARABONBA_PTR_TO_JSON(table, table_);
        };
        friend void from_json(const Darabonba::Json& j, AutoClusterList& obj) { 
          DARABONBA_PTR_FROM_JSON(benefitJobCount, benefitJobCount_);
          DARABONBA_PTR_FROM_JSON(bucketNum, bucketNum_);
          DARABONBA_PTR_FROM_JSON(clusterKey, clusterKey_);
          DARABONBA_PTR_FROM_JSON(clusterType, clusterType_);
          DARABONBA_PTR_FROM_JSON(date, date_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
          DARABONBA_PTR_FROM_JSON(savedShuffle, savedShuffle_);
          DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
          DARABONBA_PTR_FROM_JSON(schema, schema_);
          DARABONBA_PTR_FROM_JSON(score, score_);
          DARABONBA_PTR_FROM_JSON(sortKey, sortKey_);
          DARABONBA_PTR_FROM_JSON(table, table_);
        };
        AutoClusterList() = default ;
        AutoClusterList(const AutoClusterList &) = default ;
        AutoClusterList(AutoClusterList &&) = default ;
        AutoClusterList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoClusterList() = default ;
        AutoClusterList& operator=(const AutoClusterList &) = default ;
        AutoClusterList& operator=(AutoClusterList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->benefitJobCount_ == nullptr
        && this->bucketNum_ == nullptr && this->clusterKey_ == nullptr && this->clusterType_ == nullptr && this->date_ == nullptr && this->project_ == nullptr
        && this->savedCu_ == nullptr && this->savedShuffle_ == nullptr && this->savedTime_ == nullptr && this->schema_ == nullptr && this->score_ == nullptr
        && this->sortKey_ == nullptr && this->table_ == nullptr; };
        // benefitJobCount Field Functions 
        bool hasBenefitJobCount() const { return this->benefitJobCount_ != nullptr;};
        void deleteBenefitJobCount() { this->benefitJobCount_ = nullptr;};
        inline int32_t getBenefitJobCount() const { DARABONBA_PTR_GET_DEFAULT(benefitJobCount_, 0) };
        inline AutoClusterList& setBenefitJobCount(int32_t benefitJobCount) { DARABONBA_PTR_SET_VALUE(benefitJobCount_, benefitJobCount) };


        // bucketNum Field Functions 
        bool hasBucketNum() const { return this->bucketNum_ != nullptr;};
        void deleteBucketNum() { this->bucketNum_ = nullptr;};
        inline int64_t getBucketNum() const { DARABONBA_PTR_GET_DEFAULT(bucketNum_, 0L) };
        inline AutoClusterList& setBucketNum(int64_t bucketNum) { DARABONBA_PTR_SET_VALUE(bucketNum_, bucketNum) };


        // clusterKey Field Functions 
        bool hasClusterKey() const { return this->clusterKey_ != nullptr;};
        void deleteClusterKey() { this->clusterKey_ = nullptr;};
        inline const vector<string> & getClusterKey() const { DARABONBA_PTR_GET_CONST(clusterKey_, vector<string>) };
        inline vector<string> getClusterKey() { DARABONBA_PTR_GET(clusterKey_, vector<string>) };
        inline AutoClusterList& setClusterKey(const vector<string> & clusterKey) { DARABONBA_PTR_SET_VALUE(clusterKey_, clusterKey) };
        inline AutoClusterList& setClusterKey(vector<string> && clusterKey) { DARABONBA_PTR_SET_RVALUE(clusterKey_, clusterKey) };


        // clusterType Field Functions 
        bool hasClusterType() const { return this->clusterType_ != nullptr;};
        void deleteClusterType() { this->clusterType_ = nullptr;};
        inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
        inline AutoClusterList& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


        // date Field Functions 
        bool hasDate() const { return this->date_ != nullptr;};
        void deleteDate() { this->date_ = nullptr;};
        inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
        inline AutoClusterList& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline AutoClusterList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedCu Field Functions 
        bool hasSavedCu() const { return this->savedCu_ != nullptr;};
        void deleteSavedCu() { this->savedCu_ = nullptr;};
        inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
        inline AutoClusterList& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


        // savedShuffle Field Functions 
        bool hasSavedShuffle() const { return this->savedShuffle_ != nullptr;};
        void deleteSavedShuffle() { this->savedShuffle_ = nullptr;};
        inline double getSavedShuffle() const { DARABONBA_PTR_GET_DEFAULT(savedShuffle_, 0.0) };
        inline AutoClusterList& setSavedShuffle(double savedShuffle) { DARABONBA_PTR_SET_VALUE(savedShuffle_, savedShuffle) };


        // savedTime Field Functions 
        bool hasSavedTime() const { return this->savedTime_ != nullptr;};
        void deleteSavedTime() { this->savedTime_ = nullptr;};
        inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
        inline AutoClusterList& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


        // schema Field Functions 
        bool hasSchema() const { return this->schema_ != nullptr;};
        void deleteSchema() { this->schema_ = nullptr;};
        inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
        inline AutoClusterList& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


        // score Field Functions 
        bool hasScore() const { return this->score_ != nullptr;};
        void deleteScore() { this->score_ = nullptr;};
        inline int32_t getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0) };
        inline AutoClusterList& setScore(int32_t score) { DARABONBA_PTR_SET_VALUE(score_, score) };


        // sortKey Field Functions 
        bool hasSortKey() const { return this->sortKey_ != nullptr;};
        void deleteSortKey() { this->sortKey_ = nullptr;};
        inline const vector<string> & getSortKey() const { DARABONBA_PTR_GET_CONST(sortKey_, vector<string>) };
        inline vector<string> getSortKey() { DARABONBA_PTR_GET(sortKey_, vector<string>) };
        inline AutoClusterList& setSortKey(const vector<string> & sortKey) { DARABONBA_PTR_SET_VALUE(sortKey_, sortKey) };
        inline AutoClusterList& setSortKey(vector<string> && sortKey) { DARABONBA_PTR_SET_RVALUE(sortKey_, sortKey) };


        // table Field Functions 
        bool hasTable() const { return this->table_ != nullptr;};
        void deleteTable() { this->table_ = nullptr;};
        inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
        inline AutoClusterList& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


      protected:
        // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
        shared_ptr<int32_t> benefitJobCount_ {};
        // The number of buckets in the cluster.
        shared_ptr<int64_t> bucketNum_ {};
        // The list of cluster key column names.
        shared_ptr<vector<string>> clusterKey_ {};
        // The recommended clustering type. A value of hash indicates hash clustering.
        shared_ptr<string> clusterType_ {};
        // The observation interval used to generate the recommendation. The returned value starts with the number of observation days.
        shared_ptr<string> date_ {};
        // The name of the MaxCompute project.
        shared_ptr<string> project_ {};
        // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
        shared_ptr<double> savedCu_ {};
        // The estimated net savings in shuffle data volume, in GB. This value is calculated by subtracting the increase on the write side from the savings on the read side.
        shared_ptr<double> savedShuffle_ {};
        // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
        shared_ptr<double> savedTime_ {};
        // The name of the schema to which the table belongs.
        shared_ptr<string> schema_ {};
        // The recommendation score. The base score is 5. Points are deducted based on related jobs and observation data. A higher score indicates a higher priority for review.
        shared_ptr<int32_t> score_ {};
        // The list of sort column names in the cluster.
        shared_ptr<vector<string>> sortKey_ {};
        // The name of the MaxCompute table.
        shared_ptr<string> table_ {};
      };

      virtual bool empty() const override { return this->autoClusterList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // autoClusterList Field Functions 
      bool hasAutoClusterList() const { return this->autoClusterList_ != nullptr;};
      void deleteAutoClusterList() { this->autoClusterList_ = nullptr;};
      inline const vector<Data::AutoClusterList> & getAutoClusterList() const { DARABONBA_PTR_GET_CONST(autoClusterList_, vector<Data::AutoClusterList>) };
      inline vector<Data::AutoClusterList> getAutoClusterList() { DARABONBA_PTR_GET(autoClusterList_, vector<Data::AutoClusterList>) };
      inline Data& setAutoClusterList(const vector<Data::AutoClusterList> & autoClusterList) { DARABONBA_PTR_SET_VALUE(autoClusterList_, autoClusterList) };
      inline Data& setAutoClusterList(vector<Data::AutoClusterList> && autoClusterList) { DARABONBA_PTR_SET_RVALUE(autoClusterList_, autoClusterList) };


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


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of auto-clustering records on the current page.
      shared_ptr<vector<Data::AutoClusterList>> autoClusterList_ {};
      // The page number. Pages start from page 1. Default value: 1.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page. Default value: 10.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that match the current query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAutoClusterSuggestionByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAutoClusterSuggestionByProjectResponseBody::Data) };
    inline ListAutoClusterSuggestionByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAutoClusterSuggestionByProjectResponseBody::Data) };
    inline ListAutoClusterSuggestionByProjectResponseBody& setData(const ListAutoClusterSuggestionByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAutoClusterSuggestionByProjectResponseBody& setData(ListAutoClusterSuggestionByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAutoClusterSuggestionByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListAutoClusterSuggestionByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListAutoClusterSuggestionByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAutoClusterSuggestionByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The auto-clustering recommendations for the project.
    shared_ptr<ListAutoClusterSuggestionByProjectResponseBody::Data> data_ {};
    // The error code returned if the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned if the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The ID of the request. You can use the ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
