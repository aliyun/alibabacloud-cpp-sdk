// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITIALIZESYNTHETICSRESOURCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INITIALIZESYNTHETICSRESOURCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class InitializeSyntheticsResourcesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitializeSyntheticsResourcesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, InitializeSyntheticsResourcesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    InitializeSyntheticsResourcesResponseBody() = default ;
    InitializeSyntheticsResourcesResponseBody(const InitializeSyntheticsResourcesResponseBody &) = default ;
    InitializeSyntheticsResourcesResponseBody(InitializeSyntheticsResourcesResponseBody &&) = default ;
    InitializeSyntheticsResourcesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitializeSyntheticsResourcesResponseBody() = default ;
    InitializeSyntheticsResourcesResponseBody& operator=(const InitializeSyntheticsResourcesResponseBody &) = default ;
    InitializeSyntheticsResourcesResponseBody& operator=(InitializeSyntheticsResourcesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline InitializeSyntheticsResourcesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
