// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINCIDENTAPIGRAYSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETINCIDENTAPIGRAYSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class GetIncidentApiGrayStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetIncidentApiGrayStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetIncidentApiGrayStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetIncidentApiGrayStatusResponseBody() = default ;
    GetIncidentApiGrayStatusResponseBody(const GetIncidentApiGrayStatusResponseBody &) = default ;
    GetIncidentApiGrayStatusResponseBody(GetIncidentApiGrayStatusResponseBody &&) = default ;
    GetIncidentApiGrayStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetIncidentApiGrayStatusResponseBody() = default ;
    GetIncidentApiGrayStatusResponseBody& operator=(const GetIncidentApiGrayStatusResponseBody &) = default ;
    GetIncidentApiGrayStatusResponseBody& operator=(GetIncidentApiGrayStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(OpenApiEnabled, openApiEnabled_);
        DARABONBA_PTR_TO_JSON(Uid, uid_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(OpenApiEnabled, openApiEnabled_);
        DARABONBA_PTR_FROM_JSON(Uid, uid_);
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
      virtual bool empty() const override { return this->openApiEnabled_ == nullptr
        && this->uid_ == nullptr; };
      // openApiEnabled Field Functions 
      bool hasOpenApiEnabled() const { return this->openApiEnabled_ != nullptr;};
      void deleteOpenApiEnabled() { this->openApiEnabled_ = nullptr;};
      inline bool getOpenApiEnabled() const { DARABONBA_PTR_GET_DEFAULT(openApiEnabled_, false) };
      inline Data& setOpenApiEnabled(bool openApiEnabled) { DARABONBA_PTR_SET_VALUE(openApiEnabled_, openApiEnabled) };


      // uid Field Functions 
      bool hasUid() const { return this->uid_ != nullptr;};
      void deleteUid() { this->uid_ = nullptr;};
      inline string getUid() const { DARABONBA_PTR_GET_DEFAULT(uid_, "") };
      inline Data& setUid(string uid) { DARABONBA_PTR_SET_VALUE(uid_, uid) };


    protected:
      // 是否在OpenAPI灰度内
      shared_ptr<bool> openApiEnabled_ {};
      shared_ptr<string> uid_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline GetIncidentApiGrayStatusResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetIncidentApiGrayStatusResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetIncidentApiGrayStatusResponseBody::Data) };
    inline GetIncidentApiGrayStatusResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetIncidentApiGrayStatusResponseBody::Data) };
    inline GetIncidentApiGrayStatusResponseBody& setData(const GetIncidentApiGrayStatusResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetIncidentApiGrayStatusResponseBody& setData(GetIncidentApiGrayStatusResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetIncidentApiGrayStatusResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetIncidentApiGrayStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetIncidentApiGrayStatusResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // OpenAPI灰度状态
    shared_ptr<GetIncidentApiGrayStatusResponseBody::Data> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
