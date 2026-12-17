// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEPIPELINEDRAFTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEPIPELINEDRAFTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class DeletePipelineDraftResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeletePipelineDraftResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(deleted, deleted_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeletePipelineDraftResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(deleted, deleted_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    DeletePipelineDraftResponseBody() = default ;
    DeletePipelineDraftResponseBody(const DeletePipelineDraftResponseBody &) = default ;
    DeletePipelineDraftResponseBody(DeletePipelineDraftResponseBody &&) = default ;
    DeletePipelineDraftResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeletePipelineDraftResponseBody() = default ;
    DeletePipelineDraftResponseBody& operator=(const DeletePipelineDraftResponseBody &) = default ;
    DeletePipelineDraftResponseBody& operator=(DeletePipelineDraftResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deleted_ == nullptr
        && this->requestId_ == nullptr; };
    // deleted Field Functions 
    bool hasDeleted() const { return this->deleted_ != nullptr;};
    void deleteDeleted() { this->deleted_ = nullptr;};
    inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
    inline DeletePipelineDraftResponseBody& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeletePipelineDraftResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether a record was actually deleted. A value of true indicates that the record was deleted. A value of false indicates that the draft did not originally exist.
    shared_ptr<bool> deleted_ {};
    // The request ID used to trace the call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
