// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWSRESPONSEBODY_HPP_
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
  class ListMaterializedViewsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMaterializedViewsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListMaterializedViewsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListMaterializedViewsResponseBody() = default ;
    ListMaterializedViewsResponseBody(const ListMaterializedViewsResponseBody &) = default ;
    ListMaterializedViewsResponseBody(ListMaterializedViewsResponseBody &&) = default ;
    ListMaterializedViewsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMaterializedViewsResponseBody() = default ;
    ListMaterializedViewsResponseBody& operator=(const ListMaterializedViewsResponseBody &) = default ;
    ListMaterializedViewsResponseBody& operator=(ListMaterializedViewsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(materializedViewList, materializedViewList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(materializedViewList, materializedViewList_);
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
      class MaterializedViewList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MaterializedViewList& obj) { 
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(enableAutoRefresh, enableAutoRefresh_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(lastRefreshBeginTime, lastRefreshBeginTime_);
          DARABONBA_PTR_TO_JSON(lastRefreshEndTime, lastRefreshEndTime_);
          DARABONBA_PTR_TO_JSON(lifeCycle, lifeCycle_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(owner, owner_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(query, query_);
          DARABONBA_PTR_TO_JSON(refreshCron, refreshCron_);
          DARABONBA_PTR_TO_JSON(refreshHistory, refreshHistory_);
          DARABONBA_PTR_TO_JSON(refreshIntervalMinutes, refreshIntervalMinutes_);
          DARABONBA_PTR_TO_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_TO_JSON(savedCalculationLastDay, savedCalculationLastDay_);
          DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
          DARABONBA_PTR_TO_JSON(savedCuLastDay, savedCuLastDay_);
          DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
          DARABONBA_PTR_TO_JSON(savedTimeLastDay, savedTimeLastDay_);
          DARABONBA_PTR_TO_JSON(schema, schema_);
          DARABONBA_PTR_TO_JSON(size, size_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(usedCount, usedCount_);
          DARABONBA_PTR_TO_JSON(usedCountLastDay, usedCountLastDay_);
        };
        friend void from_json(const Darabonba::Json& j, MaterializedViewList& obj) { 
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(enableAutoRefresh, enableAutoRefresh_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(lastRefreshBeginTime, lastRefreshBeginTime_);
          DARABONBA_PTR_FROM_JSON(lastRefreshEndTime, lastRefreshEndTime_);
          DARABONBA_PTR_FROM_JSON(lifeCycle, lifeCycle_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(owner, owner_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(query, query_);
          DARABONBA_PTR_FROM_JSON(refreshCron, refreshCron_);
          DARABONBA_PTR_FROM_JSON(refreshHistory, refreshHistory_);
          DARABONBA_PTR_FROM_JSON(refreshIntervalMinutes, refreshIntervalMinutes_);
          DARABONBA_PTR_FROM_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_FROM_JSON(savedCalculationLastDay, savedCalculationLastDay_);
          DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
          DARABONBA_PTR_FROM_JSON(savedCuLastDay, savedCuLastDay_);
          DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
          DARABONBA_PTR_FROM_JSON(savedTimeLastDay, savedTimeLastDay_);
          DARABONBA_PTR_FROM_JSON(schema, schema_);
          DARABONBA_PTR_FROM_JSON(size, size_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(usedCount, usedCount_);
          DARABONBA_PTR_FROM_JSON(usedCountLastDay, usedCountLastDay_);
        };
        MaterializedViewList() = default ;
        MaterializedViewList(const MaterializedViewList &) = default ;
        MaterializedViewList(MaterializedViewList &&) = default ;
        MaterializedViewList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MaterializedViewList() = default ;
        MaterializedViewList& operator=(const MaterializedViewList &) = default ;
        MaterializedViewList& operator=(MaterializedViewList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class RefreshHistory : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RefreshHistory& obj) { 
            DARABONBA_PTR_TO_JSON(endTime, endTime_);
            DARABONBA_PTR_TO_JSON(instId, instId_);
            DARABONBA_PTR_TO_JSON(startTime, startTime_);
            DARABONBA_PTR_TO_JSON(status, status_);
          };
          friend void from_json(const Darabonba::Json& j, RefreshHistory& obj) { 
            DARABONBA_PTR_FROM_JSON(endTime, endTime_);
            DARABONBA_PTR_FROM_JSON(instId, instId_);
            DARABONBA_PTR_FROM_JSON(startTime, startTime_);
            DARABONBA_PTR_FROM_JSON(status, status_);
          };
          RefreshHistory() = default ;
          RefreshHistory(const RefreshHistory &) = default ;
          RefreshHistory(RefreshHistory &&) = default ;
          RefreshHistory(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RefreshHistory() = default ;
          RefreshHistory& operator=(const RefreshHistory &) = default ;
          RefreshHistory& operator=(RefreshHistory &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->endTime_ == nullptr
        && this->instId_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr; };
          // endTime Field Functions 
          bool hasEndTime() const { return this->endTime_ != nullptr;};
          void deleteEndTime() { this->endTime_ = nullptr;};
          inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
          inline RefreshHistory& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


          // instId Field Functions 
          bool hasInstId() const { return this->instId_ != nullptr;};
          void deleteInstId() { this->instId_ = nullptr;};
          inline string getInstId() const { DARABONBA_PTR_GET_DEFAULT(instId_, "") };
          inline RefreshHistory& setInstId(string instId) { DARABONBA_PTR_SET_VALUE(instId_, instId) };


          // startTime Field Functions 
          bool hasStartTime() const { return this->startTime_ != nullptr;};
          void deleteStartTime() { this->startTime_ = nullptr;};
          inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
          inline RefreshHistory& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline RefreshHistory& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
          shared_ptr<int64_t> endTime_ {};
          // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
          shared_ptr<string> instId_ {};
          // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
          shared_ptr<int64_t> startTime_ {};
          // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->enableAutoRefresh_ == nullptr && this->id_ == nullptr && this->lastRefreshBeginTime_ == nullptr && this->lastRefreshEndTime_ == nullptr && this->lifeCycle_ == nullptr
        && this->name_ == nullptr && this->owner_ == nullptr && this->project_ == nullptr && this->query_ == nullptr && this->refreshCron_ == nullptr
        && this->refreshHistory_ == nullptr && this->refreshIntervalMinutes_ == nullptr && this->savedCalculation_ == nullptr && this->savedCalculationLastDay_ == nullptr && this->savedCu_ == nullptr
        && this->savedCuLastDay_ == nullptr && this->savedTime_ == nullptr && this->savedTimeLastDay_ == nullptr && this->schema_ == nullptr && this->size_ == nullptr
        && this->status_ == nullptr && this->usedCount_ == nullptr && this->usedCountLastDay_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline MaterializedViewList& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // enableAutoRefresh Field Functions 
        bool hasEnableAutoRefresh() const { return this->enableAutoRefresh_ != nullptr;};
        void deleteEnableAutoRefresh() { this->enableAutoRefresh_ = nullptr;};
        inline bool getEnableAutoRefresh() const { DARABONBA_PTR_GET_DEFAULT(enableAutoRefresh_, false) };
        inline MaterializedViewList& setEnableAutoRefresh(bool enableAutoRefresh) { DARABONBA_PTR_SET_VALUE(enableAutoRefresh_, enableAutoRefresh) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline MaterializedViewList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastRefreshBeginTime Field Functions 
        bool hasLastRefreshBeginTime() const { return this->lastRefreshBeginTime_ != nullptr;};
        void deleteLastRefreshBeginTime() { this->lastRefreshBeginTime_ = nullptr;};
        inline int64_t getLastRefreshBeginTime() const { DARABONBA_PTR_GET_DEFAULT(lastRefreshBeginTime_, 0L) };
        inline MaterializedViewList& setLastRefreshBeginTime(int64_t lastRefreshBeginTime) { DARABONBA_PTR_SET_VALUE(lastRefreshBeginTime_, lastRefreshBeginTime) };


        // lastRefreshEndTime Field Functions 
        bool hasLastRefreshEndTime() const { return this->lastRefreshEndTime_ != nullptr;};
        void deleteLastRefreshEndTime() { this->lastRefreshEndTime_ = nullptr;};
        inline int64_t getLastRefreshEndTime() const { DARABONBA_PTR_GET_DEFAULT(lastRefreshEndTime_, 0L) };
        inline MaterializedViewList& setLastRefreshEndTime(int64_t lastRefreshEndTime) { DARABONBA_PTR_SET_VALUE(lastRefreshEndTime_, lastRefreshEndTime) };


        // lifeCycle Field Functions 
        bool hasLifeCycle() const { return this->lifeCycle_ != nullptr;};
        void deleteLifeCycle() { this->lifeCycle_ = nullptr;};
        inline string getLifeCycle() const { DARABONBA_PTR_GET_DEFAULT(lifeCycle_, "") };
        inline MaterializedViewList& setLifeCycle(string lifeCycle) { DARABONBA_PTR_SET_VALUE(lifeCycle_, lifeCycle) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline MaterializedViewList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline MaterializedViewList& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline MaterializedViewList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // query Field Functions 
        bool hasQuery() const { return this->query_ != nullptr;};
        void deleteQuery() { this->query_ = nullptr;};
        inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
        inline MaterializedViewList& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


        // refreshCron Field Functions 
        bool hasRefreshCron() const { return this->refreshCron_ != nullptr;};
        void deleteRefreshCron() { this->refreshCron_ = nullptr;};
        inline string getRefreshCron() const { DARABONBA_PTR_GET_DEFAULT(refreshCron_, "") };
        inline MaterializedViewList& setRefreshCron(string refreshCron) { DARABONBA_PTR_SET_VALUE(refreshCron_, refreshCron) };


        // refreshHistory Field Functions 
        bool hasRefreshHistory() const { return this->refreshHistory_ != nullptr;};
        void deleteRefreshHistory() { this->refreshHistory_ = nullptr;};
        inline const vector<MaterializedViewList::RefreshHistory> & getRefreshHistory() const { DARABONBA_PTR_GET_CONST(refreshHistory_, vector<MaterializedViewList::RefreshHistory>) };
        inline vector<MaterializedViewList::RefreshHistory> getRefreshHistory() { DARABONBA_PTR_GET(refreshHistory_, vector<MaterializedViewList::RefreshHistory>) };
        inline MaterializedViewList& setRefreshHistory(const vector<MaterializedViewList::RefreshHistory> & refreshHistory) { DARABONBA_PTR_SET_VALUE(refreshHistory_, refreshHistory) };
        inline MaterializedViewList& setRefreshHistory(vector<MaterializedViewList::RefreshHistory> && refreshHistory) { DARABONBA_PTR_SET_RVALUE(refreshHistory_, refreshHistory) };


        // refreshIntervalMinutes Field Functions 
        bool hasRefreshIntervalMinutes() const { return this->refreshIntervalMinutes_ != nullptr;};
        void deleteRefreshIntervalMinutes() { this->refreshIntervalMinutes_ = nullptr;};
        inline int64_t getRefreshIntervalMinutes() const { DARABONBA_PTR_GET_DEFAULT(refreshIntervalMinutes_, 0L) };
        inline MaterializedViewList& setRefreshIntervalMinutes(int64_t refreshIntervalMinutes) { DARABONBA_PTR_SET_VALUE(refreshIntervalMinutes_, refreshIntervalMinutes) };


        // savedCalculation Field Functions 
        bool hasSavedCalculation() const { return this->savedCalculation_ != nullptr;};
        void deleteSavedCalculation() { this->savedCalculation_ = nullptr;};
        inline int64_t getSavedCalculation() const { DARABONBA_PTR_GET_DEFAULT(savedCalculation_, 0L) };
        inline MaterializedViewList& setSavedCalculation(int64_t savedCalculation) { DARABONBA_PTR_SET_VALUE(savedCalculation_, savedCalculation) };


        // savedCalculationLastDay Field Functions 
        bool hasSavedCalculationLastDay() const { return this->savedCalculationLastDay_ != nullptr;};
        void deleteSavedCalculationLastDay() { this->savedCalculationLastDay_ = nullptr;};
        inline int64_t getSavedCalculationLastDay() const { DARABONBA_PTR_GET_DEFAULT(savedCalculationLastDay_, 0L) };
        inline MaterializedViewList& setSavedCalculationLastDay(int64_t savedCalculationLastDay) { DARABONBA_PTR_SET_VALUE(savedCalculationLastDay_, savedCalculationLastDay) };


        // savedCu Field Functions 
        bool hasSavedCu() const { return this->savedCu_ != nullptr;};
        void deleteSavedCu() { this->savedCu_ = nullptr;};
        inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
        inline MaterializedViewList& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


        // savedCuLastDay Field Functions 
        bool hasSavedCuLastDay() const { return this->savedCuLastDay_ != nullptr;};
        void deleteSavedCuLastDay() { this->savedCuLastDay_ = nullptr;};
        inline double getSavedCuLastDay() const { DARABONBA_PTR_GET_DEFAULT(savedCuLastDay_, 0.0) };
        inline MaterializedViewList& setSavedCuLastDay(double savedCuLastDay) { DARABONBA_PTR_SET_VALUE(savedCuLastDay_, savedCuLastDay) };


        // savedTime Field Functions 
        bool hasSavedTime() const { return this->savedTime_ != nullptr;};
        void deleteSavedTime() { this->savedTime_ = nullptr;};
        inline int64_t getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0L) };
        inline MaterializedViewList& setSavedTime(int64_t savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


        // savedTimeLastDay Field Functions 
        bool hasSavedTimeLastDay() const { return this->savedTimeLastDay_ != nullptr;};
        void deleteSavedTimeLastDay() { this->savedTimeLastDay_ = nullptr;};
        inline int64_t getSavedTimeLastDay() const { DARABONBA_PTR_GET_DEFAULT(savedTimeLastDay_, 0L) };
        inline MaterializedViewList& setSavedTimeLastDay(int64_t savedTimeLastDay) { DARABONBA_PTR_SET_VALUE(savedTimeLastDay_, savedTimeLastDay) };


        // schema Field Functions 
        bool hasSchema() const { return this->schema_ != nullptr;};
        void deleteSchema() { this->schema_ = nullptr;};
        inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
        inline MaterializedViewList& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline MaterializedViewList& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline MaterializedViewList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // usedCount Field Functions 
        bool hasUsedCount() const { return this->usedCount_ != nullptr;};
        void deleteUsedCount() { this->usedCount_ = nullptr;};
        inline int64_t getUsedCount() const { DARABONBA_PTR_GET_DEFAULT(usedCount_, 0L) };
        inline MaterializedViewList& setUsedCount(int64_t usedCount) { DARABONBA_PTR_SET_VALUE(usedCount_, usedCount) };


        // usedCountLastDay Field Functions 
        bool hasUsedCountLastDay() const { return this->usedCountLastDay_ != nullptr;};
        void deleteUsedCountLastDay() { this->usedCountLastDay_ = nullptr;};
        inline int64_t getUsedCountLastDay() const { DARABONBA_PTR_GET_DEFAULT(usedCountLastDay_, 0L) };
        inline MaterializedViewList& setUsedCountLastDay(int64_t usedCountLastDay) { DARABONBA_PTR_SET_VALUE(usedCountLastDay_, usedCountLastDay) };


      protected:
        // The creation time of the materialized view. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<bool> enableAutoRefresh_ {};
        // The recommendation ID corresponding to the materialized view.
        shared_ptr<string> id_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<int64_t> lastRefreshBeginTime_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<int64_t> lastRefreshEndTime_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<string> lifeCycle_ {};
        // The name of the materialized view.
        shared_ptr<string> name_ {};
        // The owner of the materialized view.
        shared_ptr<string> owner_ {};
        // The name of the MaxCompute project.
        shared_ptr<string> project_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<string> query_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<string> refreshCron_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<vector<MaterializedViewList::RefreshHistory>> refreshHistory_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<int64_t> refreshIntervalMinutes_ {};
        // The cumulative saved computing volume, calculated by multiplying the scan volume by the complexity.
        shared_ptr<int64_t> savedCalculation_ {};
        // The saved computing volume on the previous statistical day, calculated by multiplying the scan volume by the complexity.
        shared_ptr<int64_t> savedCalculationLastDay_ {};
        // The cumulative saved compute resource usage. Unit: CU hours.
        shared_ptr<double> savedCu_ {};
        // The saved compute resource usage on the previous statistical day. Unit: CU hours.
        shared_ptr<double> savedCuLastDay_ {};
        // The cumulative saved job computing duration. Unit: seconds.
        shared_ptr<int64_t> savedTime_ {};
        // The saved job computing duration on the previous statistical day. Unit: seconds.
        shared_ptr<int64_t> savedTimeLastDay_ {};
        // The name of the schema to which the materialized view belongs.
        shared_ptr<string> schema_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<int64_t> size_ {};
        // The creation status. Valid values: CREATED (the view is created), CREATING (the view is being created), NOT_CREATE (the view is not created), and UNKNOWN (the status is unknown).
        shared_ptr<string> status_ {};
        // The cumulative number of times the materialized view is used by jobs.
        shared_ptr<int64_t> usedCount_ {};
        // The number of times the materialized view was used by jobs on the previous statistical day.
        shared_ptr<int64_t> usedCountLastDay_ {};
      };

      virtual bool empty() const override { return this->materializedViewList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // materializedViewList Field Functions 
      bool hasMaterializedViewList() const { return this->materializedViewList_ != nullptr;};
      void deleteMaterializedViewList() { this->materializedViewList_ = nullptr;};
      inline const vector<Data::MaterializedViewList> & getMaterializedViewList() const { DARABONBA_PTR_GET_CONST(materializedViewList_, vector<Data::MaterializedViewList>) };
      inline vector<Data::MaterializedViewList> getMaterializedViewList() { DARABONBA_PTR_GET(materializedViewList_, vector<Data::MaterializedViewList>) };
      inline Data& setMaterializedViewList(const vector<Data::MaterializedViewList> & materializedViewList) { DARABONBA_PTR_SET_VALUE(materializedViewList_, materializedViewList) };
      inline Data& setMaterializedViewList(vector<Data::MaterializedViewList> && materializedViewList) { DARABONBA_PTR_SET_RVALUE(materializedViewList_, materializedViewList) };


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
      // The materialized views that meet the query conditions and their benefits.
      shared_ptr<vector<Data::MaterializedViewList>> materializedViewList_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that meet the conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListMaterializedViewsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListMaterializedViewsResponseBody::Data) };
    inline ListMaterializedViewsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListMaterializedViewsResponseBody::Data) };
    inline ListMaterializedViewsResponseBody& setData(const ListMaterializedViewsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListMaterializedViewsResponseBody& setData(ListMaterializedViewsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListMaterializedViewsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListMaterializedViewsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListMaterializedViewsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMaterializedViewsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of materialized views and pagination information.
    shared_ptr<ListMaterializedViewsResponseBody::Data> data_ {};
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
