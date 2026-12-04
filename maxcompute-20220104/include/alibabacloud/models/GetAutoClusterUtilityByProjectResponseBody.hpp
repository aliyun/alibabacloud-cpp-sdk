// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERUTILITYBYPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterUtilityByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterUtilityByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAutoClusterUtilityByProjectResponseBody() = default ;
    GetAutoClusterUtilityByProjectResponseBody(const GetAutoClusterUtilityByProjectResponseBody &) = default ;
    GetAutoClusterUtilityByProjectResponseBody(GetAutoClusterUtilityByProjectResponseBody &&) = default ;
    GetAutoClusterUtilityByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterUtilityByProjectResponseBody() = default ;
    GetAutoClusterUtilityByProjectResponseBody& operator=(const GetAutoClusterUtilityByProjectResponseBody &) = default ;
    GetAutoClusterUtilityByProjectResponseBody& operator=(GetAutoClusterUtilityByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(benefitJobCount, benefitJobCount_);
        DARABONBA_PTR_TO_JSON(cuUsage, cuUsage_);
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
        DARABONBA_PTR_TO_JSON(savedShuffle, savedShuffle_);
        DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(benefitJobCount, benefitJobCount_);
        DARABONBA_PTR_FROM_JSON(cuUsage, cuUsage_);
        DARABONBA_PTR_FROM_JSON(date, date_);
        DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
        DARABONBA_PTR_FROM_JSON(savedShuffle, savedShuffle_);
        DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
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
      virtual bool empty() const override { return this->benefitJobCount_ == nullptr
        && this->cuUsage_ == nullptr && this->date_ == nullptr && this->savedCu_ == nullptr && this->savedShuffle_ == nullptr && this->savedTime_ == nullptr; };
      // benefitJobCount Field Functions 
      bool hasBenefitJobCount() const { return this->benefitJobCount_ != nullptr;};
      void deleteBenefitJobCount() { this->benefitJobCount_ = nullptr;};
      inline int64_t getBenefitJobCount() const { DARABONBA_PTR_GET_DEFAULT(benefitJobCount_, 0L) };
      inline Data& setBenefitJobCount(int64_t benefitJobCount) { DARABONBA_PTR_SET_VALUE(benefitJobCount_, benefitJobCount) };


      // cuUsage Field Functions 
      bool hasCuUsage() const { return this->cuUsage_ != nullptr;};
      void deleteCuUsage() { this->cuUsage_ = nullptr;};
      inline double getCuUsage() const { DARABONBA_PTR_GET_DEFAULT(cuUsage_, 0.0) };
      inline Data& setCuUsage(double cuUsage) { DARABONBA_PTR_SET_VALUE(cuUsage_, cuUsage) };


      // date Field Functions 
      bool hasDate() const { return this->date_ != nullptr;};
      void deleteDate() { this->date_ = nullptr;};
      inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
      inline Data& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


      // savedCu Field Functions 
      bool hasSavedCu() const { return this->savedCu_ != nullptr;};
      void deleteSavedCu() { this->savedCu_ = nullptr;};
      inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
      inline Data& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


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


    protected:
      // The number of benefited jobs in the auto-clustering benefit statistics.
      shared_ptr<int64_t> benefitJobCount_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
      shared_ptr<double> cuUsage_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
      shared_ptr<string> date_ {};
      // The amount of computing resources saved by auto-clustering, in CU hours.
      shared_ptr<double> savedCu_ {};
      // The amount of shuffle data saved by auto-clustering, in GB.
      shared_ptr<double> savedShuffle_ {};
      // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
      shared_ptr<double> savedTime_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAutoClusterUtilityByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAutoClusterUtilityByProjectResponseBody::Data) };
    inline GetAutoClusterUtilityByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAutoClusterUtilityByProjectResponseBody::Data) };
    inline GetAutoClusterUtilityByProjectResponseBody& setData(const GetAutoClusterUtilityByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAutoClusterUtilityByProjectResponseBody& setData(GetAutoClusterUtilityByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetAutoClusterUtilityByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetAutoClusterUtilityByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetAutoClusterUtilityByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAutoClusterUtilityByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result of querying the actual benefits of auto-clustering for the project.
    shared_ptr<GetAutoClusterUtilityByProjectResponseBody::Data> data_ {};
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
