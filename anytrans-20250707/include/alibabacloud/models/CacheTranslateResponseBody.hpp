// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CACHETRANSLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CACHETRANSLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AnyTrans20250707
{
namespace Models
{
  class CacheTranslateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CacheTranslateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CacheTranslateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CacheTranslateResponseBody() = default ;
    CacheTranslateResponseBody(const CacheTranslateResponseBody &) = default ;
    CacheTranslateResponseBody(CacheTranslateResponseBody &&) = default ;
    CacheTranslateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CacheTranslateResponseBody() = default ;
    CacheTranslateResponseBody& operator=(const CacheTranslateResponseBody &) = default ;
    CacheTranslateResponseBody& operator=(CacheTranslateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(hit, hit_);
        DARABONBA_PTR_TO_JSON(targetText, targetText_);
        DARABONBA_PTR_TO_JSON(updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(hit, hit_);
        DARABONBA_PTR_FROM_JSON(targetText, targetText_);
        DARABONBA_PTR_FROM_JSON(updated, updated_);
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
      virtual bool empty() const override { return this->hit_ == nullptr
        && this->targetText_ == nullptr && this->updated_ == nullptr; };
      // hit Field Functions 
      bool hasHit() const { return this->hit_ != nullptr;};
      void deleteHit() { this->hit_ = nullptr;};
      inline bool getHit() const { DARABONBA_PTR_GET_DEFAULT(hit_, false) };
      inline Data& setHit(bool hit) { DARABONBA_PTR_SET_VALUE(hit_, hit) };


      // targetText Field Functions 
      bool hasTargetText() const { return this->targetText_ != nullptr;};
      void deleteTargetText() { this->targetText_ = nullptr;};
      inline string getTargetText() const { DARABONBA_PTR_GET_DEFAULT(targetText_, "") };
      inline Data& setTargetText(string targetText) { DARABONBA_PTR_SET_VALUE(targetText_, targetText) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline bool getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, false) };
      inline Data& setUpdated(bool updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      shared_ptr<bool> hit_ {};
      shared_ptr<string> targetText_ {};
      shared_ptr<bool> updated_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CacheTranslateResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CacheTranslateResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CacheTranslateResponseBody::Data) };
    inline CacheTranslateResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CacheTranslateResponseBody::Data) };
    inline CacheTranslateResponseBody& setData(const CacheTranslateResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CacheTranslateResponseBody& setData(CacheTranslateResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline string getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, "") };
    inline CacheTranslateResponseBody& setHttpStatusCode(string httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CacheTranslateResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CacheTranslateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
    inline CacheTranslateResponseBody& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<string> code_ {};
    shared_ptr<CacheTranslateResponseBody::Data> data_ {};
    shared_ptr<string> httpStatusCode_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<string> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AnyTrans20250707
#endif
