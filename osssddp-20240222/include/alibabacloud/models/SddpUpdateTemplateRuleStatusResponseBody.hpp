// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPUPDATETEMPLATERULESTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPUPDATETEMPLATERULESTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpUpdateTemplateRuleStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpUpdateTemplateRuleStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SddpUpdateTemplateRuleStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SddpUpdateTemplateRuleStatusResponseBody() = default ;
    SddpUpdateTemplateRuleStatusResponseBody(const SddpUpdateTemplateRuleStatusResponseBody &) = default ;
    SddpUpdateTemplateRuleStatusResponseBody(SddpUpdateTemplateRuleStatusResponseBody &&) = default ;
    SddpUpdateTemplateRuleStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpUpdateTemplateRuleStatusResponseBody() = default ;
    SddpUpdateTemplateRuleStatusResponseBody& operator=(const SddpUpdateTemplateRuleStatusResponseBody &) = default ;
    SddpUpdateTemplateRuleStatusResponseBody& operator=(SddpUpdateTemplateRuleStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpUpdateTemplateRuleStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SddpUpdateTemplateRuleStatusResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The unique identifier of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
    // Indicates whether the switch update and rule publishing for the model are successful. A value of true indicates success.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
