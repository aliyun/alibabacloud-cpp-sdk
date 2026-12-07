// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHADDRGTOSDNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHADDRGTOSDNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class BatchAddRgToSdnRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchAddRgToSdnRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_TO_JSON(ResourceGroupIdJsonList, resourceGroupIdJsonList_);
      DARABONBA_PTR_TO_JSON(ResourceGroupNameJsonList, resourceGroupNameJsonList_);
    };
    friend void from_json(const Darabonba::Json& j, BatchAddRgToSdnRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupIdJsonList, resourceGroupIdJsonList_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupNameJsonList, resourceGroupNameJsonList_);
    };
    BatchAddRgToSdnRequest() = default ;
    BatchAddRgToSdnRequest(const BatchAddRgToSdnRequest &) = default ;
    BatchAddRgToSdnRequest(BatchAddRgToSdnRequest &&) = default ;
    BatchAddRgToSdnRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchAddRgToSdnRequest() = default ;
    BatchAddRgToSdnRequest& operator=(const BatchAddRgToSdnRequest &) = default ;
    BatchAddRgToSdnRequest& operator=(BatchAddRgToSdnRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->officeSiteId_ == nullptr
        && this->officeSiteRegion_ == nullptr && this->resourceGroupIdJsonList_ == nullptr && this->resourceGroupNameJsonList_ == nullptr; };
    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline BatchAddRgToSdnRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // officeSiteRegion Field Functions 
    bool hasOfficeSiteRegion() const { return this->officeSiteRegion_ != nullptr;};
    void deleteOfficeSiteRegion() { this->officeSiteRegion_ = nullptr;};
    inline string getOfficeSiteRegion() const { DARABONBA_PTR_GET_DEFAULT(officeSiteRegion_, "") };
    inline BatchAddRgToSdnRequest& setOfficeSiteRegion(string officeSiteRegion) { DARABONBA_PTR_SET_VALUE(officeSiteRegion_, officeSiteRegion) };


    // resourceGroupIdJsonList Field Functions 
    bool hasResourceGroupIdJsonList() const { return this->resourceGroupIdJsonList_ != nullptr;};
    void deleteResourceGroupIdJsonList() { this->resourceGroupIdJsonList_ = nullptr;};
    inline string getResourceGroupIdJsonList() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupIdJsonList_, "") };
    inline BatchAddRgToSdnRequest& setResourceGroupIdJsonList(string resourceGroupIdJsonList) { DARABONBA_PTR_SET_VALUE(resourceGroupIdJsonList_, resourceGroupIdJsonList) };


    // resourceGroupNameJsonList Field Functions 
    bool hasResourceGroupNameJsonList() const { return this->resourceGroupNameJsonList_ != nullptr;};
    void deleteResourceGroupNameJsonList() { this->resourceGroupNameJsonList_ = nullptr;};
    inline string getResourceGroupNameJsonList() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupNameJsonList_, "") };
    inline BatchAddRgToSdnRequest& setResourceGroupNameJsonList(string resourceGroupNameJsonList) { DARABONBA_PTR_SET_VALUE(resourceGroupNameJsonList_, resourceGroupNameJsonList) };


  protected:
    // The workspace ID.
    shared_ptr<string> officeSiteId_ {};
    // The region of the workspace.
    shared_ptr<string> officeSiteRegion_ {};
    // The list of resource group IDs.
    shared_ptr<string> resourceGroupIdJsonList_ {};
    // The list of resource group names.
    shared_ptr<string> resourceGroupNameJsonList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
