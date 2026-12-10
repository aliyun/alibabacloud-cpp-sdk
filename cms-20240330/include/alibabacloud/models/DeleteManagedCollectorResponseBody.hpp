// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteManagedCollectorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(collectorId, collectorId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(collectorId, collectorId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    DeleteManagedCollectorResponseBody() = default ;
    DeleteManagedCollectorResponseBody(const DeleteManagedCollectorResponseBody &) = default ;
    DeleteManagedCollectorResponseBody(DeleteManagedCollectorResponseBody &&) = default ;
    DeleteManagedCollectorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteManagedCollectorResponseBody() = default ;
    DeleteManagedCollectorResponseBody& operator=(const DeleteManagedCollectorResponseBody &) = default ;
    DeleteManagedCollectorResponseBody& operator=(DeleteManagedCollectorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->collectorId_ == nullptr
        && this->requestId_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr; };
    // collectorId Field Functions 
    bool hasCollectorId() const { return this->collectorId_ != nullptr;};
    void deleteCollectorId() { this->collectorId_ = nullptr;};
    inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
    inline DeleteManagedCollectorResponseBody& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteManagedCollectorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline DeleteManagedCollectorResponseBody& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DeleteManagedCollectorResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The instance identity of the managed Collector. This value is returned by the create operation. Use the same instance identity for query, update, and delete operations.
    shared_ptr<string> collectorId_ {};
    // The unique ID of the request, used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The instance revision number, which indicates the instance change revision accepted by the control plane. When updating the instance, pass the current value obtained from the query to expectedVersion.
    shared_ptr<int64_t> revision_ {};
    // Instance status of the instance. Valid values:
    // - Creating: The instance is being created.
    // - Running: The instance is running.
    // - Updating: The instance is being updated.
    // - Failed: The instance failed.
    // - Deleting: The instance is being deleted.
    // - Deleted: The instance is deleted.
    // Instance status returned after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
