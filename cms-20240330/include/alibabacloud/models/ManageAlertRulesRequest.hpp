// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MANAGEALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MANAGEALERTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ManageAlertRulesUnifiedActionInput.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ManageAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ManageAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(callSource, callSource_);
    };
    friend void from_json(const Darabonba::Json& j, ManageAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(callSource, callSource_);
    };
    ManageAlertRulesRequest() = default ;
    ManageAlertRulesRequest(const ManageAlertRulesRequest &) = default ;
    ManageAlertRulesRequest(ManageAlertRulesRequest &&) = default ;
    ManageAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ManageAlertRulesRequest() = default ;
    ManageAlertRulesRequest& operator=(const ManageAlertRulesRequest &) = default ;
    ManageAlertRulesRequest& operator=(ManageAlertRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dryRun_ == nullptr
        && this->body_ == nullptr && this->callSource_ == nullptr; };
    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ManageAlertRulesRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const ManageAlertRulesUnifiedActionInput & getBody() const { DARABONBA_PTR_GET_CONST(body_, ManageAlertRulesUnifiedActionInput) };
    inline ManageAlertRulesUnifiedActionInput getBody() { DARABONBA_PTR_GET(body_, ManageAlertRulesUnifiedActionInput) };
    inline ManageAlertRulesRequest& setBody(const ManageAlertRulesUnifiedActionInput & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline ManageAlertRulesRequest& setBody(ManageAlertRulesUnifiedActionInput && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // callSource Field Functions 
    bool hasCallSource() const { return this->callSource_ != nullptr;};
    void deleteCallSource() { this->callSource_ = nullptr;};
    inline string getCallSource() const { DARABONBA_PTR_GET_DEFAULT(callSource_, "") };
    inline ManageAlertRulesRequest& setCallSource(string callSource) { DARABONBA_PTR_SET_VALUE(callSource_, callSource) };


  protected:
    // Specifies whether to perform a dry run. If you set this parameter to true, the system only validates the request and returns the validation result in dryRunResult without writing data to the database or triggering side effects such as template synchronization. Default value: false.
    shared_ptr<bool> dryRun_ {};
    // The request body for managing alert rules. This body is shared by the CREATE, UPDATE, PATCH, and BATCH_DELETE operations. Specify the fields based on the action.
    shared_ptr<ManageAlertRulesUnifiedActionInput> body_ {};
    // The call source identifier. It identifies the internal integration channel to which the caller belongs, such as bailian, integrationCenter, or managed_service_for_prometheus, and is used to isolate traffic from different sources. You do not need to specify this parameter for standard OpenAPI calls.
    shared_ptr<string> callSource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
