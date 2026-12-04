// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSREGIONREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSREGIONREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateCrossRegionReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossRegionReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossRegionReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateCrossRegionReplicationRequest() = default ;
    CreateCrossRegionReplicationRequest(const CreateCrossRegionReplicationRequest &) = default ;
    CreateCrossRegionReplicationRequest(CreateCrossRegionReplicationRequest &&) = default ;
    CreateCrossRegionReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossRegionReplicationRequest() = default ;
    CreateCrossRegionReplicationRequest& operator=(const CreateCrossRegionReplicationRequest &) = default ;
    CreateCrossRegionReplicationRequest& operator=(CreateCrossRegionReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupRegion_ == nullptr
        && this->projectName_ == nullptr && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // backupRegion Field Functions 
    bool hasBackupRegion() const { return this->backupRegion_ != nullptr;};
    void deleteBackupRegion() { this->backupRegion_ = nullptr;};
    inline string getBackupRegion() const { DARABONBA_PTR_GET_DEFAULT(backupRegion_, "") };
    inline CreateCrossRegionReplicationRequest& setBackupRegion(string backupRegion) { DARABONBA_PTR_SET_VALUE(backupRegion_, backupRegion) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreateCrossRegionReplicationRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateCrossRegionReplicationRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateCrossRegionReplicationRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The backup region ID. This parameter is required. Select an available destination region for the project.
    // 
    // This parameter is required.
    shared_ptr<string> backupRegion_ {};
    // The name of the MaxCompute project that serves as the replication source. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The source region ID. This parameter is optional. The server preferentially uses the region where the default quota of the source project is located. If the project does not return this region, this parameter is used. If this parameter is also left empty, the region of the current request is used.
    shared_ptr<string> region_ {};
    // The tenant ID. This parameter is optional. The server determines the tenant based on the caller identity. Specifying this parameter does not change the tenant to which the task belongs.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
