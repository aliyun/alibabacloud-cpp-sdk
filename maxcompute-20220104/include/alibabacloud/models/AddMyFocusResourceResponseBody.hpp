// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDMYFOCUSRESOURCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDMYFOCUSRESOURCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class AddMyFocusResourceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddMyFocusResourceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, AddMyFocusResourceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    AddMyFocusResourceResponseBody() = default ;
    AddMyFocusResourceResponseBody(const AddMyFocusResourceResponseBody &) = default ;
    AddMyFocusResourceResponseBody(AddMyFocusResourceResponseBody &&) = default ;
    AddMyFocusResourceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddMyFocusResourceResponseBody() = default ;
    AddMyFocusResourceResponseBody& operator=(const AddMyFocusResourceResponseBody &) = default ;
    AddMyFocusResourceResponseBody& operator=(AddMyFocusResourceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(resExt, resExt_);
        DARABONBA_PTR_TO_JSON(resName, resName_);
        DARABONBA_PTR_TO_JSON(resType, resType_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(resExt, resExt_);
        DARABONBA_PTR_FROM_JSON(resName, resName_);
        DARABONBA_PTR_FROM_JSON(resType, resType_);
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
      virtual bool empty() const override { return this->resExt_ == nullptr
        && this->resName_ == nullptr && this->resType_ == nullptr; };
      // resExt Field Functions 
      bool hasResExt() const { return this->resExt_ != nullptr;};
      void deleteResExt() { this->resExt_ = nullptr;};
      inline string getResExt() const { DARABONBA_PTR_GET_DEFAULT(resExt_, "") };
      inline Data& setResExt(string resExt) { DARABONBA_PTR_SET_VALUE(resExt_, resExt) };


      // resName Field Functions 
      bool hasResName() const { return this->resName_ != nullptr;};
      void deleteResName() { this->resName_ = nullptr;};
      inline string getResName() const { DARABONBA_PTR_GET_DEFAULT(resName_, "") };
      inline Data& setResName(string resName) { DARABONBA_PTR_SET_VALUE(resName_, resName) };


      // resType Field Functions 
      bool hasResType() const { return this->resType_ != nullptr;};
      void deleteResType() { this->resType_ = nullptr;};
      inline string getResType() const { DARABONBA_PTR_GET_DEFAULT(resType_, "") };
      inline Data& setResType(string resType) { DARABONBA_PTR_SET_VALUE(resType_, resType) };


    protected:
      // The optional extended information saved with the focus entry. The console saves the region where the resource is located as a JSON string.
      shared_ptr<string> resExt_ {};
      // The name of the resource to focus on. Use the project name for projects and the quota name for quotas.
      shared_ptr<string> resName_ {};
      // The type of the resource to focus on. Use PROJECT for projects.
      shared_ptr<string> resType_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const AddMyFocusResourceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, AddMyFocusResourceResponseBody::Data) };
    inline AddMyFocusResourceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, AddMyFocusResourceResponseBody::Data) };
    inline AddMyFocusResourceResponseBody& setData(const AddMyFocusResourceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline AddMyFocusResourceResponseBody& setData(AddMyFocusResourceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline AddMyFocusResourceResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline AddMyFocusResourceResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline AddMyFocusResourceResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddMyFocusResourceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The focused resource that is successfully added. The response returns the resource type, name, and extended information from the request.
    shared_ptr<AddMyFocusResourceResponseBody::Data> data_ {};
    // The error code returned when the call fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code corresponding to the error response. The example shows the status code for a request parameter validation failure.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID of the current call. You can use this ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
