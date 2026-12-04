// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTOMVBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTOMVBYPROJECTRESPONSEBODY_HPP_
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
  class ListAutoMvByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAutoMvByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAutoMvByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAutoMvByProjectResponseBody() = default ;
    ListAutoMvByProjectResponseBody(const ListAutoMvByProjectResponseBody &) = default ;
    ListAutoMvByProjectResponseBody(ListAutoMvByProjectResponseBody &&) = default ;
    ListAutoMvByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAutoMvByProjectResponseBody() = default ;
    ListAutoMvByProjectResponseBody& operator=(const ListAutoMvByProjectResponseBody &) = default ;
    ListAutoMvByProjectResponseBody& operator=(ListAutoMvByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(autoMvInfoList, autoMvInfoList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(autoMvInfoList, autoMvInfoList_);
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
      class AutoMvInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoMvInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(costStorage, costStorage_);
          DARABONBA_PTR_TO_JSON(costStorageUnit, costStorageUnit_);
          DARABONBA_PTR_TO_JSON(count, count_);
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(mv, mv_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_TO_JSON(savedCalculationUnit, savedCalculationUnit_);
          DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
          DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
          DARABONBA_PTR_TO_JSON(schema, schema_);
        };
        friend void from_json(const Darabonba::Json& j, AutoMvInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(costStorage, costStorage_);
          DARABONBA_PTR_FROM_JSON(costStorageUnit, costStorageUnit_);
          DARABONBA_PTR_FROM_JSON(count, count_);
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(mv, mv_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_FROM_JSON(savedCalculationUnit, savedCalculationUnit_);
          DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
          DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
          DARABONBA_PTR_FROM_JSON(schema, schema_);
        };
        AutoMvInfoList() = default ;
        AutoMvInfoList(const AutoMvInfoList &) = default ;
        AutoMvInfoList(AutoMvInfoList &&) = default ;
        AutoMvInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoMvInfoList() = default ;
        AutoMvInfoList& operator=(const AutoMvInfoList &) = default ;
        AutoMvInfoList& operator=(AutoMvInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->costStorage_ == nullptr
        && this->costStorageUnit_ == nullptr && this->count_ == nullptr && this->createTime_ == nullptr && this->mv_ == nullptr && this->project_ == nullptr
        && this->savedCalculation_ == nullptr && this->savedCalculationUnit_ == nullptr && this->savedCu_ == nullptr && this->savedTime_ == nullptr && this->schema_ == nullptr; };
        // costStorage Field Functions 
        bool hasCostStorage() const { return this->costStorage_ != nullptr;};
        void deleteCostStorage() { this->costStorage_ = nullptr;};
        inline double getCostStorage() const { DARABONBA_PTR_GET_DEFAULT(costStorage_, 0.0) };
        inline AutoMvInfoList& setCostStorage(double costStorage) { DARABONBA_PTR_SET_VALUE(costStorage_, costStorage) };


        // costStorageUnit Field Functions 
        bool hasCostStorageUnit() const { return this->costStorageUnit_ != nullptr;};
        void deleteCostStorageUnit() { this->costStorageUnit_ = nullptr;};
        inline string getCostStorageUnit() const { DARABONBA_PTR_GET_DEFAULT(costStorageUnit_, "") };
        inline AutoMvInfoList& setCostStorageUnit(string costStorageUnit) { DARABONBA_PTR_SET_VALUE(costStorageUnit_, costStorageUnit) };


        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
        inline AutoMvInfoList& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline AutoMvInfoList& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // mv Field Functions 
        bool hasMv() const { return this->mv_ != nullptr;};
        void deleteMv() { this->mv_ = nullptr;};
        inline string getMv() const { DARABONBA_PTR_GET_DEFAULT(mv_, "") };
        inline AutoMvInfoList& setMv(string mv) { DARABONBA_PTR_SET_VALUE(mv_, mv) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline AutoMvInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedCalculation Field Functions 
        bool hasSavedCalculation() const { return this->savedCalculation_ != nullptr;};
        void deleteSavedCalculation() { this->savedCalculation_ = nullptr;};
        inline double getSavedCalculation() const { DARABONBA_PTR_GET_DEFAULT(savedCalculation_, 0.0) };
        inline AutoMvInfoList& setSavedCalculation(double savedCalculation) { DARABONBA_PTR_SET_VALUE(savedCalculation_, savedCalculation) };


        // savedCalculationUnit Field Functions 
        bool hasSavedCalculationUnit() const { return this->savedCalculationUnit_ != nullptr;};
        void deleteSavedCalculationUnit() { this->savedCalculationUnit_ = nullptr;};
        inline string getSavedCalculationUnit() const { DARABONBA_PTR_GET_DEFAULT(savedCalculationUnit_, "") };
        inline AutoMvInfoList& setSavedCalculationUnit(string savedCalculationUnit) { DARABONBA_PTR_SET_VALUE(savedCalculationUnit_, savedCalculationUnit) };


        // savedCu Field Functions 
        bool hasSavedCu() const { return this->savedCu_ != nullptr;};
        void deleteSavedCu() { this->savedCu_ = nullptr;};
        inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
        inline AutoMvInfoList& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


        // savedTime Field Functions 
        bool hasSavedTime() const { return this->savedTime_ != nullptr;};
        void deleteSavedTime() { this->savedTime_ = nullptr;};
        inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
        inline AutoMvInfoList& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


        // schema Field Functions 
        bool hasSchema() const { return this->schema_ != nullptr;};
        void deleteSchema() { this->schema_ = nullptr;};
        inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
        inline AutoMvInfoList& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      protected:
        // The amount of storage occupied by the view. The unit is specified by costStorageUnit.
        shared_ptr<double> costStorage_ {};
        // The unit of the storage occupied by the view.
        shared_ptr<string> costStorageUnit_ {};
        // The number of times the automatic materialized view is used to accelerate jobs.
        shared_ptr<int64_t> count_ {};
        // The time when the view was created. The value is a UNIX timestamp in seconds.
        shared_ptr<int64_t> createTime_ {};
        // The name of the automatic materialized view.
        shared_ptr<string> mv_ {};
        // The name of the MaxCompute project.
        shared_ptr<string> project_ {};
        // The amount of computation data saved. The unit is specified by savedCalculationUnit.
        shared_ptr<double> savedCalculation_ {};
        // The unit of the saved computation data.
        shared_ptr<string> savedCalculationUnit_ {};
        // The amount of compute resources saved by using the automatic materialized view. Unit: CU hours.
        shared_ptr<double> savedCu_ {};
        // The job computation time saved. Unit: seconds.
        shared_ptr<double> savedTime_ {};
        // The name of the schema to which the view belongs.
        shared_ptr<string> schema_ {};
      };

      virtual bool empty() const override { return this->autoMvInfoList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // autoMvInfoList Field Functions 
      bool hasAutoMvInfoList() const { return this->autoMvInfoList_ != nullptr;};
      void deleteAutoMvInfoList() { this->autoMvInfoList_ = nullptr;};
      inline const vector<Data::AutoMvInfoList> & getAutoMvInfoList() const { DARABONBA_PTR_GET_CONST(autoMvInfoList_, vector<Data::AutoMvInfoList>) };
      inline vector<Data::AutoMvInfoList> getAutoMvInfoList() { DARABONBA_PTR_GET(autoMvInfoList_, vector<Data::AutoMvInfoList>) };
      inline Data& setAutoMvInfoList(const vector<Data::AutoMvInfoList> & autoMvInfoList) { DARABONBA_PTR_SET_VALUE(autoMvInfoList_, autoMvInfoList) };
      inline Data& setAutoMvInfoList(vector<Data::AutoMvInfoList> && autoMvInfoList) { DARABONBA_PTR_SET_RVALUE(autoMvInfoList_, autoMvInfoList) };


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
      // The benefit records of automatic materialized views that meet the query conditions.
      shared_ptr<vector<Data::AutoMvInfoList>> autoMvInfoList_ {};
      // The page number of the current query.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page in the current query.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that meet the query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAutoMvByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAutoMvByProjectResponseBody::Data) };
    inline ListAutoMvByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAutoMvByProjectResponseBody::Data) };
    inline ListAutoMvByProjectResponseBody& setData(const ListAutoMvByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAutoMvByProjectResponseBody& setData(ListAutoMvByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAutoMvByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListAutoMvByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListAutoMvByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAutoMvByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of automatic materialized view benefits and the pagination information.
    shared_ptr<ListAutoMvByProjectResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. Provide this identifier when troubleshooting call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
