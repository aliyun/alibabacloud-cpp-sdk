// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATETLSINSPECTRULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATETLSINSPECTRULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class CreateTlsInspectRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateTlsInspectRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleId, tlsInspectRuleId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateTlsInspectRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleId, tlsInspectRuleId_);
    };
    CreateTlsInspectRuleResponseBody() = default ;
    CreateTlsInspectRuleResponseBody(const CreateTlsInspectRuleResponseBody &) = default ;
    CreateTlsInspectRuleResponseBody(CreateTlsInspectRuleResponseBody &&) = default ;
    CreateTlsInspectRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateTlsInspectRuleResponseBody() = default ;
    CreateTlsInspectRuleResponseBody& operator=(const CreateTlsInspectRuleResponseBody &) = default ;
    CreateTlsInspectRuleResponseBody& operator=(CreateTlsInspectRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->tlsInspectRuleId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateTlsInspectRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tlsInspectRuleId Field Functions 
    bool hasTlsInspectRuleId() const { return this->tlsInspectRuleId_ != nullptr;};
    void deleteTlsInspectRuleId() { this->tlsInspectRuleId_ = nullptr;};
    inline string getTlsInspectRuleId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleId_, "") };
    inline CreateTlsInspectRuleResponseBody& setTlsInspectRuleId(string tlsInspectRuleId) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleId_, tlsInspectRuleId) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The ID of the TLS inspection policy.
    shared_ptr<string> tlsInspectRuleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
