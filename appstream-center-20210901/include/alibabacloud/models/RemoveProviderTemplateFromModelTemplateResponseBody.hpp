// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEPROVIDERTEMPLATEFROMMODELTEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REMOVEPROVIDERTEMPLATEFROMMODELTEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class RemoveProviderTemplateFromModelTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveProviderTemplateFromModelTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveProviderTemplateFromModelTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    RemoveProviderTemplateFromModelTemplateResponseBody() = default ;
    RemoveProviderTemplateFromModelTemplateResponseBody(const RemoveProviderTemplateFromModelTemplateResponseBody &) = default ;
    RemoveProviderTemplateFromModelTemplateResponseBody(RemoveProviderTemplateFromModelTemplateResponseBody &&) = default ;
    RemoveProviderTemplateFromModelTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveProviderTemplateFromModelTemplateResponseBody() = default ;
    RemoveProviderTemplateFromModelTemplateResponseBody& operator=(const RemoveProviderTemplateFromModelTemplateResponseBody &) = default ;
    RemoveProviderTemplateFromModelTemplateResponseBody& operator=(RemoveProviderTemplateFromModelTemplateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RemoveProviderTemplateFromModelTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
