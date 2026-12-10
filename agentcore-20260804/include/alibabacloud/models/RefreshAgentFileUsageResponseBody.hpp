// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHAGENTFILEUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REFRESHAGENTFILEUSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class RefreshAgentFileUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshAgentFileUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshAgentFileUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    RefreshAgentFileUsageResponseBody() = default ;
    RefreshAgentFileUsageResponseBody(const RefreshAgentFileUsageResponseBody &) = default ;
    RefreshAgentFileUsageResponseBody(RefreshAgentFileUsageResponseBody &&) = default ;
    RefreshAgentFileUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshAgentFileUsageResponseBody() = default ;
    RefreshAgentFileUsageResponseBody& operator=(const RefreshAgentFileUsageResponseBody &) = default ;
    RefreshAgentFileUsageResponseBody& operator=(RefreshAgentFileUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(refreshId, refreshId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(refreshId, refreshId_);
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
      virtual bool empty() const override { return this->refreshId_ == nullptr; };
      // refreshId Field Functions 
      bool hasRefreshId() const { return this->refreshId_ != nullptr;};
      void deleteRefreshId() { this->refreshId_ = nullptr;};
      inline string getRefreshId() const { DARABONBA_PTR_GET_DEFAULT(refreshId_, "") };
      inline Data& setRefreshId(string refreshId) { DARABONBA_PTR_SET_VALUE(refreshId_, refreshId) };


    protected:
      // The identifier of the capacity refresh, which can be used to match the refresh in subsequent usage queries.
      shared_ptr<string> refreshId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RefreshAgentFileUsageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const RefreshAgentFileUsageResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, RefreshAgentFileUsageResponseBody::Data) };
    inline RefreshAgentFileUsageResponseBody::Data getData() { DARABONBA_PTR_GET(data_, RefreshAgentFileUsageResponseBody::Data) };
    inline RefreshAgentFileUsageResponseBody& setData(const RefreshAgentFileUsageResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline RefreshAgentFileUsageResponseBody& setData(RefreshAgentFileUsageResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline RefreshAgentFileUsageResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RefreshAgentFileUsageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RefreshAgentFileUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline RefreshAgentFileUsageResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code.
    shared_ptr<string> code_ {};
    // The business result of refreshing the file space usage of the agent.
    shared_ptr<RefreshAgentFileUsageResponseBody::Data> data_ {};
    // The HTTP status code returned by the operation.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the call result.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to locate the call record.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
