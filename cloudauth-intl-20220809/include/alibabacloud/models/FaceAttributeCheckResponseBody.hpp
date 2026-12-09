// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FACEATTRIBUTECHECKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FACEATTRIBUTECHECKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
namespace Models
{
  class FaceAttributeCheckResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FaceAttributeCheckResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
    };
    friend void from_json(const Darabonba::Json& j, FaceAttributeCheckResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
    };
    FaceAttributeCheckResponseBody() = default ;
    FaceAttributeCheckResponseBody(const FaceAttributeCheckResponseBody &) = default ;
    FaceAttributeCheckResponseBody(FaceAttributeCheckResponseBody &&) = default ;
    FaceAttributeCheckResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FaceAttributeCheckResponseBody() = default ;
    FaceAttributeCheckResponseBody& operator=(const FaceAttributeCheckResponseBody &) = default ;
    FaceAttributeCheckResponseBody& operator=(FaceAttributeCheckResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_PTR_TO_JSON(FaceAttributeInfo, faceAttributeInfo_);
        DARABONBA_PTR_TO_JSON(Passed, passed_);
        DARABONBA_PTR_TO_JSON(SubCode, subCode_);
        DARABONBA_PTR_TO_JSON(TransactionId, transactionId_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_PTR_FROM_JSON(FaceAttributeInfo, faceAttributeInfo_);
        DARABONBA_PTR_FROM_JSON(Passed, passed_);
        DARABONBA_PTR_FROM_JSON(SubCode, subCode_);
        DARABONBA_PTR_FROM_JSON(TransactionId, transactionId_);
      };
      Result() = default ;
      Result(const Result &) = default ;
      Result(Result &&) = default ;
      Result(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Result() = default ;
      Result& operator=(const Result &) = default ;
      Result& operator=(Result &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->faceAttributeInfo_ == nullptr
        && this->passed_ == nullptr && this->subCode_ == nullptr && this->transactionId_ == nullptr; };
      // faceAttributeInfo Field Functions 
      bool hasFaceAttributeInfo() const { return this->faceAttributeInfo_ != nullptr;};
      void deleteFaceAttributeInfo() { this->faceAttributeInfo_ = nullptr;};
      inline string getFaceAttributeInfo() const { DARABONBA_PTR_GET_DEFAULT(faceAttributeInfo_, "") };
      inline Result& setFaceAttributeInfo(string faceAttributeInfo) { DARABONBA_PTR_SET_VALUE(faceAttributeInfo_, faceAttributeInfo) };


      // passed Field Functions 
      bool hasPassed() const { return this->passed_ != nullptr;};
      void deletePassed() { this->passed_ = nullptr;};
      inline string getPassed() const { DARABONBA_PTR_GET_DEFAULT(passed_, "") };
      inline Result& setPassed(string passed) { DARABONBA_PTR_SET_VALUE(passed_, passed) };


      // subCode Field Functions 
      bool hasSubCode() const { return this->subCode_ != nullptr;};
      void deleteSubCode() { this->subCode_ = nullptr;};
      inline string getSubCode() const { DARABONBA_PTR_GET_DEFAULT(subCode_, "") };
      inline Result& setSubCode(string subCode) { DARABONBA_PTR_SET_VALUE(subCode_, subCode) };


      // transactionId Field Functions 
      bool hasTransactionId() const { return this->transactionId_ != nullptr;};
      void deleteTransactionId() { this->transactionId_ = nullptr;};
      inline string getTransactionId() const { DARABONBA_PTR_GET_DEFAULT(transactionId_, "") };
      inline Result& setTransactionId(string transactionId) { DARABONBA_PTR_SET_VALUE(transactionId_, transactionId) };


    protected:
      // Detects the facial attributes of the primary face in the input image. The primary face is the one closest to the camera, with the largest facial area, and in clear focus. The detection result is returned as a string for downstream decision-making.
      // 
      // The returned fields are defined as follows:
      // 
      // **gender**: the gender of the primary person. A value of 1 indicates male, and a value of 0 indicates female.
      // 
      // **glasses**: whether the primary person is wearing glasses. A value of 1 indicates that glasses are detected, and a value of 0 indicates that no glasses are detected.
      // 
      // **hat**: whether the primary person is wearing a hat, including scenarios with headscarves or veils. A value of 1 indicates that a hat is detected, and a value of 0 indicates that no hat is detected.
      // 
      // **mask**: whether the primary person is wearing a mask. A value of 1 indicates that a mask is detected, and a value of 0 indicates that no mask is detected.
      // 
      // **tattoo**: whether the primary person has visible tattoos. A value of 1 indicates that visible tattoos are detected, and a value of 0 indicates that no visible tattoos are detected.
      // 
      // **smoking**: whether the primary person is smoking. A value of 1 indicates that smoking is detected, and a value of 0 indicates that no smoking is detected.
      // 
      // **others**: whether other people appear in the image besides the primary person. A value of 1 indicates that other people are detected, and a value of 0 indicates that no other people are detected.
      // 
      // **env**: the environment where the primary person is located, such as an office, factory, hospital, or inside a vehicle. Valid values: office, hospital, factory, vehical, and other.
      // 
      // **expression**: whether the primary person has an exaggerated expression, which refers to a strong facial expression that is significantly different from a natural or calm state. A value of 1 indicates that an exaggerated expression is detected, and a value of 0 indicates that no exaggerated expression is detected.
      // 
      // **age**: the actual age in years of the primary person.
      shared_ptr<string> faceAttributeInfo_ {};
      // Indicates whether the authentication passed. Valid values:
      // - Y: Passed.
      // - N: Failed.
      shared_ptr<string> passed_ {};
      // The description of the authentication result.
      shared_ptr<string> subCode_ {};
      // The unique identifier of the authentication request.
      shared_ptr<string> transactionId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->result_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline FaceAttributeCheckResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline FaceAttributeCheckResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FaceAttributeCheckResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const FaceAttributeCheckResponseBody::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, FaceAttributeCheckResponseBody::Result) };
    inline FaceAttributeCheckResponseBody::Result getResult() { DARABONBA_PTR_GET(result_, FaceAttributeCheckResponseBody::Result) };
    inline FaceAttributeCheckResponseBody& setResult(const FaceAttributeCheckResponseBody::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline FaceAttributeCheckResponseBody& setResult(FaceAttributeCheckResponseBody::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


  protected:
    // The return code.
    shared_ptr<string> code_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The returned result.
    shared_ptr<FaceAttributeCheckResponseBody::Result> result_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
