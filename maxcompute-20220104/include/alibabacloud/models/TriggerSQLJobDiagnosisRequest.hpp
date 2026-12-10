// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRIGGERSQLJOBDIAGNOSISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRIGGERSQLJOBDIAGNOSISREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class TriggerSQLJobDiagnosisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TriggerSQLJobDiagnosisRequest& obj) { 
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, TriggerSQLJobDiagnosisRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    TriggerSQLJobDiagnosisRequest() = default ;
    TriggerSQLJobDiagnosisRequest(const TriggerSQLJobDiagnosisRequest &) = default ;
    TriggerSQLJobDiagnosisRequest(TriggerSQLJobDiagnosisRequest &&) = default ;
    TriggerSQLJobDiagnosisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TriggerSQLJobDiagnosisRequest() = default ;
    TriggerSQLJobDiagnosisRequest& operator=(const TriggerSQLJobDiagnosisRequest &) = default ;
    TriggerSQLJobDiagnosisRequest& operator=(TriggerSQLJobDiagnosisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->projectName_ == nullptr && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline TriggerSQLJobDiagnosisRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline TriggerSQLJobDiagnosisRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline TriggerSQLJobDiagnosisRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline TriggerSQLJobDiagnosisRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the SQL job instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The name of the MaxCompute project to which the job instance belongs.
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The region ID. If omitted, the region of the current request is used.
    shared_ptr<string> region_ {};
    // The tenant ID. If omitted, the tenant to which the current request belongs is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
