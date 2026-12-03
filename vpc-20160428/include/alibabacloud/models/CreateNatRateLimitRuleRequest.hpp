// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENATRATELIMITRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENATRATELIMITRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vpc20160428
{
namespace Models
{
  class CreateNatRateLimitRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNatRateLimitRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BandwidthLimit, bandwidthLimit_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(MatchType, matchType_);
      DARABONBA_PTR_TO_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RuleDescription, ruleDescription_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
      DARABONBA_PTR_TO_JSON(SourceCIDRs, sourceCIDRs_);
      DARABONBA_PTR_TO_JSON(TunnelIndex, tunnelIndex_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNatRateLimitRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BandwidthLimit, bandwidthLimit_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(MatchType, matchType_);
      DARABONBA_PTR_FROM_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RuleDescription, ruleDescription_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
      DARABONBA_PTR_FROM_JSON(SourceCIDRs, sourceCIDRs_);
      DARABONBA_PTR_FROM_JSON(TunnelIndex, tunnelIndex_);
    };
    CreateNatRateLimitRuleRequest() = default ;
    CreateNatRateLimitRuleRequest(const CreateNatRateLimitRuleRequest &) = default ;
    CreateNatRateLimitRuleRequest(CreateNatRateLimitRuleRequest &&) = default ;
    CreateNatRateLimitRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNatRateLimitRuleRequest() = default ;
    CreateNatRateLimitRuleRequest& operator=(const CreateNatRateLimitRuleRequest &) = default ;
    CreateNatRateLimitRuleRequest& operator=(CreateNatRateLimitRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bandwidthLimit_ == nullptr
        && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->matchType_ == nullptr && this->natGatewayId_ == nullptr && this->regionId_ == nullptr
        && this->ruleDescription_ == nullptr && this->ruleName_ == nullptr && this->sourceCIDRs_ == nullptr && this->tunnelIndex_ == nullptr; };
    // bandwidthLimit Field Functions 
    bool hasBandwidthLimit() const { return this->bandwidthLimit_ != nullptr;};
    void deleteBandwidthLimit() { this->bandwidthLimit_ = nullptr;};
    inline string getBandwidthLimit() const { DARABONBA_PTR_GET_DEFAULT(bandwidthLimit_, "") };
    inline CreateNatRateLimitRuleRequest& setBandwidthLimit(string bandwidthLimit) { DARABONBA_PTR_SET_VALUE(bandwidthLimit_, bandwidthLimit) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateNatRateLimitRuleRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline string getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, "") };
    inline CreateNatRateLimitRuleRequest& setDryRun(string dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // matchType Field Functions 
    bool hasMatchType() const { return this->matchType_ != nullptr;};
    void deleteMatchType() { this->matchType_ = nullptr;};
    inline string getMatchType() const { DARABONBA_PTR_GET_DEFAULT(matchType_, "") };
    inline CreateNatRateLimitRuleRequest& setMatchType(string matchType) { DARABONBA_PTR_SET_VALUE(matchType_, matchType) };


    // natGatewayId Field Functions 
    bool hasNatGatewayId() const { return this->natGatewayId_ != nullptr;};
    void deleteNatGatewayId() { this->natGatewayId_ = nullptr;};
    inline string getNatGatewayId() const { DARABONBA_PTR_GET_DEFAULT(natGatewayId_, "") };
    inline CreateNatRateLimitRuleRequest& setNatGatewayId(string natGatewayId) { DARABONBA_PTR_SET_VALUE(natGatewayId_, natGatewayId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateNatRateLimitRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // ruleDescription Field Functions 
    bool hasRuleDescription() const { return this->ruleDescription_ != nullptr;};
    void deleteRuleDescription() { this->ruleDescription_ = nullptr;};
    inline string getRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(ruleDescription_, "") };
    inline CreateNatRateLimitRuleRequest& setRuleDescription(string ruleDescription) { DARABONBA_PTR_SET_VALUE(ruleDescription_, ruleDescription) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline CreateNatRateLimitRuleRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


    // sourceCIDRs Field Functions 
    bool hasSourceCIDRs() const { return this->sourceCIDRs_ != nullptr;};
    void deleteSourceCIDRs() { this->sourceCIDRs_ = nullptr;};
    inline const vector<string> & getSourceCIDRs() const { DARABONBA_PTR_GET_CONST(sourceCIDRs_, vector<string>) };
    inline vector<string> getSourceCIDRs() { DARABONBA_PTR_GET(sourceCIDRs_, vector<string>) };
    inline CreateNatRateLimitRuleRequest& setSourceCIDRs(const vector<string> & sourceCIDRs) { DARABONBA_PTR_SET_VALUE(sourceCIDRs_, sourceCIDRs) };
    inline CreateNatRateLimitRuleRequest& setSourceCIDRs(vector<string> && sourceCIDRs) { DARABONBA_PTR_SET_RVALUE(sourceCIDRs_, sourceCIDRs) };


    // tunnelIndex Field Functions 
    bool hasTunnelIndex() const { return this->tunnelIndex_ != nullptr;};
    void deleteTunnelIndex() { this->tunnelIndex_ = nullptr;};
    inline string getTunnelIndex() const { DARABONBA_PTR_GET_DEFAULT(tunnelIndex_, "") };
    inline CreateNatRateLimitRuleRequest& setTunnelIndex(string tunnelIndex) { DARABONBA_PTR_SET_VALUE(tunnelIndex_, tunnelIndex) };


  protected:
    // The bandwidth limit. Unit: Mbit/s.
    shared_ptr<string> bandwidthLimit_ {};
    // The client token that is used to ensure the idempotence of the request.
    // 
    // You can use the client to generate the value, but you must ensure that the value is unique among different requests. The client token can contain only ASCII characters.
    // 
    // > If you do not specify this parameter, the system automatically uses the **RequestId** of the API request as the **ClientToken**. The **RequestId** of each API request is unique.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run on the request. Valid values:
    // 
    // - **true**: The system performs a dry run on the request without creating the rate limiting rule. The system checks whether the required parameters are specified, and validates the request format and limits. If the request fails the dry run, the corresponding error code is returned. If the request passes the dry run, the `DryRunOperation` error code is returned.
    // 
    // 
    // - **false** (default): The system sends a normal request. If the request passes the dry run, the rate limiting rule is created.
    shared_ptr<string> dryRun_ {};
    // The source matching type for rate limiting. Valid values:
    // 
    // CIDR: CIDR block matching. This is the default value.
    // TUNNEL: tunnel matching. If you set the value to TUNNEL, a corresponding SNAT rule of the TUNNEL type must exist.
    shared_ptr<string> matchType_ {};
    // The ID of the NAT gateway to which the rate limiting rule belongs.
    shared_ptr<string> natGatewayId_ {};
    // The region ID of the NAT gateway.
    // 
    // You can call the DescribeRegions operation to query the region ID.
    shared_ptr<string> regionId_ {};
    // The description of the rate limiting rule.
    shared_ptr<string> ruleDescription_ {};
    // The name of the rate limiting rule.
    shared_ptr<string> ruleName_ {};
    // The list of source CIDR blocks to be rate-limited.
    shared_ptr<vector<string>> sourceCIDRs_ {};
    // The tunnel index. If MatchType is set to TUNNEL, a corresponding SNAT rule must exist.
    shared_ptr<string> tunnelIndex_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
