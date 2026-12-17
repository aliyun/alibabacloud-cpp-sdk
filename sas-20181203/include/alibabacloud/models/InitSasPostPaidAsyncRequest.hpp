// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITSASPOSTPAIDASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INITSASPOSTPAIDASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class InitSasPostPaidAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitSasPostPaidAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoBind, autoBind_);
      DARABONBA_PTR_TO_JSON(AutoCloseSwitch, autoCloseSwitch_);
      DARABONBA_PTR_TO_JSON(Instances, instances_);
      DARABONBA_PTR_TO_JSON(IsTrial, isTrial_);
    };
    friend void from_json(const Darabonba::Json& j, InitSasPostPaidAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoBind, autoBind_);
      DARABONBA_PTR_FROM_JSON(AutoCloseSwitch, autoCloseSwitch_);
      DARABONBA_PTR_FROM_JSON(Instances, instances_);
      DARABONBA_PTR_FROM_JSON(IsTrial, isTrial_);
    };
    InitSasPostPaidAsyncRequest() = default ;
    InitSasPostPaidAsyncRequest(const InitSasPostPaidAsyncRequest &) = default ;
    InitSasPostPaidAsyncRequest(InitSasPostPaidAsyncRequest &&) = default ;
    InitSasPostPaidAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitSasPostPaidAsyncRequest() = default ;
    InitSasPostPaidAsyncRequest& operator=(const InitSasPostPaidAsyncRequest &) = default ;
    InitSasPostPaidAsyncRequest& operator=(InitSasPostPaidAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Instances : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Instances& obj) { 
        DARABONBA_PTR_TO_JSON(Cores, cores_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Uuid, uuid_);
      };
      friend void from_json(const Darabonba::Json& j, Instances& obj) { 
        DARABONBA_PTR_FROM_JSON(Cores, cores_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
      };
      Instances() = default ;
      Instances(const Instances &) = default ;
      Instances(Instances &&) = default ;
      Instances(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Instances() = default ;
      Instances& operator=(const Instances &) = default ;
      Instances& operator=(Instances &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cores_ == nullptr
        && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->uuid_ == nullptr; };
      // cores Field Functions 
      bool hasCores() const { return this->cores_ != nullptr;};
      void deleteCores() { this->cores_ = nullptr;};
      inline int32_t getCores() const { DARABONBA_PTR_GET_DEFAULT(cores_, 0) };
      inline Instances& setCores(int32_t cores) { DARABONBA_PTR_SET_VALUE(cores_, cores) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Instances& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Instances& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // uuid Field Functions 
      bool hasUuid() const { return this->uuid_ != nullptr;};
      void deleteUuid() { this->uuid_ = nullptr;};
      inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
      inline Instances& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    protected:
      // The number of CPU cores of the asset.
      shared_ptr<int32_t> cores_ {};
      // The ID of the ECS instance.
      shared_ptr<string> instanceId_ {};
      // The region ID of the asset instance.
      shared_ptr<string> regionId_ {};
      // The UUID of the asset instance, which is the UUID of the Server Guard agent.
      // > You can call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to retrieve this parameter.
      shared_ptr<string> uuid_ {};
    };

    virtual bool empty() const override { return this->autoBind_ == nullptr
        && this->autoCloseSwitch_ == nullptr && this->instances_ == nullptr && this->isTrial_ == nullptr; };
    // autoBind Field Functions 
    bool hasAutoBind() const { return this->autoBind_ != nullptr;};
    void deleteAutoBind() { this->autoBind_ = nullptr;};
    inline int32_t getAutoBind() const { DARABONBA_PTR_GET_DEFAULT(autoBind_, 0) };
    inline InitSasPostPaidAsyncRequest& setAutoBind(int32_t autoBind) { DARABONBA_PTR_SET_VALUE(autoBind_, autoBind) };


    // autoCloseSwitch Field Functions 
    bool hasAutoCloseSwitch() const { return this->autoCloseSwitch_ != nullptr;};
    void deleteAutoCloseSwitch() { this->autoCloseSwitch_ = nullptr;};
    inline int32_t getAutoCloseSwitch() const { DARABONBA_PTR_GET_DEFAULT(autoCloseSwitch_, 0) };
    inline InitSasPostPaidAsyncRequest& setAutoCloseSwitch(int32_t autoCloseSwitch) { DARABONBA_PTR_SET_VALUE(autoCloseSwitch_, autoCloseSwitch) };


    // instances Field Functions 
    bool hasInstances() const { return this->instances_ != nullptr;};
    void deleteInstances() { this->instances_ = nullptr;};
    inline const vector<InitSasPostPaidAsyncRequest::Instances> & getInstances() const { DARABONBA_PTR_GET_CONST(instances_, vector<InitSasPostPaidAsyncRequest::Instances>) };
    inline vector<InitSasPostPaidAsyncRequest::Instances> getInstances() { DARABONBA_PTR_GET(instances_, vector<InitSasPostPaidAsyncRequest::Instances>) };
    inline InitSasPostPaidAsyncRequest& setInstances(const vector<InitSasPostPaidAsyncRequest::Instances> & instances) { DARABONBA_PTR_SET_VALUE(instances_, instances) };
    inline InitSasPostPaidAsyncRequest& setInstances(vector<InitSasPostPaidAsyncRequest::Instances> && instances) { DARABONBA_PTR_SET_RVALUE(instances_, instances) };


    // isTrial Field Functions 
    bool hasIsTrial() const { return this->isTrial_ != nullptr;};
    void deleteIsTrial() { this->isTrial_ = nullptr;};
    inline bool getIsTrial() const { DARABONBA_PTR_GET_DEFAULT(isTrial_, false) };
    inline InitSasPostPaidAsyncRequest& setIsTrial(bool isTrial) { DARABONBA_PTR_SET_VALUE(isTrial_, isTrial) };


  protected:
    // The method for automatically binding protection to new assets. Valid values:
    // - **0**: Do not bind.
    // - **1**: Bind only for the free edition.
    // - **2**: Bind for both free and paid editions.
    shared_ptr<int32_t> autoBind_ {};
    // Specifies whether to automatically disable the service when the trial plan expires. A value of 1 indicates that the feature is enabled. A value of 0 indicates that the feature is disabled. Default value: 1.
    shared_ptr<int32_t> autoCloseSwitch_ {};
    // The list of asset instances.
    shared_ptr<vector<InitSasPostPaidAsyncRequest::Instances>> instances_ {};
    // Specifies whether to activate the service as a trial. Valid values:
    // - **true**: Trial.
    // - **false**: Official activation.
    shared_ptr<bool> isTrial_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
