// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FILEIMPORTUSERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FILEIMPORTUSERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class FileImportUsersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FileImportUsersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BatchNo, batchNo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, FileImportUsersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BatchNo, batchNo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    FileImportUsersResponseBody() = default ;
    FileImportUsersResponseBody(const FileImportUsersResponseBody &) = default ;
    FileImportUsersResponseBody(FileImportUsersResponseBody &&) = default ;
    FileImportUsersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FileImportUsersResponseBody() = default ;
    FileImportUsersResponseBody& operator=(const FileImportUsersResponseBody &) = default ;
    FileImportUsersResponseBody& operator=(FileImportUsersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->batchNo_ == nullptr
        && this->requestId_ == nullptr; };
    // batchNo Field Functions 
    bool hasBatchNo() const { return this->batchNo_ != nullptr;};
    void deleteBatchNo() { this->batchNo_ = nullptr;};
    inline int64_t getBatchNo() const { DARABONBA_PTR_GET_DEFAULT(batchNo_, 0L) };
    inline FileImportUsersResponseBody& setBatchNo(int64_t batchNo) { DARABONBA_PTR_SET_VALUE(batchNo_, batchNo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FileImportUsersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The batch number of the current user import.
    shared_ptr<int64_t> batchNo_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
