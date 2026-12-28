// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTRANSITROUTERVPNATTACHMENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTRANSITROUTERVPNATTACHMENTSRESPONSEBODY_HPP_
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
  class ListTransitRouterVpnAttachmentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTransitRouterVpnAttachmentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(TransitRouterAttachments, transitRouterAttachments_);
    };
    friend void from_json(const Darabonba::Json& j, ListTransitRouterVpnAttachmentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(TransitRouterAttachments, transitRouterAttachments_);
    };
    ListTransitRouterVpnAttachmentsResponseBody() = default ;
    ListTransitRouterVpnAttachmentsResponseBody(const ListTransitRouterVpnAttachmentsResponseBody &) = default ;
    ListTransitRouterVpnAttachmentsResponseBody(ListTransitRouterVpnAttachmentsResponseBody &&) = default ;
    ListTransitRouterVpnAttachmentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTransitRouterVpnAttachmentsResponseBody() = default ;
    ListTransitRouterVpnAttachmentsResponseBody& operator=(const ListTransitRouterVpnAttachmentsResponseBody &) = default ;
    ListTransitRouterVpnAttachmentsResponseBody& operator=(ListTransitRouterVpnAttachmentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TransitRouterAttachments : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TransitRouterAttachments& obj) { 
        DARABONBA_PTR_TO_JSON(AutoPublishRouteEnabled, autoPublishRouteEnabled_);
        DARABONBA_PTR_TO_JSON(CenId, cenId_);
        DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(OrderType, orderType_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentDescription, transitRouterAttachmentDescription_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentId, transitRouterAttachmentId_);
        DARABONBA_PTR_TO_JSON(TransitRouterAttachmentName, transitRouterAttachmentName_);
        DARABONBA_PTR_TO_JSON(TransitRouterId, transitRouterId_);
        DARABONBA_PTR_TO_JSON(VpnId, vpnId_);
        DARABONBA_PTR_TO_JSON(VpnOwnerId, vpnOwnerId_);
        DARABONBA_PTR_TO_JSON(VpnRegionId, vpnRegionId_);
        DARABONBA_PTR_TO_JSON(Zones, zones_);
      };
      friend void from_json(const Darabonba::Json& j, TransitRouterAttachments& obj) { 
        DARABONBA_PTR_FROM_JSON(AutoPublishRouteEnabled, autoPublishRouteEnabled_);
        DARABONBA_PTR_FROM_JSON(CenId, cenId_);
        DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(OrderType, orderType_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentDescription, transitRouterAttachmentDescription_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentId, transitRouterAttachmentId_);
        DARABONBA_PTR_FROM_JSON(TransitRouterAttachmentName, transitRouterAttachmentName_);
        DARABONBA_PTR_FROM_JSON(TransitRouterId, transitRouterId_);
        DARABONBA_PTR_FROM_JSON(VpnId, vpnId_);
        DARABONBA_PTR_FROM_JSON(VpnOwnerId, vpnOwnerId_);
        DARABONBA_PTR_FROM_JSON(VpnRegionId, vpnRegionId_);
        DARABONBA_PTR_FROM_JSON(Zones, zones_);
      };
      TransitRouterAttachments() = default ;
      TransitRouterAttachments(const TransitRouterAttachments &) = default ;
      TransitRouterAttachments(TransitRouterAttachments &&) = default ;
      TransitRouterAttachments(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TransitRouterAttachments() = default ;
      TransitRouterAttachments& operator=(const TransitRouterAttachments &) = default ;
      TransitRouterAttachments& operator=(TransitRouterAttachments &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Zones : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Zones& obj) { 
          DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
        };
        friend void from_json(const Darabonba::Json& j, Zones& obj) { 
          DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
        };
        Zones() = default ;
        Zones(const Zones &) = default ;
        Zones(Zones &&) = default ;
        Zones(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Zones() = default ;
        Zones& operator=(const Zones &) = default ;
        Zones& operator=(Zones &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->zoneId_ == nullptr; };
        // zoneId Field Functions 
        bool hasZoneId() const { return this->zoneId_ != nullptr;};
        void deleteZoneId() { this->zoneId_ = nullptr;};
        inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
        inline Zones& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


      protected:
        // The zone ID.
        // 
        // You can call the [DescribeZones](https://help.aliyun.com/document_detail/36064.html) operation to query the information about the zone that corresponds to the zone ID.
        shared_ptr<string> zoneId_ {};
      };

      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The tag key.
        shared_ptr<string> key_ {};
        // The tag value.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->autoPublishRouteEnabled_ == nullptr
        && this->cenId_ == nullptr && this->chargeType_ == nullptr && this->creationTime_ == nullptr && this->orderType_ == nullptr && this->resourceType_ == nullptr
        && this->status_ == nullptr && this->tags_ == nullptr && this->transitRouterAttachmentDescription_ == nullptr && this->transitRouterAttachmentId_ == nullptr && this->transitRouterAttachmentName_ == nullptr
        && this->transitRouterId_ == nullptr && this->vpnId_ == nullptr && this->vpnOwnerId_ == nullptr && this->vpnRegionId_ == nullptr && this->zones_ == nullptr; };
      // autoPublishRouteEnabled Field Functions 
      bool hasAutoPublishRouteEnabled() const { return this->autoPublishRouteEnabled_ != nullptr;};
      void deleteAutoPublishRouteEnabled() { this->autoPublishRouteEnabled_ = nullptr;};
      inline bool getAutoPublishRouteEnabled() const { DARABONBA_PTR_GET_DEFAULT(autoPublishRouteEnabled_, false) };
      inline TransitRouterAttachments& setAutoPublishRouteEnabled(bool autoPublishRouteEnabled) { DARABONBA_PTR_SET_VALUE(autoPublishRouteEnabled_, autoPublishRouteEnabled) };


      // cenId Field Functions 
      bool hasCenId() const { return this->cenId_ != nullptr;};
      void deleteCenId() { this->cenId_ = nullptr;};
      inline string getCenId() const { DARABONBA_PTR_GET_DEFAULT(cenId_, "") };
      inline TransitRouterAttachments& setCenId(string cenId) { DARABONBA_PTR_SET_VALUE(cenId_, cenId) };


      // chargeType Field Functions 
      bool hasChargeType() const { return this->chargeType_ != nullptr;};
      void deleteChargeType() { this->chargeType_ = nullptr;};
      inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
      inline TransitRouterAttachments& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline TransitRouterAttachments& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // orderType Field Functions 
      bool hasOrderType() const { return this->orderType_ != nullptr;};
      void deleteOrderType() { this->orderType_ = nullptr;};
      inline string getOrderType() const { DARABONBA_PTR_GET_DEFAULT(orderType_, "") };
      inline TransitRouterAttachments& setOrderType(string orderType) { DARABONBA_PTR_SET_VALUE(orderType_, orderType) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline TransitRouterAttachments& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline TransitRouterAttachments& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<TransitRouterAttachments::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<TransitRouterAttachments::Tags>) };
      inline vector<TransitRouterAttachments::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<TransitRouterAttachments::Tags>) };
      inline TransitRouterAttachments& setTags(const vector<TransitRouterAttachments::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline TransitRouterAttachments& setTags(vector<TransitRouterAttachments::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // transitRouterAttachmentDescription Field Functions 
      bool hasTransitRouterAttachmentDescription() const { return this->transitRouterAttachmentDescription_ != nullptr;};
      void deleteTransitRouterAttachmentDescription() { this->transitRouterAttachmentDescription_ = nullptr;};
      inline string getTransitRouterAttachmentDescription() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentDescription_, "") };
      inline TransitRouterAttachments& setTransitRouterAttachmentDescription(string transitRouterAttachmentDescription) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentDescription_, transitRouterAttachmentDescription) };


      // transitRouterAttachmentId Field Functions 
      bool hasTransitRouterAttachmentId() const { return this->transitRouterAttachmentId_ != nullptr;};
      void deleteTransitRouterAttachmentId() { this->transitRouterAttachmentId_ = nullptr;};
      inline string getTransitRouterAttachmentId() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentId_, "") };
      inline TransitRouterAttachments& setTransitRouterAttachmentId(string transitRouterAttachmentId) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentId_, transitRouterAttachmentId) };


      // transitRouterAttachmentName Field Functions 
      bool hasTransitRouterAttachmentName() const { return this->transitRouterAttachmentName_ != nullptr;};
      void deleteTransitRouterAttachmentName() { this->transitRouterAttachmentName_ = nullptr;};
      inline string getTransitRouterAttachmentName() const { DARABONBA_PTR_GET_DEFAULT(transitRouterAttachmentName_, "") };
      inline TransitRouterAttachments& setTransitRouterAttachmentName(string transitRouterAttachmentName) { DARABONBA_PTR_SET_VALUE(transitRouterAttachmentName_, transitRouterAttachmentName) };


      // transitRouterId Field Functions 
      bool hasTransitRouterId() const { return this->transitRouterId_ != nullptr;};
      void deleteTransitRouterId() { this->transitRouterId_ = nullptr;};
      inline string getTransitRouterId() const { DARABONBA_PTR_GET_DEFAULT(transitRouterId_, "") };
      inline TransitRouterAttachments& setTransitRouterId(string transitRouterId) { DARABONBA_PTR_SET_VALUE(transitRouterId_, transitRouterId) };


      // vpnId Field Functions 
      bool hasVpnId() const { return this->vpnId_ != nullptr;};
      void deleteVpnId() { this->vpnId_ = nullptr;};
      inline string getVpnId() const { DARABONBA_PTR_GET_DEFAULT(vpnId_, "") };
      inline TransitRouterAttachments& setVpnId(string vpnId) { DARABONBA_PTR_SET_VALUE(vpnId_, vpnId) };


      // vpnOwnerId Field Functions 
      bool hasVpnOwnerId() const { return this->vpnOwnerId_ != nullptr;};
      void deleteVpnOwnerId() { this->vpnOwnerId_ = nullptr;};
      inline int64_t getVpnOwnerId() const { DARABONBA_PTR_GET_DEFAULT(vpnOwnerId_, 0L) };
      inline TransitRouterAttachments& setVpnOwnerId(int64_t vpnOwnerId) { DARABONBA_PTR_SET_VALUE(vpnOwnerId_, vpnOwnerId) };


      // vpnRegionId Field Functions 
      bool hasVpnRegionId() const { return this->vpnRegionId_ != nullptr;};
      void deleteVpnRegionId() { this->vpnRegionId_ = nullptr;};
      inline string getVpnRegionId() const { DARABONBA_PTR_GET_DEFAULT(vpnRegionId_, "") };
      inline TransitRouterAttachments& setVpnRegionId(string vpnRegionId) { DARABONBA_PTR_SET_VALUE(vpnRegionId_, vpnRegionId) };


      // zones Field Functions 
      bool hasZones() const { return this->zones_ != nullptr;};
      void deleteZones() { this->zones_ = nullptr;};
      inline const vector<TransitRouterAttachments::Zones> & getZones() const { DARABONBA_PTR_GET_CONST(zones_, vector<TransitRouterAttachments::Zones>) };
      inline vector<TransitRouterAttachments::Zones> getZones() { DARABONBA_PTR_GET(zones_, vector<TransitRouterAttachments::Zones>) };
      inline TransitRouterAttachments& setZones(const vector<TransitRouterAttachments::Zones> & zones) { DARABONBA_PTR_SET_VALUE(zones_, zones) };
      inline TransitRouterAttachments& setZones(vector<TransitRouterAttachments::Zones> && zones) { DARABONBA_PTR_SET_RVALUE(zones_, zones) };


    protected:
      // Specifies whether to allow the transit router instance, which is used to forward traffic and manage routing, to automatically publish route entry to the IPsec connection. Valid values:
      // 
      // - **true**: Yes.
      // - **false**: No.
      shared_ptr<bool> autoPublishRouteEnabled_ {};
      // The instance ID of the Cloud Enterprise Network (CEN).
      shared_ptr<string> cenId_ {};
      // The billing method of the VPN connection.
      // 
      // Set the value to POSTPAY, which indicates pay-as-you-go.
      shared_ptr<string> chargeType_ {};
      // The time when the VPN connection was created.
      // 
      // The time follows the ISO 8601 standard in the YYYY-MM-DDThh:mmZ format. The time is displayed in UTC.
      shared_ptr<string> creationTime_ {};
      // The payer of the network instance. Valid values:
      // 
      // - **PayByCenOwner**: The Alibaba Cloud account to which the CEN instance belongs pays the fees.
      // - **PayByResourceOwner**: The Alibaba Cloud account to which the network instance belongs pays the fees.
      shared_ptr<string> orderType_ {};
      // The resource type of the VPN connection.
      // 
      // Set the value to **VPN**, which indicates that the transit router is connected to an IPsec connection.
      shared_ptr<string> resourceType_ {};
      // The status of the VPN connection. Valid values:
      // 
      // - **Attached**: Attached.
      // - **Attaching**: Attaching.
      // - **Detaching**: Detaching.
      shared_ptr<string> status_ {};
      // The list of tags.
      shared_ptr<vector<TransitRouterAttachments::Tags>> tags_ {};
      // The description of the VPN connection.
      shared_ptr<string> transitRouterAttachmentDescription_ {};
      // The ID of the VPN connection.
      shared_ptr<string> transitRouterAttachmentId_ {};
      // The name of the VPN connection.
      shared_ptr<string> transitRouterAttachmentName_ {};
      // The instance ID of the transit router, which is used to forward traffic and manage routing.
      shared_ptr<string> transitRouterId_ {};
      // The ID of the IPsec connection.
      shared_ptr<string> vpnId_ {};
      // The ID of the Alibaba Cloud account to which the IPsec connection belongs.
      shared_ptr<int64_t> vpnOwnerId_ {};
      // The region ID of the IPsec connection.
      // 
      // You can call the [DescribeRegions](https://help.aliyun.com/document_detail/36063.html) operation to query region IDs.
      shared_ptr<string> vpnRegionId_ {};
      // The list of zones where the VPN connection is deployed.
      shared_ptr<vector<TransitRouterAttachments::Zones>> zones_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->transitRouterAttachments_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTransitRouterVpnAttachmentsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTransitRouterVpnAttachmentsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTransitRouterVpnAttachmentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListTransitRouterVpnAttachmentsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // transitRouterAttachments Field Functions 
    bool hasTransitRouterAttachments() const { return this->transitRouterAttachments_ != nullptr;};
    void deleteTransitRouterAttachments() { this->transitRouterAttachments_ = nullptr;};
    inline const vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments> & getTransitRouterAttachments() const { DARABONBA_PTR_GET_CONST(transitRouterAttachments_, vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments>) };
    inline vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments> getTransitRouterAttachments() { DARABONBA_PTR_GET(transitRouterAttachments_, vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments>) };
    inline ListTransitRouterVpnAttachmentsResponseBody& setTransitRouterAttachments(const vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments> & transitRouterAttachments) { DARABONBA_PTR_SET_VALUE(transitRouterAttachments_, transitRouterAttachments) };
    inline ListTransitRouterVpnAttachmentsResponseBody& setTransitRouterAttachments(vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments> && transitRouterAttachments) { DARABONBA_PTR_SET_RVALUE(transitRouterAttachments_, transitRouterAttachments) };


  protected:
    // The number of entries returned per page in a paging query.
    shared_ptr<int32_t> maxResults_ {};
    // The token that is used for the next query. Valid values:
    // - If **NextToken** is empty, no next query is required.
    // - If **NextToken** is returned, the value indicates the token that is used to start the next query.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
    // The list of VPN connections.
    shared_ptr<vector<ListTransitRouterVpnAttachmentsResponseBody::TransitRouterAttachments>> transitRouterAttachments_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cbn20170912
#endif
