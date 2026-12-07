// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDISASTERRECOVERYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDISASTERRECOVERYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateDisasterRecoveryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDisasterRecoveryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDisasterRecoveryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateDisasterRecoveryRequest() = default ;
    CreateDisasterRecoveryRequest(const CreateDisasterRecoveryRequest &) = default ;
    CreateDisasterRecoveryRequest(CreateDisasterRecoveryRequest &&) = default ;
    CreateDisasterRecoveryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDisasterRecoveryRequest() = default ;
    CreateDisasterRecoveryRequest& operator=(const CreateDisasterRecoveryRequest &) = default ;
    CreateDisasterRecoveryRequest& operator=(CreateDisasterRecoveryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->projectName_ == nullptr
        && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreateDisasterRecoveryRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateDisasterRecoveryRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateDisasterRecoveryRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The name of the MaxCompute project for which zone-disaster recovery is to be enabled. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The ID of the region where the project resides. The server preferentially uses the region of the default quota of the project. If the project does not return this region, you must specify this parameter.
    shared_ptr<string> region_ {};
    // The ID of the tenant to which the project belongs. If this parameter is omitted or an empty string is passed, the tenant ID corresponding to the current request identity is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
