// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELANGFUSEINSTANCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELANGFUSEINSTANCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Clickhouse20230522
{
namespace Models
{
  class CreateLangfuseInstanceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLangfuseInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClickHouseInstanceId, clickHouseInstanceId_);
      DARABONBA_PTR_TO_JSON(ClickHouseInstanceType, clickHouseInstanceType_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(MultiZone, multiZoneShrink_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLangfuseInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClickHouseInstanceId, clickHouseInstanceId_);
      DARABONBA_PTR_FROM_JSON(ClickHouseInstanceType, clickHouseInstanceType_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(MultiZone, multiZoneShrink_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    CreateLangfuseInstanceShrinkRequest() = default ;
    CreateLangfuseInstanceShrinkRequest(const CreateLangfuseInstanceShrinkRequest &) = default ;
    CreateLangfuseInstanceShrinkRequest(CreateLangfuseInstanceShrinkRequest &&) = default ;
    CreateLangfuseInstanceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLangfuseInstanceShrinkRequest() = default ;
    CreateLangfuseInstanceShrinkRequest& operator=(const CreateLangfuseInstanceShrinkRequest &) = default ;
    CreateLangfuseInstanceShrinkRequest& operator=(CreateLangfuseInstanceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clickHouseInstanceId_ == nullptr
        && this->clickHouseInstanceType_ == nullptr && this->clientToken_ == nullptr && this->multiZoneShrink_ == nullptr && this->regionId_ == nullptr; };
    // clickHouseInstanceId Field Functions 
    bool hasClickHouseInstanceId() const { return this->clickHouseInstanceId_ != nullptr;};
    void deleteClickHouseInstanceId() { this->clickHouseInstanceId_ = nullptr;};
    inline string getClickHouseInstanceId() const { DARABONBA_PTR_GET_DEFAULT(clickHouseInstanceId_, "") };
    inline CreateLangfuseInstanceShrinkRequest& setClickHouseInstanceId(string clickHouseInstanceId) { DARABONBA_PTR_SET_VALUE(clickHouseInstanceId_, clickHouseInstanceId) };


    // clickHouseInstanceType Field Functions 
    bool hasClickHouseInstanceType() const { return this->clickHouseInstanceType_ != nullptr;};
    void deleteClickHouseInstanceType() { this->clickHouseInstanceType_ = nullptr;};
    inline string getClickHouseInstanceType() const { DARABONBA_PTR_GET_DEFAULT(clickHouseInstanceType_, "") };
    inline CreateLangfuseInstanceShrinkRequest& setClickHouseInstanceType(string clickHouseInstanceType) { DARABONBA_PTR_SET_VALUE(clickHouseInstanceType_, clickHouseInstanceType) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateLangfuseInstanceShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // multiZoneShrink Field Functions 
    bool hasMultiZoneShrink() const { return this->multiZoneShrink_ != nullptr;};
    void deleteMultiZoneShrink() { this->multiZoneShrink_ = nullptr;};
    inline string getMultiZoneShrink() const { DARABONBA_PTR_GET_DEFAULT(multiZoneShrink_, "") };
    inline CreateLangfuseInstanceShrinkRequest& setMultiZoneShrink(string multiZoneShrink) { DARABONBA_PTR_SET_VALUE(multiZoneShrink_, multiZoneShrink) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateLangfuseInstanceShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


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
    shared_ptr<string> multiZoneShrink_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Clickhouse20230522
#endif
