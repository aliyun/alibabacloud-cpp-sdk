// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAPPDATABASERECORDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEAPPDATABASERECORDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class DeleteAppDatabaseRecordResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAppDatabaseRecordResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DeleteAppDatabaseRecordResponseBody() = default ;
    DeleteAppDatabaseRecordResponseBody(const DeleteAppDatabaseRecordResponseBody &) = default ;
    DeleteAppDatabaseRecordResponseBody(DeleteAppDatabaseRecordResponseBody &&) = default ;
    DeleteAppDatabaseRecordResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAppDatabaseRecordResponseBody() = default ;
    DeleteAppDatabaseRecordResponseBody& operator=(const DeleteAppDatabaseRecordResponseBody &) = default ;
    DeleteAppDatabaseRecordResponseBody& operator=(DeleteAppDatabaseRecordResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AlreadyDeleted, alreadyDeleted_);
        DARABONBA_PTR_TO_JSON(Deleted, deleted_);
        DARABONBA_PTR_TO_JSON(DeletedAt, deletedAt_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AlreadyDeleted, alreadyDeleted_);
        DARABONBA_PTR_FROM_JSON(Deleted, deleted_);
        DARABONBA_PTR_FROM_JSON(DeletedAt, deletedAt_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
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
      virtual bool empty() const override { return this->alreadyDeleted_ == nullptr
        && this->deleted_ == nullptr && this->deletedAt_ == nullptr && this->id_ == nullptr && this->revision_ == nullptr; };
      // alreadyDeleted Field Functions 
      bool hasAlreadyDeleted() const { return this->alreadyDeleted_ != nullptr;};
      void deleteAlreadyDeleted() { this->alreadyDeleted_ = nullptr;};
      inline bool getAlreadyDeleted() const { DARABONBA_PTR_GET_DEFAULT(alreadyDeleted_, false) };
      inline Data& setAlreadyDeleted(bool alreadyDeleted) { DARABONBA_PTR_SET_VALUE(alreadyDeleted_, alreadyDeleted) };


      // deleted Field Functions 
      bool hasDeleted() const { return this->deleted_ != nullptr;};
      void deleteDeleted() { this->deleted_ = nullptr;};
      inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
      inline Data& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


      // deletedAt Field Functions 
      bool hasDeletedAt() const { return this->deletedAt_ != nullptr;};
      void deleteDeletedAt() { this->deletedAt_ = nullptr;};
      inline string getDeletedAt() const { DARABONBA_PTR_GET_DEFAULT(deletedAt_, "") };
      inline Data& setDeletedAt(string deletedAt) { DARABONBA_PTR_SET_VALUE(deletedAt_, deletedAt) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Data& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    protected:
      // Indicates whether the record was already soft-deleted before the request. Repeated deletions do not update the version or deletion time.
      shared_ptr<bool> alreadyDeleted_ {};
      // Indicates whether the soft delete operation is performed in the current request.
      shared_ptr<bool> deleted_ {};
      // The time when the record was first soft-deleted.
      shared_ptr<string> deletedAt_ {};
      // The UUID of the processed record.
      shared_ptr<string> id_ {};
      // The version number of the record after the operation is completed. You can use this version number for the next version check.
      shared_ptr<int64_t> revision_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DeleteAppDatabaseRecordResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DeleteAppDatabaseRecordResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DeleteAppDatabaseRecordResponseBody::Data) };
    inline DeleteAppDatabaseRecordResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DeleteAppDatabaseRecordResponseBody::Data) };
    inline DeleteAppDatabaseRecordResponseBody& setData(const DeleteAppDatabaseRecordResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DeleteAppDatabaseRecordResponseBody& setData(DeleteAppDatabaseRecordResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DeleteAppDatabaseRecordResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteAppDatabaseRecordResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DeleteAppDatabaseRecordResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The result of soft deleting the site content record.
    shared_ptr<DeleteAppDatabaseRecordResponseBody::Data> data_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. For batch operations, also check the processing result of each record.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
