// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTIPGEOLOCATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTIPGEOLOCATIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ListIpGeolocationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIpGeolocationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListIpGeolocationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListIpGeolocationResponseBody() = default ;
    ListIpGeolocationResponseBody(const ListIpGeolocationResponseBody &) = default ;
    ListIpGeolocationResponseBody(ListIpGeolocationResponseBody &&) = default ;
    ListIpGeolocationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIpGeolocationResponseBody() = default ;
    ListIpGeolocationResponseBody& operator=(const ListIpGeolocationResponseBody &) = default ;
    ListIpGeolocationResponseBody& operator=(ListIpGeolocationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(LocationLists, locationLists_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(LocationLists, locationLists_);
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
      virtual bool empty() const override { return this->locationLists_ == nullptr; };
      // locationLists Field Functions 
      bool hasLocationLists() const { return this->locationLists_ != nullptr;};
      void deleteLocationLists() { this->locationLists_ = nullptr;};
      inline const vector<string> & getLocationLists() const { DARABONBA_PTR_GET_CONST(locationLists_, vector<string>) };
      inline vector<string> getLocationLists() { DARABONBA_PTR_GET(locationLists_, vector<string>) };
      inline Data& setLocationLists(const vector<string> & locationLists) { DARABONBA_PTR_SET_VALUE(locationLists_, locationLists) };
      inline Data& setLocationLists(vector<string> && locationLists) { DARABONBA_PTR_SET_RVALUE(locationLists_, locationLists) };


    protected:
      // The list of locations for the public IP addresses of terminals.
      shared_ptr<vector<string>> locationLists_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListIpGeolocationResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListIpGeolocationResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListIpGeolocationResponseBody::Data) };
    inline ListIpGeolocationResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListIpGeolocationResponseBody::Data) };
    inline ListIpGeolocationResponseBody& setData(const ListIpGeolocationResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListIpGeolocationResponseBody& setData(ListIpGeolocationResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListIpGeolocationResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListIpGeolocationResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIpGeolocationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListIpGeolocationResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code that indicates the business processing result. You can use this code along with the error message for troubleshooting when a call fails.
    shared_ptr<string> code_ {};
    // The query result for the location of the public IP address of the terminal.
    shared_ptr<ListIpGeolocationResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> message_ {};
    // The request ID used to locate the call.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. Valid values: true: The call is successful. false: The call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
