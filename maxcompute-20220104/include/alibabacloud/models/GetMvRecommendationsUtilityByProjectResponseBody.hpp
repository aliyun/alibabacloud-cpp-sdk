// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMVRECOMMENDATIONSUTILITYBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMVRECOMMENDATIONSUTILITYBYPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMvRecommendationsUtilityByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMvRecommendationsUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMvRecommendationsUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetMvRecommendationsUtilityByProjectResponseBody() = default ;
    GetMvRecommendationsUtilityByProjectResponseBody(const GetMvRecommendationsUtilityByProjectResponseBody &) = default ;
    GetMvRecommendationsUtilityByProjectResponseBody(GetMvRecommendationsUtilityByProjectResponseBody &&) = default ;
    GetMvRecommendationsUtilityByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMvRecommendationsUtilityByProjectResponseBody() = default ;
    GetMvRecommendationsUtilityByProjectResponseBody& operator=(const GetMvRecommendationsUtilityByProjectResponseBody &) = default ;
    GetMvRecommendationsUtilityByProjectResponseBody& operator=(GetMvRecommendationsUtilityByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(calculationRate, calculationRate_);
        DARABONBA_PTR_TO_JSON(costCuRate, costCuRate_);
        DARABONBA_PTR_TO_JSON(cseTotalCalculation, cseTotalCalculation_);
        DARABONBA_PTR_TO_JSON(cseTotalCalculationUnit, cseTotalCalculationUnit_);
        DARABONBA_PTR_TO_JSON(ds, ds_);
        DARABONBA_PTR_TO_JSON(effectedCalculation, effectedCalculation_);
        DARABONBA_PTR_TO_JSON(effectedCalculationUnit, effectedCalculationUnit_);
        DARABONBA_PTR_TO_JSON(effectedCostCu, effectedCostCu_);
        DARABONBA_PTR_TO_JSON(effectedInstanceCount, effectedInstanceCount_);
        DARABONBA_PTR_TO_JSON(projectName, projectName_);
        DARABONBA_PTR_TO_JSON(totalCalculation, totalCalculation_);
        DARABONBA_PTR_TO_JSON(totalCalculationUnit, totalCalculationUnit_);
        DARABONBA_PTR_TO_JSON(totalCostCu, totalCostCu_);
        DARABONBA_PTR_TO_JSON(totalInstanceCount, totalInstanceCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(calculationRate, calculationRate_);
        DARABONBA_PTR_FROM_JSON(costCuRate, costCuRate_);
        DARABONBA_PTR_FROM_JSON(cseTotalCalculation, cseTotalCalculation_);
        DARABONBA_PTR_FROM_JSON(cseTotalCalculationUnit, cseTotalCalculationUnit_);
        DARABONBA_PTR_FROM_JSON(ds, ds_);
        DARABONBA_PTR_FROM_JSON(effectedCalculation, effectedCalculation_);
        DARABONBA_PTR_FROM_JSON(effectedCalculationUnit, effectedCalculationUnit_);
        DARABONBA_PTR_FROM_JSON(effectedCostCu, effectedCostCu_);
        DARABONBA_PTR_FROM_JSON(effectedInstanceCount, effectedInstanceCount_);
        DARABONBA_PTR_FROM_JSON(projectName, projectName_);
        DARABONBA_PTR_FROM_JSON(totalCalculation, totalCalculation_);
        DARABONBA_PTR_FROM_JSON(totalCalculationUnit, totalCalculationUnit_);
        DARABONBA_PTR_FROM_JSON(totalCostCu, totalCostCu_);
        DARABONBA_PTR_FROM_JSON(totalInstanceCount, totalInstanceCount_);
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
      virtual bool empty() const override { return this->calculationRate_ == nullptr
        && this->costCuRate_ == nullptr && this->cseTotalCalculation_ == nullptr && this->cseTotalCalculationUnit_ == nullptr && this->ds_ == nullptr && this->effectedCalculation_ == nullptr
        && this->effectedCalculationUnit_ == nullptr && this->effectedCostCu_ == nullptr && this->effectedInstanceCount_ == nullptr && this->projectName_ == nullptr && this->totalCalculation_ == nullptr
        && this->totalCalculationUnit_ == nullptr && this->totalCostCu_ == nullptr && this->totalInstanceCount_ == nullptr; };
      // calculationRate Field Functions 
      bool hasCalculationRate() const { return this->calculationRate_ != nullptr;};
      void deleteCalculationRate() { this->calculationRate_ = nullptr;};
      inline double getCalculationRate() const { DARABONBA_PTR_GET_DEFAULT(calculationRate_, 0.0) };
      inline Data& setCalculationRate(double calculationRate) { DARABONBA_PTR_SET_VALUE(calculationRate_, calculationRate) };


      // costCuRate Field Functions 
      bool hasCostCuRate() const { return this->costCuRate_ != nullptr;};
      void deleteCostCuRate() { this->costCuRate_ = nullptr;};
      inline double getCostCuRate() const { DARABONBA_PTR_GET_DEFAULT(costCuRate_, 0.0) };
      inline Data& setCostCuRate(double costCuRate) { DARABONBA_PTR_SET_VALUE(costCuRate_, costCuRate) };


      // cseTotalCalculation Field Functions 
      bool hasCseTotalCalculation() const { return this->cseTotalCalculation_ != nullptr;};
      void deleteCseTotalCalculation() { this->cseTotalCalculation_ = nullptr;};
      inline double getCseTotalCalculation() const { DARABONBA_PTR_GET_DEFAULT(cseTotalCalculation_, 0.0) };
      inline Data& setCseTotalCalculation(double cseTotalCalculation) { DARABONBA_PTR_SET_VALUE(cseTotalCalculation_, cseTotalCalculation) };


      // cseTotalCalculationUnit Field Functions 
      bool hasCseTotalCalculationUnit() const { return this->cseTotalCalculationUnit_ != nullptr;};
      void deleteCseTotalCalculationUnit() { this->cseTotalCalculationUnit_ = nullptr;};
      inline string getCseTotalCalculationUnit() const { DARABONBA_PTR_GET_DEFAULT(cseTotalCalculationUnit_, "") };
      inline Data& setCseTotalCalculationUnit(string cseTotalCalculationUnit) { DARABONBA_PTR_SET_VALUE(cseTotalCalculationUnit_, cseTotalCalculationUnit) };


      // ds Field Functions 
      bool hasDs() const { return this->ds_ != nullptr;};
      void deleteDs() { this->ds_ = nullptr;};
      inline string getDs() const { DARABONBA_PTR_GET_DEFAULT(ds_, "") };
      inline Data& setDs(string ds) { DARABONBA_PTR_SET_VALUE(ds_, ds) };


      // effectedCalculation Field Functions 
      bool hasEffectedCalculation() const { return this->effectedCalculation_ != nullptr;};
      void deleteEffectedCalculation() { this->effectedCalculation_ = nullptr;};
      inline double getEffectedCalculation() const { DARABONBA_PTR_GET_DEFAULT(effectedCalculation_, 0.0) };
      inline Data& setEffectedCalculation(double effectedCalculation) { DARABONBA_PTR_SET_VALUE(effectedCalculation_, effectedCalculation) };


      // effectedCalculationUnit Field Functions 
      bool hasEffectedCalculationUnit() const { return this->effectedCalculationUnit_ != nullptr;};
      void deleteEffectedCalculationUnit() { this->effectedCalculationUnit_ = nullptr;};
      inline string getEffectedCalculationUnit() const { DARABONBA_PTR_GET_DEFAULT(effectedCalculationUnit_, "") };
      inline Data& setEffectedCalculationUnit(string effectedCalculationUnit) { DARABONBA_PTR_SET_VALUE(effectedCalculationUnit_, effectedCalculationUnit) };


      // effectedCostCu Field Functions 
      bool hasEffectedCostCu() const { return this->effectedCostCu_ != nullptr;};
      void deleteEffectedCostCu() { this->effectedCostCu_ = nullptr;};
      inline double getEffectedCostCu() const { DARABONBA_PTR_GET_DEFAULT(effectedCostCu_, 0.0) };
      inline Data& setEffectedCostCu(double effectedCostCu) { DARABONBA_PTR_SET_VALUE(effectedCostCu_, effectedCostCu) };


      // effectedInstanceCount Field Functions 
      bool hasEffectedInstanceCount() const { return this->effectedInstanceCount_ != nullptr;};
      void deleteEffectedInstanceCount() { this->effectedInstanceCount_ = nullptr;};
      inline int64_t getEffectedInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(effectedInstanceCount_, 0L) };
      inline Data& setEffectedInstanceCount(int64_t effectedInstanceCount) { DARABONBA_PTR_SET_VALUE(effectedInstanceCount_, effectedInstanceCount) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // totalCalculation Field Functions 
      bool hasTotalCalculation() const { return this->totalCalculation_ != nullptr;};
      void deleteTotalCalculation() { this->totalCalculation_ = nullptr;};
      inline double getTotalCalculation() const { DARABONBA_PTR_GET_DEFAULT(totalCalculation_, 0.0) };
      inline Data& setTotalCalculation(double totalCalculation) { DARABONBA_PTR_SET_VALUE(totalCalculation_, totalCalculation) };


      // totalCalculationUnit Field Functions 
      bool hasTotalCalculationUnit() const { return this->totalCalculationUnit_ != nullptr;};
      void deleteTotalCalculationUnit() { this->totalCalculationUnit_ = nullptr;};
      inline string getTotalCalculationUnit() const { DARABONBA_PTR_GET_DEFAULT(totalCalculationUnit_, "") };
      inline Data& setTotalCalculationUnit(string totalCalculationUnit) { DARABONBA_PTR_SET_VALUE(totalCalculationUnit_, totalCalculationUnit) };


      // totalCostCu Field Functions 
      bool hasTotalCostCu() const { return this->totalCostCu_ != nullptr;};
      void deleteTotalCostCu() { this->totalCostCu_ = nullptr;};
      inline double getTotalCostCu() const { DARABONBA_PTR_GET_DEFAULT(totalCostCu_, 0.0) };
      inline Data& setTotalCostCu(double totalCostCu) { DARABONBA_PTR_SET_VALUE(totalCostCu_, totalCostCu) };


      // totalInstanceCount Field Functions 
      bool hasTotalInstanceCount() const { return this->totalInstanceCount_ != nullptr;};
      void deleteTotalInstanceCount() { this->totalInstanceCount_ = nullptr;};
      inline int64_t getTotalInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(totalInstanceCount_, 0L) };
      inline Data& setTotalInstanceCount(int64_t totalInstanceCount) { DARABONBA_PTR_SET_VALUE(totalInstanceCount_, totalInstanceCount) };


    protected:
      // The proportion of the compute volume of jobs that may benefit. Valid values: 0 to 1.
      shared_ptr<double> calculationRate_ {};
      // The proportion of CU hours consumed by jobs that may benefit. Valid values: 0 to 1.
      shared_ptr<double> costCuRate_ {};
      // The estimated compute volume required to create all recommended materialized views. For the unit, see cseTotalCalculationUnit.
      shared_ptr<double> cseTotalCalculation_ {};
      // The unit of the estimated compute volume for creating all recommended views.
      shared_ptr<string> cseTotalCalculationUnit_ {};
      // The date of the recommendation statistics, in the yyyyMMdd format.
      shared_ptr<string> ds_ {};
      // The compute volume of jobs that may benefit. For the unit, see effectedCalculationUnit.
      shared_ptr<double> effectedCalculation_ {};
      // The unit of the compute volume for jobs that may benefit.
      shared_ptr<string> effectedCalculationUnit_ {};
      // The compute resource usage consumed by jobs that may benefit, in CU hours.
      shared_ptr<double> effectedCostCu_ {};
      // The number of job instances that may benefit from materialized view recommendations.
      shared_ptr<int64_t> effectedInstanceCount_ {};
      // The name of the MaxCompute project.
      shared_ptr<string> projectName_ {};
      // The compute volume of jobs within the statistics scope. For the unit, see totalCalculationUnit.
      shared_ptr<double> totalCalculation_ {};
      // The unit of the total compute volume.
      shared_ptr<string> totalCalculationUnit_ {};
      // The compute resource usage consumed by jobs, in CU hours.
      shared_ptr<double> totalCostCu_ {};
      // The number of job instances within the statistics scope.
      shared_ptr<int64_t> totalInstanceCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetMvRecommendationsUtilityByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetMvRecommendationsUtilityByProjectResponseBody::Data) };
    inline GetMvRecommendationsUtilityByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetMvRecommendationsUtilityByProjectResponseBody::Data) };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setData(const GetMvRecommendationsUtilityByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setData(GetMvRecommendationsUtilityByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMvRecommendationsUtilityByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The job and compute volume statistics for materialized view recommendations.
    shared_ptr<GetMvRecommendationsUtilityByProjectResponseBody::Data> data_ {};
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
