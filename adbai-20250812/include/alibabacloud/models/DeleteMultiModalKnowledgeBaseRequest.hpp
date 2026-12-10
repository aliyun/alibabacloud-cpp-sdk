// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMULTIMODALKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMULTIMODALKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ADBAI20250812
{
namespace Models
{
  class DeleteMultiModalKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMultiModalKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(MmkbName, mmkbName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMultiModalKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(MmkbName, mmkbName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeleteMultiModalKnowledgeBaseRequest() = default ;
    DeleteMultiModalKnowledgeBaseRequest(const DeleteMultiModalKnowledgeBaseRequest &) = default ;
    DeleteMultiModalKnowledgeBaseRequest(DeleteMultiModalKnowledgeBaseRequest &&) = default ;
    DeleteMultiModalKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMultiModalKnowledgeBaseRequest() = default ;
    DeleteMultiModalKnowledgeBaseRequest& operator=(const DeleteMultiModalKnowledgeBaseRequest &) = default ;
    DeleteMultiModalKnowledgeBaseRequest& operator=(DeleteMultiModalKnowledgeBaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->mmkbName_ == nullptr && this->regionId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DeleteMultiModalKnowledgeBaseRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // mmkbName Field Functions 
    bool hasMmkbName() const { return this->mmkbName_ != nullptr;};
    void deleteMmkbName() { this->mmkbName_ = nullptr;};
    inline string getMmkbName() const { DARABONBA_PTR_GET_DEFAULT(mmkbName_, "") };
    inline DeleteMultiModalKnowledgeBaseRequest& setMmkbName(string mmkbName) { DARABONBA_PTR_SET_VALUE(mmkbName_, mmkbName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteMultiModalKnowledgeBaseRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The cluster ID.
    shared_ptr<string> DBClusterId_ {};
    // The name of the AnalyticDB for MySQL multimodal knowledge base to delete.
    shared_ptr<string> mmkbName_ {};
    // The region ID.
    // 
    // > You can call the DescribeRegions operation to query the region ID of a specified Data Lakehouse Edition cluster.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ADBAI20250812
#endif
