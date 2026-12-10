// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTROBOTPARAMSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTROBOTPARAMSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class ListRobotParamsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRobotParamsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListRobotParamsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListRobotParamsResponseBody() = default ;
    ListRobotParamsResponseBody(const ListRobotParamsResponseBody &) = default ;
    ListRobotParamsResponseBody(ListRobotParamsResponseBody &&) = default ;
    ListRobotParamsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRobotParamsResponseBody() = default ;
    ListRobotParamsResponseBody& operator=(const ListRobotParamsResponseBody &) = default ;
    ListRobotParamsResponseBody& operator=(ListRobotParamsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(IsEmpty, isEmpty_);
        DARABONBA_PTR_TO_JSON(ParamCode, paramCode_);
        DARABONBA_PTR_TO_JSON(ParamName, paramName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(IsEmpty, isEmpty_);
        DARABONBA_PTR_FROM_JSON(ParamCode, paramCode_);
        DARABONBA_PTR_FROM_JSON(ParamName, paramName_);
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
      virtual bool empty() const override { return this->isEmpty_ == nullptr
        && this->paramCode_ == nullptr && this->paramName_ == nullptr; };
      // isEmpty Field Functions 
      bool hasIsEmpty() const { return this->isEmpty_ != nullptr;};
      void deleteIsEmpty() { this->isEmpty_ = nullptr;};
      inline int32_t getIsEmpty() const { DARABONBA_PTR_GET_DEFAULT(isEmpty_, 0) };
      inline Data& setIsEmpty(int32_t isEmpty) { DARABONBA_PTR_SET_VALUE(isEmpty_, isEmpty) };


      // paramCode Field Functions 
      bool hasParamCode() const { return this->paramCode_ != nullptr;};
      void deleteParamCode() { this->paramCode_ = nullptr;};
      inline string getParamCode() const { DARABONBA_PTR_GET_DEFAULT(paramCode_, "") };
      inline Data& setParamCode(string paramCode) { DARABONBA_PTR_SET_VALUE(paramCode_, paramCode) };


      // paramName Field Functions 
      bool hasParamName() const { return this->paramName_ != nullptr;};
      void deleteParamName() { this->paramName_ = nullptr;};
      inline string getParamName() const { DARABONBA_PTR_GET_DEFAULT(paramName_, "") };
      inline Data& setParamName(string paramName) { DARABONBA_PTR_SET_VALUE(paramName_, paramName) };


    protected:
      // Specifies whether the parameter is required. Valid values:
      // 
      // - 0: Not required.
      // 
      // - 1: Required.
      shared_ptr<int32_t> isEmpty_ {};
      // The parameter ID.
      shared_ptr<string> paramCode_ {};
      // The parameter name.
      shared_ptr<string> paramName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListRobotParamsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListRobotParamsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListRobotParamsResponseBody::Data>) };
    inline vector<ListRobotParamsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListRobotParamsResponseBody::Data>) };
    inline ListRobotParamsResponseBody& setData(const vector<ListRobotParamsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListRobotParamsResponseBody& setData(vector<ListRobotParamsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListRobotParamsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListRobotParamsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListRobotParamsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A value of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The parameter information.
    shared_ptr<vector<ListRobotParamsResponseBody::Data>> data_ {};
    // The status code description.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation is called successfully. Valid values:
    // - **true**: Successful.
    // - **false**: Failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
