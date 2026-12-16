// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DETECTHTTPAPICONFLICTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DETECTHTTPAPICONFLICTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/ApiRouteConflictInfo.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class DetectHttpApiConflictsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DetectHttpApiConflictsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DetectHttpApiConflictsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    DetectHttpApiConflictsResponseBody() = default ;
    DetectHttpApiConflictsResponseBody(const DetectHttpApiConflictsResponseBody &) = default ;
    DetectHttpApiConflictsResponseBody(DetectHttpApiConflictsResponseBody &&) = default ;
    DetectHttpApiConflictsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DetectHttpApiConflictsResponseBody() = default ;
    DetectHttpApiConflictsResponseBody& operator=(const DetectHttpApiConflictsResponseBody &) = default ;
    DetectHttpApiConflictsResponseBody& operator=(DetectHttpApiConflictsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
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
      virtual bool empty() const override { return this->items_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<ApiRouteConflictInfo> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ApiRouteConflictInfo>) };
      inline vector<ApiRouteConflictInfo> getItems() { DARABONBA_PTR_GET(items_, vector<ApiRouteConflictInfo>) };
      inline Data& setItems(const vector<ApiRouteConflictInfo> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<ApiRouteConflictInfo> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    protected:
      // The list of conflicts grouped by domain name. Each group lists the resources and rules that conflict under the domain name.
      shared_ptr<vector<ApiRouteConflictInfo>> items_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DetectHttpApiConflictsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DetectHttpApiConflictsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DetectHttpApiConflictsResponseBody::Data) };
    inline DetectHttpApiConflictsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DetectHttpApiConflictsResponseBody::Data) };
    inline DetectHttpApiConflictsResponseBody& setData(const DetectHttpApiConflictsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DetectHttpApiConflictsResponseBody& setData(DetectHttpApiConflictsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DetectHttpApiConflictsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DetectHttpApiConflictsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The request status code. Ok indicates a successful call. To check whether conflicts are detected, view data.items.
    shared_ptr<string> code_ {};
    // The conflict detection result. You can use items to find existing resources that conflict with the detection target by domain name.
    shared_ptr<DetectHttpApiConflictsResponseBody::Data> data_ {};
    // The request-level error message, which can be used to locate the cause when a call fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
