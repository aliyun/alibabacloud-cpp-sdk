// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLUMACHUNKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLUMACHUNKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/KnowledgeBaseChunk.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetLumaChunkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLumaChunkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetLumaChunkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetLumaChunkResponseBody() = default ;
    GetLumaChunkResponseBody(const GetLumaChunkResponseBody &) = default ;
    GetLumaChunkResponseBody(GetLumaChunkResponseBody &&) = default ;
    GetLumaChunkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLumaChunkResponseBody() = default ;
    GetLumaChunkResponseBody& operator=(const GetLumaChunkResponseBody &) = default ;
    GetLumaChunkResponseBody& operator=(GetLumaChunkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetLumaChunkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const KnowledgeBaseChunk & getData() const { DARABONBA_PTR_GET_CONST(data_, KnowledgeBaseChunk) };
    inline KnowledgeBaseChunk getData() { DARABONBA_PTR_GET(data_, KnowledgeBaseChunk) };
    inline GetLumaChunkResponseBody& setData(const KnowledgeBaseChunk & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetLumaChunkResponseBody& setData(KnowledgeBaseChunk && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetLumaChunkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetLumaChunkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetLumaChunkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code of the operation. A value of Success indicates that the call succeeds. Otherwise, a specific error code is returned.
    shared_ptr<string> code_ {};
    // The chunk details, including the body content and position.
    shared_ptr<KnowledgeBaseChunk> data_ {};
    // The message returned by the operation. The value is Operation success if the call succeeds, or a specific error description if the call fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, used for troubleshooting and ticket submission.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. A value of true indicates success.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
