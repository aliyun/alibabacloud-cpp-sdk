// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITCMSALERTRESOURCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INITCMSALERTRESOURCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class InitCmsAlertResourcesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitCmsAlertResourcesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, InitCmsAlertResourcesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    InitCmsAlertResourcesResponseBody() = default ;
    InitCmsAlertResourcesResponseBody(const InitCmsAlertResourcesResponseBody &) = default ;
    InitCmsAlertResourcesResponseBody(InitCmsAlertResourcesResponseBody &&) = default ;
    InitCmsAlertResourcesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitCmsAlertResourcesResponseBody() = default ;
    InitCmsAlertResourcesResponseBody& operator=(const InitCmsAlertResourcesResponseBody &) = default ;
    InitCmsAlertResourcesResponseBody& operator=(InitCmsAlertResourcesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline InitCmsAlertResourcesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline InitCmsAlertResourcesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline InitCmsAlertResourcesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The business status code. The string `200` is returned when the alert resources are successfully initialized.
    shared_ptr<string> code_ {};
    // The error message returned when initialization fails. This field is omitted when initialization succeeds. An example of this field is the `InvalidWorkspaceName` error (HTTP 400) prompt returned when the workspace name contains invalid characters. A `code` value of `200` indicates successful initialization.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
