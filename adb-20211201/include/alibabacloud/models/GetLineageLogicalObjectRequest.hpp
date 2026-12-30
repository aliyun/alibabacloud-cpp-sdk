// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGELOGICALOBJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGELOGICALOBJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageLogicalObjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageLogicalObjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ObjectName, objectName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageLogicalObjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ObjectName, objectName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetLineageLogicalObjectRequest() = default ;
    GetLineageLogicalObjectRequest(const GetLineageLogicalObjectRequest &) = default ;
    GetLineageLogicalObjectRequest(GetLineageLogicalObjectRequest &&) = default ;
    GetLineageLogicalObjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageLogicalObjectRequest() = default ;
    GetLineageLogicalObjectRequest& operator=(const GetLineageLogicalObjectRequest &) = default ;
    GetLineageLogicalObjectRequest& operator=(GetLineageLogicalObjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->objectName_ == nullptr && this->regionId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline GetLineageLogicalObjectRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // objectName Field Functions 
    bool hasObjectName() const { return this->objectName_ != nullptr;};
    void deleteObjectName() { this->objectName_ = nullptr;};
    inline string getObjectName() const { DARABONBA_PTR_GET_DEFAULT(objectName_, "") };
    inline GetLineageLogicalObjectRequest& setObjectName(string objectName) { DARABONBA_PTR_SET_VALUE(objectName_, objectName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetLineageLogicalObjectRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the AnalyticDB for MySQL Data Lakehouse Edition cluster for which you want to query lineage information.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The canonical physical identifier of the lineage object. You can call the GetLineageObjectName operation to obtain this identifier.
    // 
    // This parameter is required.
    shared_ptr<string> objectName_ {};
    // The ID of the region where the cluster is deployed. You can call the DescribeRegions operation to query supported regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
