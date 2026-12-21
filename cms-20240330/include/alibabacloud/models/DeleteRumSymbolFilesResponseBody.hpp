// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETERUMSYMBOLFILESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETERUMSYMBOLFILESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteRumSymbolFilesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteRumSymbolFilesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(deletedObjectCount, deletedObjectCount_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(requestedFileCount, requestedFileCount_);
      DARABONBA_PTR_TO_JSON(requestedObjectCount, requestedObjectCount_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteRumSymbolFilesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(deletedObjectCount, deletedObjectCount_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(requestedFileCount, requestedFileCount_);
      DARABONBA_PTR_FROM_JSON(requestedObjectCount, requestedObjectCount_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    DeleteRumSymbolFilesResponseBody() = default ;
    DeleteRumSymbolFilesResponseBody(const DeleteRumSymbolFilesResponseBody &) = default ;
    DeleteRumSymbolFilesResponseBody(DeleteRumSymbolFilesResponseBody &&) = default ;
    DeleteRumSymbolFilesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteRumSymbolFilesResponseBody() = default ;
    DeleteRumSymbolFilesResponseBody& operator=(const DeleteRumSymbolFilesResponseBody &) = default ;
    DeleteRumSymbolFilesResponseBody& operator=(DeleteRumSymbolFilesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deletedObjectCount_ == nullptr
        && this->requestId_ == nullptr && this->requestedFileCount_ == nullptr && this->requestedObjectCount_ == nullptr && this->success_ == nullptr; };
    // deletedObjectCount Field Functions 
    bool hasDeletedObjectCount() const { return this->deletedObjectCount_ != nullptr;};
    void deleteDeletedObjectCount() { this->deletedObjectCount_ = nullptr;};
    inline int32_t getDeletedObjectCount() const { DARABONBA_PTR_GET_DEFAULT(deletedObjectCount_, 0) };
    inline DeleteRumSymbolFilesResponseBody& setDeletedObjectCount(int32_t deletedObjectCount) { DARABONBA_PTR_SET_VALUE(deletedObjectCount_, deletedObjectCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteRumSymbolFilesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // requestedFileCount Field Functions 
    bool hasRequestedFileCount() const { return this->requestedFileCount_ != nullptr;};
    void deleteRequestedFileCount() { this->requestedFileCount_ = nullptr;};
    inline int32_t getRequestedFileCount() const { DARABONBA_PTR_GET_DEFAULT(requestedFileCount_, 0) };
    inline DeleteRumSymbolFilesResponseBody& setRequestedFileCount(int32_t requestedFileCount) { DARABONBA_PTR_SET_VALUE(requestedFileCount_, requestedFileCount) };


    // requestedObjectCount Field Functions 
    bool hasRequestedObjectCount() const { return this->requestedObjectCount_ != nullptr;};
    void deleteRequestedObjectCount() { this->requestedObjectCount_ = nullptr;};
    inline int32_t getRequestedObjectCount() const { DARABONBA_PTR_GET_DEFAULT(requestedObjectCount_, 0) };
    inline DeleteRumSymbolFilesResponseBody& setRequestedObjectCount(int32_t requestedObjectCount) { DARABONBA_PTR_SET_VALUE(requestedObjectCount_, requestedObjectCount) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DeleteRumSymbolFilesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The number of objects that were successfully deleted.
    shared_ptr<int32_t> deletedObjectCount_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The number of file paths requested for deletion.
    shared_ptr<int32_t> requestedFileCount_ {};
    // The total number of deduplicated objects to be deleted.
    shared_ptr<int32_t> requestedObjectCount_ {};
    // Indicates whether all delete operations are successful. A value of true is returned only when all deduplicated objects to be deleted are successfully deleted. If a partial deletion fails or an exception occurs, the API directly returns an error.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
