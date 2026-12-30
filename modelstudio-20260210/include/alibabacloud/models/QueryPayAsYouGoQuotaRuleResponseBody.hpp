// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class QueryPayAsYouGoQuotaRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryPayAsYouGoQuotaRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryPayAsYouGoQuotaRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    QueryPayAsYouGoQuotaRuleResponseBody() = default ;
    QueryPayAsYouGoQuotaRuleResponseBody(const QueryPayAsYouGoQuotaRuleResponseBody &) = default ;
    QueryPayAsYouGoQuotaRuleResponseBody(QueryPayAsYouGoQuotaRuleResponseBody &&) = default ;
    QueryPayAsYouGoQuotaRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryPayAsYouGoQuotaRuleResponseBody() = default ;
    QueryPayAsYouGoQuotaRuleResponseBody& operator=(const QueryPayAsYouGoQuotaRuleResponseBody &) = default ;
    QueryPayAsYouGoQuotaRuleResponseBody& operator=(QueryPayAsYouGoQuotaRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(accSubObjType, accSubObjType_);
        DARABONBA_PTR_TO_JSON(accSubObjValue, accSubObjValue_);
        DARABONBA_PTR_TO_JSON(alertStatus, alertStatus_);
        DARABONBA_PTR_TO_JSON(alertThresholdAmount, alertThresholdAmount_);
        DARABONBA_PTR_TO_JSON(currentAmount, currentAmount_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(thresholdAmount, thresholdAmount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(accSubObjType, accSubObjType_);
        DARABONBA_PTR_FROM_JSON(accSubObjValue, accSubObjValue_);
        DARABONBA_PTR_FROM_JSON(alertStatus, alertStatus_);
        DARABONBA_PTR_FROM_JSON(alertThresholdAmount, alertThresholdAmount_);
        DARABONBA_PTR_FROM_JSON(currentAmount, currentAmount_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(thresholdAmount, thresholdAmount_);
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
      virtual bool empty() const override { return this->accSubObjType_ == nullptr
        && this->accSubObjValue_ == nullptr && this->alertStatus_ == nullptr && this->alertThresholdAmount_ == nullptr && this->currentAmount_ == nullptr && this->status_ == nullptr
        && this->thresholdAmount_ == nullptr; };
      // accSubObjType Field Functions 
      bool hasAccSubObjType() const { return this->accSubObjType_ != nullptr;};
      void deleteAccSubObjType() { this->accSubObjType_ = nullptr;};
      inline string getAccSubObjType() const { DARABONBA_PTR_GET_DEFAULT(accSubObjType_, "") };
      inline Data& setAccSubObjType(string accSubObjType) { DARABONBA_PTR_SET_VALUE(accSubObjType_, accSubObjType) };


      // accSubObjValue Field Functions 
      bool hasAccSubObjValue() const { return this->accSubObjValue_ != nullptr;};
      void deleteAccSubObjValue() { this->accSubObjValue_ = nullptr;};
      inline string getAccSubObjValue() const { DARABONBA_PTR_GET_DEFAULT(accSubObjValue_, "") };
      inline Data& setAccSubObjValue(string accSubObjValue) { DARABONBA_PTR_SET_VALUE(accSubObjValue_, accSubObjValue) };


      // alertStatus Field Functions 
      bool hasAlertStatus() const { return this->alertStatus_ != nullptr;};
      void deleteAlertStatus() { this->alertStatus_ = nullptr;};
      inline string getAlertStatus() const { DARABONBA_PTR_GET_DEFAULT(alertStatus_, "") };
      inline Data& setAlertStatus(string alertStatus) { DARABONBA_PTR_SET_VALUE(alertStatus_, alertStatus) };


      // alertThresholdAmount Field Functions 
      bool hasAlertThresholdAmount() const { return this->alertThresholdAmount_ != nullptr;};
      void deleteAlertThresholdAmount() { this->alertThresholdAmount_ = nullptr;};
      inline double getAlertThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdAmount_, 0.0) };
      inline Data& setAlertThresholdAmount(double alertThresholdAmount) { DARABONBA_PTR_SET_VALUE(alertThresholdAmount_, alertThresholdAmount) };


      // currentAmount Field Functions 
      bool hasCurrentAmount() const { return this->currentAmount_ != nullptr;};
      void deleteCurrentAmount() { this->currentAmount_ = nullptr;};
      inline double getCurrentAmount() const { DARABONBA_PTR_GET_DEFAULT(currentAmount_, 0.0) };
      inline Data& setCurrentAmount(double currentAmount) { DARABONBA_PTR_SET_VALUE(currentAmount_, currentAmount) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // thresholdAmount Field Functions 
      bool hasThresholdAmount() const { return this->thresholdAmount_ != nullptr;};
      void deleteThresholdAmount() { this->thresholdAmount_ = nullptr;};
      inline double getThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(thresholdAmount_, 0.0) };
      inline Data& setThresholdAmount(double thresholdAmount) { DARABONBA_PTR_SET_VALUE(thresholdAmount_, thresholdAmount) };


    protected:
      // The budget object type.
      shared_ptr<string> accSubObjType_ {};
      // The budget object.
      shared_ptr<string> accSubObjValue_ {};
      // The status of the alert rule.
      shared_ptr<string> alertStatus_ {};
      // The budget alert threshold. The value is a percentage. For example, to trigger an alert when the usage reaches 80%, set this parameter to 80.
      shared_ptr<double> alertThresholdAmount_ {};
      // The current cumulative amount.
      shared_ptr<double> currentAmount_ {};
      // Specifies whether to immediately stop the service when the budget limit is reached.
      shared_ptr<string> status_ {};
      // The budget limit threshold. Unit: CNY or USD, depending on the currency of the account.
      shared_ptr<double> thresholdAmount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<QueryPayAsYouGoQuotaRuleResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<QueryPayAsYouGoQuotaRuleResponseBody::Data>) };
    inline vector<QueryPayAsYouGoQuotaRuleResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<QueryPayAsYouGoQuotaRuleResponseBody::Data>) };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setData(const vector<QueryPayAsYouGoQuotaRuleResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setData(vector<QueryPayAsYouGoQuotaRuleResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryPayAsYouGoQuotaRuleResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The response data.
    shared_ptr<vector<QueryPayAsYouGoQuotaRuleResponseBody::Data>> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - true: The request is successful.
    // - false: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
