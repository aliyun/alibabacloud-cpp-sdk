// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYFECLUSTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYFECLUSTERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Selectdb20230522
{
namespace Models
{
  class ModifyFEClusterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyFEClusterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(FEClassCode, FEClassCode_);
      DARABONBA_PTR_TO_JSON(FEClusterId, FEClusterId_);
      DARABONBA_PTR_TO_JSON(FENodeCount, FENodeCount_);
      DARABONBA_PTR_TO_JSON(Product, product_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyFEClusterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(FEClassCode, FEClassCode_);
      DARABONBA_PTR_FROM_JSON(FEClusterId, FEClusterId_);
      DARABONBA_PTR_FROM_JSON(FENodeCount, FENodeCount_);
      DARABONBA_PTR_FROM_JSON(Product, product_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyFEClusterRequest() = default ;
    ModifyFEClusterRequest(const ModifyFEClusterRequest &) = default ;
    ModifyFEClusterRequest(ModifyFEClusterRequest &&) = default ;
    ModifyFEClusterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyFEClusterRequest() = default ;
    ModifyFEClusterRequest& operator=(const ModifyFEClusterRequest &) = default ;
    ModifyFEClusterRequest& operator=(ModifyFEClusterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->FEClassCode_ == nullptr && this->FEClusterId_ == nullptr && this->FENodeCount_ == nullptr && this->product_ == nullptr && this->regionId_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline ModifyFEClusterRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // FEClassCode Field Functions 
    bool hasFEClassCode() const { return this->FEClassCode_ != nullptr;};
    void deleteFEClassCode() { this->FEClassCode_ = nullptr;};
    inline string getFEClassCode() const { DARABONBA_PTR_GET_DEFAULT(FEClassCode_, "") };
    inline ModifyFEClusterRequest& setFEClassCode(string FEClassCode) { DARABONBA_PTR_SET_VALUE(FEClassCode_, FEClassCode) };


    // FEClusterId Field Functions 
    bool hasFEClusterId() const { return this->FEClusterId_ != nullptr;};
    void deleteFEClusterId() { this->FEClusterId_ = nullptr;};
    inline string getFEClusterId() const { DARABONBA_PTR_GET_DEFAULT(FEClusterId_, "") };
    inline ModifyFEClusterRequest& setFEClusterId(string FEClusterId) { DARABONBA_PTR_SET_VALUE(FEClusterId_, FEClusterId) };


    // FENodeCount Field Functions 
    bool hasFENodeCount() const { return this->FENodeCount_ != nullptr;};
    void deleteFENodeCount() { this->FENodeCount_ = nullptr;};
    inline string getFENodeCount() const { DARABONBA_PTR_GET_DEFAULT(FENodeCount_, "") };
    inline ModifyFEClusterRequest& setFENodeCount(string FENodeCount) { DARABONBA_PTR_SET_VALUE(FENodeCount_, FENodeCount) };


    // product Field Functions 
    bool hasProduct() const { return this->product_ != nullptr;};
    void deleteProduct() { this->product_ = nullptr;};
    inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
    inline ModifyFEClusterRequest& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyFEClusterRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The specifications of the FE cluster. Valid values:
    // 
    // - selectdb_fe.xlarge16: 4 cores and 16 GB.
    // 
    // - selectdb_fe.2xlarge16: 8 cores and 32 GB.
    // 
    // - selectdb_fe.4xlarge16: 16 cores and 64 GB.
    // 
    // - selectdb_fe.8xlarge16: 32 cores and 128 GB.
    shared_ptr<string> FEClassCode_ {};
    // The FE cluster ID. Default value: {instance ID}-fe.
    // 
    // This parameter is required.
    shared_ptr<string> FEClusterId_ {};
    // The number of nodes in the FE cluster. The value must be an odd number. Valid values for locally redundant instances: 1 to 11. Valid values for zone-redundant instances: 3 to 11.
    shared_ptr<string> FENodeCount_ {};
    // The product ID. Default value: selectdb.
    shared_ptr<string> product_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Selectdb20230522
#endif
