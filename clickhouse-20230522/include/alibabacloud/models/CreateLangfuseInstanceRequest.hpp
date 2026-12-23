// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELANGFUSEINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELANGFUSEINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Clickhouse20230522
{
namespace Models
{
  class CreateLangfuseInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLangfuseInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClickHouseInstanceId, clickHouseInstanceId_);
      DARABONBA_PTR_TO_JSON(ClickHouseInstanceType, clickHouseInstanceType_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(MultiZone, multiZone_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLangfuseInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClickHouseInstanceId, clickHouseInstanceId_);
      DARABONBA_PTR_FROM_JSON(ClickHouseInstanceType, clickHouseInstanceType_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(MultiZone, multiZone_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    CreateLangfuseInstanceRequest() = default ;
    CreateLangfuseInstanceRequest(const CreateLangfuseInstanceRequest &) = default ;
    CreateLangfuseInstanceRequest(CreateLangfuseInstanceRequest &&) = default ;
    CreateLangfuseInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLangfuseInstanceRequest() = default ;
    CreateLangfuseInstanceRequest& operator=(const CreateLangfuseInstanceRequest &) = default ;
    CreateLangfuseInstanceRequest& operator=(CreateLangfuseInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MultiZone : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MultiZone& obj) { 
        DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, MultiZone& obj) { 
        DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      MultiZone() = default ;
      MultiZone(const MultiZone &) = default ;
      MultiZone(MultiZone &&) = default ;
      MultiZone(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MultiZone() = default ;
      MultiZone& operator=(const MultiZone &) = default ;
      MultiZone& operator=(MultiZone &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->vSwitchIds_ == nullptr
        && this->zoneId_ == nullptr; };
      // vSwitchIds Field Functions 
      bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
      void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
      inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
      inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
      inline MultiZone& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
      inline MultiZone& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline MultiZone& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // 该可用区的交换机ID列表，仅支持一个交换机；交换机必须属于源ClickHouse实例的VPC及指定可用区。
      shared_ptr<vector<string>> vSwitchIds_ {};
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->clickHouseInstanceId_ == nullptr
        && this->clickHouseInstanceType_ == nullptr && this->clientToken_ == nullptr && this->multiZone_ == nullptr && this->regionId_ == nullptr; };
    // clickHouseInstanceId Field Functions 
    bool hasClickHouseInstanceId() const { return this->clickHouseInstanceId_ != nullptr;};
    void deleteClickHouseInstanceId() { this->clickHouseInstanceId_ = nullptr;};
    inline string getClickHouseInstanceId() const { DARABONBA_PTR_GET_DEFAULT(clickHouseInstanceId_, "") };
    inline CreateLangfuseInstanceRequest& setClickHouseInstanceId(string clickHouseInstanceId) { DARABONBA_PTR_SET_VALUE(clickHouseInstanceId_, clickHouseInstanceId) };


    // clickHouseInstanceType Field Functions 
    bool hasClickHouseInstanceType() const { return this->clickHouseInstanceType_ != nullptr;};
    void deleteClickHouseInstanceType() { this->clickHouseInstanceType_ = nullptr;};
    inline string getClickHouseInstanceType() const { DARABONBA_PTR_GET_DEFAULT(clickHouseInstanceType_, "") };
    inline CreateLangfuseInstanceRequest& setClickHouseInstanceType(string clickHouseInstanceType) { DARABONBA_PTR_SET_VALUE(clickHouseInstanceType_, clickHouseInstanceType) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateLangfuseInstanceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // multiZone Field Functions 
    bool hasMultiZone() const { return this->multiZone_ != nullptr;};
    void deleteMultiZone() { this->multiZone_ = nullptr;};
    inline const vector<CreateLangfuseInstanceRequest::MultiZone> & getMultiZone() const { DARABONBA_PTR_GET_CONST(multiZone_, vector<CreateLangfuseInstanceRequest::MultiZone>) };
    inline vector<CreateLangfuseInstanceRequest::MultiZone> getMultiZone() { DARABONBA_PTR_GET(multiZone_, vector<CreateLangfuseInstanceRequest::MultiZone>) };
    inline CreateLangfuseInstanceRequest& setMultiZone(const vector<CreateLangfuseInstanceRequest::MultiZone> & multiZone) { DARABONBA_PTR_SET_VALUE(multiZone_, multiZone) };
    inline CreateLangfuseInstanceRequest& setMultiZone(vector<CreateLangfuseInstanceRequest::MultiZone> && multiZone) { DARABONBA_PTR_SET_RVALUE(multiZone_, multiZone) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateLangfuseInstanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the ApsaraDB for ClickHouse instance. Both ApsaraDB for ClickHouse Community Edition and Enterprise Edition are supported.
    // 
    // This parameter is required.
    shared_ptr<string> clickHouseInstanceId_ {};
    // The type of the ApsaraDB for ClickHouse instance. Both ApsaraDB for ClickHouse Community Edition and Enterprise Edition are supported.
    shared_ptr<string> clickHouseInstanceType_ {};
    // The idempotence parameter.
    shared_ptr<string> clientToken_ {};
    // 可选。显式传入时使用完整列表，未传时继承源ClickHouse实例拓扑。支持1至3个不同可用区，每区恰好一个交换机。所有交换机必须属于源ClickHouse实例的VPC及指定可用区，允许与源实例跨可用区。
    shared_ptr<vector<CreateLangfuseInstanceRequest::MultiZone>> multiZone_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Clickhouse20230522
#endif
