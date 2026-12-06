// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPORTGENERATIONTARGETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REPORTGENERATIONTARGETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class ReportGenerationTargetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReportGenerationTargetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(EventId, eventId_);
      DARABONBA_PTR_TO_JSON(GenerationTarget, generationTarget_);
      DARABONBA_PTR_TO_JSON(ProviderAppId, providerAppId_);
      DARABONBA_PTR_TO_JSON(ProviderTaskId, providerTaskId_);
    };
    friend void from_json(const Darabonba::Json& j, ReportGenerationTargetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(EventId, eventId_);
      DARABONBA_PTR_FROM_JSON(GenerationTarget, generationTarget_);
      DARABONBA_PTR_FROM_JSON(ProviderAppId, providerAppId_);
      DARABONBA_PTR_FROM_JSON(ProviderTaskId, providerTaskId_);
    };
    ReportGenerationTargetRequest() = default ;
    ReportGenerationTargetRequest(const ReportGenerationTargetRequest &) = default ;
    ReportGenerationTargetRequest(ReportGenerationTargetRequest &&) = default ;
    ReportGenerationTargetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReportGenerationTargetRequest() = default ;
    ReportGenerationTargetRequest& operator=(const ReportGenerationTargetRequest &) = default ;
    ReportGenerationTargetRequest& operator=(ReportGenerationTargetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->eventId_ == nullptr && this->generationTarget_ == nullptr && this->providerAppId_ == nullptr && this->providerTaskId_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline ReportGenerationTargetRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // eventId Field Functions 
    bool hasEventId() const { return this->eventId_ != nullptr;};
    void deleteEventId() { this->eventId_ = nullptr;};
    inline string getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, "") };
    inline ReportGenerationTargetRequest& setEventId(string eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


    // generationTarget Field Functions 
    bool hasGenerationTarget() const { return this->generationTarget_ != nullptr;};
    void deleteGenerationTarget() { this->generationTarget_ = nullptr;};
    inline string getGenerationTarget() const { DARABONBA_PTR_GET_DEFAULT(generationTarget_, "") };
    inline ReportGenerationTargetRequest& setGenerationTarget(string generationTarget) { DARABONBA_PTR_SET_VALUE(generationTarget_, generationTarget) };


    // providerAppId Field Functions 
    bool hasProviderAppId() const { return this->providerAppId_ != nullptr;};
    void deleteProviderAppId() { this->providerAppId_ = nullptr;};
    inline string getProviderAppId() const { DARABONBA_PTR_GET_DEFAULT(providerAppId_, "") };
    inline ReportGenerationTargetRequest& setProviderAppId(string providerAppId) { DARABONBA_PTR_SET_VALUE(providerAppId_, providerAppId) };


    // providerTaskId Field Functions 
    bool hasProviderTaskId() const { return this->providerTaskId_ != nullptr;};
    void deleteProviderTaskId() { this->providerTaskId_ = nullptr;};
    inline string getProviderTaskId() const { DARABONBA_PTR_GET_DEFAULT(providerTaskId_, "") };
    inline ReportGenerationTargetRequest& setProviderTaskId(string providerTaskId) { DARABONBA_PTR_SET_VALUE(providerTaskId_, providerTaskId) };


  protected:
    // The ID of the business instance to which the generation task belongs. Required. The value must be 1 to 96 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // The event ID. It is used only for event association and can vary across different retries of the same task. Required. The value must be 1 to 96 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> eventId_ {};
    // The target of the generation task. Required. Valid values: WXZ_1_0 and YUNQI_NATIVE.
    // 
    // This parameter is required.
    shared_ptr<string> generationTarget_ {};
    // The ID of the partner application bound to the business instance in the current environment. Required. The value must be 1 to 96 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> providerAppId_ {};
    // The ID of the generation task in the partner application. Keep this value consistent during retries. Required. The value must be 1 to 96 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> providerTaskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
