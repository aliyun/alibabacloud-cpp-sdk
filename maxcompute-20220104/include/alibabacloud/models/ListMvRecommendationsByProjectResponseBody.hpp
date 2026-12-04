// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONSBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONSBYPROJECTRESPONSEBODY_HPP_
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
  class ListMvRecommendationsByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMvRecommendationsByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListMvRecommendationsByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListMvRecommendationsByProjectResponseBody() = default ;
    ListMvRecommendationsByProjectResponseBody(const ListMvRecommendationsByProjectResponseBody &) = default ;
    ListMvRecommendationsByProjectResponseBody(ListMvRecommendationsByProjectResponseBody &&) = default ;
    ListMvRecommendationsByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMvRecommendationsByProjectResponseBody() = default ;
    ListMvRecommendationsByProjectResponseBody& operator=(const ListMvRecommendationsByProjectResponseBody &) = default ;
    ListMvRecommendationsByProjectResponseBody& operator=(ListMvRecommendationsByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(mvRecommendationList, mvRecommendationList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(mvRecommendationList, mvRecommendationList_);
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
      class MvRecommendationList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MvRecommendationList& obj) { 
          DARABONBA_PTR_TO_JSON(abstractInfo, abstractInfo_);
          DARABONBA_PTR_TO_JSON(calculations, calculations_);
          DARABONBA_PTR_TO_JSON(complexity, complexity_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(isCreated, isCreated_);
          DARABONBA_PTR_TO_JSON(level, level_);
          DARABONBA_PTR_TO_JSON(projectLocated, projectLocated_);
          DARABONBA_PTR_TO_JSON(projects, projects_);
          DARABONBA_PTR_TO_JSON(query, query_);
          DARABONBA_PTR_TO_JSON(recommendDate, recommendDate_);
          DARABONBA_PTR_TO_JSON(scanSize, scanSize_);
          DARABONBA_PTR_TO_JSON(score, score_);
          DARABONBA_PTR_TO_JSON(tables, tables_);
          DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
          DARABONBA_PTR_TO_JSON(types, types_);
          DARABONBA_PTR_TO_JSON(usedInstanceCount, usedInstanceCount_);
        };
        friend void from_json(const Darabonba::Json& j, MvRecommendationList& obj) { 
          DARABONBA_PTR_FROM_JSON(abstractInfo, abstractInfo_);
          DARABONBA_PTR_FROM_JSON(calculations, calculations_);
          DARABONBA_PTR_FROM_JSON(complexity, complexity_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(isCreated, isCreated_);
          DARABONBA_PTR_FROM_JSON(level, level_);
          DARABONBA_PTR_FROM_JSON(projectLocated, projectLocated_);
          DARABONBA_PTR_FROM_JSON(projects, projects_);
          DARABONBA_PTR_FROM_JSON(query, query_);
          DARABONBA_PTR_FROM_JSON(recommendDate, recommendDate_);
          DARABONBA_PTR_FROM_JSON(scanSize, scanSize_);
          DARABONBA_PTR_FROM_JSON(score, score_);
          DARABONBA_PTR_FROM_JSON(tables, tables_);
          DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
          DARABONBA_PTR_FROM_JSON(types, types_);
          DARABONBA_PTR_FROM_JSON(usedInstanceCount, usedInstanceCount_);
        };
        MvRecommendationList() = default ;
        MvRecommendationList(const MvRecommendationList &) = default ;
        MvRecommendationList(MvRecommendationList &&) = default ;
        MvRecommendationList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MvRecommendationList() = default ;
        MvRecommendationList& operator=(const MvRecommendationList &) = default ;
        MvRecommendationList& operator=(MvRecommendationList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->abstractInfo_ == nullptr
        && this->calculations_ == nullptr && this->complexity_ == nullptr && this->id_ == nullptr && this->isCreated_ == nullptr && this->level_ == nullptr
        && this->projectLocated_ == nullptr && this->projects_ == nullptr && this->query_ == nullptr && this->recommendDate_ == nullptr && this->scanSize_ == nullptr
        && this->score_ == nullptr && this->tables_ == nullptr && this->tenantId_ == nullptr && this->types_ == nullptr && this->usedInstanceCount_ == nullptr; };
        // abstractInfo Field Functions 
        bool hasAbstractInfo() const { return this->abstractInfo_ != nullptr;};
        void deleteAbstractInfo() { this->abstractInfo_ = nullptr;};
        inline string getAbstractInfo() const { DARABONBA_PTR_GET_DEFAULT(abstractInfo_, "") };
        inline MvRecommendationList& setAbstractInfo(string abstractInfo) { DARABONBA_PTR_SET_VALUE(abstractInfo_, abstractInfo) };


        // calculations Field Functions 
        bool hasCalculations() const { return this->calculations_ != nullptr;};
        void deleteCalculations() { this->calculations_ = nullptr;};
        inline int64_t getCalculations() const { DARABONBA_PTR_GET_DEFAULT(calculations_, 0L) };
        inline MvRecommendationList& setCalculations(int64_t calculations) { DARABONBA_PTR_SET_VALUE(calculations_, calculations) };


        // complexity Field Functions 
        bool hasComplexity() const { return this->complexity_ != nullptr;};
        void deleteComplexity() { this->complexity_ = nullptr;};
        inline double getComplexity() const { DARABONBA_PTR_GET_DEFAULT(complexity_, 0.0) };
        inline MvRecommendationList& setComplexity(double complexity) { DARABONBA_PTR_SET_VALUE(complexity_, complexity) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline MvRecommendationList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isCreated Field Functions 
        bool hasIsCreated() const { return this->isCreated_ != nullptr;};
        void deleteIsCreated() { this->isCreated_ = nullptr;};
        inline bool getIsCreated() const { DARABONBA_PTR_GET_DEFAULT(isCreated_, false) };
        inline MvRecommendationList& setIsCreated(bool isCreated) { DARABONBA_PTR_SET_VALUE(isCreated_, isCreated) };


        // level Field Functions 
        bool hasLevel() const { return this->level_ != nullptr;};
        void deleteLevel() { this->level_ = nullptr;};
        inline int32_t getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, 0) };
        inline MvRecommendationList& setLevel(int32_t level) { DARABONBA_PTR_SET_VALUE(level_, level) };


        // projectLocated Field Functions 
        bool hasProjectLocated() const { return this->projectLocated_ != nullptr;};
        void deleteProjectLocated() { this->projectLocated_ = nullptr;};
        inline string getProjectLocated() const { DARABONBA_PTR_GET_DEFAULT(projectLocated_, "") };
        inline MvRecommendationList& setProjectLocated(string projectLocated) { DARABONBA_PTR_SET_VALUE(projectLocated_, projectLocated) };


        // projects Field Functions 
        bool hasProjects() const { return this->projects_ != nullptr;};
        void deleteProjects() { this->projects_ = nullptr;};
        inline const vector<string> & getProjects() const { DARABONBA_PTR_GET_CONST(projects_, vector<string>) };
        inline vector<string> getProjects() { DARABONBA_PTR_GET(projects_, vector<string>) };
        inline MvRecommendationList& setProjects(const vector<string> & projects) { DARABONBA_PTR_SET_VALUE(projects_, projects) };
        inline MvRecommendationList& setProjects(vector<string> && projects) { DARABONBA_PTR_SET_RVALUE(projects_, projects) };


        // query Field Functions 
        bool hasQuery() const { return this->query_ != nullptr;};
        void deleteQuery() { this->query_ = nullptr;};
        inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
        inline MvRecommendationList& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


        // recommendDate Field Functions 
        bool hasRecommendDate() const { return this->recommendDate_ != nullptr;};
        void deleteRecommendDate() { this->recommendDate_ = nullptr;};
        inline string getRecommendDate() const { DARABONBA_PTR_GET_DEFAULT(recommendDate_, "") };
        inline MvRecommendationList& setRecommendDate(string recommendDate) { DARABONBA_PTR_SET_VALUE(recommendDate_, recommendDate) };


        // scanSize Field Functions 
        bool hasScanSize() const { return this->scanSize_ != nullptr;};
        void deleteScanSize() { this->scanSize_ = nullptr;};
        inline int64_t getScanSize() const { DARABONBA_PTR_GET_DEFAULT(scanSize_, 0L) };
        inline MvRecommendationList& setScanSize(int64_t scanSize) { DARABONBA_PTR_SET_VALUE(scanSize_, scanSize) };


        // score Field Functions 
        bool hasScore() const { return this->score_ != nullptr;};
        void deleteScore() { this->score_ = nullptr;};
        inline int64_t getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0L) };
        inline MvRecommendationList& setScore(int64_t score) { DARABONBA_PTR_SET_VALUE(score_, score) };


        // tables Field Functions 
        bool hasTables() const { return this->tables_ != nullptr;};
        void deleteTables() { this->tables_ = nullptr;};
        inline const vector<string> & getTables() const { DARABONBA_PTR_GET_CONST(tables_, vector<string>) };
        inline vector<string> getTables() { DARABONBA_PTR_GET(tables_, vector<string>) };
        inline MvRecommendationList& setTables(const vector<string> & tables) { DARABONBA_PTR_SET_VALUE(tables_, tables) };
        inline MvRecommendationList& setTables(vector<string> && tables) { DARABONBA_PTR_SET_RVALUE(tables_, tables) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
        inline MvRecommendationList& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        // types Field Functions 
        bool hasTypes() const { return this->types_ != nullptr;};
        void deleteTypes() { this->types_ = nullptr;};
        inline const vector<string> & getTypes() const { DARABONBA_PTR_GET_CONST(types_, vector<string>) };
        inline vector<string> getTypes() { DARABONBA_PTR_GET(types_, vector<string>) };
        inline MvRecommendationList& setTypes(const vector<string> & types) { DARABONBA_PTR_SET_VALUE(types_, types) };
        inline MvRecommendationList& setTypes(vector<string> && types) { DARABONBA_PTR_SET_RVALUE(types_, types) };


        // usedInstanceCount Field Functions 
        bool hasUsedInstanceCount() const { return this->usedInstanceCount_ != nullptr;};
        void deleteUsedInstanceCount() { this->usedInstanceCount_ = nullptr;};
        inline int64_t getUsedInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(usedInstanceCount_, 0L) };
        inline MvRecommendationList& setUsedInstanceCount(int64_t usedInstanceCount) { DARABONBA_PTR_SET_VALUE(usedInstanceCount_, usedInstanceCount) };


      protected:
        // The summary of the recommended query.
        shared_ptr<string> abstractInfo_ {};
        // The estimated computing resources required to create the materialized view. This value is calculated by multiplying the scan size by the complexity.
        shared_ptr<int64_t> calculations_ {};
        // The computational complexity coefficient of the recommended query.
        shared_ptr<double> complexity_ {};
        // The ID of the materialized view recommendation. You can obtain the ID from the recommendation list.
        shared_ptr<string> id_ {};
        // Indicates whether the materialized view corresponding to the recommendation has been created. This parameter is returned only when a creation record exists.
        shared_ptr<bool> isCreated_ {};
        // The recommendation level. You can use this level for sorting.
        shared_ptr<int32_t> level_ {};
        // The project where the created materialized view resides. This parameter is returned only when a creation record exists.
        shared_ptr<string> projectLocated_ {};
        // The list of projects involved in the recommendation.
        shared_ptr<vector<string>> projects_ {};
        // The query statement recommended for creating the materialized view.
        shared_ptr<string> query_ {};
        // The date of the recommendation analysis. The format is yyyyMMdd.
        shared_ptr<string> recommendDate_ {};
        // The estimated amount of data to be scanned when the recommended materialized view is created. Unit: bytes.
        shared_ptr<int64_t> scanSize_ {};
        // The recommendation score. You can use this score for sorting.
        shared_ptr<int64_t> score_ {};
        // The list of source tables involved in the recommended query.
        shared_ptr<vector<string>> tables_ {};
        // The ID of the MaxCompute tenant to which the recommendation belongs.
        shared_ptr<string> tenantId_ {};
        // The list of operation types included in the recommended query.
        shared_ptr<vector<string>> types_ {};
        // The estimated number of job instances that can benefit from the materialized view.
        shared_ptr<int64_t> usedInstanceCount_ {};
      };

      virtual bool empty() const override { return this->mvRecommendationList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // mvRecommendationList Field Functions 
      bool hasMvRecommendationList() const { return this->mvRecommendationList_ != nullptr;};
      void deleteMvRecommendationList() { this->mvRecommendationList_ = nullptr;};
      inline const vector<Data::MvRecommendationList> & getMvRecommendationList() const { DARABONBA_PTR_GET_CONST(mvRecommendationList_, vector<Data::MvRecommendationList>) };
      inline vector<Data::MvRecommendationList> getMvRecommendationList() { DARABONBA_PTR_GET(mvRecommendationList_, vector<Data::MvRecommendationList>) };
      inline Data& setMvRecommendationList(const vector<Data::MvRecommendationList> & mvRecommendationList) { DARABONBA_PTR_SET_VALUE(mvRecommendationList_, mvRecommendationList) };
      inline Data& setMvRecommendationList(vector<Data::MvRecommendationList> && mvRecommendationList) { DARABONBA_PTR_SET_RVALUE(mvRecommendationList_, mvRecommendationList) };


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
      // The materialized view recommendations that meet the query conditions.
      shared_ptr<vector<Data::MvRecommendationList>> mvRecommendationList_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that meet the query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListMvRecommendationsByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListMvRecommendationsByProjectResponseBody::Data) };
    inline ListMvRecommendationsByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListMvRecommendationsByProjectResponseBody::Data) };
    inline ListMvRecommendationsByProjectResponseBody& setData(const ListMvRecommendationsByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListMvRecommendationsByProjectResponseBody& setData(ListMvRecommendationsByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListMvRecommendationsByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListMvRecommendationsByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListMvRecommendationsByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMvRecommendationsByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The recommendation list and pagination information for the specified project.
    shared_ptr<ListMvRecommendationsByProjectResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique ID of the API request. You can provide this ID to troubleshoot API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
