// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDBYPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvUtilityTrendByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvUtilityTrendByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvUtilityTrendByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAutoMvUtilityTrendByProjectResponseBody() = default ;
    GetAutoMvUtilityTrendByProjectResponseBody(const GetAutoMvUtilityTrendByProjectResponseBody &) = default ;
    GetAutoMvUtilityTrendByProjectResponseBody(GetAutoMvUtilityTrendByProjectResponseBody &&) = default ;
    GetAutoMvUtilityTrendByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvUtilityTrendByProjectResponseBody() = default ;
    GetAutoMvUtilityTrendByProjectResponseBody& operator=(const GetAutoMvUtilityTrendByProjectResponseBody &) = default ;
    GetAutoMvUtilityTrendByProjectResponseBody& operator=(GetAutoMvUtilityTrendByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(data, data_);
        DARABONBA_PTR_TO_JSON(isAccumulate, isAccumulate_);
        DARABONBA_PTR_TO_JSON(projects, projects_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(unit, unit_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(data, data_);
        DARABONBA_PTR_FROM_JSON(isAccumulate, isAccumulate_);
        DARABONBA_PTR_FROM_JSON(projects, projects_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(unit, unit_);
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
      virtual bool empty() const override { return this->data_ == nullptr
        && this->isAccumulate_ == nullptr && this->projects_ == nullptr && this->type_ == nullptr && this->unit_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const map<string, double> & getData() const { DARABONBA_PTR_GET_CONST(data_, map<string, double>) };
      inline map<string, double> getData() { DARABONBA_PTR_GET(data_, map<string, double>) };
      inline Data& setData(const map<string, double> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(map<string, double> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // isAccumulate Field Functions 
      bool hasIsAccumulate() const { return this->isAccumulate_ != nullptr;};
      void deleteIsAccumulate() { this->isAccumulate_ = nullptr;};
      inline bool getIsAccumulate() const { DARABONBA_PTR_GET_DEFAULT(isAccumulate_, false) };
      inline Data& setIsAccumulate(bool isAccumulate) { DARABONBA_PTR_SET_VALUE(isAccumulate_, isAccumulate) };


      // projects Field Functions 
      bool hasProjects() const { return this->projects_ != nullptr;};
      void deleteProjects() { this->projects_ = nullptr;};
      inline const vector<string> & getProjects() const { DARABONBA_PTR_GET_CONST(projects_, vector<string>) };
      inline vector<string> getProjects() { DARABONBA_PTR_GET(projects_, vector<string>) };
      inline Data& setProjects(const vector<string> & projects) { DARABONBA_PTR_SET_VALUE(projects_, projects) };
      inline Data& setProjects(vector<string> && projects) { DARABONBA_PTR_SET_RVALUE(projects_, projects) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // unit Field Functions 
      bool hasUnit() const { return this->unit_ != nullptr;};
      void deleteUnit() { this->unit_ = nullptr;};
      inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
      inline Data& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


    protected:
      // The mapping of metrics aggregated by day. The key is the UNIX timestamp in seconds for the statistical day, and the value is the daily metric or cumulative value.
      shared_ptr<map<string, double>> data_ {};
      // Indicates whether cumulative display is selected for the request. For costStorage, daily values are always returned.
      shared_ptr<bool> isAccumulate_ {};
      // The list of projects. A tenant-level query returns the ranking of projects related to the metrics. If a specific project is specified, only that project is returned.
      shared_ptr<vector<string>> projects_ {};
      // The trend metric used for the query.
      shared_ptr<string> type_ {};
      // The unit of the metric value. Capacity units are used for compute and storage volumes, and currency is used for costs. This field may be omitted for other metrics.
      shared_ptr<string> unit_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAutoMvUtilityTrendByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAutoMvUtilityTrendByProjectResponseBody::Data) };
    inline GetAutoMvUtilityTrendByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAutoMvUtilityTrendByProjectResponseBody::Data) };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setData(const GetAutoMvUtilityTrendByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setData(GetAutoMvUtilityTrendByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAutoMvUtilityTrendByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The metric time series and related projects.
    shared_ptr<GetAutoMvUtilityTrendByProjectResponseBody::Data> data_ {};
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
