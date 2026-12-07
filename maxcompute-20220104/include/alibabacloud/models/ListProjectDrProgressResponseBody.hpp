// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPROJECTDRPROGRESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPROJECTDRPROGRESSRESPONSEBODY_HPP_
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
  class ListProjectDrProgressResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListProjectDrProgressResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListProjectDrProgressResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListProjectDrProgressResponseBody() = default ;
    ListProjectDrProgressResponseBody(const ListProjectDrProgressResponseBody &) = default ;
    ListProjectDrProgressResponseBody(ListProjectDrProgressResponseBody &&) = default ;
    ListProjectDrProgressResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListProjectDrProgressResponseBody() = default ;
    ListProjectDrProgressResponseBody& operator=(const ListProjectDrProgressResponseBody &) = default ;
    ListProjectDrProgressResponseBody& operator=(ListProjectDrProgressResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(disasterRecoveriesProgress, disasterRecoveriesProgress_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(disasterRecoveriesProgress, disasterRecoveriesProgress_);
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
      class DisasterRecoveriesProgress : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DisasterRecoveriesProgress& obj) { 
          DARABONBA_PTR_TO_JSON(drStatus, drStatus_);
          DARABONBA_PTR_TO_JSON(progress, progress_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
        };
        friend void from_json(const Darabonba::Json& j, DisasterRecoveriesProgress& obj) { 
          DARABONBA_PTR_FROM_JSON(drStatus, drStatus_);
          DARABONBA_PTR_FROM_JSON(progress, progress_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
        };
        DisasterRecoveriesProgress() = default ;
        DisasterRecoveriesProgress(const DisasterRecoveriesProgress &) = default ;
        DisasterRecoveriesProgress(DisasterRecoveriesProgress &&) = default ;
        DisasterRecoveriesProgress(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DisasterRecoveriesProgress() = default ;
        DisasterRecoveriesProgress& operator=(const DisasterRecoveriesProgress &) = default ;
        DisasterRecoveriesProgress& operator=(DisasterRecoveriesProgress &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->drStatus_ == nullptr
        && this->progress_ == nullptr && this->projectName_ == nullptr; };
        // drStatus Field Functions 
        bool hasDrStatus() const { return this->drStatus_ != nullptr;};
        void deleteDrStatus() { this->drStatus_ = nullptr;};
        inline string getDrStatus() const { DARABONBA_PTR_GET_DEFAULT(drStatus_, "") };
        inline DisasterRecoveriesProgress& setDrStatus(string drStatus) { DARABONBA_PTR_SET_VALUE(drStatus_, drStatus) };


        // progress Field Functions 
        bool hasProgress() const { return this->progress_ != nullptr;};
        void deleteProgress() { this->progress_ = nullptr;};
        inline double getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0.0) };
        inline DisasterRecoveriesProgress& setProgress(double progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DisasterRecoveriesProgress& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      protected:
        // The storage disaster recovery status of the project. A value of preparing indicates that the feature is being enabled. A value of inuse indicates that the feature is enabled. A value of shrinking indicates that the feature is being disabled. A value of normal indicates that the storage is restored to normal. A value of failed indicates that the switchover failed. If progress data is missing for a project in the list, the system returns preparing for the project and sets the progress to 0.0.
        shared_ptr<string> drStatus_ {};
        // The completion percentage of the current enable or disable operation. Valid values: 0.0 to 1.0. For example, a value of 0.75 indicates that the current operation is 75% complete. The system returns 1.0 if the switchover succeeds, and 0.0 if the switchover fails. The system also returns 1.0 if no objects are included in the statistics during the switchover. You must determine the actual status by checking this value together with drStatus.
        shared_ptr<double> progress_ {};
        // The name of the project that corresponds to the progress record.
        shared_ptr<string> projectName_ {};
      };

      virtual bool empty() const override { return this->disasterRecoveriesProgress_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // disasterRecoveriesProgress Field Functions 
      bool hasDisasterRecoveriesProgress() const { return this->disasterRecoveriesProgress_ != nullptr;};
      void deleteDisasterRecoveriesProgress() { this->disasterRecoveriesProgress_ = nullptr;};
      inline const vector<Data::DisasterRecoveriesProgress> & getDisasterRecoveriesProgress() const { DARABONBA_PTR_GET_CONST(disasterRecoveriesProgress_, vector<Data::DisasterRecoveriesProgress>) };
      inline vector<Data::DisasterRecoveriesProgress> getDisasterRecoveriesProgress() { DARABONBA_PTR_GET(disasterRecoveriesProgress_, vector<Data::DisasterRecoveriesProgress>) };
      inline Data& setDisasterRecoveriesProgress(const vector<Data::DisasterRecoveriesProgress> & disasterRecoveriesProgress) { DARABONBA_PTR_SET_VALUE(disasterRecoveriesProgress_, disasterRecoveriesProgress) };
      inline Data& setDisasterRecoveriesProgress(vector<Data::DisasterRecoveriesProgress> && disasterRecoveriesProgress) { DARABONBA_PTR_SET_RVALUE(disasterRecoveriesProgress_, disasterRecoveriesProgress) };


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
      // The list of project progress entries on the current page. If an empty list is returned, the pagination fields are omitted from the response.
      shared_ptr<vector<Data::DisasterRecoveriesProgress>> disasterRecoveriesProgress_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual page size.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of disaster recovery registration records that meet the filter conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListProjectDrProgressResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListProjectDrProgressResponseBody::Data) };
    inline ListProjectDrProgressResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListProjectDrProgressResponseBody::Data) };
    inline ListProjectDrProgressResponseBody& setData(const ListProjectDrProgressResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListProjectDrProgressResponseBody& setData(ListProjectDrProgressResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListProjectDrProgressResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListProjectDrProgressResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListProjectDrProgressResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListProjectDrProgressResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paging query results for the zone-disaster recovery transform progress of projects.
    shared_ptr<ListProjectDrProgressResponseBody::Data> data_ {};
    // The error code. This field is empty if the query succeeds.
    shared_ptr<string> errorCode_ {};
    // The error message. This field is empty if the query succeeds.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code in the response body. This field is empty if the query succeeds.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request. You can use this ID for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
