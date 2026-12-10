// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSQLJOBDIAGNOSISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSQLJOBDIAGNOSISREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetSQLJobDiagnosisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSQLJobDiagnosisRequest& obj) { 
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(jobInsightId, jobInsightId_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSQLJobDiagnosisRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(jobInsightId, jobInsightId_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetSQLJobDiagnosisRequest() = default ;
    GetSQLJobDiagnosisRequest(const GetSQLJobDiagnosisRequest &) = default ;
    GetSQLJobDiagnosisRequest(GetSQLJobDiagnosisRequest &&) = default ;
    GetSQLJobDiagnosisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSQLJobDiagnosisRequest() = default ;
    GetSQLJobDiagnosisRequest& operator=(const GetSQLJobDiagnosisRequest &) = default ;
    GetSQLJobDiagnosisRequest& operator=(GetSQLJobDiagnosisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->jobInsightId_ == nullptr && this->projectName_ == nullptr && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetSQLJobDiagnosisRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // jobInsightId Field Functions 
    bool hasJobInsightId() const { return this->jobInsightId_ != nullptr;};
    void deleteJobInsightId() { this->jobInsightId_ = nullptr;};
    inline string getJobInsightId() const { DARABONBA_PTR_GET_DEFAULT(jobInsightId_, "") };
    inline GetSQLJobDiagnosisRequest& setJobInsightId(string jobInsightId) { DARABONBA_PTR_SET_VALUE(jobInsightId_, jobInsightId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline GetSQLJobDiagnosisRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetSQLJobDiagnosisRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetSQLJobDiagnosisRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the SQL job instance.
    shared_ptr<string> instanceId_ {};
    // The real-time diagnostic task ID. If omitted, both projectName and instanceId must be provided.
    shared_ptr<string> jobInsightId_ {};
    // The name of the MaxCompute project to which the job instance belongs.
    shared_ptr<string> projectName_ {};
    // The region ID. If omitted, the region where the current request is made is used.
    shared_ptr<string> region_ {};
    // The tenant ID. If omitted, the tenant to which the current request belongs is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
