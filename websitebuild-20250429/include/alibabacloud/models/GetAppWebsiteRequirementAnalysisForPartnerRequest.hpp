// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPWEBSITEREQUIREMENTANALYSISFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPWEBSITEREQUIREMENTANALYSISFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppWebsiteRequirementAnalysisForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppWebsiteRequirementAnalysisForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppWebsiteRequirementAnalysisForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    GetAppWebsiteRequirementAnalysisForPartnerRequest() = default ;
    GetAppWebsiteRequirementAnalysisForPartnerRequest(const GetAppWebsiteRequirementAnalysisForPartnerRequest &) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerRequest(GetAppWebsiteRequirementAnalysisForPartnerRequest &&) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppWebsiteRequirementAnalysisForPartnerRequest() = default ;
    GetAppWebsiteRequirementAnalysisForPartnerRequest& operator=(const GetAppWebsiteRequirementAnalysisForPartnerRequest &) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerRequest& operator=(GetAppWebsiteRequirementAnalysisForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetAppWebsiteRequirementAnalysisForPartnerRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The ID of the customer website instance. Design service authorization for the current site is required.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
