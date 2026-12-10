// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWSUTILITYBYPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMaterializedViewsUtilityByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMaterializedViewsUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMaterializedViewsUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetMaterializedViewsUtilityByProjectResponseBody() = default ;
    GetMaterializedViewsUtilityByProjectResponseBody(const GetMaterializedViewsUtilityByProjectResponseBody &) = default ;
    GetMaterializedViewsUtilityByProjectResponseBody(GetMaterializedViewsUtilityByProjectResponseBody &&) = default ;
    GetMaterializedViewsUtilityByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMaterializedViewsUtilityByProjectResponseBody() = default ;
    GetMaterializedViewsUtilityByProjectResponseBody& operator=(const GetMaterializedViewsUtilityByProjectResponseBody &) = default ;
    GetMaterializedViewsUtilityByProjectResponseBody& operator=(GetMaterializedViewsUtilityByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ds, ds_);
        DARABONBA_PTR_TO_JSON(projectName, projectName_);
        DARABONBA_PTR_TO_JSON(savedCalculation, savedCalculation_);
        DARABONBA_PTR_TO_JSON(savedCalculationPrice, savedCalculationPrice_);
        DARABONBA_PTR_TO_JSON(savedCalculationPriceUnit, savedCalculationPriceUnit_);
        DARABONBA_PTR_TO_JSON(savedCalculationUnit, savedCalculationUnit_);
        DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
        DARABONBA_PTR_TO_JSON(savedPrice, savedPrice_);
        DARABONBA_PTR_TO_JSON(savedPriceUnit, savedPriceUnit_);
        DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
        DARABONBA_PTR_TO_JSON(savedTimeUnit, savedTimeUnit_);
        DARABONBA_PTR_TO_JSON(usageNum, usageNum_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ds, ds_);
        DARABONBA_PTR_FROM_JSON(projectName, projectName_);
        DARABONBA_PTR_FROM_JSON(savedCalculation, savedCalculation_);
        DARABONBA_PTR_FROM_JSON(savedCalculationPrice, savedCalculationPrice_);
        DARABONBA_PTR_FROM_JSON(savedCalculationPriceUnit, savedCalculationPriceUnit_);
        DARABONBA_PTR_FROM_JSON(savedCalculationUnit, savedCalculationUnit_);
        DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
        DARABONBA_PTR_FROM_JSON(savedPrice, savedPrice_);
        DARABONBA_PTR_FROM_JSON(savedPriceUnit, savedPriceUnit_);
        DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
        DARABONBA_PTR_FROM_JSON(savedTimeUnit, savedTimeUnit_);
        DARABONBA_PTR_FROM_JSON(usageNum, usageNum_);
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
      virtual bool empty() const override { return this->ds_ == nullptr
        && this->projectName_ == nullptr && this->savedCalculation_ == nullptr && this->savedCalculationPrice_ == nullptr && this->savedCalculationPriceUnit_ == nullptr && this->savedCalculationUnit_ == nullptr
        && this->savedCu_ == nullptr && this->savedPrice_ == nullptr && this->savedPriceUnit_ == nullptr && this->savedTime_ == nullptr && this->savedTimeUnit_ == nullptr
        && this->usageNum_ == nullptr; };
      // ds Field Functions 
      bool hasDs() const { return this->ds_ != nullptr;};
      void deleteDs() { this->ds_ = nullptr;};
      inline string getDs() const { DARABONBA_PTR_GET_DEFAULT(ds_, "") };
      inline Data& setDs(string ds) { DARABONBA_PTR_SET_VALUE(ds_, ds) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // savedCalculation Field Functions 
      bool hasSavedCalculation() const { return this->savedCalculation_ != nullptr;};
      void deleteSavedCalculation() { this->savedCalculation_ = nullptr;};
      inline double getSavedCalculation() const { DARABONBA_PTR_GET_DEFAULT(savedCalculation_, 0.0) };
      inline Data& setSavedCalculation(double savedCalculation) { DARABONBA_PTR_SET_VALUE(savedCalculation_, savedCalculation) };


      // savedCalculationPrice Field Functions 
      bool hasSavedCalculationPrice() const { return this->savedCalculationPrice_ != nullptr;};
      void deleteSavedCalculationPrice() { this->savedCalculationPrice_ = nullptr;};
      inline double getSavedCalculationPrice() const { DARABONBA_PTR_GET_DEFAULT(savedCalculationPrice_, 0.0) };
      inline Data& setSavedCalculationPrice(double savedCalculationPrice) { DARABONBA_PTR_SET_VALUE(savedCalculationPrice_, savedCalculationPrice) };


      // savedCalculationPriceUnit Field Functions 
      bool hasSavedCalculationPriceUnit() const { return this->savedCalculationPriceUnit_ != nullptr;};
      void deleteSavedCalculationPriceUnit() { this->savedCalculationPriceUnit_ = nullptr;};
      inline string getSavedCalculationPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(savedCalculationPriceUnit_, "") };
      inline Data& setSavedCalculationPriceUnit(string savedCalculationPriceUnit) { DARABONBA_PTR_SET_VALUE(savedCalculationPriceUnit_, savedCalculationPriceUnit) };


      // savedCalculationUnit Field Functions 
      bool hasSavedCalculationUnit() const { return this->savedCalculationUnit_ != nullptr;};
      void deleteSavedCalculationUnit() { this->savedCalculationUnit_ = nullptr;};
      inline string getSavedCalculationUnit() const { DARABONBA_PTR_GET_DEFAULT(savedCalculationUnit_, "") };
      inline Data& setSavedCalculationUnit(string savedCalculationUnit) { DARABONBA_PTR_SET_VALUE(savedCalculationUnit_, savedCalculationUnit) };


      // savedCu Field Functions 
      bool hasSavedCu() const { return this->savedCu_ != nullptr;};
      void deleteSavedCu() { this->savedCu_ = nullptr;};
      inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
      inline Data& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


      // savedPrice Field Functions 
      bool hasSavedPrice() const { return this->savedPrice_ != nullptr;};
      void deleteSavedPrice() { this->savedPrice_ = nullptr;};
      inline double getSavedPrice() const { DARABONBA_PTR_GET_DEFAULT(savedPrice_, 0.0) };
      inline Data& setSavedPrice(double savedPrice) { DARABONBA_PTR_SET_VALUE(savedPrice_, savedPrice) };


      // savedPriceUnit Field Functions 
      bool hasSavedPriceUnit() const { return this->savedPriceUnit_ != nullptr;};
      void deleteSavedPriceUnit() { this->savedPriceUnit_ = nullptr;};
      inline string getSavedPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(savedPriceUnit_, "") };
      inline Data& setSavedPriceUnit(string savedPriceUnit) { DARABONBA_PTR_SET_VALUE(savedPriceUnit_, savedPriceUnit) };


      // savedTime Field Functions 
      bool hasSavedTime() const { return this->savedTime_ != nullptr;};
      void deleteSavedTime() { this->savedTime_ = nullptr;};
      inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
      inline Data& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


      // savedTimeUnit Field Functions 
      bool hasSavedTimeUnit() const { return this->savedTimeUnit_ != nullptr;};
      void deleteSavedTimeUnit() { this->savedTimeUnit_ = nullptr;};
      inline string getSavedTimeUnit() const { DARABONBA_PTR_GET_DEFAULT(savedTimeUnit_, "") };
      inline Data& setSavedTimeUnit(string savedTimeUnit) { DARABONBA_PTR_SET_VALUE(savedTimeUnit_, savedTimeUnit) };


      // usageNum Field Functions 
      bool hasUsageNum() const { return this->usageNum_ != nullptr;};
      void deleteUsageNum() { this->usageNum_ = nullptr;};
      inline int64_t getUsageNum() const { DARABONBA_PTR_GET_DEFAULT(usageNum_, 0L) };
      inline Data& setUsageNum(int64_t usageNum) { DARABONBA_PTR_SET_VALUE(usageNum_, usageNum) };


    protected:
      // The date when the benefits are calculated, in the yyyyMMdd format.
      shared_ptr<string> ds_ {};
      // The name of the MaxCompute project.
      shared_ptr<string> projectName_ {};
      // The saved computing volume. For the unit, see savedCalculationUnit.
      shared_ptr<double> savedCalculation_ {};
      // The estimated computing cost based on the saved computing volume. For the currency, see savedCalculationPriceUnit.
      shared_ptr<double> savedCalculationPrice_ {};
      // The currency of the saved computing cost. The server returns RMB or DOLLAR.
      shared_ptr<string> savedCalculationPriceUnit_ {};
      // The unit of the saved computing volume.
      shared_ptr<string> savedCalculationUnit_ {};
      // The saved compute resource usage, in CU hours.
      shared_ptr<double> savedCu_ {};
      // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
      shared_ptr<double> savedPrice_ {};
      // **[Deprecated]** Do not rely on this field. This API operation does not populate this field.
      shared_ptr<string> savedPriceUnit_ {};
      // The saved computing duration of jobs. For the unit, see savedTimeUnit.
      shared_ptr<double> savedTime_ {};
      // The unit of the saved computing duration. Valid values: s (seconds), m (minutes), h (hours), and d (days).
      shared_ptr<string> savedTimeUnit_ {};
      // The number of times the materialized view is used by jobs.
      shared_ptr<int64_t> usageNum_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetMaterializedViewsUtilityByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetMaterializedViewsUtilityByProjectResponseBody::Data) };
    inline GetMaterializedViewsUtilityByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetMaterializedViewsUtilityByProjectResponseBody::Data) };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setData(const GetMaterializedViewsUtilityByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setData(GetMaterializedViewsUtilityByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMaterializedViewsUtilityByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The summary of the actual usage benefits of materialized views.
    shared_ptr<GetMaterializedViewsUtilityByProjectResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. You can provide this identifier to troubleshoot API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
