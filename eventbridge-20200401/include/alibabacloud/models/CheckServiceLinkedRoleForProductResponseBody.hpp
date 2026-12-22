// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKSERVICELINKEDROLEFORPRODUCTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CHECKSERVICELINKEDROLEFORPRODUCTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CheckServiceLinkedRoleForProductResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckServiceLinkedRoleForProductResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CheckServiceLinkedRoleForProductResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CheckServiceLinkedRoleForProductResponseBody() = default ;
    CheckServiceLinkedRoleForProductResponseBody(const CheckServiceLinkedRoleForProductResponseBody &) = default ;
    CheckServiceLinkedRoleForProductResponseBody(CheckServiceLinkedRoleForProductResponseBody &&) = default ;
    CheckServiceLinkedRoleForProductResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckServiceLinkedRoleForProductResponseBody() = default ;
    CheckServiceLinkedRoleForProductResponseBody& operator=(const CheckServiceLinkedRoleForProductResponseBody &) = default ;
    CheckServiceLinkedRoleForProductResponseBody& operator=(CheckServiceLinkedRoleForProductResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CheckPass, checkPass_);
        DARABONBA_PTR_TO_JSON(StsRoleName, stsRoleName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckPass, checkPass_);
        DARABONBA_PTR_FROM_JSON(StsRoleName, stsRoleName_);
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
      virtual bool empty() const override { return this->checkPass_ == nullptr
        && this->stsRoleName_ == nullptr; };
      // checkPass Field Functions 
      bool hasCheckPass() const { return this->checkPass_ != nullptr;};
      void deleteCheckPass() { this->checkPass_ = nullptr;};
      inline bool getCheckPass() const { DARABONBA_PTR_GET_DEFAULT(checkPass_, false) };
      inline Data& setCheckPass(bool checkPass) { DARABONBA_PTR_SET_VALUE(checkPass_, checkPass) };


      // stsRoleName Field Functions 
      bool hasStsRoleName() const { return this->stsRoleName_ != nullptr;};
      void deleteStsRoleName() { this->stsRoleName_ = nullptr;};
      inline string getStsRoleName() const { DARABONBA_PTR_GET_DEFAULT(stsRoleName_, "") };
      inline Data& setStsRoleName(string stsRoleName) { DARABONBA_PTR_SET_VALUE(stsRoleName_, stsRoleName) };


    protected:
      // Indicates whether the service-linked role exists.
      shared_ptr<bool> checkPass_ {};
      // The name of the service-linked role.
      shared_ptr<string> stsRoleName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CheckServiceLinkedRoleForProductResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CheckServiceLinkedRoleForProductResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CheckServiceLinkedRoleForProductResponseBody::Data) };
    inline CheckServiceLinkedRoleForProductResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CheckServiceLinkedRoleForProductResponseBody::Data) };
    inline CheckServiceLinkedRoleForProductResponseBody& setData(const CheckServiceLinkedRoleForProductResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CheckServiceLinkedRoleForProductResponseBody& setData(CheckServiceLinkedRoleForProductResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CheckServiceLinkedRoleForProductResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CheckServiceLinkedRoleForProductResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CheckServiceLinkedRoleForProductResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code. Valid values:
    // 
    // - Success: The request is successful.
    // - Other values: Error codes. For more information, see Error codes.
    shared_ptr<string> code_ {};
    // The returned result.
    shared_ptr<CheckServiceLinkedRoleForProductResponseBody::Data> data_ {};
    // The additional information. If the request is successful, success is returned. If the request fails, a specific error code is returned.
    shared_ptr<string> message_ {};
    // The unique identifier generated by Alibaba Cloud for the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation is successful. A value of true indicates success, and a value of false indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
