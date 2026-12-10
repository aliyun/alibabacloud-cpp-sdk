// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWJOBINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWJOBINFORESPONSEBODY_HPP_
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
  class ListMaterializedViewJobInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMaterializedViewJobInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListMaterializedViewJobInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListMaterializedViewJobInfoResponseBody() = default ;
    ListMaterializedViewJobInfoResponseBody(const ListMaterializedViewJobInfoResponseBody &) = default ;
    ListMaterializedViewJobInfoResponseBody(ListMaterializedViewJobInfoResponseBody &&) = default ;
    ListMaterializedViewJobInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMaterializedViewJobInfoResponseBody() = default ;
    ListMaterializedViewJobInfoResponseBody& operator=(const ListMaterializedViewJobInfoResponseBody &) = default ;
    ListMaterializedViewJobInfoResponseBody& operator=(ListMaterializedViewJobInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(materializedViewJobInfoList, materializedViewJobInfoList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(materializedViewJobInfoList, materializedViewJobInfoList_);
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
      class MaterializedViewJobInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MaterializedViewJobInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(costCalculation, costCalculation_);
          DARABONBA_PTR_TO_JSON(costCu, costCu_);
          DARABONBA_PTR_TO_JSON(costTime, costTime_);
          DARABONBA_PTR_TO_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_TO_JSON(extProjectId, extProjectId_);
          DARABONBA_PTR_TO_JSON(extTaskId, extTaskId_);
          DARABONBA_PTR_TO_JSON(instId, instId_);
          DARABONBA_PTR_TO_JSON(mvName, mvName_);
          DARABONBA_PTR_TO_JSON(mvProject, mvProject_);
          DARABONBA_PTR_TO_JSON(mvSchema, mvSchema_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
          DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
          DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, MaterializedViewJobInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(costCalculation, costCalculation_);
          DARABONBA_PTR_FROM_JSON(costCu, costCu_);
          DARABONBA_PTR_FROM_JSON(costTime, costTime_);
          DARABONBA_PTR_FROM_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_FROM_JSON(extProjectId, extProjectId_);
          DARABONBA_PTR_FROM_JSON(extTaskId, extTaskId_);
          DARABONBA_PTR_FROM_JSON(instId, instId_);
          DARABONBA_PTR_FROM_JSON(mvName, mvName_);
          DARABONBA_PTR_FROM_JSON(mvProject, mvProject_);
          DARABONBA_PTR_FROM_JSON(mvSchema, mvSchema_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedCalculation, savedCalculation_);
          DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
          DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
          DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
        };
        MaterializedViewJobInfoList() = default ;
        MaterializedViewJobInfoList(const MaterializedViewJobInfoList &) = default ;
        MaterializedViewJobInfoList(MaterializedViewJobInfoList &&) = default ;
        MaterializedViewJobInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MaterializedViewJobInfoList() = default ;
        MaterializedViewJobInfoList& operator=(const MaterializedViewJobInfoList &) = default ;
        MaterializedViewJobInfoList& operator=(MaterializedViewJobInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->costCalculation_ == nullptr
        && this->costCu_ == nullptr && this->costTime_ == nullptr && this->extNodeId_ == nullptr && this->extProjectId_ == nullptr && this->extTaskId_ == nullptr
        && this->instId_ == nullptr && this->mvName_ == nullptr && this->mvProject_ == nullptr && this->mvSchema_ == nullptr && this->project_ == nullptr
        && this->savedCalculation_ == nullptr && this->savedCu_ == nullptr && this->savedTime_ == nullptr && this->tenantId_ == nullptr; };
        // costCalculation Field Functions 
        bool hasCostCalculation() const { return this->costCalculation_ != nullptr;};
        void deleteCostCalculation() { this->costCalculation_ = nullptr;};
        inline int64_t getCostCalculation() const { DARABONBA_PTR_GET_DEFAULT(costCalculation_, 0L) };
        inline MaterializedViewJobInfoList& setCostCalculation(int64_t costCalculation) { DARABONBA_PTR_SET_VALUE(costCalculation_, costCalculation) };


        // costCu Field Functions 
        bool hasCostCu() const { return this->costCu_ != nullptr;};
        void deleteCostCu() { this->costCu_ = nullptr;};
        inline double getCostCu() const { DARABONBA_PTR_GET_DEFAULT(costCu_, 0.0) };
        inline MaterializedViewJobInfoList& setCostCu(double costCu) { DARABONBA_PTR_SET_VALUE(costCu_, costCu) };


        // costTime Field Functions 
        bool hasCostTime() const { return this->costTime_ != nullptr;};
        void deleteCostTime() { this->costTime_ = nullptr;};
        inline int64_t getCostTime() const { DARABONBA_PTR_GET_DEFAULT(costTime_, 0L) };
        inline MaterializedViewJobInfoList& setCostTime(int64_t costTime) { DARABONBA_PTR_SET_VALUE(costTime_, costTime) };


        // extNodeId Field Functions 
        bool hasExtNodeId() const { return this->extNodeId_ != nullptr;};
        void deleteExtNodeId() { this->extNodeId_ = nullptr;};
        inline string getExtNodeId() const { DARABONBA_PTR_GET_DEFAULT(extNodeId_, "") };
        inline MaterializedViewJobInfoList& setExtNodeId(string extNodeId) { DARABONBA_PTR_SET_VALUE(extNodeId_, extNodeId) };


        // extProjectId Field Functions 
        bool hasExtProjectId() const { return this->extProjectId_ != nullptr;};
        void deleteExtProjectId() { this->extProjectId_ = nullptr;};
        inline string getExtProjectId() const { DARABONBA_PTR_GET_DEFAULT(extProjectId_, "") };
        inline MaterializedViewJobInfoList& setExtProjectId(string extProjectId) { DARABONBA_PTR_SET_VALUE(extProjectId_, extProjectId) };


        // extTaskId Field Functions 
        bool hasExtTaskId() const { return this->extTaskId_ != nullptr;};
        void deleteExtTaskId() { this->extTaskId_ = nullptr;};
        inline string getExtTaskId() const { DARABONBA_PTR_GET_DEFAULT(extTaskId_, "") };
        inline MaterializedViewJobInfoList& setExtTaskId(string extTaskId) { DARABONBA_PTR_SET_VALUE(extTaskId_, extTaskId) };


        // instId Field Functions 
        bool hasInstId() const { return this->instId_ != nullptr;};
        void deleteInstId() { this->instId_ = nullptr;};
        inline string getInstId() const { DARABONBA_PTR_GET_DEFAULT(instId_, "") };
        inline MaterializedViewJobInfoList& setInstId(string instId) { DARABONBA_PTR_SET_VALUE(instId_, instId) };


        // mvName Field Functions 
        bool hasMvName() const { return this->mvName_ != nullptr;};
        void deleteMvName() { this->mvName_ = nullptr;};
        inline string getMvName() const { DARABONBA_PTR_GET_DEFAULT(mvName_, "") };
        inline MaterializedViewJobInfoList& setMvName(string mvName) { DARABONBA_PTR_SET_VALUE(mvName_, mvName) };


        // mvProject Field Functions 
        bool hasMvProject() const { return this->mvProject_ != nullptr;};
        void deleteMvProject() { this->mvProject_ = nullptr;};
        inline string getMvProject() const { DARABONBA_PTR_GET_DEFAULT(mvProject_, "") };
        inline MaterializedViewJobInfoList& setMvProject(string mvProject) { DARABONBA_PTR_SET_VALUE(mvProject_, mvProject) };


        // mvSchema Field Functions 
        bool hasMvSchema() const { return this->mvSchema_ != nullptr;};
        void deleteMvSchema() { this->mvSchema_ = nullptr;};
        inline string getMvSchema() const { DARABONBA_PTR_GET_DEFAULT(mvSchema_, "") };
        inline MaterializedViewJobInfoList& setMvSchema(string mvSchema) { DARABONBA_PTR_SET_VALUE(mvSchema_, mvSchema) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline MaterializedViewJobInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedCalculation Field Functions 
        bool hasSavedCalculation() const { return this->savedCalculation_ != nullptr;};
        void deleteSavedCalculation() { this->savedCalculation_ = nullptr;};
        inline int64_t getSavedCalculation() const { DARABONBA_PTR_GET_DEFAULT(savedCalculation_, 0L) };
        inline MaterializedViewJobInfoList& setSavedCalculation(int64_t savedCalculation) { DARABONBA_PTR_SET_VALUE(savedCalculation_, savedCalculation) };


        // savedCu Field Functions 
        bool hasSavedCu() const { return this->savedCu_ != nullptr;};
        void deleteSavedCu() { this->savedCu_ = nullptr;};
        inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
        inline MaterializedViewJobInfoList& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


        // savedTime Field Functions 
        bool hasSavedTime() const { return this->savedTime_ != nullptr;};
        void deleteSavedTime() { this->savedTime_ = nullptr;};
        inline int64_t getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0L) };
        inline MaterializedViewJobInfoList& setSavedTime(int64_t savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
        inline MaterializedViewJobInfoList& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The computation volume consumed by the job, which is calculated by multiplying the scanned data volume by the complexity.
        shared_ptr<int64_t> costCalculation_ {};
        // The amount of compute resources consumed by the job, in CU hours.
        shared_ptr<double> costCu_ {};
        // The running duration of the job, in seconds.
        shared_ptr<int64_t> costTime_ {};
        // The node ID in the external scheduling system. This field can be omitted if no scheduling node is associated.
        shared_ptr<string> extNodeId_ {};
        // The project ID in the external scheduling system. This field can be omitted if no scheduling project is associated.
        shared_ptr<string> extProjectId_ {};
        // The task ID in the external scheduling system. This field can be omitted if no scheduling task is associated.
        shared_ptr<string> extTaskId_ {};
        // The ID of the job instance that uses the materialized view.
        shared_ptr<string> instId_ {};
        // The name of the materialized view.
        shared_ptr<string> mvName_ {};
        // The name of the MaxCompute project.
        shared_ptr<string> mvProject_ {};
        // The name of the schema to which the materialized view belongs.
        shared_ptr<string> mvSchema_ {};
        // The project to which the job instance belongs.
        shared_ptr<string> project_ {};
        // The computation volume saved by using the materialized view, which is calculated by multiplying the scanned data volume by the complexity.
        shared_ptr<int64_t> savedCalculation_ {};
        // The amount of compute resources saved by using the view, in CU hours.
        shared_ptr<double> savedCu_ {};
        // The job running duration saved by using the materialized view, in seconds.
        shared_ptr<int64_t> savedTime_ {};
        // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
        shared_ptr<string> tenantId_ {};
      };

      virtual bool empty() const override { return this->materializedViewJobInfoList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // materializedViewJobInfoList Field Functions 
      bool hasMaterializedViewJobInfoList() const { return this->materializedViewJobInfoList_ != nullptr;};
      void deleteMaterializedViewJobInfoList() { this->materializedViewJobInfoList_ = nullptr;};
      inline const vector<Data::MaterializedViewJobInfoList> & getMaterializedViewJobInfoList() const { DARABONBA_PTR_GET_CONST(materializedViewJobInfoList_, vector<Data::MaterializedViewJobInfoList>) };
      inline vector<Data::MaterializedViewJobInfoList> getMaterializedViewJobInfoList() { DARABONBA_PTR_GET(materializedViewJobInfoList_, vector<Data::MaterializedViewJobInfoList>) };
      inline Data& setMaterializedViewJobInfoList(const vector<Data::MaterializedViewJobInfoList> & materializedViewJobInfoList) { DARABONBA_PTR_SET_VALUE(materializedViewJobInfoList_, materializedViewJobInfoList) };
      inline Data& setMaterializedViewJobInfoList(vector<Data::MaterializedViewJobInfoList> && materializedViewJobInfoList) { DARABONBA_PTR_SET_RVALUE(materializedViewJobInfoList_, materializedViewJobInfoList) };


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
      // The jobs that use the materialized view and the associated benefits.
      shared_ptr<vector<Data::MaterializedViewJobInfoList>> materializedViewJobInfoList_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The current number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that meet the specified conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListMaterializedViewJobInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListMaterializedViewJobInfoResponseBody::Data) };
    inline ListMaterializedViewJobInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListMaterializedViewJobInfoResponseBody::Data) };
    inline ListMaterializedViewJobInfoResponseBody& setData(const ListMaterializedViewJobInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListMaterializedViewJobInfoResponseBody& setData(ListMaterializedViewJobInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListMaterializedViewJobInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListMaterializedViewJobInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListMaterializedViewJobInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMaterializedViewJobInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details and pagination information of materialized view jobs.
    shared_ptr<ListMaterializedViewJobInfoResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. Provide this identifier when troubleshooting API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
