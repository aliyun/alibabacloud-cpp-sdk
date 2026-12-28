// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTALERTHISTORIESBYTIMERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_COUNTALERTHISTORIESBYTIMERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CountAlertHistoriesByTimeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountAlertHistoriesByTimeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CountAlertHistoriesByTimeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    CountAlertHistoriesByTimeResponseBody() = default ;
    CountAlertHistoriesByTimeResponseBody(const CountAlertHistoriesByTimeResponseBody &) = default ;
    CountAlertHistoriesByTimeResponseBody(CountAlertHistoriesByTimeResponseBody &&) = default ;
    CountAlertHistoriesByTimeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountAlertHistoriesByTimeResponseBody() = default ;
    CountAlertHistoriesByTimeResponseBody& operator=(const CountAlertHistoriesByTimeResponseBody &) = default ;
    CountAlertHistoriesByTimeResponseBody& operator=(CountAlertHistoriesByTimeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(subGroupFieldValue, subGroupFieldValue_);
        DARABONBA_PTR_TO_JSON(ts, ts_);
        DARABONBA_PTR_TO_JSON(value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(subGroupFieldValue, subGroupFieldValue_);
        DARABONBA_PTR_FROM_JSON(ts, ts_);
        DARABONBA_PTR_FROM_JSON(value, value_);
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
      virtual bool empty() const override { return this->subGroupFieldValue_ == nullptr
        && this->ts_ == nullptr && this->value_ == nullptr; };
      // subGroupFieldValue Field Functions 
      bool hasSubGroupFieldValue() const { return this->subGroupFieldValue_ != nullptr;};
      void deleteSubGroupFieldValue() { this->subGroupFieldValue_ = nullptr;};
      inline string getSubGroupFieldValue() const { DARABONBA_PTR_GET_DEFAULT(subGroupFieldValue_, "") };
      inline Data& setSubGroupFieldValue(string subGroupFieldValue) { DARABONBA_PTR_SET_VALUE(subGroupFieldValue_, subGroupFieldValue) };


      // ts Field Functions 
      bool hasTs() const { return this->ts_ != nullptr;};
      void deleteTs() { this->ts_ = nullptr;};
      inline int64_t getTs() const { DARABONBA_PTR_GET_DEFAULT(ts_, 0L) };
      inline Data& setTs(int64_t ts) { DARABONBA_PTR_SET_VALUE(ts_, ts) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline int64_t getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0L) };
      inline Data& setValue(int64_t value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The value of the sub-grouping query field. If the value is null, it represents the total count at this point in time.
      shared_ptr<string> subGroupFieldValue_ {};
      // The timestamp corresponding to the statistical data point.
      shared_ptr<int64_t> ts_ {};
      // The number of alert history records.
      shared_ptr<int64_t> value_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<CountAlertHistoriesByTimeResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<CountAlertHistoriesByTimeResponseBody::Data>) };
    inline vector<CountAlertHistoriesByTimeResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<CountAlertHistoriesByTimeResponseBody::Data>) };
    inline CountAlertHistoriesByTimeResponseBody& setData(const vector<CountAlertHistoriesByTimeResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CountAlertHistoriesByTimeResponseBody& setData(vector<CountAlertHistoriesByTimeResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CountAlertHistoriesByTimeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of time series statistical data. Each element represents the data at a specific point in time.
    shared_ptr<vector<CountAlertHistoriesByTimeResponseBody::Data>> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
