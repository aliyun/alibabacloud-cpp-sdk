// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class UpdateAppDatabaseRecordResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    UpdateAppDatabaseRecordResponseBody() = default ;
    UpdateAppDatabaseRecordResponseBody(const UpdateAppDatabaseRecordResponseBody &) = default ;
    UpdateAppDatabaseRecordResponseBody(UpdateAppDatabaseRecordResponseBody &&) = default ;
    UpdateAppDatabaseRecordResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAppDatabaseRecordResponseBody() = default ;
    UpdateAppDatabaseRecordResponseBody& operator=(const UpdateAppDatabaseRecordResponseBody &) = default ;
    UpdateAppDatabaseRecordResponseBody& operator=(UpdateAppDatabaseRecordResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_ANY_TO_JSON(Record, record_);
        DARABONBA_PTR_TO_JSON(Updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_ANY_FROM_JSON(Record, record_);
        DARABONBA_PTR_FROM_JSON(Updated, updated_);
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
      virtual bool empty() const override { return this->record_ == nullptr
        && this->updated_ == nullptr; };
      // record Field Functions 
      bool hasRecord() const { return this->record_ != nullptr;};
      void deleteRecord() { this->record_ = nullptr;};
      inline       const Darabonba::Json & getRecord() const { DARABONBA_GET(record_) };
      Darabonba::Json & getRecord() { DARABONBA_GET(record_) };
      inline Data& setRecord(const Darabonba::Json & record) { DARABONBA_SET_VALUE(record_, record) };
      inline Data& setRecord(Darabonba::Json && record) { DARABONBA_SET_RVALUE(record_, record) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline bool getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, false) };
      inline Data& setUpdated(bool updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      // The record returned by the operation. The fields depend on the destination table.
      Darabonba::Json record_ {};
      // Indicates whether the record was updated by the request.
      shared_ptr<bool> updated_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateAppDatabaseRecordResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateAppDatabaseRecordResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateAppDatabaseRecordResponseBody::Data) };
    inline UpdateAppDatabaseRecordResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateAppDatabaseRecordResponseBody::Data) };
    inline UpdateAppDatabaseRecordResponseBody& setData(const UpdateAppDatabaseRecordResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateAppDatabaseRecordResponseBody& setData(UpdateAppDatabaseRecordResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateAppDatabaseRecordResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateAppDatabaseRecordResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline UpdateAppDatabaseRecordResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned if the request fails.
    shared_ptr<string> code_ {};
    // The result of updating the site content record.
    shared_ptr<UpdateAppDatabaseRecordResponseBody::Data> data_ {};
    // The error message returned if the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. For batch operations, you must also check the processing result of each record.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
