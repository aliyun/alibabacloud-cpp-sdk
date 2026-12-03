// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNATRATELIMITRULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTNATRATELIMITRULESRESPONSEBODY_HPP_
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
  class ListNatRateLimitRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNatRateLimitRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleInfos, ruleInfos_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListNatRateLimitRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleInfos, ruleInfos_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListNatRateLimitRulesResponseBody() = default ;
    ListNatRateLimitRulesResponseBody(const ListNatRateLimitRulesResponseBody &) = default ;
    ListNatRateLimitRulesResponseBody(ListNatRateLimitRulesResponseBody &&) = default ;
    ListNatRateLimitRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNatRateLimitRulesResponseBody() = default ;
    ListNatRateLimitRulesResponseBody& operator=(const ListNatRateLimitRulesResponseBody &) = default ;
    ListNatRateLimitRulesResponseBody& operator=(ListNatRateLimitRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RuleInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuleInfos& obj) { 
        DARABONBA_PTR_TO_JSON(BandwidthLimit, bandwidthLimit_);
        DARABONBA_PTR_TO_JSON(MatchType, matchType_);
        DARABONBA_PTR_TO_JSON(RuleDescription, ruleDescription_);
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
        DARABONBA_PTR_TO_JSON(SourceCIDRs, sourceCIDRs_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TunnelIndex, tunnelIndex_);
      };
      friend void from_json(const Darabonba::Json& j, RuleInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(BandwidthLimit, bandwidthLimit_);
        DARABONBA_PTR_FROM_JSON(MatchType, matchType_);
        DARABONBA_PTR_FROM_JSON(RuleDescription, ruleDescription_);
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
        DARABONBA_PTR_FROM_JSON(SourceCIDRs, sourceCIDRs_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TunnelIndex, tunnelIndex_);
      };
      RuleInfos() = default ;
      RuleInfos(const RuleInfos &) = default ;
      RuleInfos(RuleInfos &&) = default ;
      RuleInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuleInfos() = default ;
      RuleInfos& operator=(const RuleInfos &) = default ;
      RuleInfos& operator=(RuleInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bandwidthLimit_ == nullptr
        && this->matchType_ == nullptr && this->ruleDescription_ == nullptr && this->ruleId_ == nullptr && this->ruleName_ == nullptr && this->sourceCIDRs_ == nullptr
        && this->status_ == nullptr && this->tunnelIndex_ == nullptr; };
      // bandwidthLimit Field Functions 
      bool hasBandwidthLimit() const { return this->bandwidthLimit_ != nullptr;};
      void deleteBandwidthLimit() { this->bandwidthLimit_ = nullptr;};
      inline string getBandwidthLimit() const { DARABONBA_PTR_GET_DEFAULT(bandwidthLimit_, "") };
      inline RuleInfos& setBandwidthLimit(string bandwidthLimit) { DARABONBA_PTR_SET_VALUE(bandwidthLimit_, bandwidthLimit) };


      // matchType Field Functions 
      bool hasMatchType() const { return this->matchType_ != nullptr;};
      void deleteMatchType() { this->matchType_ = nullptr;};
      inline string getMatchType() const { DARABONBA_PTR_GET_DEFAULT(matchType_, "") };
      inline RuleInfos& setMatchType(string matchType) { DARABONBA_PTR_SET_VALUE(matchType_, matchType) };


      // ruleDescription Field Functions 
      bool hasRuleDescription() const { return this->ruleDescription_ != nullptr;};
      void deleteRuleDescription() { this->ruleDescription_ = nullptr;};
      inline string getRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(ruleDescription_, "") };
      inline RuleInfos& setRuleDescription(string ruleDescription) { DARABONBA_PTR_SET_VALUE(ruleDescription_, ruleDescription) };


      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline string getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, "") };
      inline RuleInfos& setRuleId(string ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // ruleName Field Functions 
      bool hasRuleName() const { return this->ruleName_ != nullptr;};
      void deleteRuleName() { this->ruleName_ = nullptr;};
      inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
      inline RuleInfos& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


      // sourceCIDRs Field Functions 
      bool hasSourceCIDRs() const { return this->sourceCIDRs_ != nullptr;};
      void deleteSourceCIDRs() { this->sourceCIDRs_ = nullptr;};
      inline const vector<string> & getSourceCIDRs() const { DARABONBA_PTR_GET_CONST(sourceCIDRs_, vector<string>) };
      inline vector<string> getSourceCIDRs() { DARABONBA_PTR_GET(sourceCIDRs_, vector<string>) };
      inline RuleInfos& setSourceCIDRs(const vector<string> & sourceCIDRs) { DARABONBA_PTR_SET_VALUE(sourceCIDRs_, sourceCIDRs) };
      inline RuleInfos& setSourceCIDRs(vector<string> && sourceCIDRs) { DARABONBA_PTR_SET_RVALUE(sourceCIDRs_, sourceCIDRs) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline RuleInfos& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tunnelIndex Field Functions 
      bool hasTunnelIndex() const { return this->tunnelIndex_ != nullptr;};
      void deleteTunnelIndex() { this->tunnelIndex_ = nullptr;};
      inline string getTunnelIndex() const { DARABONBA_PTR_GET_DEFAULT(tunnelIndex_, "") };
      inline RuleInfos& setTunnelIndex(string tunnelIndex) { DARABONBA_PTR_SET_VALUE(tunnelIndex_, tunnelIndex) };


    protected:
      // The bandwidth limit. Unit: Mbit/s.
      shared_ptr<string> bandwidthLimit_ {};
      // The source match type of the rate limiting rule. Valid values:
      // 
      // - **CIDR**: CIDR block match (default value).
      // - **TUNNEL**: Tunnel match. If this value is specified, a corresponding SNAT rule of the TUNNEL type must exist.
      shared_ptr<string> matchType_ {};
      // The description of the rate limiting rule.
      shared_ptr<string> ruleDescription_ {};
      // The ID of the rate limiting rule.
      shared_ptr<string> ruleId_ {};
      // The name of the rate limiting rule.
      shared_ptr<string> ruleName_ {};
      // The source CIDR blocks of the rate limiting rule.
      shared_ptr<vector<string>> sourceCIDRs_ {};
      // The status of the rate limiting rule. Valid values:
      // - **Created**: Available.
      // - **Deleting**: Being deleted.
      // - **Modifying**: Being modified.
      shared_ptr<string> status_ {};
      // The tunnel index. If MatchType is set to TUNNEL, a corresponding SNAT rule must exist.
      shared_ptr<string> tunnelIndex_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->natGatewayId_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->ruleInfos_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListNatRateLimitRulesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // natGatewayId Field Functions 
    bool hasNatGatewayId() const { return this->natGatewayId_ != nullptr;};
    void deleteNatGatewayId() { this->natGatewayId_ = nullptr;};
    inline string getNatGatewayId() const { DARABONBA_PTR_GET_DEFAULT(natGatewayId_, "") };
    inline ListNatRateLimitRulesResponseBody& setNatGatewayId(string natGatewayId) { DARABONBA_PTR_SET_VALUE(natGatewayId_, natGatewayId) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListNatRateLimitRulesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListNatRateLimitRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleInfos Field Functions 
    bool hasRuleInfos() const { return this->ruleInfos_ != nullptr;};
    void deleteRuleInfos() { this->ruleInfos_ = nullptr;};
    inline const vector<ListNatRateLimitRulesResponseBody::RuleInfos> & getRuleInfos() const { DARABONBA_PTR_GET_CONST(ruleInfos_, vector<ListNatRateLimitRulesResponseBody::RuleInfos>) };
    inline vector<ListNatRateLimitRulesResponseBody::RuleInfos> getRuleInfos() { DARABONBA_PTR_GET(ruleInfos_, vector<ListNatRateLimitRulesResponseBody::RuleInfos>) };
    inline ListNatRateLimitRulesResponseBody& setRuleInfos(const vector<ListNatRateLimitRulesResponseBody::RuleInfos> & ruleInfos) { DARABONBA_PTR_SET_VALUE(ruleInfos_, ruleInfos) };
    inline ListNatRateLimitRulesResponseBody& setRuleInfos(vector<ListNatRateLimitRulesResponseBody::RuleInfos> && ruleInfos) { DARABONBA_PTR_SET_RVALUE(ruleInfos_, ruleInfos) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListNatRateLimitRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries returned.
    shared_ptr<int32_t> maxResults_ {};
    // The instance ID of the NAT gateway.
    shared_ptr<string> natGatewayId_ {};
    // The token that is used for the next query. Valid values:
    // - If **NextToken** is empty, no next query is to be sent.
    // - If **NextToken** is returned, the value indicates the token that is used for the next query.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of rate limiting rules.
    shared_ptr<vector<ListNatRateLimitRulesResponseBody::RuleInfos>> ruleInfos_ {};
    // The total number of rate limiting rules returned.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
