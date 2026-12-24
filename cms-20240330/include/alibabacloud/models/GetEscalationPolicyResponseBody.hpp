// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETESCALATIONPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETESCALATIONPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/IncidentEscalationPolicyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetEscalationPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEscalationPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(escalationPolicy, escalationPolicy_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetEscalationPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(escalationPolicy, escalationPolicy_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetEscalationPolicyResponseBody() = default ;
    GetEscalationPolicyResponseBody(const GetEscalationPolicyResponseBody &) = default ;
    GetEscalationPolicyResponseBody(GetEscalationPolicyResponseBody &&) = default ;
    GetEscalationPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEscalationPolicyResponseBody() = default ;
    GetEscalationPolicyResponseBody& operator=(const GetEscalationPolicyResponseBody &) = default ;
    GetEscalationPolicyResponseBody& operator=(GetEscalationPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->escalationPolicy_ == nullptr
        && this->requestId_ == nullptr; };
    // escalationPolicy Field Functions 
    bool hasEscalationPolicy() const { return this->escalationPolicy_ != nullptr;};
    void deleteEscalationPolicy() { this->escalationPolicy_ = nullptr;};
    inline const IncidentEscalationPolicyForView & getEscalationPolicy() const { DARABONBA_PTR_GET_CONST(escalationPolicy_, IncidentEscalationPolicyForView) };
    inline IncidentEscalationPolicyForView getEscalationPolicy() { DARABONBA_PTR_GET(escalationPolicy_, IncidentEscalationPolicyForView) };
    inline GetEscalationPolicyResponseBody& setEscalationPolicy(const IncidentEscalationPolicyForView & escalationPolicy) { DARABONBA_PTR_SET_VALUE(escalationPolicy_, escalationPolicy) };
    inline GetEscalationPolicyResponseBody& setEscalationPolicy(IncidentEscalationPolicyForView && escalationPolicy) { DARABONBA_PTR_SET_RVALUE(escalationPolicy_, escalationPolicy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetEscalationPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<IncidentEscalationPolicyForView> escalationPolicy_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
