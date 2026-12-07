// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINISHATTACHMENTSUPLOADTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FINISHATTACHMENTSUPLOADTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class FinishAttachmentsUploadTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FinishAttachmentsUploadTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, FinishAttachmentsUploadTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    FinishAttachmentsUploadTaskResponseBody() = default ;
    FinishAttachmentsUploadTaskResponseBody(const FinishAttachmentsUploadTaskResponseBody &) = default ;
    FinishAttachmentsUploadTaskResponseBody(FinishAttachmentsUploadTaskResponseBody &&) = default ;
    FinishAttachmentsUploadTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FinishAttachmentsUploadTaskResponseBody() = default ;
    FinishAttachmentsUploadTaskResponseBody& operator=(const FinishAttachmentsUploadTaskResponseBody &) = default ;
    FinishAttachmentsUploadTaskResponseBody& operator=(FinishAttachmentsUploadTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        (void)j; (void)obj; 
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        (void)j; (void)obj; 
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
      virtual bool empty() const override { return true; };
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const FinishAttachmentsUploadTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, FinishAttachmentsUploadTaskResponseBody::Data) };
    inline FinishAttachmentsUploadTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, FinishAttachmentsUploadTaskResponseBody::Data) };
    inline FinishAttachmentsUploadTaskResponseBody& setData(const FinishAttachmentsUploadTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline FinishAttachmentsUploadTaskResponseBody& setData(FinishAttachmentsUploadTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FinishAttachmentsUploadTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline FinishAttachmentsUploadTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The upload confirmation result object.
    // 
    // This parameter is required.
    shared_ptr<FinishAttachmentsUploadTaskResponseBody::Data> data_ {};
    // The request ID. You can use this ID to locate and troubleshoot issues.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. A value of true indicates success.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
