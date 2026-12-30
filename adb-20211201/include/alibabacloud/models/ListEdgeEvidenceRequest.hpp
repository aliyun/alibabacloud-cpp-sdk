// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEDGEEVIDENCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEDGEEVIDENCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class ListEdgeEvidenceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEdgeEvidenceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AfterProcessId, afterProcessId_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SourceObjectName, sourceObjectName_);
      DARABONBA_PTR_TO_JSON(TargetObjectName, targetObjectName_);
    };
    friend void from_json(const Darabonba::Json& j, ListEdgeEvidenceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AfterProcessId, afterProcessId_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SourceObjectName, sourceObjectName_);
      DARABONBA_PTR_FROM_JSON(TargetObjectName, targetObjectName_);
    };
    ListEdgeEvidenceRequest() = default ;
    ListEdgeEvidenceRequest(const ListEdgeEvidenceRequest &) = default ;
    ListEdgeEvidenceRequest(ListEdgeEvidenceRequest &&) = default ;
    ListEdgeEvidenceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEdgeEvidenceRequest() = default ;
    ListEdgeEvidenceRequest& operator=(const ListEdgeEvidenceRequest &) = default ;
    ListEdgeEvidenceRequest& operator=(ListEdgeEvidenceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->afterProcessId_ == nullptr
        && this->DBClusterId_ == nullptr && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->sourceObjectName_ == nullptr && this->targetObjectName_ == nullptr; };
    // afterProcessId Field Functions 
    bool hasAfterProcessId() const { return this->afterProcessId_ != nullptr;};
    void deleteAfterProcessId() { this->afterProcessId_ = nullptr;};
    inline string getAfterProcessId() const { DARABONBA_PTR_GET_DEFAULT(afterProcessId_, "") };
    inline ListEdgeEvidenceRequest& setAfterProcessId(string afterProcessId) { DARABONBA_PTR_SET_VALUE(afterProcessId_, afterProcessId) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ListEdgeEvidenceRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListEdgeEvidenceRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListEdgeEvidenceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // sourceObjectName Field Functions 
    bool hasSourceObjectName() const { return this->sourceObjectName_ != nullptr;};
    void deleteSourceObjectName() { this->sourceObjectName_ = nullptr;};
    inline string getSourceObjectName() const { DARABONBA_PTR_GET_DEFAULT(sourceObjectName_, "") };
    inline ListEdgeEvidenceRequest& setSourceObjectName(string sourceObjectName) { DARABONBA_PTR_SET_VALUE(sourceObjectName_, sourceObjectName) };


    // targetObjectName Field Functions 
    bool hasTargetObjectName() const { return this->targetObjectName_ != nullptr;};
    void deleteTargetObjectName() { this->targetObjectName_ = nullptr;};
    inline string getTargetObjectName() const { DARABONBA_PTR_GET_DEFAULT(targetObjectName_, "") };
    inline ListEdgeEvidenceRequest& setTargetObjectName(string targetObjectName) { DARABONBA_PTR_SET_VALUE(targetObjectName_, targetObjectName) };


  protected:
    // The pagination cursor. Do not specify this parameter for the first query. For subsequent queries, specify the NextProcessId returned from the previous page. The result does not include the evidence corresponding to the cursor.
    shared_ptr<string> afterProcessId_ {};
    // The ID of the AnalyticDB for MySQL Data Lakehouse Edition cluster for which you want to query lineage information.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The maximum number of evidence records to return per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the region where the target cluster resides. You can call DescribeRegions to query supported regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The canonical physical identifier of the source object. Use the SourceObjectName and TargetObjectName of the same relationship returned by GetLineageEdges.
    // 
    // This parameter is required.
    shared_ptr<string> sourceObjectName_ {};
    // The canonical physical identifier of the target object. The source object points to the target object. Keep the direction consistent when you query the lineage.
    // 
    // This parameter is required.
    shared_ptr<string> targetObjectName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
