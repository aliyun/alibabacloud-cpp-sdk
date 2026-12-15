// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETRANSFORMERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETETRANSFORMERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteTransformerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTransformerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(transformerId, transformerId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTransformerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(transformerId, transformerId_);
    };
    DeleteTransformerResponseBody() = default ;
    DeleteTransformerResponseBody(const DeleteTransformerResponseBody &) = default ;
    DeleteTransformerResponseBody(DeleteTransformerResponseBody &&) = default ;
    DeleteTransformerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTransformerResponseBody() = default ;
    DeleteTransformerResponseBody& operator=(const DeleteTransformerResponseBody &) = default ;
    DeleteTransformerResponseBody& operator=(DeleteTransformerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->transformerId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteTransformerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // transformerId Field Functions 
    bool hasTransformerId() const { return this->transformerId_ != nullptr;};
    void deleteTransformerId() { this->transformerId_ = nullptr;};
    inline string getTransformerId() const { DARABONBA_PTR_GET_DEFAULT(transformerId_, "") };
    inline DeleteTransformerResponseBody& setTransformerId(string transformerId) { DARABONBA_PTR_SET_VALUE(transformerId_, transformerId) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The ID of the deleted event processing flow.
    shared_ptr<string> transformerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
