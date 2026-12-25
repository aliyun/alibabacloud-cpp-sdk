// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFORECASTAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFORECASTAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CreateForecastAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateForecastAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
    };
    friend void from_json(const Darabonba::Json& j, CreateForecastAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataRegion, dataRegion_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
    };
    CreateForecastAgentRequest() = default ;
    CreateForecastAgentRequest(const CreateForecastAgentRequest &) = default ;
    CreateForecastAgentRequest(CreateForecastAgentRequest &&) = default ;
    CreateForecastAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateForecastAgentRequest() = default ;
    CreateForecastAgentRequest& operator=(const CreateForecastAgentRequest &) = default ;
    CreateForecastAgentRequest& operator=(CreateForecastAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataRegion_ == nullptr
        && this->dryRun_ == nullptr; };
    // dataRegion Field Functions 
    bool hasDataRegion() const { return this->dataRegion_ != nullptr;};
    void deleteDataRegion() { this->dataRegion_ = nullptr;};
    inline string getDataRegion() const { DARABONBA_PTR_GET_DEFAULT(dataRegion_, "") };
    inline CreateForecastAgentRequest& setDataRegion(string dataRegion) { DARABONBA_PTR_SET_VALUE(dataRegion_, dataRegion) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateForecastAgentRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


  protected:
    // The region where the data lake resides.
    shared_ptr<string> dataRegion_ {};
    // Specifies whether to enable the DryRun mode. Valid values:
    // 
    // - true: enables the DryRun mode.
    // - false (default): disables the DryRun mode.
    // 
    // The DryRun mode is used to test API calls and verify whether you have the required permissions on the corresponding resources and whether the request parameters are correctly configured. When the DryRun mode is enabled, KMS always returns a failure and the failure reason. The failure reasons include the following:
    // 
    // - DryRunOperationError: The request would succeed if the DryRun parameter is not specified.
    // - ValidationError: The parameters specified in the request are invalid.
    // - AccessDeniedError: You are not authorized to perform this operation on the KMS resource.
    shared_ptr<bool> dryRun_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
