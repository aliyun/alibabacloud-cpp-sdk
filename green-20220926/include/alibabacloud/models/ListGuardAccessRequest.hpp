// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGUARDACCESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTGUARDACCESSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220926
{
namespace Models
{
  class ListGuardAccessRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGuardAccessRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Channel, channel_);
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGuardAccessRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Channel, channel_);
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ListGuardAccessRequest() = default ;
    ListGuardAccessRequest(const ListGuardAccessRequest &) = default ;
    ListGuardAccessRequest(ListGuardAccessRequest &&) = default ;
    ListGuardAccessRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGuardAccessRequest() = default ;
    ListGuardAccessRequest& operator=(const ListGuardAccessRequest &) = default ;
    ListGuardAccessRequest& operator=(ListGuardAccessRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channel_ == nullptr
        && this->protocol_ == nullptr && this->regionId_ == nullptr; };
    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline ListGuardAccessRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline ListGuardAccessRequest& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListGuardAccessRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The provisioning channel. This parameter is optional. If this parameter is left empty, the configurations for all channels of the tenant are returned and grouped by channel on the frontend.
    shared_ptr<string> channel_ {};
    // The protocol type.
    shared_ptr<string> protocol_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220926
#endif
