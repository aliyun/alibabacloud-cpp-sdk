// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRIGGERSQLJOBDIAGNOSISRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRIGGERSQLJOBDIAGNOSISRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class TriggerSQLJobDiagnosisResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TriggerSQLJobDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, TriggerSQLJobDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    TriggerSQLJobDiagnosisResponseBody() = default ;
    TriggerSQLJobDiagnosisResponseBody(const TriggerSQLJobDiagnosisResponseBody &) = default ;
    TriggerSQLJobDiagnosisResponseBody(TriggerSQLJobDiagnosisResponseBody &&) = default ;
    TriggerSQLJobDiagnosisResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TriggerSQLJobDiagnosisResponseBody() = default ;
    TriggerSQLJobDiagnosisResponseBody& operator=(const TriggerSQLJobDiagnosisResponseBody &) = default ;
    TriggerSQLJobDiagnosisResponseBody& operator=(TriggerSQLJobDiagnosisResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(jobInsightId, jobInsightId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(jobInsightId, jobInsightId_);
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
      virtual bool empty() const override { return this->jobInsightId_ == nullptr; };
      // jobInsightId Field Functions 
      bool hasJobInsightId() const { return this->jobInsightId_ != nullptr;};
      void deleteJobInsightId() { this->jobInsightId_ = nullptr;};
      inline string getJobInsightId() const { DARABONBA_PTR_GET_DEFAULT(jobInsightId_, "") };
      inline Data& setJobInsightId(string jobInsightId) { DARABONBA_PTR_SET_VALUE(jobInsightId_, jobInsightId) };


    protected:
      // The ID of the real-time diagnostic task. You can use this ID to call GetSQLJobDiagnosis to query the results.
      shared_ptr<string> jobInsightId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TriggerSQLJobDiagnosisResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TriggerSQLJobDiagnosisResponseBody::Data) };
    inline TriggerSQLJobDiagnosisResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TriggerSQLJobDiagnosisResponseBody::Data) };
    inline TriggerSQLJobDiagnosisResponseBody& setData(const TriggerSQLJobDiagnosisResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TriggerSQLJobDiagnosisResponseBody& setData(TriggerSQLJobDiagnosisResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TriggerSQLJobDiagnosisResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TriggerSQLJobDiagnosisResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline TriggerSQLJobDiagnosisResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TriggerSQLJobDiagnosisResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The information about the real-time diagnostic task.
    shared_ptr<TriggerSQLJobDiagnosisResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the request is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the request is successful.
    shared_ptr<string> errorMsg_ {};
    // The status code in the response body. This parameter is empty if the request is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique ID of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
