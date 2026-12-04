// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVUTILITYBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVUTILITYBYPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvUtilityByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAutoMvUtilityByProjectResponseBody() = default ;
    GetAutoMvUtilityByProjectResponseBody(const GetAutoMvUtilityByProjectResponseBody &) = default ;
    GetAutoMvUtilityByProjectResponseBody(GetAutoMvUtilityByProjectResponseBody &&) = default ;
    GetAutoMvUtilityByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvUtilityByProjectResponseBody() = default ;
    GetAutoMvUtilityByProjectResponseBody& operator=(const GetAutoMvUtilityByProjectResponseBody &) = default ;
    GetAutoMvUtilityByProjectResponseBody& operator=(GetAutoMvUtilityByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(count, count_);
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(savedCalculation, savedCalculation_);
        DARABONBA_PTR_TO_JSON(savedCalculationPrice, savedCalculationPrice_);
        DARABONBA_PTR_TO_JSON(savedCalculationPriceUnit, savedCalculationPriceUnit_);
        DARABONBA_PTR_TO_JSON(savedCalculationUnit, savedCalculationUnit_);
        DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
        DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
        DARABONBA_PTR_TO_JSON(usedStorage, usedStorage_);
        DARABONBA_PTR_TO_JSON(usedStorageUnit, usedStorageUnit_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(count, count_);
        DARABONBA_PTR_FROM_JSON(date, date_);
        DARABONBA_PTR_FROM_JSON(savedCalculation, savedCalculation_);
        DARABONBA_PTR_FROM_JSON(savedCalculationPrice, savedCalculationPrice_);
        DARABONBA_PTR_FROM_JSON(savedCalculationPriceUnit, savedCalculationPriceUnit_);
        DARABONBA_PTR_FROM_JSON(savedCalculationUnit, savedCalculationUnit_);
        DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
        DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
        DARABONBA_PTR_FROM_JSON(usedStorage, usedStorage_);
        DARABONBA_PTR_FROM_JSON(usedStorageUnit, usedStorageUnit_);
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
      virtual bool empty() const override { return this->count_ == nullptr
        && this->date_ == nullptr && this->savedCalculation_ == nullptr && this->savedCalculationPrice_ == nullptr && this->savedCalculationPriceUnit_ == nullptr && this->savedCalculationUnit_ == nullptr
        && this->savedCu_ == nullptr && this->savedTime_ == nullptr && this->usedStorage_ == nullptr && this->usedStorageUnit_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
      inline Data& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // date Field Functions 
      bool hasDate() const { return this->date_ != nullptr;};
      void deleteDate() { this->date_ = nullptr;};
      inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
      inline Data& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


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


      // savedTime Field Functions 
      bool hasSavedTime() const { return this->savedTime_ != nullptr;};
      void deleteSavedTime() { this->savedTime_ = nullptr;};
      inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
      inline Data& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


      // usedStorage Field Functions 
      bool hasUsedStorage() const { return this->usedStorage_ != nullptr;};
      void deleteUsedStorage() { this->usedStorage_ = nullptr;};
      inline double getUsedStorage() const { DARABONBA_PTR_GET_DEFAULT(usedStorage_, 0.0) };
      inline Data& setUsedStorage(double usedStorage) { DARABONBA_PTR_SET_VALUE(usedStorage_, usedStorage) };


      // usedStorageUnit Field Functions 
      bool hasUsedStorageUnit() const { return this->usedStorageUnit_ != nullptr;};
      void deleteUsedStorageUnit() { this->usedStorageUnit_ = nullptr;};
      inline string getUsedStorageUnit() const { DARABONBA_PTR_GET_DEFAULT(usedStorageUnit_, "") };
      inline Data& setUsedStorageUnit(string usedStorageUnit) { DARABONBA_PTR_SET_VALUE(usedStorageUnit_, usedStorageUnit) };


    protected:
      // The number of times automatic materialized views are used to accelerate jobs.
      shared_ptr<int64_t> count_ {};
      // **[Deprecated]** Do not rely on this field. This field is not populated for range summaries.
      shared_ptr<string> date_ {};
      // The amount of compute data saved. The unit is specified by savedCalculationUnit.
      shared_ptr<double> savedCalculation_ {};
      // The compute costs saved. The currency is specified by savedCalculationPriceUnit.
      shared_ptr<double> savedCalculationPrice_ {};
      // The currency of the saved compute costs.
      shared_ptr<string> savedCalculationPriceUnit_ {};
      // The unit of the saved compute data.
      shared_ptr<string> savedCalculationUnit_ {};
      // The amount of compute resources saved by automatic materialized views, in CU hours.
      shared_ptr<double> savedCu_ {};
      // The job compute time saved, in seconds.
      shared_ptr<double> savedTime_ {};
      // The average storage usage during the statistical period. The unit is specified by usedStorageUnit.
      shared_ptr<double> usedStorage_ {};
      // The unit of the average storage usage.
      shared_ptr<string> usedStorageUnit_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAutoMvUtilityByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAutoMvUtilityByProjectResponseBody::Data) };
    inline GetAutoMvUtilityByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAutoMvUtilityByProjectResponseBody::Data) };
    inline GetAutoMvUtilityByProjectResponseBody& setData(const GetAutoMvUtilityByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAutoMvUtilityByProjectResponseBody& setData(GetAutoMvUtilityByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetAutoMvUtilityByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetAutoMvUtilityByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetAutoMvUtilityByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAutoMvUtilityByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The benefit summary of automatic materialized views within the specified range.
    shared_ptr<GetAutoMvUtilityByProjectResponseBody::Data> data_ {};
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
