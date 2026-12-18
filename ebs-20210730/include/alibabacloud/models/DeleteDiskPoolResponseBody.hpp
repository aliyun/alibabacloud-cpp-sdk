// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDISKPOOLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEDISKPOOLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class DeleteDiskPoolResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DiskCount, diskCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DiskCount, diskCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DeleteDiskPoolResponseBody() = default ;
    DeleteDiskPoolResponseBody(const DeleteDiskPoolResponseBody &) = default ;
    DeleteDiskPoolResponseBody(DeleteDiskPoolResponseBody &&) = default ;
    DeleteDiskPoolResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDiskPoolResponseBody() = default ;
    DeleteDiskPoolResponseBody& operator=(const DeleteDiskPoolResponseBody &) = default ;
    DeleteDiskPoolResponseBody& operator=(DeleteDiskPoolResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->diskCount_ == nullptr
        && this->requestId_ == nullptr; };
    // diskCount Field Functions 
    bool hasDiskCount() const { return this->diskCount_ != nullptr;};
    void deleteDiskCount() { this->diskCount_ = nullptr;};
    inline int64_t getDiskCount() const { DARABONBA_PTR_GET_DEFAULT(diskCount_, 0L) };
    inline DeleteDiskPoolResponseBody& setDiskCount(int64_t diskCount) { DARABONBA_PTR_SET_VALUE(diskCount_, diskCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteDiskPoolResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The number of cloud disks in the DiskPool. If the value is greater than 0, the DiskPool cannot be released.
    shared_ptr<int64_t> diskCount_ {};
    // The request ID. This ID is returned regardless of whether the API call is successful.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
