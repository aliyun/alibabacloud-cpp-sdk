// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGYMRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEGYMRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class DeleteGymResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGymResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(deleted, deleted_);
      DARABONBA_PTR_TO_JSON(gymId, gymId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGymResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(deleted, deleted_);
      DARABONBA_PTR_FROM_JSON(gymId, gymId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    DeleteGymResponseBody() = default ;
    DeleteGymResponseBody(const DeleteGymResponseBody &) = default ;
    DeleteGymResponseBody(DeleteGymResponseBody &&) = default ;
    DeleteGymResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGymResponseBody() = default ;
    DeleteGymResponseBody& operator=(const DeleteGymResponseBody &) = default ;
    DeleteGymResponseBody& operator=(DeleteGymResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deleted_ == nullptr
        && this->gymId_ == nullptr && this->requestId_ == nullptr; };
    // deleted Field Functions 
    bool hasDeleted() const { return this->deleted_ != nullptr;};
    void deleteDeleted() { this->deleted_ = nullptr;};
    inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
    inline DeleteGymResponseBody& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


    // gymId Field Functions 
    bool hasGymId() const { return this->gymId_ != nullptr;};
    void deleteGymId() { this->gymId_ = nullptr;};
    inline string getGymId() const { DARABONBA_PTR_GET_DEFAULT(gymId_, "") };
    inline DeleteGymResponseBody& setGymId(string gymId) { DARABONBA_PTR_SET_VALUE(gymId_, gymId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteGymResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the deletion was successful or the target no longer exists. A value of true is returned in both cases.
    shared_ptr<bool> deleted_ {};
    // The ID of the deleted gym.
    shared_ptr<string> gymId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
