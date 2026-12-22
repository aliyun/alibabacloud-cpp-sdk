// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECLOUDGTMADDRESSPOOLLBSTRATEGYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECLOUDGTMADDRESSPOOLLBSTRATEGYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class UpdateCloudGtmAddressPoolLbStrategyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCloudGtmAddressPoolLbStrategyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(AddressLbStrategy, addressLbStrategy_);
      DARABONBA_PTR_TO_JSON(AddressPoolId, addressPoolId_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCloudGtmAddressPoolLbStrategyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(AddressLbStrategy, addressLbStrategy_);
      DARABONBA_PTR_FROM_JSON(AddressPoolId, addressPoolId_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
    };
    UpdateCloudGtmAddressPoolLbStrategyRequest() = default ;
    UpdateCloudGtmAddressPoolLbStrategyRequest(const UpdateCloudGtmAddressPoolLbStrategyRequest &) = default ;
    UpdateCloudGtmAddressPoolLbStrategyRequest(UpdateCloudGtmAddressPoolLbStrategyRequest &&) = default ;
    UpdateCloudGtmAddressPoolLbStrategyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCloudGtmAddressPoolLbStrategyRequest() = default ;
    UpdateCloudGtmAddressPoolLbStrategyRequest& operator=(const UpdateCloudGtmAddressPoolLbStrategyRequest &) = default ;
    UpdateCloudGtmAddressPoolLbStrategyRequest& operator=(UpdateCloudGtmAddressPoolLbStrategyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->addressLbStrategy_ == nullptr && this->addressPoolId_ == nullptr && this->clientToken_ == nullptr && this->sequenceLbStrategyMode_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdateCloudGtmAddressPoolLbStrategyRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // addressLbStrategy Field Functions 
    bool hasAddressLbStrategy() const { return this->addressLbStrategy_ != nullptr;};
    void deleteAddressLbStrategy() { this->addressLbStrategy_ = nullptr;};
    inline string getAddressLbStrategy() const { DARABONBA_PTR_GET_DEFAULT(addressLbStrategy_, "") };
    inline UpdateCloudGtmAddressPoolLbStrategyRequest& setAddressLbStrategy(string addressLbStrategy) { DARABONBA_PTR_SET_VALUE(addressLbStrategy_, addressLbStrategy) };


    // addressPoolId Field Functions 
    bool hasAddressPoolId() const { return this->addressPoolId_ != nullptr;};
    void deleteAddressPoolId() { this->addressPoolId_ = nullptr;};
    inline string getAddressPoolId() const { DARABONBA_PTR_GET_DEFAULT(addressPoolId_, "") };
    inline UpdateCloudGtmAddressPoolLbStrategyRequest& setAddressPoolId(string addressPoolId) { DARABONBA_PTR_SET_VALUE(addressPoolId_, addressPoolId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateCloudGtmAddressPoolLbStrategyRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // sequenceLbStrategyMode Field Functions 
    bool hasSequenceLbStrategyMode() const { return this->sequenceLbStrategyMode_ != nullptr;};
    void deleteSequenceLbStrategyMode() { this->sequenceLbStrategyMode_ = nullptr;};
    inline string getSequenceLbStrategyMode() const { DARABONBA_PTR_GET_DEFAULT(sequenceLbStrategyMode_, "") };
    inline UpdateCloudGtmAddressPoolLbStrategyRequest& setSequenceLbStrategyMode(string sequenceLbStrategyMode) { DARABONBA_PTR_SET_VALUE(sequenceLbStrategyMode_, sequenceLbStrategyMode) };


  protected:
    // The language in which the response is returned. Valid values:
    // 
    // - zh-CN: Chinese.
    // 
    // - en-US: English. This is the default value.
    shared_ptr<string> acceptLanguage_ {};
    // The load balancing policy for addresses in the address pool. Valid values:
    // 
    // - round_robin: Round-robin. Returns all addresses for DNS resolution requests from any source and rotates the order of all addresses each time.
    // 
    // - sequence: Sequential. Returns the address with the smaller sequence number for DNS resolution requests from any source. The sequence number indicates the priority of the address. A smaller sequence number indicates a higher priority. If the address with the smaller sequence number is unavailable, the address with the next smaller sequence number is returned.
    // 
    // - weight: Weighted. Allows you to set different weights for each address to return addresses based on the weight ratio for DNS resolution queries.
    // 
    // - source_nearest: Nearest access. Uses the intelligent DNS resolution feature. Global Traffic Manager (GTM) returns different addresses based on the source of the DNS resolution request to achieve nearest access for users.
    shared_ptr<string> addressLbStrategy_ {};
    // The ID of the address pool.
    shared_ptr<string> addressPoolId_ {};
    // The client token that is used to ensure the idempotence of the request. The client generates the token and must ensure that it is unique across different requests. The token can be up to 64 ASCII characters in length.
    shared_ptr<string> clientToken_ {};
    // The service mode for recovering preceding resources when the load balancing policy for addresses is set to sequence. Valid values:
    // 
    // - preemptive: Preemptive mode. When a preceding resource recovers, the address with the smaller sequence number is preferentially used.
    // 
    // - non_preemptive: Non-preemptive mode. When a preceding resource recovers, the current address is still used.
    shared_ptr<string> sequenceLbStrategyMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
