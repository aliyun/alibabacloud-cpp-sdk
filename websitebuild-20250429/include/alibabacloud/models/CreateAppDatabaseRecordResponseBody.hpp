// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateAppDatabaseRecordResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateAppDatabaseRecordResponseBody() = default ;
    CreateAppDatabaseRecordResponseBody(const CreateAppDatabaseRecordResponseBody &) = default ;
    CreateAppDatabaseRecordResponseBody(CreateAppDatabaseRecordResponseBody &&) = default ;
    CreateAppDatabaseRecordResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAppDatabaseRecordResponseBody() = default ;
    CreateAppDatabaseRecordResponseBody& operator=(const CreateAppDatabaseRecordResponseBody &) = default ;
    CreateAppDatabaseRecordResponseBody& operator=(CreateAppDatabaseRecordResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Created, created_);
        DARABONBA_ANY_TO_JSON(Record, record_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Created, created_);
        DARABONBA_ANY_FROM_JSON(Record, record_);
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
      virtual bool empty() const override { return this->created_ == nullptr
        && this->record_ == nullptr; };
      // created Field Functions 
      bool hasCreated() const { return this->created_ != nullptr;};
      void deleteCreated() { this->created_ = nullptr;};
      inline bool getCreated() const { DARABONBA_PTR_GET_DEFAULT(created_, false) };
      inline Data& setCreated(bool created) { DARABONBA_PTR_SET_VALUE(created_, created) };


      // record Field Functions 
      bool hasRecord() const { return this->record_ != nullptr;};
      void deleteRecord() { this->record_ = nullptr;};
      inline       const Darabonba::Json & getRecord() const { DARABONBA_GET(record_) };
      Darabonba::Json & getRecord() { DARABONBA_GET(record_) };
      inline Data& setRecord(const Darabonba::Json & record) { DARABONBA_SET_VALUE(record_, record) };
      inline Data& setRecord(Darabonba::Json && record) { DARABONBA_SET_RVALUE(record_, record) };


    protected:
      // Indicates whether a new record was created.
      shared_ptr<bool> created_ {};
      // The record returned by this operation. The fields depend on the target table.
      Darabonba::Json record_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateAppDatabaseRecordResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateAppDatabaseRecordResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateAppDatabaseRecordResponseBody::Data) };
    inline CreateAppDatabaseRecordResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateAppDatabaseRecordResponseBody::Data) };
    inline CreateAppDatabaseRecordResponseBody& setData(const CreateAppDatabaseRecordResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateAppDatabaseRecordResponseBody& setData(CreateAppDatabaseRecordResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateAppDatabaseRecordResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAppDatabaseRecordResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateAppDatabaseRecordResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The result of creating the site content record.
    shared_ptr<CreateAppDatabaseRecordResponseBody::Data> data_ {};
    // The error message returned when the request fails.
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
