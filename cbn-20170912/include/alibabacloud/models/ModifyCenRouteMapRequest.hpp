// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYCENROUTEMAPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYCENROUTEMAPREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cbn20170912
{
namespace Models
{
  class ModifyCenRouteMapRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyCenRouteMapRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AsPathMatchMode, asPathMatchMode_);
      DARABONBA_PTR_TO_JSON(CenId, cenId_);
      DARABONBA_PTR_TO_JSON(CenRegionId, cenRegionId_);
      DARABONBA_PTR_TO_JSON(CidrMatchMode, cidrMatchMode_);
      DARABONBA_PTR_TO_JSON(CommunityMatchMode, communityMatchMode_);
      DARABONBA_PTR_TO_JSON(CommunityOperateMode, communityOperateMode_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DestinationChildInstanceTypes, destinationChildInstanceTypes_);
      DARABONBA_PTR_TO_JSON(DestinationCidrBlocks, destinationCidrBlocks_);
      DARABONBA_PTR_TO_JSON(DestinationInstanceIds, destinationInstanceIds_);
      DARABONBA_PTR_TO_JSON(DestinationInstanceIdsReverseMatch, destinationInstanceIdsReverseMatch_);
      DARABONBA_PTR_TO_JSON(DestinationRegionIds, destinationRegionIds_);
      DARABONBA_PTR_TO_JSON(DestinationRouteTableIds, destinationRouteTableIds_);
      DARABONBA_PTR_TO_JSON(MapResult, mapResult_);
      DARABONBA_PTR_TO_JSON(MatchAddressType, matchAddressType_);
      DARABONBA_PTR_TO_JSON(MatchAsns, matchAsns_);
      DARABONBA_PTR_TO_JSON(MatchCommunitySet, matchCommunitySet_);
      DARABONBA_PTR_TO_JSON(NextPriority, nextPriority_);
      DARABONBA_PTR_TO_JSON(OperateCommunitySet, operateCommunitySet_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(Preference, preference_);
      DARABONBA_PTR_TO_JSON(PrependAsPath, prependAsPath_);
      DARABONBA_PTR_TO_JSON(Priority, priority_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(RouteMapId, routeMapId_);
      DARABONBA_PTR_TO_JSON(RouteTypes, routeTypes_);
      DARABONBA_PTR_TO_JSON(SourceChildInstanceTypes, sourceChildInstanceTypes_);
      DARABONBA_PTR_TO_JSON(SourceInstanceIds, sourceInstanceIds_);
      DARABONBA_PTR_TO_JSON(SourceInstanceIdsReverseMatch, sourceInstanceIdsReverseMatch_);
      DARABONBA_PTR_TO_JSON(SourceRegionIds, sourceRegionIds_);
      DARABONBA_PTR_TO_JSON(SourceRouteTableIds, sourceRouteTableIds_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyCenRouteMapRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AsPathMatchMode, asPathMatchMode_);
      DARABONBA_PTR_FROM_JSON(CenId, cenId_);
      DARABONBA_PTR_FROM_JSON(CenRegionId, cenRegionId_);
      DARABONBA_PTR_FROM_JSON(CidrMatchMode, cidrMatchMode_);
      DARABONBA_PTR_FROM_JSON(CommunityMatchMode, communityMatchMode_);
      DARABONBA_PTR_FROM_JSON(CommunityOperateMode, communityOperateMode_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DestinationChildInstanceTypes, destinationChildInstanceTypes_);
      DARABONBA_PTR_FROM_JSON(DestinationCidrBlocks, destinationCidrBlocks_);
      DARABONBA_PTR_FROM_JSON(DestinationInstanceIds, destinationInstanceIds_);
      DARABONBA_PTR_FROM_JSON(DestinationInstanceIdsReverseMatch, destinationInstanceIdsReverseMatch_);
      DARABONBA_PTR_FROM_JSON(DestinationRegionIds, destinationRegionIds_);
      DARABONBA_PTR_FROM_JSON(DestinationRouteTableIds, destinationRouteTableIds_);
      DARABONBA_PTR_FROM_JSON(MapResult, mapResult_);
      DARABONBA_PTR_FROM_JSON(MatchAddressType, matchAddressType_);
      DARABONBA_PTR_FROM_JSON(MatchAsns, matchAsns_);
      DARABONBA_PTR_FROM_JSON(MatchCommunitySet, matchCommunitySet_);
      DARABONBA_PTR_FROM_JSON(NextPriority, nextPriority_);
      DARABONBA_PTR_FROM_JSON(OperateCommunitySet, operateCommunitySet_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(Preference, preference_);
      DARABONBA_PTR_FROM_JSON(PrependAsPath, prependAsPath_);
      DARABONBA_PTR_FROM_JSON(Priority, priority_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(RouteMapId, routeMapId_);
      DARABONBA_PTR_FROM_JSON(RouteTypes, routeTypes_);
      DARABONBA_PTR_FROM_JSON(SourceChildInstanceTypes, sourceChildInstanceTypes_);
      DARABONBA_PTR_FROM_JSON(SourceInstanceIds, sourceInstanceIds_);
      DARABONBA_PTR_FROM_JSON(SourceInstanceIdsReverseMatch, sourceInstanceIdsReverseMatch_);
      DARABONBA_PTR_FROM_JSON(SourceRegionIds, sourceRegionIds_);
      DARABONBA_PTR_FROM_JSON(SourceRouteTableIds, sourceRouteTableIds_);
    };
    ModifyCenRouteMapRequest() = default ;
    ModifyCenRouteMapRequest(const ModifyCenRouteMapRequest &) = default ;
    ModifyCenRouteMapRequest(ModifyCenRouteMapRequest &&) = default ;
    ModifyCenRouteMapRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyCenRouteMapRequest() = default ;
    ModifyCenRouteMapRequest& operator=(const ModifyCenRouteMapRequest &) = default ;
    ModifyCenRouteMapRequest& operator=(ModifyCenRouteMapRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->asPathMatchMode_ == nullptr
        && this->cenId_ == nullptr && this->cenRegionId_ == nullptr && this->cidrMatchMode_ == nullptr && this->communityMatchMode_ == nullptr && this->communityOperateMode_ == nullptr
        && this->description_ == nullptr && this->destinationChildInstanceTypes_ == nullptr && this->destinationCidrBlocks_ == nullptr && this->destinationInstanceIds_ == nullptr && this->destinationInstanceIdsReverseMatch_ == nullptr
        && this->destinationRegionIds_ == nullptr && this->destinationRouteTableIds_ == nullptr && this->mapResult_ == nullptr && this->matchAddressType_ == nullptr && this->matchAsns_ == nullptr
        && this->matchCommunitySet_ == nullptr && this->nextPriority_ == nullptr && this->operateCommunitySet_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr
        && this->preference_ == nullptr && this->prependAsPath_ == nullptr && this->priority_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->routeMapId_ == nullptr && this->routeTypes_ == nullptr && this->sourceChildInstanceTypes_ == nullptr && this->sourceInstanceIds_ == nullptr && this->sourceInstanceIdsReverseMatch_ == nullptr
        && this->sourceRegionIds_ == nullptr && this->sourceRouteTableIds_ == nullptr; };
    // asPathMatchMode Field Functions 
    bool hasAsPathMatchMode() const { return this->asPathMatchMode_ != nullptr;};
    void deleteAsPathMatchMode() { this->asPathMatchMode_ = nullptr;};
    inline string getAsPathMatchMode() const { DARABONBA_PTR_GET_DEFAULT(asPathMatchMode_, "") };
    inline ModifyCenRouteMapRequest& setAsPathMatchMode(string asPathMatchMode) { DARABONBA_PTR_SET_VALUE(asPathMatchMode_, asPathMatchMode) };


    // cenId Field Functions 
    bool hasCenId() const { return this->cenId_ != nullptr;};
    void deleteCenId() { this->cenId_ = nullptr;};
    inline string getCenId() const { DARABONBA_PTR_GET_DEFAULT(cenId_, "") };
    inline ModifyCenRouteMapRequest& setCenId(string cenId) { DARABONBA_PTR_SET_VALUE(cenId_, cenId) };


    // cenRegionId Field Functions 
    bool hasCenRegionId() const { return this->cenRegionId_ != nullptr;};
    void deleteCenRegionId() { this->cenRegionId_ = nullptr;};
    inline string getCenRegionId() const { DARABONBA_PTR_GET_DEFAULT(cenRegionId_, "") };
    inline ModifyCenRouteMapRequest& setCenRegionId(string cenRegionId) { DARABONBA_PTR_SET_VALUE(cenRegionId_, cenRegionId) };


    // cidrMatchMode Field Functions 
    bool hasCidrMatchMode() const { return this->cidrMatchMode_ != nullptr;};
    void deleteCidrMatchMode() { this->cidrMatchMode_ = nullptr;};
    inline string getCidrMatchMode() const { DARABONBA_PTR_GET_DEFAULT(cidrMatchMode_, "") };
    inline ModifyCenRouteMapRequest& setCidrMatchMode(string cidrMatchMode) { DARABONBA_PTR_SET_VALUE(cidrMatchMode_, cidrMatchMode) };


    // communityMatchMode Field Functions 
    bool hasCommunityMatchMode() const { return this->communityMatchMode_ != nullptr;};
    void deleteCommunityMatchMode() { this->communityMatchMode_ = nullptr;};
    inline string getCommunityMatchMode() const { DARABONBA_PTR_GET_DEFAULT(communityMatchMode_, "") };
    inline ModifyCenRouteMapRequest& setCommunityMatchMode(string communityMatchMode) { DARABONBA_PTR_SET_VALUE(communityMatchMode_, communityMatchMode) };


    // communityOperateMode Field Functions 
    bool hasCommunityOperateMode() const { return this->communityOperateMode_ != nullptr;};
    void deleteCommunityOperateMode() { this->communityOperateMode_ = nullptr;};
    inline string getCommunityOperateMode() const { DARABONBA_PTR_GET_DEFAULT(communityOperateMode_, "") };
    inline ModifyCenRouteMapRequest& setCommunityOperateMode(string communityOperateMode) { DARABONBA_PTR_SET_VALUE(communityOperateMode_, communityOperateMode) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyCenRouteMapRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // destinationChildInstanceTypes Field Functions 
    bool hasDestinationChildInstanceTypes() const { return this->destinationChildInstanceTypes_ != nullptr;};
    void deleteDestinationChildInstanceTypes() { this->destinationChildInstanceTypes_ = nullptr;};
    inline const vector<string> & getDestinationChildInstanceTypes() const { DARABONBA_PTR_GET_CONST(destinationChildInstanceTypes_, vector<string>) };
    inline vector<string> getDestinationChildInstanceTypes() { DARABONBA_PTR_GET(destinationChildInstanceTypes_, vector<string>) };
    inline ModifyCenRouteMapRequest& setDestinationChildInstanceTypes(const vector<string> & destinationChildInstanceTypes) { DARABONBA_PTR_SET_VALUE(destinationChildInstanceTypes_, destinationChildInstanceTypes) };
    inline ModifyCenRouteMapRequest& setDestinationChildInstanceTypes(vector<string> && destinationChildInstanceTypes) { DARABONBA_PTR_SET_RVALUE(destinationChildInstanceTypes_, destinationChildInstanceTypes) };


    // destinationCidrBlocks Field Functions 
    bool hasDestinationCidrBlocks() const { return this->destinationCidrBlocks_ != nullptr;};
    void deleteDestinationCidrBlocks() { this->destinationCidrBlocks_ = nullptr;};
    inline const vector<string> & getDestinationCidrBlocks() const { DARABONBA_PTR_GET_CONST(destinationCidrBlocks_, vector<string>) };
    inline vector<string> getDestinationCidrBlocks() { DARABONBA_PTR_GET(destinationCidrBlocks_, vector<string>) };
    inline ModifyCenRouteMapRequest& setDestinationCidrBlocks(const vector<string> & destinationCidrBlocks) { DARABONBA_PTR_SET_VALUE(destinationCidrBlocks_, destinationCidrBlocks) };
    inline ModifyCenRouteMapRequest& setDestinationCidrBlocks(vector<string> && destinationCidrBlocks) { DARABONBA_PTR_SET_RVALUE(destinationCidrBlocks_, destinationCidrBlocks) };


    // destinationInstanceIds Field Functions 
    bool hasDestinationInstanceIds() const { return this->destinationInstanceIds_ != nullptr;};
    void deleteDestinationInstanceIds() { this->destinationInstanceIds_ = nullptr;};
    inline const vector<string> & getDestinationInstanceIds() const { DARABONBA_PTR_GET_CONST(destinationInstanceIds_, vector<string>) };
    inline vector<string> getDestinationInstanceIds() { DARABONBA_PTR_GET(destinationInstanceIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setDestinationInstanceIds(const vector<string> & destinationInstanceIds) { DARABONBA_PTR_SET_VALUE(destinationInstanceIds_, destinationInstanceIds) };
    inline ModifyCenRouteMapRequest& setDestinationInstanceIds(vector<string> && destinationInstanceIds) { DARABONBA_PTR_SET_RVALUE(destinationInstanceIds_, destinationInstanceIds) };


    // destinationInstanceIdsReverseMatch Field Functions 
    bool hasDestinationInstanceIdsReverseMatch() const { return this->destinationInstanceIdsReverseMatch_ != nullptr;};
    void deleteDestinationInstanceIdsReverseMatch() { this->destinationInstanceIdsReverseMatch_ = nullptr;};
    inline bool getDestinationInstanceIdsReverseMatch() const { DARABONBA_PTR_GET_DEFAULT(destinationInstanceIdsReverseMatch_, false) };
    inline ModifyCenRouteMapRequest& setDestinationInstanceIdsReverseMatch(bool destinationInstanceIdsReverseMatch) { DARABONBA_PTR_SET_VALUE(destinationInstanceIdsReverseMatch_, destinationInstanceIdsReverseMatch) };


    // destinationRegionIds Field Functions 
    bool hasDestinationRegionIds() const { return this->destinationRegionIds_ != nullptr;};
    void deleteDestinationRegionIds() { this->destinationRegionIds_ = nullptr;};
    inline const vector<string> & getDestinationRegionIds() const { DARABONBA_PTR_GET_CONST(destinationRegionIds_, vector<string>) };
    inline vector<string> getDestinationRegionIds() { DARABONBA_PTR_GET(destinationRegionIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setDestinationRegionIds(const vector<string> & destinationRegionIds) { DARABONBA_PTR_SET_VALUE(destinationRegionIds_, destinationRegionIds) };
    inline ModifyCenRouteMapRequest& setDestinationRegionIds(vector<string> && destinationRegionIds) { DARABONBA_PTR_SET_RVALUE(destinationRegionIds_, destinationRegionIds) };


    // destinationRouteTableIds Field Functions 
    bool hasDestinationRouteTableIds() const { return this->destinationRouteTableIds_ != nullptr;};
    void deleteDestinationRouteTableIds() { this->destinationRouteTableIds_ = nullptr;};
    inline const vector<string> & getDestinationRouteTableIds() const { DARABONBA_PTR_GET_CONST(destinationRouteTableIds_, vector<string>) };
    inline vector<string> getDestinationRouteTableIds() { DARABONBA_PTR_GET(destinationRouteTableIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setDestinationRouteTableIds(const vector<string> & destinationRouteTableIds) { DARABONBA_PTR_SET_VALUE(destinationRouteTableIds_, destinationRouteTableIds) };
    inline ModifyCenRouteMapRequest& setDestinationRouteTableIds(vector<string> && destinationRouteTableIds) { DARABONBA_PTR_SET_RVALUE(destinationRouteTableIds_, destinationRouteTableIds) };


    // mapResult Field Functions 
    bool hasMapResult() const { return this->mapResult_ != nullptr;};
    void deleteMapResult() { this->mapResult_ = nullptr;};
    inline string getMapResult() const { DARABONBA_PTR_GET_DEFAULT(mapResult_, "") };
    inline ModifyCenRouteMapRequest& setMapResult(string mapResult) { DARABONBA_PTR_SET_VALUE(mapResult_, mapResult) };


    // matchAddressType Field Functions 
    bool hasMatchAddressType() const { return this->matchAddressType_ != nullptr;};
    void deleteMatchAddressType() { this->matchAddressType_ = nullptr;};
    inline string getMatchAddressType() const { DARABONBA_PTR_GET_DEFAULT(matchAddressType_, "") };
    inline ModifyCenRouteMapRequest& setMatchAddressType(string matchAddressType) { DARABONBA_PTR_SET_VALUE(matchAddressType_, matchAddressType) };


    // matchAsns Field Functions 
    bool hasMatchAsns() const { return this->matchAsns_ != nullptr;};
    void deleteMatchAsns() { this->matchAsns_ = nullptr;};
    inline const vector<int32_t> & getMatchAsns() const { DARABONBA_PTR_GET_CONST(matchAsns_, vector<int32_t>) };
    inline vector<int32_t> getMatchAsns() { DARABONBA_PTR_GET(matchAsns_, vector<int32_t>) };
    inline ModifyCenRouteMapRequest& setMatchAsns(const vector<int32_t> & matchAsns) { DARABONBA_PTR_SET_VALUE(matchAsns_, matchAsns) };
    inline ModifyCenRouteMapRequest& setMatchAsns(vector<int32_t> && matchAsns) { DARABONBA_PTR_SET_RVALUE(matchAsns_, matchAsns) };


    // matchCommunitySet Field Functions 
    bool hasMatchCommunitySet() const { return this->matchCommunitySet_ != nullptr;};
    void deleteMatchCommunitySet() { this->matchCommunitySet_ = nullptr;};
    inline const vector<string> & getMatchCommunitySet() const { DARABONBA_PTR_GET_CONST(matchCommunitySet_, vector<string>) };
    inline vector<string> getMatchCommunitySet() { DARABONBA_PTR_GET(matchCommunitySet_, vector<string>) };
    inline ModifyCenRouteMapRequest& setMatchCommunitySet(const vector<string> & matchCommunitySet) { DARABONBA_PTR_SET_VALUE(matchCommunitySet_, matchCommunitySet) };
    inline ModifyCenRouteMapRequest& setMatchCommunitySet(vector<string> && matchCommunitySet) { DARABONBA_PTR_SET_RVALUE(matchCommunitySet_, matchCommunitySet) };


    // nextPriority Field Functions 
    bool hasNextPriority() const { return this->nextPriority_ != nullptr;};
    void deleteNextPriority() { this->nextPriority_ = nullptr;};
    inline int32_t getNextPriority() const { DARABONBA_PTR_GET_DEFAULT(nextPriority_, 0) };
    inline ModifyCenRouteMapRequest& setNextPriority(int32_t nextPriority) { DARABONBA_PTR_SET_VALUE(nextPriority_, nextPriority) };


    // operateCommunitySet Field Functions 
    bool hasOperateCommunitySet() const { return this->operateCommunitySet_ != nullptr;};
    void deleteOperateCommunitySet() { this->operateCommunitySet_ = nullptr;};
    inline const vector<string> & getOperateCommunitySet() const { DARABONBA_PTR_GET_CONST(operateCommunitySet_, vector<string>) };
    inline vector<string> getOperateCommunitySet() { DARABONBA_PTR_GET(operateCommunitySet_, vector<string>) };
    inline ModifyCenRouteMapRequest& setOperateCommunitySet(const vector<string> & operateCommunitySet) { DARABONBA_PTR_SET_VALUE(operateCommunitySet_, operateCommunitySet) };
    inline ModifyCenRouteMapRequest& setOperateCommunitySet(vector<string> && operateCommunitySet) { DARABONBA_PTR_SET_RVALUE(operateCommunitySet_, operateCommunitySet) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline ModifyCenRouteMapRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyCenRouteMapRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // preference Field Functions 
    bool hasPreference() const { return this->preference_ != nullptr;};
    void deletePreference() { this->preference_ = nullptr;};
    inline int32_t getPreference() const { DARABONBA_PTR_GET_DEFAULT(preference_, 0) };
    inline ModifyCenRouteMapRequest& setPreference(int32_t preference) { DARABONBA_PTR_SET_VALUE(preference_, preference) };


    // prependAsPath Field Functions 
    bool hasPrependAsPath() const { return this->prependAsPath_ != nullptr;};
    void deletePrependAsPath() { this->prependAsPath_ = nullptr;};
    inline const vector<int64_t> & getPrependAsPath() const { DARABONBA_PTR_GET_CONST(prependAsPath_, vector<int64_t>) };
    inline vector<int64_t> getPrependAsPath() { DARABONBA_PTR_GET(prependAsPath_, vector<int64_t>) };
    inline ModifyCenRouteMapRequest& setPrependAsPath(const vector<int64_t> & prependAsPath) { DARABONBA_PTR_SET_VALUE(prependAsPath_, prependAsPath) };
    inline ModifyCenRouteMapRequest& setPrependAsPath(vector<int64_t> && prependAsPath) { DARABONBA_PTR_SET_RVALUE(prependAsPath_, prependAsPath) };


    // priority Field Functions 
    bool hasPriority() const { return this->priority_ != nullptr;};
    void deletePriority() { this->priority_ = nullptr;};
    inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
    inline ModifyCenRouteMapRequest& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ModifyCenRouteMapRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ModifyCenRouteMapRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // routeMapId Field Functions 
    bool hasRouteMapId() const { return this->routeMapId_ != nullptr;};
    void deleteRouteMapId() { this->routeMapId_ = nullptr;};
    inline string getRouteMapId() const { DARABONBA_PTR_GET_DEFAULT(routeMapId_, "") };
    inline ModifyCenRouteMapRequest& setRouteMapId(string routeMapId) { DARABONBA_PTR_SET_VALUE(routeMapId_, routeMapId) };


    // routeTypes Field Functions 
    bool hasRouteTypes() const { return this->routeTypes_ != nullptr;};
    void deleteRouteTypes() { this->routeTypes_ = nullptr;};
    inline const vector<string> & getRouteTypes() const { DARABONBA_PTR_GET_CONST(routeTypes_, vector<string>) };
    inline vector<string> getRouteTypes() { DARABONBA_PTR_GET(routeTypes_, vector<string>) };
    inline ModifyCenRouteMapRequest& setRouteTypes(const vector<string> & routeTypes) { DARABONBA_PTR_SET_VALUE(routeTypes_, routeTypes) };
    inline ModifyCenRouteMapRequest& setRouteTypes(vector<string> && routeTypes) { DARABONBA_PTR_SET_RVALUE(routeTypes_, routeTypes) };


    // sourceChildInstanceTypes Field Functions 
    bool hasSourceChildInstanceTypes() const { return this->sourceChildInstanceTypes_ != nullptr;};
    void deleteSourceChildInstanceTypes() { this->sourceChildInstanceTypes_ = nullptr;};
    inline const vector<string> & getSourceChildInstanceTypes() const { DARABONBA_PTR_GET_CONST(sourceChildInstanceTypes_, vector<string>) };
    inline vector<string> getSourceChildInstanceTypes() { DARABONBA_PTR_GET(sourceChildInstanceTypes_, vector<string>) };
    inline ModifyCenRouteMapRequest& setSourceChildInstanceTypes(const vector<string> & sourceChildInstanceTypes) { DARABONBA_PTR_SET_VALUE(sourceChildInstanceTypes_, sourceChildInstanceTypes) };
    inline ModifyCenRouteMapRequest& setSourceChildInstanceTypes(vector<string> && sourceChildInstanceTypes) { DARABONBA_PTR_SET_RVALUE(sourceChildInstanceTypes_, sourceChildInstanceTypes) };


    // sourceInstanceIds Field Functions 
    bool hasSourceInstanceIds() const { return this->sourceInstanceIds_ != nullptr;};
    void deleteSourceInstanceIds() { this->sourceInstanceIds_ = nullptr;};
    inline const vector<string> & getSourceInstanceIds() const { DARABONBA_PTR_GET_CONST(sourceInstanceIds_, vector<string>) };
    inline vector<string> getSourceInstanceIds() { DARABONBA_PTR_GET(sourceInstanceIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setSourceInstanceIds(const vector<string> & sourceInstanceIds) { DARABONBA_PTR_SET_VALUE(sourceInstanceIds_, sourceInstanceIds) };
    inline ModifyCenRouteMapRequest& setSourceInstanceIds(vector<string> && sourceInstanceIds) { DARABONBA_PTR_SET_RVALUE(sourceInstanceIds_, sourceInstanceIds) };


    // sourceInstanceIdsReverseMatch Field Functions 
    bool hasSourceInstanceIdsReverseMatch() const { return this->sourceInstanceIdsReverseMatch_ != nullptr;};
    void deleteSourceInstanceIdsReverseMatch() { this->sourceInstanceIdsReverseMatch_ = nullptr;};
    inline bool getSourceInstanceIdsReverseMatch() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceIdsReverseMatch_, false) };
    inline ModifyCenRouteMapRequest& setSourceInstanceIdsReverseMatch(bool sourceInstanceIdsReverseMatch) { DARABONBA_PTR_SET_VALUE(sourceInstanceIdsReverseMatch_, sourceInstanceIdsReverseMatch) };


    // sourceRegionIds Field Functions 
    bool hasSourceRegionIds() const { return this->sourceRegionIds_ != nullptr;};
    void deleteSourceRegionIds() { this->sourceRegionIds_ = nullptr;};
    inline const vector<string> & getSourceRegionIds() const { DARABONBA_PTR_GET_CONST(sourceRegionIds_, vector<string>) };
    inline vector<string> getSourceRegionIds() { DARABONBA_PTR_GET(sourceRegionIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setSourceRegionIds(const vector<string> & sourceRegionIds) { DARABONBA_PTR_SET_VALUE(sourceRegionIds_, sourceRegionIds) };
    inline ModifyCenRouteMapRequest& setSourceRegionIds(vector<string> && sourceRegionIds) { DARABONBA_PTR_SET_RVALUE(sourceRegionIds_, sourceRegionIds) };


    // sourceRouteTableIds Field Functions 
    bool hasSourceRouteTableIds() const { return this->sourceRouteTableIds_ != nullptr;};
    void deleteSourceRouteTableIds() { this->sourceRouteTableIds_ = nullptr;};
    inline const vector<string> & getSourceRouteTableIds() const { DARABONBA_PTR_GET_CONST(sourceRouteTableIds_, vector<string>) };
    inline vector<string> getSourceRouteTableIds() { DARABONBA_PTR_GET(sourceRouteTableIds_, vector<string>) };
    inline ModifyCenRouteMapRequest& setSourceRouteTableIds(const vector<string> & sourceRouteTableIds) { DARABONBA_PTR_SET_VALUE(sourceRouteTableIds_, sourceRouteTableIds) };
    inline ModifyCenRouteMapRequest& setSourceRouteTableIds(vector<string> && sourceRouteTableIds) { DARABONBA_PTR_SET_RVALUE(sourceRouteTableIds_, sourceRouteTableIds) };


  protected:
    // The match mode of the AS path list. Valid values:
    // 
    // - **Include**: fuzzy match. A route matches the condition if the AS path in the match condition overlaps with the AS path of the evaluated route. 
    // 
    // - **Complete**: exact match. A route matches the condition only if the AS path in the match condition is exactly the same as the AS path of the evaluated route.
    shared_ptr<string> asPathMatchMode_ {};
    // The Cloud Enterprise Network (CEN) instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> cenId_ {};
    // The ID of the region where the route map is applied.
    // 
    // You can call the [DescribeChildInstanceRegions](https://help.aliyun.com/document_detail/132080.html) operation to query region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> cenRegionId_ {};
    // The match mode of the prefix list. Valid values:
    // 
    // - **Include**: fuzzy match. A route matches the condition if the route prefix in the match condition contains the route prefix of the evaluated route.
    // 
    //  For example, if the match condition specifies 10.10.0.0/16, a route with the prefix 10.10.1.0/24 matches the condition.
    // 
    // - **Complete**: exact match. A route matches the condition only if the route prefix in the match condition is exactly the same as the route prefix of the evaluated route. 
    // 
    //  For example, if the match condition specifies 10.10.0.0/16, only a route with the prefix 10.10.0.0/16 matches the condition.
    shared_ptr<string> cidrMatchMode_ {};
    // The match mode of the community. Valid values:
    // 
    // - **Include**: fuzzy match. A route matches the condition if the community in the match condition overlaps with the community of the evaluated route. 
    // 
    // - **Complete**: exact match. A route matches the condition only if the community in the match condition is exactly the same as the community of the evaluated route.
    // 
    // - **Contain**: inclusive match. A route matches the condition only if the community of the evaluated route contains all communities specified in the match condition.
    shared_ptr<string> communityMatchMode_ {};
    // The action that is performed on the community of a route that meets the match conditions. Valid values:
    // 
    // - **Additive**: adds a community to the route.
    // 
    // - **Replace**: replaces the existing community of the route.
    shared_ptr<string> communityOperateMode_ {};
    // The description of the route map.
    // 
    // The description can be empty or 1 to 256 characters in length. It cannot start with `http://` or `https://`.
    shared_ptr<string> description_ {};
    // The types of the destination instances to be matched. Valid values:
    // 
    // - **VPC**: VPC
    // 
    // - **VBR**: VBR
    // 
    // - **CCN**: CCN
    // 
    // - **VPN**: IPsec-VPN connection
    // 
    //     > If an IPsec-VPN connection or SSL server is associated with a VPN gateway, and the VPN gateway is connected to a transit router through its associated VPC, this parameter does not take effect. This parameter takes effect only when an IPsec-VPN connection is directly associated with a transit router.
    // 
    // The destination instance type list takes effect only when the transmission direction of the route map is set to outbound from the regional gateway and the destination instances are deployed in the local region.
    shared_ptr<vector<string>> destinationChildInstanceTypes_ {};
    // The prefix list to be matched.
    // 
    // The CIDR blocks in the prefix list must be in CIDR format. You can enter up to 64 CIDR blocks.
    shared_ptr<vector<string>> destinationCidrBlocks_ {};
    // The IDs of the destination instances to be matched. You can enter the IDs of the following types of instances:
    // 
    // - Virtual private cloud (VPC)
    // - Virtual border router (VBR)
    // - Cloud Connect Network (CCN)
    // - Smart Access Gateway (SAG)
    // - IPsec-VPN connection
    // 
    // You can enter up to 64 instance IDs.
    // 
    // > The destination instance ID list takes effect only when the transmission direction of the route map is set to outbound from the regional gateway and the destination instances are deployed in the local region.
    shared_ptr<vector<string>> destinationInstanceIds_ {};
    // Specifies whether to enable the reverse match mode for the destination instance ID list. Valid values:
    // 
    // - **false** (default): disables the reverse match mode. A route matches the condition if its destination instance ID is in the **DestinationInstanceIds.N** list.
    // 
    // - **true**: enables the reverse match mode. A route matches the condition if its destination instance ID is not in the **DestinationInstanceIds.N** list.
    shared_ptr<bool> destinationInstanceIdsReverseMatch_ {};
    // The IDs of the destination regions to be matched. You can enter up to 64 region IDs.
    shared_ptr<vector<string>> destinationRegionIds_ {};
    // The IDs of the destination route tables to be matched. You can enter up to 64 route table IDs.
    // 
    // > The destination route table ID list takes effect only when the transmission direction of the route map is set to outbound from the regional gateway and the destination route tables belong to network instances in the local region.
    shared_ptr<vector<string>> destinationRouteTableIds_ {};
    // The action that is performed when a route meets all match conditions. Valid values:
    // 
    // - **Permit**: Permits the matched route.
    // 
    // - **Deny**: Denies the matched route.
    // 
    // This parameter is required.
    shared_ptr<string> mapResult_ {};
    // The IP address family of the route to be matched. Valid values:
    // 
    // - **IPv4**: matches only IPv4 routes.
    // - **IPv6**: matches only IPv6 routes.
    // 
    // If this parameter is left empty, all types of routes are matched.
    shared_ptr<string> matchAddressType_ {};
    // The AS path list to be matched.
    // 
    // > Only AS SEQUENCE is supported. AS SET, AS CONFED SEQUENCE, and AS CONFED SET are not supported. You can specify only a list of AS numbers. Sets and sublists are not supported.
    shared_ptr<vector<int32_t>> matchAsns_ {};
    // The community set to be matched.
    // 
    // Each community must be in the `n:m` format, where `n` and `m` are integers from **1** to **65535**. Communities must comply with RFC 1997. Large communities defined in RFC 8092 are not supported.
    // 
    // You can enter up to 64 communities.
    // 
    // > Incorrect community configurations may prevent routes from being advertised to the on-premises data center.
    shared_ptr<vector<string>> matchCommunitySet_ {};
    // Policy priority of the next route map to be associated.
    // 
    // - You can set policy priority of the associated route map only when **MapResult** is set to **Permit**. Only permitted routes are evaluated against the next associated route map.
    // - The next route map to be associated must be applied in the same region and transmission direction as the current route map.
    // - Policy priority of the next associated route map must be lower (policy priority value must be greater) than that of the current route map.
    shared_ptr<int32_t> nextPriority_ {};
    // The community set to be operated on.
    // 
    // Each community must be in the `n:m` format, where `n` and `m` are integers from **1** to **65535**. Communities must comply with RFC 1997. Large communities defined in RFC 8092 are not supported.
    // 
    // You can enter up to 32 communities.
    // 
    // > Incorrect community configurations may prevent routes from being advertised to the on-premises data center.
    shared_ptr<vector<string>> operateCommunitySet_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The priority of the route. This action is performed when a route meets the match conditions.
    // 
    // Valid values: **1** to **100**. The default value is **50**. A smaller value indicates a higher priority.
    shared_ptr<int32_t> preference_ {};
    // The AS path to be prepended when the regional gateway accepts a route or performs a publish route entry.
    // 
    // The requirements for prepending an AS path vary based on the application direction of the routing policy:
    // 
    // - When configuring an additional AS path in the inbound direction to the regional gateway, the match conditions must include the source instance ID list and source region, and the source region must be the same as the region where the routing policy is applied.
    // 
    // - When configuring an additional AS path in the outbound direction from the regional gateway, the match conditions must include the destination instance ID list.
    // 
    // This parameter indicates the operation to execute after the routing passes the match conditions.
    shared_ptr<vector<int64_t>> prependAsPath_ {};
    // The policy priority. Valid values: **1** to **100**. A smaller value indicates a higher priority.
    // 
    // > The policy priority of each route map applied in the same region and transmission direction must be unique. When the system executes a route map, it starts matching conditional statements from the route map with the smallest policy priority value. Therefore, when specifying the policy priority of a route map, ensure it meets the expected matching order of statements.
    // 
    // This parameter is required.
    shared_ptr<int32_t> priority_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The ID of the route map.
    // 
    // This parameter is required.
    shared_ptr<string> routeMapId_ {};
    // The types of the routes to be matched. Valid values:
    // 
    // - **System**: system route, which is automatically generated by the system.
    // 
    // - **Custom**: custom route, which is manually added by users.
    // 
    // - **BGP**: BGP route, which is propagated through the BGP routing protocol.
    shared_ptr<vector<string>> routeTypes_ {};
    // The types of the source instances to be matched. Valid values:
    // 
    // - **VPC**: VPC
    // 
    // - **VBR**: border router instance.
    // 
    // - **CCN**: CCN
    // 
    // - **VPN**: VPN gateway instance or IPsec-VPN connection
    //     
    //     - If an IPsec-VPN connection or SSL server is attached to a VPN gateway instance, the VPC associated with the VPN gateway instance must be connected to a forward router instance, and the VPN gateway instance must run the BGP dynamic routing protocol for this parameter to take effect.
    //     - If an IPsec-VPN connection is directly attached to a forward router instance, this parameter takes effect.
    shared_ptr<vector<string>> sourceChildInstanceTypes_ {};
    // The IDs of the source instances to be matched. You can enter the IDs of the following types of instances:
    // 
    // - Virtual private cloud (VPC)
    // - Virtual border router (VBR)
    // - Cloud Connect Network (CCN)
    // - Smart Access Gateway (SAG)
    // - IPsec-VPN connection
    // 
    // You can enter up to 64 instance IDs.
    shared_ptr<vector<string>> sourceInstanceIds_ {};
    // Specifies whether to enable the reverse match mode for the source instance ID list. Valid values:
    // 
    // - **false** (default): disables the reverse match mode. A route matches the condition if its source instance ID is in the **SourceInstanceIds.N** list.
    // 
    // - **true**: enables the reverse match mode. A route matches the condition if its source instance ID is not in the **SourceInstanceIds.N** list.
    shared_ptr<bool> sourceInstanceIdsReverseMatch_ {};
    // The IDs of the source regions to be matched. You can enter up to 64 region IDs.
    // 
    // You can call the [DescribeChildInstanceRegions](https://help.aliyun.com/document_detail/132080.html) operation to query region IDs.
    shared_ptr<vector<string>> sourceRegionIds_ {};
    // The IDs of the source route tables to be matched. You can enter up to 64 route table IDs.
    shared_ptr<vector<string>> sourceRouteTableIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cbn20170912
#endif
