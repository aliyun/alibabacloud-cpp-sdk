// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPOSTPAIDINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPOSTPAIDINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class CreatePostpaidInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePostpaidInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(SaleSpec, saleSpec_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePostpaidInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SaleSpec, saleSpec_);
    };
    CreatePostpaidInstanceRequest() = default ;
    CreatePostpaidInstanceRequest(const CreatePostpaidInstanceRequest &) = default ;
    CreatePostpaidInstanceRequest(CreatePostpaidInstanceRequest &&) = default ;
    CreatePostpaidInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePostpaidInstanceRequest() = default ;
    CreatePostpaidInstanceRequest& operator=(const CreatePostpaidInstanceRequest &) = default ;
    CreatePostpaidInstanceRequest& operator=(CreatePostpaidInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SaleSpec : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SaleSpec& obj) { 
        DARABONBA_PTR_TO_JSON(LogService, logService_);
        DARABONBA_PTR_TO_JSON(LogStorage, logStorage_);
      };
      friend void from_json(const Darabonba::Json& j, SaleSpec& obj) { 
        DARABONBA_PTR_FROM_JSON(LogService, logService_);
        DARABONBA_PTR_FROM_JSON(LogStorage, logStorage_);
      };
      SaleSpec() = default ;
      SaleSpec(const SaleSpec &) = default ;
      SaleSpec(SaleSpec &&) = default ;
      SaleSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SaleSpec() = default ;
      SaleSpec& operator=(const SaleSpec &) = default ;
      SaleSpec& operator=(SaleSpec &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->logService_ == nullptr
        && this->logStorage_ == nullptr; };
      // logService Field Functions 
      bool hasLogService() const { return this->logService_ != nullptr;};
      void deleteLogService() { this->logService_ = nullptr;};
      inline bool getLogService() const { DARABONBA_PTR_GET_DEFAULT(logService_, false) };
      inline SaleSpec& setLogService(bool logService) { DARABONBA_PTR_SET_VALUE(logService_, logService) };


      // logStorage Field Functions 
      bool hasLogStorage() const { return this->logStorage_ != nullptr;};
      void deleteLogStorage() { this->logStorage_ = nullptr;};
      inline double getLogStorage() const { DARABONBA_PTR_GET_DEFAULT(logStorage_, 0.0) };
      inline SaleSpec& setLogStorage(double logStorage) { DARABONBA_PTR_SET_VALUE(logStorage_, logStorage) };


    protected:
      // Specifies whether to enable Log Service.
      shared_ptr<bool> logService_ {};
      // The storage capacity of Log Service.
      shared_ptr<double> logStorage_ {};
    };

    virtual bool empty() const override { return this->regionId_ == nullptr
        && this->resourceManagerResourceGroupId_ == nullptr && this->saleSpec_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreatePostpaidInstanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline CreatePostpaidInstanceRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // saleSpec Field Functions 
    bool hasSaleSpec() const { return this->saleSpec_ != nullptr;};
    void deleteSaleSpec() { this->saleSpec_ = nullptr;};
    inline const CreatePostpaidInstanceRequest::SaleSpec & getSaleSpec() const { DARABONBA_PTR_GET_CONST(saleSpec_, CreatePostpaidInstanceRequest::SaleSpec) };
    inline CreatePostpaidInstanceRequest::SaleSpec getSaleSpec() { DARABONBA_PTR_GET(saleSpec_, CreatePostpaidInstanceRequest::SaleSpec) };
    inline CreatePostpaidInstanceRequest& setSaleSpec(const CreatePostpaidInstanceRequest::SaleSpec & saleSpec) { DARABONBA_PTR_SET_VALUE(saleSpec_, saleSpec) };
    inline CreatePostpaidInstanceRequest& setSaleSpec(CreatePostpaidInstanceRequest::SaleSpec && saleSpec) { DARABONBA_PTR_SET_RVALUE(saleSpec_, saleSpec) };


  protected:
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
    // The sale features of the instance.
    shared_ptr<CreatePostpaidInstanceRequest::SaleSpec> saleSpec_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
