// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateManagedCollectorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(collectorId, collectorId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(validation, validation_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(collectorId, collectorId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(validation, validation_);
    };
    UpdateManagedCollectorResponseBody() = default ;
    UpdateManagedCollectorResponseBody(const UpdateManagedCollectorResponseBody &) = default ;
    UpdateManagedCollectorResponseBody(UpdateManagedCollectorResponseBody &&) = default ;
    UpdateManagedCollectorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateManagedCollectorResponseBody() = default ;
    UpdateManagedCollectorResponseBody& operator=(const UpdateManagedCollectorResponseBody &) = default ;
    UpdateManagedCollectorResponseBody& operator=(UpdateManagedCollectorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Validation : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Validation& obj) { 
        DARABONBA_PTR_TO_JSON(listenersChange, listenersChange_);
        DARABONBA_PTR_TO_JSON(podReplacement, podReplacement_);
        DARABONBA_PTR_TO_JSON(valid, valid_);
      };
      friend void from_json(const Darabonba::Json& j, Validation& obj) { 
        DARABONBA_PTR_FROM_JSON(listenersChange, listenersChange_);
        DARABONBA_PTR_FROM_JSON(podReplacement, podReplacement_);
        DARABONBA_PTR_FROM_JSON(valid, valid_);
      };
      Validation() = default ;
      Validation(const Validation &) = default ;
      Validation(Validation &&) = default ;
      Validation(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Validation() = default ;
      Validation& operator=(const Validation &) = default ;
      Validation& operator=(Validation &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->listenersChange_ == nullptr
        && this->podReplacement_ == nullptr && this->valid_ == nullptr; };
      // listenersChange Field Functions 
      bool hasListenersChange() const { return this->listenersChange_ != nullptr;};
      void deleteListenersChange() { this->listenersChange_ = nullptr;};
      inline bool getListenersChange() const { DARABONBA_PTR_GET_DEFAULT(listenersChange_, false) };
      inline Validation& setListenersChange(bool listenersChange) { DARABONBA_PTR_SET_VALUE(listenersChange_, listenersChange) };


      // podReplacement Field Functions 
      bool hasPodReplacement() const { return this->podReplacement_ != nullptr;};
      void deletePodReplacement() { this->podReplacement_ = nullptr;};
      inline bool getPodReplacement() const { DARABONBA_PTR_GET_DEFAULT(podReplacement_, false) };
      inline Validation& setPodReplacement(bool podReplacement) { DARABONBA_PTR_SET_VALUE(podReplacement_, podReplacement) };


      // valid Field Functions 
      bool hasValid() const { return this->valid_ != nullptr;};
      void deleteValid() { this->valid_ = nullptr;};
      inline bool getValid() const { DARABONBA_PTR_GET_DEFAULT(valid_, false) };
      inline Validation& setValid(bool valid) { DARABONBA_PTR_SET_VALUE(valid_, valid) };


    protected:
      // Specifies whether this change involves listener adjustments for the private network receiver protocols. Valid values:
      // - true: Adjustment is required.
      // - false: Adjustment is not required.
      shared_ptr<bool> listenersChange_ {};
      // Specifies whether this change involves workload replacement. Valid values:
      // - true: Replacement is required.
      // - false: Replacement is not required.
      shared_ptr<bool> podReplacement_ {};
      // Specifies whether the control plane dry run is passed. A value of true indicates that the dry run is passed. The dry run does not start the Collector or replace the configuration compatibility verification after the target open-source version runs.
      shared_ptr<bool> valid_ {};
    };

    virtual bool empty() const override { return this->collectorId_ == nullptr
        && this->requestId_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr && this->validation_ == nullptr; };
    // collectorId Field Functions 
    bool hasCollectorId() const { return this->collectorId_ != nullptr;};
    void deleteCollectorId() { this->collectorId_ = nullptr;};
    inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
    inline UpdateManagedCollectorResponseBody& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateManagedCollectorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline UpdateManagedCollectorResponseBody& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateManagedCollectorResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // validation Field Functions 
    bool hasValidation() const { return this->validation_ != nullptr;};
    void deleteValidation() { this->validation_ = nullptr;};
    inline const UpdateManagedCollectorResponseBody::Validation & getValidation() const { DARABONBA_PTR_GET_CONST(validation_, UpdateManagedCollectorResponseBody::Validation) };
    inline UpdateManagedCollectorResponseBody::Validation getValidation() { DARABONBA_PTR_GET(validation_, UpdateManagedCollectorResponseBody::Validation) };
    inline UpdateManagedCollectorResponseBody& setValidation(const UpdateManagedCollectorResponseBody::Validation & validation) { DARABONBA_PTR_SET_VALUE(validation_, validation) };
    inline UpdateManagedCollectorResponseBody& setValidation(UpdateManagedCollectorResponseBody::Validation && validation) { DARABONBA_PTR_SET_RVALUE(validation_, validation) };


  protected:
    // The identity of the managed Collector instance. This value is returned by the create operation. Use the same instance identity for query, update, and delete operations.
    shared_ptr<string> collectorId_ {};
    // The unique ID of the request, which is used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The instance revision number, which indicates the instance change revision accepted by the control plane. Pass the current value obtained from a query to expectedVersion when you update the instance.
    shared_ptr<int64_t> revision_ {};
    // Instance status of the instance. Valid values: Creating, Running, Updating, Failed, Deleting, and Deleted. Instance status after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
    shared_ptr<string> status_ {};
    // The control plane dry run result. This parameter is returned only for dry run requests and does not start the Collector.
    shared_ptr<UpdateManagedCollectorResponseBody::Validation> validation_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
