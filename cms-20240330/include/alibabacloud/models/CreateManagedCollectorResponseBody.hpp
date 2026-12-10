// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateManagedCollectorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(collectorId, collectorId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(validation, validation_);
    };
    friend void from_json(const Darabonba::Json& j, CreateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(collectorId, collectorId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(validation, validation_);
    };
    CreateManagedCollectorResponseBody() = default ;
    CreateManagedCollectorResponseBody(const CreateManagedCollectorResponseBody &) = default ;
    CreateManagedCollectorResponseBody(CreateManagedCollectorResponseBody &&) = default ;
    CreateManagedCollectorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateManagedCollectorResponseBody() = default ;
    CreateManagedCollectorResponseBody& operator=(const CreateManagedCollectorResponseBody &) = default ;
    CreateManagedCollectorResponseBody& operator=(CreateManagedCollectorResponseBody &&) = default ;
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
      // Indicates whether this change involves listener adjustments for the private network receiver protocols. Valid values:
      // - true: Adjustment is required.
      // - false: Adjustment is not required.
      shared_ptr<bool> listenersChange_ {};
      // Indicates whether this change involves workload replacement. Valid values:
      // - true: Replacement is required.
      // - false: Replacement is not required.
      shared_ptr<bool> podReplacement_ {};
      // Indicates whether the control plane dry run is passed. A value of true indicates that the dry run is passed. The dry run does not start the Collector and does not replace the configuration compatibility verification after the target open source version is run.
      shared_ptr<bool> valid_ {};
    };

    virtual bool empty() const override { return this->collectorId_ == nullptr
        && this->requestId_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr && this->validation_ == nullptr; };
    // collectorId Field Functions 
    bool hasCollectorId() const { return this->collectorId_ != nullptr;};
    void deleteCollectorId() { this->collectorId_ = nullptr;};
    inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
    inline CreateManagedCollectorResponseBody& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateManagedCollectorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline CreateManagedCollectorResponseBody& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CreateManagedCollectorResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // validation Field Functions 
    bool hasValidation() const { return this->validation_ != nullptr;};
    void deleteValidation() { this->validation_ = nullptr;};
    inline const CreateManagedCollectorResponseBody::Validation & getValidation() const { DARABONBA_PTR_GET_CONST(validation_, CreateManagedCollectorResponseBody::Validation) };
    inline CreateManagedCollectorResponseBody::Validation getValidation() { DARABONBA_PTR_GET(validation_, CreateManagedCollectorResponseBody::Validation) };
    inline CreateManagedCollectorResponseBody& setValidation(const CreateManagedCollectorResponseBody::Validation & validation) { DARABONBA_PTR_SET_VALUE(validation_, validation) };
    inline CreateManagedCollectorResponseBody& setValidation(CreateManagedCollectorResponseBody::Validation && validation) { DARABONBA_PTR_SET_RVALUE(validation_, validation) };


  protected:
    // The instance identity of the managed Collector. This value is returned by the create operation. Use the same instance identity for query, update, and delete operations.
    shared_ptr<string> collectorId_ {};
    // The unique identifier of the request. This ID is used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The revision number of the instance, which indicates the instance change revision accepted by the control plane. When you update the instance, pass the current value obtained from the query operation to expectedVersion.
    shared_ptr<int64_t> revision_ {};
    // Instance status of the instance. Valid values: Creating, Running, Updating, Failed, Deleting, and Deleted. Instance status after an operation is accepted does not indicate that the asynchronous deployment or cleanup is complete.
    shared_ptr<string> status_ {};
    // The control plane dry run result. This parameter is returned only for dry run requests and does not start the Collector.
    shared_ptr<CreateManagedCollectorResponseBody::Validation> validation_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
