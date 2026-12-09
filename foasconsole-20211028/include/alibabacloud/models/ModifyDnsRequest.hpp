// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDNSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDNSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class ModifyDnsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDnsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(HostAliases, hostAliases_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDnsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(HostAliases, hostAliases_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyDnsRequest() = default ;
    ModifyDnsRequest(const ModifyDnsRequest &) = default ;
    ModifyDnsRequest(ModifyDnsRequest &&) = default ;
    ModifyDnsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDnsRequest() = default ;
    ModifyDnsRequest& operator=(const ModifyDnsRequest &) = default ;
    ModifyDnsRequest& operator=(ModifyDnsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class HostAliases : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HostAliases& obj) { 
        DARABONBA_PTR_TO_JSON(HostNames, hostNames_);
        DARABONBA_PTR_TO_JSON(Ip, ip_);
      };
      friend void from_json(const Darabonba::Json& j, HostAliases& obj) { 
        DARABONBA_PTR_FROM_JSON(HostNames, hostNames_);
        DARABONBA_PTR_FROM_JSON(Ip, ip_);
      };
      HostAliases() = default ;
      HostAliases(const HostAliases &) = default ;
      HostAliases(HostAliases &&) = default ;
      HostAliases(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~HostAliases() = default ;
      HostAliases& operator=(const HostAliases &) = default ;
      HostAliases& operator=(HostAliases &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->hostNames_ == nullptr
        && this->ip_ == nullptr; };
      // hostNames Field Functions 
      bool hasHostNames() const { return this->hostNames_ != nullptr;};
      void deleteHostNames() { this->hostNames_ = nullptr;};
      inline const vector<string> & getHostNames() const { DARABONBA_PTR_GET_CONST(hostNames_, vector<string>) };
      inline vector<string> getHostNames() { DARABONBA_PTR_GET(hostNames_, vector<string>) };
      inline HostAliases& setHostNames(const vector<string> & hostNames) { DARABONBA_PTR_SET_VALUE(hostNames_, hostNames) };
      inline HostAliases& setHostNames(vector<string> && hostNames) { DARABONBA_PTR_SET_RVALUE(hostNames_, hostNames) };


      // ip Field Functions 
      bool hasIp() const { return this->ip_ != nullptr;};
      void deleteIp() { this->ip_ = nullptr;};
      inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
      inline HostAliases& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


    protected:
      // The list of hostnames mapped to the IP address.
      shared_ptr<vector<string>> hostNames_ {};
      // The IP address corresponding to the hostname.
      shared_ptr<string> ip_ {};
    };

    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->hostAliases_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ModifyDnsRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // hostAliases Field Functions 
    bool hasHostAliases() const { return this->hostAliases_ != nullptr;};
    void deleteHostAliases() { this->hostAliases_ = nullptr;};
    inline const vector<ModifyDnsRequest::HostAliases> & getHostAliases() const { DARABONBA_PTR_GET_CONST(hostAliases_, vector<ModifyDnsRequest::HostAliases>) };
    inline vector<ModifyDnsRequest::HostAliases> getHostAliases() { DARABONBA_PTR_GET(hostAliases_, vector<ModifyDnsRequest::HostAliases>) };
    inline ModifyDnsRequest& setHostAliases(const vector<ModifyDnsRequest::HostAliases> & hostAliases) { DARABONBA_PTR_SET_VALUE(hostAliases_, hostAliases) };
    inline ModifyDnsRequest& setHostAliases(vector<ModifyDnsRequest::HostAliases> && hostAliases) { DARABONBA_PTR_SET_RVALUE(hostAliases_, hostAliases) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyDnsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDnsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The cluster ID.
    shared_ptr<string> clusterId_ {};
    // The list of mappings between hostnames and IP addresses.
    // 
    // This parameter is required.
    shared_ptr<vector<ModifyDnsRequest::HostAliases>> hostAliases_ {};
    // The workspace ID.
    shared_ptr<string> instanceId_ {};
    // The region ID of the workspace.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
