// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYMODELUSAGEINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYMODELUSAGEINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class QueryModelUsageInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryModelUsageInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryModelUsageInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryModelUsageInfoResponseBody() = default ;
    QueryModelUsageInfoResponseBody(const QueryModelUsageInfoResponseBody &) = default ;
    QueryModelUsageInfoResponseBody(QueryModelUsageInfoResponseBody &&) = default ;
    QueryModelUsageInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryModelUsageInfoResponseBody() = default ;
    QueryModelUsageInfoResponseBody& operator=(const QueryModelUsageInfoResponseBody &) = default ;
    QueryModelUsageInfoResponseBody& operator=(QueryModelUsageInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ActiveModelCount, activeModelCount_);
        DARABONBA_PTR_TO_JSON(CallCount, callCount_);
        DARABONBA_PTR_TO_JSON(PointsConsumption, pointsConsumption_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ActiveModelCount, activeModelCount_);
        DARABONBA_PTR_FROM_JSON(CallCount, callCount_);
        DARABONBA_PTR_FROM_JSON(PointsConsumption, pointsConsumption_);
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
      virtual bool empty() const override { return this->activeModelCount_ == nullptr
        && this->callCount_ == nullptr && this->pointsConsumption_ == nullptr; };
      // activeModelCount Field Functions 
      bool hasActiveModelCount() const { return this->activeModelCount_ != nullptr;};
      void deleteActiveModelCount() { this->activeModelCount_ = nullptr;};
      inline int64_t getActiveModelCount() const { DARABONBA_PTR_GET_DEFAULT(activeModelCount_, 0L) };
      inline Data& setActiveModelCount(int64_t activeModelCount) { DARABONBA_PTR_SET_VALUE(activeModelCount_, activeModelCount) };


      // callCount Field Functions 
      bool hasCallCount() const { return this->callCount_ != nullptr;};
      void deleteCallCount() { this->callCount_ = nullptr;};
      inline int64_t getCallCount() const { DARABONBA_PTR_GET_DEFAULT(callCount_, 0L) };
      inline Data& setCallCount(int64_t callCount) { DARABONBA_PTR_SET_VALUE(callCount_, callCount) };


      // pointsConsumption Field Functions 
      bool hasPointsConsumption() const { return this->pointsConsumption_ != nullptr;};
      void deletePointsConsumption() { this->pointsConsumption_ = nullptr;};
      inline double getPointsConsumption() const { DARABONBA_PTR_GET_DEFAULT(pointsConsumption_, 0.0) };
      inline Data& setPointsConsumption(double pointsConsumption) { DARABONBA_PTR_SET_VALUE(pointsConsumption_, pointsConsumption) };


    protected:
      // The number of distinct models that have been called at least once within the query range. Unit: models. The value is deduplicated by model code. It may not be equal to TotalCount in the model usage list, because the latter may also include models that have not been called within the current query range.
      shared_ptr<int64_t> activeModelCount_ {};
      // The total number of model calls within the query range, including both successful and failed calls. Unit: calls.
      shared_ptr<int64_t> callCount_ {};
      // The actual points consumed within the query range. Unit: points. The returned value can be displayed directly without further conversion.
      shared_ptr<double> pointsConsumption_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryModelUsageInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryModelUsageInfoResponseBody::Data) };
    inline QueryModelUsageInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryModelUsageInfoResponseBody::Data) };
    inline QueryModelUsageInfoResponseBody& setData(const QueryModelUsageInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryModelUsageInfoResponseBody& setData(QueryModelUsageInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryModelUsageInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The model usage summary for the selected business, statistical window, and model type. If no statistical results are available for 24h or 1d queries without specified start and end dates, each metric returns 0. If no statistical results are available for other windows or custom date ranges, no valid metric values are provided. In this case, do not treat the usage as zero.
    shared_ptr<QueryModelUsageInfoResponseBody::Data> data_ {};
    // The unique identifier of the request. It is used to locate and troubleshoot request issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
