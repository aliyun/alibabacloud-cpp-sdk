// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSTORAGEBUNDLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSTORAGEBUNDLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ModifyStorageBundleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyStorageBundleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyStorageBundleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ModifyStorageBundleResponseBody() = default ;
    ModifyStorageBundleResponseBody(const ModifyStorageBundleResponseBody &) = default ;
    ModifyStorageBundleResponseBody(ModifyStorageBundleResponseBody &&) = default ;
    ModifyStorageBundleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyStorageBundleResponseBody() = default ;
    ModifyStorageBundleResponseBody& operator=(const ModifyStorageBundleResponseBody &) = default ;
    ModifyStorageBundleResponseBody& operator=(ModifyStorageBundleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->storageBundleId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ModifyStorageBundleResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ModifyStorageBundleResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyStorageBundleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline ModifyStorageBundleResponseBody& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ModifyStorageBundleResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A value of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The message returned for the request.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the gateway cluster.
    shared_ptr<string> storageBundleId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
