// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGEEVIDENCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGEEVIDENCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageEvidenceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageEvidenceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ProcessId, processId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageEvidenceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ProcessId, processId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetLineageEvidenceRequest() = default ;
    GetLineageEvidenceRequest(const GetLineageEvidenceRequest &) = default ;
    GetLineageEvidenceRequest(GetLineageEvidenceRequest &&) = default ;
    GetLineageEvidenceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageEvidenceRequest() = default ;
    GetLineageEvidenceRequest& operator=(const GetLineageEvidenceRequest &) = default ;
    GetLineageEvidenceRequest& operator=(GetLineageEvidenceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->processId_ == nullptr && this->regionId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline GetLineageEvidenceRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // processId Field Functions 
    bool hasProcessId() const { return this->processId_ != nullptr;};
    void deleteProcessId() { this->processId_ = nullptr;};
    inline string getProcessId() const { DARABONBA_PTR_GET_DEFAULT(processId_, "") };
    inline GetLineageEvidenceRequest& setProcessId(string processId) { DARABONBA_PTR_SET_VALUE(processId_, processId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetLineageEvidenceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the AnalyticDB for MySQL Data Lakehouse Edition cluster for which you want to query lineage information.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The process ID of the lineage evidence. You can obtain this ID from the Items returned by ListEdgeEvidence.
    // 
    // This parameter is required.
    shared_ptr<string> processId_ {};
    // The ID of the region where the target cluster is deployed. You can call the DescribeRegions operation to query supported regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
