// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGEEDGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGEEDGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageEdgesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageEdgesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(Direction, direction_);
      DARABONBA_PTR_TO_JSON(ObjectName, objectName_);
      DARABONBA_PTR_TO_JSON(RecentSeconds, recentSeconds_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageEdgesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(Direction, direction_);
      DARABONBA_PTR_FROM_JSON(ObjectName, objectName_);
      DARABONBA_PTR_FROM_JSON(RecentSeconds, recentSeconds_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetLineageEdgesRequest() = default ;
    GetLineageEdgesRequest(const GetLineageEdgesRequest &) = default ;
    GetLineageEdgesRequest(GetLineageEdgesRequest &&) = default ;
    GetLineageEdgesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageEdgesRequest() = default ;
    GetLineageEdgesRequest& operator=(const GetLineageEdgesRequest &) = default ;
    GetLineageEdgesRequest& operator=(GetLineageEdgesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->direction_ == nullptr && this->objectName_ == nullptr && this->recentSeconds_ == nullptr && this->regionId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline GetLineageEdgesRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline GetLineageEdgesRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // objectName Field Functions 
    bool hasObjectName() const { return this->objectName_ != nullptr;};
    void deleteObjectName() { this->objectName_ = nullptr;};
    inline string getObjectName() const { DARABONBA_PTR_GET_DEFAULT(objectName_, "") };
    inline GetLineageEdgesRequest& setObjectName(string objectName) { DARABONBA_PTR_SET_VALUE(objectName_, objectName) };


    // recentSeconds Field Functions 
    bool hasRecentSeconds() const { return this->recentSeconds_ != nullptr;};
    void deleteRecentSeconds() { this->recentSeconds_ = nullptr;};
    inline int64_t getRecentSeconds() const { DARABONBA_PTR_GET_DEFAULT(recentSeconds_, 0L) };
    inline GetLineageEdgesRequest& setRecentSeconds(int64_t recentSeconds) { DARABONBA_PTR_SET_VALUE(recentSeconds_, recentSeconds) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetLineageEdgesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the AnalyticDB for MySQL Data Lakehouse Edition cluster for which you want to query lineage information.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The query direction. Default value: BOTH. This value queries both direct upstream and downstream relationships.
    shared_ptr<string> direction_ {};
    // The canonical physical identifier of the lineage object. You can call the GetLineageObjectName operation to obtain this identifier.
    // 
    // This parameter is required.
    shared_ptr<string> objectName_ {};
    // The time range in seconds within which lineage events occurred. The value must be a positive integer, including the start time. If this parameter is not specified, all recorded direct relationships are queried.
    shared_ptr<int64_t> recentSeconds_ {};
    // The ID of the region where the target cluster is deployed. You can call the DescribeRegions operation to query supported regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
