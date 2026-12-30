// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEOSSSUBDIRECTORYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEOSSSUBDIRECTORYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class CreateOssSubDirectoryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateOssSubDirectoryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateOssSubDirectoryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateOssSubDirectoryResponseBody() = default ;
    CreateOssSubDirectoryResponseBody(const CreateOssSubDirectoryResponseBody &) = default ;
    CreateOssSubDirectoryResponseBody(CreateOssSubDirectoryResponseBody &&) = default ;
    CreateOssSubDirectoryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateOssSubDirectoryResponseBody() = default ;
    CreateOssSubDirectoryResponseBody& operator=(const CreateOssSubDirectoryResponseBody &) = default ;
    CreateOssSubDirectoryResponseBody& operator=(CreateOssSubDirectoryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ClientCRC, clientCRC_);
        DARABONBA_PTR_TO_JSON(ETag, ETag_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
        DARABONBA_PTR_TO_JSON(ServerCRC, serverCRC_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ClientCRC, clientCRC_);
        DARABONBA_PTR_FROM_JSON(ETag, ETag_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
        DARABONBA_PTR_FROM_JSON(ServerCRC, serverCRC_);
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
      virtual bool empty() const override { return this->clientCRC_ == nullptr
        && this->ETag_ == nullptr && this->requestId_ == nullptr && this->serverCRC_ == nullptr; };
      // clientCRC Field Functions 
      bool hasClientCRC() const { return this->clientCRC_ != nullptr;};
      void deleteClientCRC() { this->clientCRC_ = nullptr;};
      inline int64_t getClientCRC() const { DARABONBA_PTR_GET_DEFAULT(clientCRC_, 0L) };
      inline Data& setClientCRC(int64_t clientCRC) { DARABONBA_PTR_SET_VALUE(clientCRC_, clientCRC) };


      // ETag Field Functions 
      bool hasETag() const { return this->ETag_ != nullptr;};
      void deleteETag() { this->ETag_ = nullptr;};
      inline string getETag() const { DARABONBA_PTR_GET_DEFAULT(ETag_, "") };
      inline Data& setETag(string ETag) { DARABONBA_PTR_SET_VALUE(ETag_, ETag) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Data& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // serverCRC Field Functions 
      bool hasServerCRC() const { return this->serverCRC_ != nullptr;};
      void deleteServerCRC() { this->serverCRC_ = nullptr;};
      inline int64_t getServerCRC() const { DARABONBA_PTR_GET_DEFAULT(serverCRC_, 0L) };
      inline Data& setServerCRC(int64_t serverCRC) { DARABONBA_PTR_SET_VALUE(serverCRC_, serverCRC) };


    protected:
      // The client CRC checksum.
      shared_ptr<int64_t> clientCRC_ {};
      // The tag of the OSS path.
      shared_ptr<string> ETag_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
      // The CRC-64 value of the Alibaba Cloud OSS bucket.
      shared_ptr<int64_t> serverCRC_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateOssSubDirectoryResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateOssSubDirectoryResponseBody::Data) };
    inline CreateOssSubDirectoryResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateOssSubDirectoryResponseBody::Data) };
    inline CreateOssSubDirectoryResponseBody& setData(const CreateOssSubDirectoryResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateOssSubDirectoryResponseBody& setData(CreateOssSubDirectoryResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int64_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0L) };
    inline CreateOssSubDirectoryResponseBody& setHttpStatusCode(int64_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateOssSubDirectoryResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateOssSubDirectoryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateOssSubDirectoryResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The returned data.
    shared_ptr<CreateOssSubDirectoryResponseBody::Data> data_ {};
    // The HTTP status code returned for the request. A status code of 200 indicates that the request was sent successfully.
    shared_ptr<int64_t> httpStatusCode_ {};
    // The additional information about the call result. Valid values:
    // - **Success**: The request is successful.                                
    // - Specific error code: Returned when an exception occurs.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. Valid values:
    // - **true**: The call is successful.
    // - **false**: The call fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
