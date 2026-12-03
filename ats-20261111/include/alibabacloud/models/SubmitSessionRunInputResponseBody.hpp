// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class SubmitSessionRunInputResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitSessionRunInputResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitSessionRunInputResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SubmitSessionRunInputResponseBody() = default ;
    SubmitSessionRunInputResponseBody(const SubmitSessionRunInputResponseBody &) = default ;
    SubmitSessionRunInputResponseBody(SubmitSessionRunInputResponseBody &&) = default ;
    SubmitSessionRunInputResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitSessionRunInputResponseBody() = default ;
    SubmitSessionRunInputResponseBody& operator=(const SubmitSessionRunInputResponseBody &) = default ;
    SubmitSessionRunInputResponseBody& operator=(SubmitSessionRunInputResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(InputId, inputId_);
        DARABONBA_PTR_TO_JSON(Ordinal, ordinal_);
        DARABONBA_PTR_TO_JSON(RunId, runId_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(InputId, inputId_);
        DARABONBA_PTR_FROM_JSON(Ordinal, ordinal_);
        DARABONBA_PTR_FROM_JSON(RunId, runId_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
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
      virtual bool empty() const override { return this->inputId_ == nullptr
        && this->ordinal_ == nullptr && this->runId_ == nullptr && this->sessionId_ == nullptr && this->status_ == nullptr; };
      // inputId Field Functions 
      bool hasInputId() const { return this->inputId_ != nullptr;};
      void deleteInputId() { this->inputId_ = nullptr;};
      inline string getInputId() const { DARABONBA_PTR_GET_DEFAULT(inputId_, "") };
      inline Data& setInputId(string inputId) { DARABONBA_PTR_SET_VALUE(inputId_, inputId) };


      // ordinal Field Functions 
      bool hasOrdinal() const { return this->ordinal_ != nullptr;};
      void deleteOrdinal() { this->ordinal_ = nullptr;};
      inline int64_t getOrdinal() const { DARABONBA_PTR_GET_DEFAULT(ordinal_, 0L) };
      inline Data& setOrdinal(int64_t ordinal) { DARABONBA_PTR_SET_VALUE(ordinal_, ordinal) };


      // runId Field Functions 
      bool hasRunId() const { return this->runId_ != nullptr;};
      void deleteRunId() { this->runId_ = nullptr;};
      inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
      inline Data& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Data& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // 调用方提交的补充输入标识。
      // 
      // This parameter is required.
      shared_ptr<string> inputId_ {};
      // 该输入在目标轮内的受理顺序，从 1 开始。
      // 
      // This parameter is required.
      shared_ptr<int64_t> ordinal_ {};
      // 运行 ID。
      // 
      // This parameter is required.
      shared_ptr<string> runId_ {};
      // 会话 ID。
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
      // 这条补充输入的处理状态。
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SubmitSessionRunInputResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SubmitSessionRunInputResponseBody::Data) };
    inline SubmitSessionRunInputResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SubmitSessionRunInputResponseBody::Data) };
    inline SubmitSessionRunInputResponseBody& setData(const SubmitSessionRunInputResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SubmitSessionRunInputResponseBody& setData(SubmitSessionRunInputResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitSessionRunInputResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<SubmitSessionRunInputResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
