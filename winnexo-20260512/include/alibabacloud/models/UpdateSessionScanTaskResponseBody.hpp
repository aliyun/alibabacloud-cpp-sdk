// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONSCANTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONSCANTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class UpdateSessionScanTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    UpdateSessionScanTaskResponseBody() = default ;
    UpdateSessionScanTaskResponseBody(const UpdateSessionScanTaskResponseBody &) = default ;
    UpdateSessionScanTaskResponseBody(UpdateSessionScanTaskResponseBody &&) = default ;
    UpdateSessionScanTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionScanTaskResponseBody() = default ;
    UpdateSessionScanTaskResponseBody& operator=(const UpdateSessionScanTaskResponseBody &) = default ;
    UpdateSessionScanTaskResponseBody& operator=(UpdateSessionScanTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->definitionId_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->version_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateSessionScanTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline UpdateSessionScanTaskResponseBody& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateSessionScanTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateSessionScanTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
    inline UpdateSessionScanTaskResponseBody& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The business status code. A value of 200 indicates success. A backend error code, such as ERR.* or InvalidParameter.*, indicates failure.
    shared_ptr<string> code_ {};
    // The ID of the task definition, which is returned by the create or list task operation. The value is a positive integer in text format.
    shared_ptr<string> definitionId_ {};
    // The error description. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The current version of the task. When updating, pass the version number returned by the most recent query.
    shared_ptr<int32_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
