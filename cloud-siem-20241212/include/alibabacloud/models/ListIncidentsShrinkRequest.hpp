// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ListIncidentsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertUuid, alertUuid_);
      DARABONBA_PTR_TO_JSON(DetectionRuleIds, detectionRuleIds_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Flow, flow_);
      DARABONBA_PTR_TO_JSON(IncidentName, incidentName_);
      DARABONBA_PTR_TO_JSON(IncidentStatus, incidentStatus_);
      DARABONBA_PTR_TO_JSON(IncidentStatusList, incidentStatusList_);
      DARABONBA_PTR_TO_JSON(IncidentTags, incidentTags_);
      DARABONBA_PTR_TO_JSON(IncidentUuids, incidentUuidsShrink_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_TO_JSON(OrderFieldName, orderFieldName_);
      DARABONBA_PTR_TO_JSON(Owners, owners_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RelateAssetId, relateAssetId_);
      DARABONBA_PTR_TO_JSON(RelateEntityId, relateEntityId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(ThreatLevel, threatLevel_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertUuid, alertUuid_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleIds, detectionRuleIds_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Flow, flow_);
      DARABONBA_PTR_FROM_JSON(IncidentName, incidentName_);
      DARABONBA_PTR_FROM_JSON(IncidentStatus, incidentStatus_);
      DARABONBA_PTR_FROM_JSON(IncidentStatusList, incidentStatusList_);
      DARABONBA_PTR_FROM_JSON(IncidentTags, incidentTags_);
      DARABONBA_PTR_FROM_JSON(IncidentUuids, incidentUuidsShrink_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OrderDirection, orderDirection_);
      DARABONBA_PTR_FROM_JSON(OrderFieldName, orderFieldName_);
      DARABONBA_PTR_FROM_JSON(Owners, owners_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RelateAssetId, relateAssetId_);
      DARABONBA_PTR_FROM_JSON(RelateEntityId, relateEntityId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(ThreatLevel, threatLevel_);
    };
    ListIncidentsShrinkRequest() = default ;
    ListIncidentsShrinkRequest(const ListIncidentsShrinkRequest &) = default ;
    ListIncidentsShrinkRequest(ListIncidentsShrinkRequest &&) = default ;
    ListIncidentsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentsShrinkRequest() = default ;
    ListIncidentsShrinkRequest& operator=(const ListIncidentsShrinkRequest &) = default ;
    ListIncidentsShrinkRequest& operator=(ListIncidentsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertUuid_ == nullptr
        && this->detectionRuleIds_ == nullptr && this->endTime_ == nullptr && this->flow_ == nullptr && this->incidentName_ == nullptr && this->incidentStatus_ == nullptr
        && this->incidentStatusList_ == nullptr && this->incidentTags_ == nullptr && this->incidentUuidsShrink_ == nullptr && this->lang_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->orderDirection_ == nullptr && this->orderFieldName_ == nullptr && this->owners_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->relateAssetId_ == nullptr && this->relateEntityId_ == nullptr && this->roleFor_ == nullptr
        && this->roleType_ == nullptr && this->snapshotId_ == nullptr && this->startTime_ == nullptr && this->threatLevel_ == nullptr; };
    // alertUuid Field Functions 
    bool hasAlertUuid() const { return this->alertUuid_ != nullptr;};
    void deleteAlertUuid() { this->alertUuid_ = nullptr;};
    inline string getAlertUuid() const { DARABONBA_PTR_GET_DEFAULT(alertUuid_, "") };
    inline ListIncidentsShrinkRequest& setAlertUuid(string alertUuid) { DARABONBA_PTR_SET_VALUE(alertUuid_, alertUuid) };


    // detectionRuleIds Field Functions 
    bool hasDetectionRuleIds() const { return this->detectionRuleIds_ != nullptr;};
    void deleteDetectionRuleIds() { this->detectionRuleIds_ = nullptr;};
    inline const vector<string> & getDetectionRuleIds() const { DARABONBA_PTR_GET_CONST(detectionRuleIds_, vector<string>) };
    inline vector<string> getDetectionRuleIds() { DARABONBA_PTR_GET(detectionRuleIds_, vector<string>) };
    inline ListIncidentsShrinkRequest& setDetectionRuleIds(const vector<string> & detectionRuleIds) { DARABONBA_PTR_SET_VALUE(detectionRuleIds_, detectionRuleIds) };
    inline ListIncidentsShrinkRequest& setDetectionRuleIds(vector<string> && detectionRuleIds) { DARABONBA_PTR_SET_RVALUE(detectionRuleIds_, detectionRuleIds) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListIncidentsShrinkRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // flow Field Functions 
    bool hasFlow() const { return this->flow_ != nullptr;};
    void deleteFlow() { this->flow_ = nullptr;};
    inline string getFlow() const { DARABONBA_PTR_GET_DEFAULT(flow_, "") };
    inline ListIncidentsShrinkRequest& setFlow(string flow) { DARABONBA_PTR_SET_VALUE(flow_, flow) };


    // incidentName Field Functions 
    bool hasIncidentName() const { return this->incidentName_ != nullptr;};
    void deleteIncidentName() { this->incidentName_ = nullptr;};
    inline string getIncidentName() const { DARABONBA_PTR_GET_DEFAULT(incidentName_, "") };
    inline ListIncidentsShrinkRequest& setIncidentName(string incidentName) { DARABONBA_PTR_SET_VALUE(incidentName_, incidentName) };


    // incidentStatus Field Functions 
    bool hasIncidentStatus() const { return this->incidentStatus_ != nullptr;};
    void deleteIncidentStatus() { this->incidentStatus_ = nullptr;};
    inline int32_t getIncidentStatus() const { DARABONBA_PTR_GET_DEFAULT(incidentStatus_, 0) };
    inline ListIncidentsShrinkRequest& setIncidentStatus(int32_t incidentStatus) { DARABONBA_PTR_SET_VALUE(incidentStatus_, incidentStatus) };


    // incidentStatusList Field Functions 
    bool hasIncidentStatusList() const { return this->incidentStatusList_ != nullptr;};
    void deleteIncidentStatusList() { this->incidentStatusList_ = nullptr;};
    inline const vector<string> & getIncidentStatusList() const { DARABONBA_PTR_GET_CONST(incidentStatusList_, vector<string>) };
    inline vector<string> getIncidentStatusList() { DARABONBA_PTR_GET(incidentStatusList_, vector<string>) };
    inline ListIncidentsShrinkRequest& setIncidentStatusList(const vector<string> & incidentStatusList) { DARABONBA_PTR_SET_VALUE(incidentStatusList_, incidentStatusList) };
    inline ListIncidentsShrinkRequest& setIncidentStatusList(vector<string> && incidentStatusList) { DARABONBA_PTR_SET_RVALUE(incidentStatusList_, incidentStatusList) };


    // incidentTags Field Functions 
    bool hasIncidentTags() const { return this->incidentTags_ != nullptr;};
    void deleteIncidentTags() { this->incidentTags_ = nullptr;};
    inline string getIncidentTags() const { DARABONBA_PTR_GET_DEFAULT(incidentTags_, "") };
    inline ListIncidentsShrinkRequest& setIncidentTags(string incidentTags) { DARABONBA_PTR_SET_VALUE(incidentTags_, incidentTags) };


    // incidentUuidsShrink Field Functions 
    bool hasIncidentUuidsShrink() const { return this->incidentUuidsShrink_ != nullptr;};
    void deleteIncidentUuidsShrink() { this->incidentUuidsShrink_ = nullptr;};
    inline string getIncidentUuidsShrink() const { DARABONBA_PTR_GET_DEFAULT(incidentUuidsShrink_, "") };
    inline ListIncidentsShrinkRequest& setIncidentUuidsShrink(string incidentUuidsShrink) { DARABONBA_PTR_SET_VALUE(incidentUuidsShrink_, incidentUuidsShrink) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListIncidentsShrinkRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentsShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentsShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderDirection Field Functions 
    bool hasOrderDirection() const { return this->orderDirection_ != nullptr;};
    void deleteOrderDirection() { this->orderDirection_ = nullptr;};
    inline string getOrderDirection() const { DARABONBA_PTR_GET_DEFAULT(orderDirection_, "") };
    inline ListIncidentsShrinkRequest& setOrderDirection(string orderDirection) { DARABONBA_PTR_SET_VALUE(orderDirection_, orderDirection) };


    // orderFieldName Field Functions 
    bool hasOrderFieldName() const { return this->orderFieldName_ != nullptr;};
    void deleteOrderFieldName() { this->orderFieldName_ = nullptr;};
    inline string getOrderFieldName() const { DARABONBA_PTR_GET_DEFAULT(orderFieldName_, "") };
    inline ListIncidentsShrinkRequest& setOrderFieldName(string orderFieldName) { DARABONBA_PTR_SET_VALUE(orderFieldName_, orderFieldName) };


    // owners Field Functions 
    bool hasOwners() const { return this->owners_ != nullptr;};
    void deleteOwners() { this->owners_ = nullptr;};
    inline const vector<string> & getOwners() const { DARABONBA_PTR_GET_CONST(owners_, vector<string>) };
    inline vector<string> getOwners() { DARABONBA_PTR_GET(owners_, vector<string>) };
    inline ListIncidentsShrinkRequest& setOwners(const vector<string> & owners) { DARABONBA_PTR_SET_VALUE(owners_, owners) };
    inline ListIncidentsShrinkRequest& setOwners(vector<string> && owners) { DARABONBA_PTR_SET_RVALUE(owners_, owners) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListIncidentsShrinkRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListIncidentsShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListIncidentsShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // relateAssetId Field Functions 
    bool hasRelateAssetId() const { return this->relateAssetId_ != nullptr;};
    void deleteRelateAssetId() { this->relateAssetId_ = nullptr;};
    inline string getRelateAssetId() const { DARABONBA_PTR_GET_DEFAULT(relateAssetId_, "") };
    inline ListIncidentsShrinkRequest& setRelateAssetId(string relateAssetId) { DARABONBA_PTR_SET_VALUE(relateAssetId_, relateAssetId) };


    // relateEntityId Field Functions 
    bool hasRelateEntityId() const { return this->relateEntityId_ != nullptr;};
    void deleteRelateEntityId() { this->relateEntityId_ = nullptr;};
    inline string getRelateEntityId() const { DARABONBA_PTR_GET_DEFAULT(relateEntityId_, "") };
    inline ListIncidentsShrinkRequest& setRelateEntityId(string relateEntityId) { DARABONBA_PTR_SET_VALUE(relateEntityId_, relateEntityId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline ListIncidentsShrinkRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline ListIncidentsShrinkRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline ListIncidentsShrinkRequest& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListIncidentsShrinkRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // threatLevel Field Functions 
    bool hasThreatLevel() const { return this->threatLevel_ != nullptr;};
    void deleteThreatLevel() { this->threatLevel_ = nullptr;};
    inline const vector<string> & getThreatLevel() const { DARABONBA_PTR_GET_CONST(threatLevel_, vector<string>) };
    inline vector<string> getThreatLevel() { DARABONBA_PTR_GET(threatLevel_, vector<string>) };
    inline ListIncidentsShrinkRequest& setThreatLevel(const vector<string> & threatLevel) { DARABONBA_PTR_SET_VALUE(threatLevel_, threatLevel) };
    inline ListIncidentsShrinkRequest& setThreatLevel(vector<string> && threatLevel) { DARABONBA_PTR_SET_RVALUE(threatLevel_, threatLevel) };


  protected:
    // The ID of the alert.
    shared_ptr<string> alertUuid_ {};
    // The list of detection rule IDs.
    shared_ptr<vector<string>> detectionRuleIds_ {};
    // The timestamp of the end time, accurate to milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The drill-down filter for the operations panorama. The value format is flow:domain:<id> or flow:source:<id>.
    shared_ptr<string> flow_ {};
    // The name of the incident.
    shared_ptr<string> incidentName_ {};
    // The status of the incident. Valid values:
    // - 0: Unhandled.
    // - 1: Processing.
    // - 5: Failed.
    // - 10: Handled.
    shared_ptr<int32_t> incidentStatus_ {};
    // The list of incident statuses.
    shared_ptr<vector<string>> incidentStatusList_ {};
    // The tags of the incident.
    shared_ptr<string> incidentTags_ {};
    // The list of incident UUIDs. Separate multiple UUIDs with commas.
    shared_ptr<string> incidentUuidsShrink_ {};
    // The language of the returned message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // 
    // Note: This parameter is required in actual calls. If it is not provided, the service returns a 400 error "The specified Lang can not be empty.". Explicitly pass the language code.
    shared_ptr<string> lang_ {};
    // The maximum number of entries to return in this call.
    shared_ptr<int32_t> maxResults_ {};
    // The token used to retrieve the next page of results. If this is the first call or no subsequent calls are required, leave this parameter empty. If a subsequent call is required, set this parameter to the value of NextToken returned in the previous API call.
    shared_ptr<string> nextToken_ {};
    // The sort direction. Valid values:
    // - **desc** (default): Descending order.
    // - **asc**: Ascending order.
    shared_ptr<string> orderDirection_ {};
    // The name of the field used to sort the list. Valid values:
    // - GmtModified: The time when the incident was updated. This is the default value.
    // - ThreatScore: The threat score.
    shared_ptr<string> orderFieldName_ {};
    // The UIDs of the accounts of the incident owners.
    shared_ptr<vector<string>> owners_ {};
    // The page number of the current page.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The region of the data management center for threat analysis. Select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: The assets are located in the Chinese mainland.
    // - ap-southeast-1: The assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the asset associated with the incident.
    shared_ptr<string> relateAssetId_ {};
    // The ID of the entity associated with the incident.
    shared_ptr<string> relateEntityId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The type of the view. Valid values:
    // - 0: The view of the current Alibaba Cloud account.
    // - 1: The view of all accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
    // The snapshot ID returned by the operations panorama. It is used together with Flow for incident drill-down.
    shared_ptr<string> snapshotId_ {};
    // The timestamp of the start time, accurate to milliseconds.
    shared_ptr<int64_t> startTime_ {};
    // The threat level. Valid values:
    // - 5: Critical.
    // - 4: High.
    // - 3: Medium.
    // - 2: Low.
    // - 1: Informational.
    shared_ptr<vector<string>> threatLevel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
