// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONGROUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeProtectionGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Directions, directions_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RemoteCloudId, remoteCloudId_);
      DARABONBA_PTR_TO_JSON(ReplicationTypes, replicationTypes_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SitePairTypes, sitePairTypes_);
      DARABONBA_PTR_TO_JSON(Statuses, statuses_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Directions, directions_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RemoteCloudId, remoteCloudId_);
      DARABONBA_PTR_FROM_JSON(ReplicationTypes, replicationTypes_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SitePairTypes, sitePairTypes_);
      DARABONBA_PTR_FROM_JSON(Statuses, statuses_);
    };
    DescribeProtectionGroupsRequest() = default ;
    DescribeProtectionGroupsRequest(const DescribeProtectionGroupsRequest &) = default ;
    DescribeProtectionGroupsRequest(DescribeProtectionGroupsRequest &&) = default ;
    DescribeProtectionGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionGroupsRequest() = default ;
    DescribeProtectionGroupsRequest& operator=(const DescribeProtectionGroupsRequest &) = default ;
    DescribeProtectionGroupsRequest& operator=(DescribeProtectionGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->directions_ == nullptr
        && this->groupId_ == nullptr && this->name_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->remoteCloudId_ == nullptr
        && this->replicationTypes_ == nullptr && this->sitePairId_ == nullptr && this->sitePairTypes_ == nullptr && this->statuses_ == nullptr; };
    // directions Field Functions 
    bool hasDirections() const { return this->directions_ != nullptr;};
    void deleteDirections() { this->directions_ = nullptr;};
    inline string getDirections() const { DARABONBA_PTR_GET_DEFAULT(directions_, "") };
    inline DescribeProtectionGroupsRequest& setDirections(string directions) { DARABONBA_PTR_SET_VALUE(directions_, directions) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline DescribeProtectionGroupsRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeProtectionGroupsRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeProtectionGroupsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeProtectionGroupsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // remoteCloudId Field Functions 
    bool hasRemoteCloudId() const { return this->remoteCloudId_ != nullptr;};
    void deleteRemoteCloudId() { this->remoteCloudId_ = nullptr;};
    inline string getRemoteCloudId() const { DARABONBA_PTR_GET_DEFAULT(remoteCloudId_, "") };
    inline DescribeProtectionGroupsRequest& setRemoteCloudId(string remoteCloudId) { DARABONBA_PTR_SET_VALUE(remoteCloudId_, remoteCloudId) };


    // replicationTypes Field Functions 
    bool hasReplicationTypes() const { return this->replicationTypes_ != nullptr;};
    void deleteReplicationTypes() { this->replicationTypes_ = nullptr;};
    inline string getReplicationTypes() const { DARABONBA_PTR_GET_DEFAULT(replicationTypes_, "") };
    inline DescribeProtectionGroupsRequest& setReplicationTypes(string replicationTypes) { DARABONBA_PTR_SET_VALUE(replicationTypes_, replicationTypes) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeProtectionGroupsRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // sitePairTypes Field Functions 
    bool hasSitePairTypes() const { return this->sitePairTypes_ != nullptr;};
    void deleteSitePairTypes() { this->sitePairTypes_ = nullptr;};
    inline string getSitePairTypes() const { DARABONBA_PTR_GET_DEFAULT(sitePairTypes_, "") };
    inline DescribeProtectionGroupsRequest& setSitePairTypes(string sitePairTypes) { DARABONBA_PTR_SET_VALUE(sitePairTypes_, sitePairTypes) };


    // statuses Field Functions 
    bool hasStatuses() const { return this->statuses_ != nullptr;};
    void deleteStatuses() { this->statuses_ = nullptr;};
    inline string getStatuses() const { DARABONBA_PTR_GET_DEFAULT(statuses_, "") };
    inline DescribeProtectionGroupsRequest& setStatuses(string statuses) { DARABONBA_PTR_SET_VALUE(statuses_, statuses) };


  protected:
    // Filters by the replication direction of the protection group. Separate multiple values with commas. A JSON array string is also supported. Valid values:
    // - FORWARD: forward replication (from production to disaster recovery)
    // - REVERSED: reverse replication (from disaster recovery to production)
    shared_ptr<string> directions_ {};
    // The ID of the protection group.
    shared_ptr<string> groupId_ {};
    // The name of the protection group. The name must be 2 to 128 characters in length.
    shared_ptr<string> name_ {};
    // The page number of the current page in a paged query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page in a paged query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the peer cloud site.
    shared_ptr<string> remoteCloudId_ {};
    // Filters by replication technology type. Separate multiple values with commas. A JSON array string is also supported. Valid values:
    // - hdr_ebs: cloud disk asynchronous replication disaster recovery
    // - hdr_cdp: continuous replication disaster recovery
    shared_ptr<string> replicationTypes_ {};
    // The site pair ID.
    shared_ptr<string> sitePairId_ {};
    // Filters by disaster recovery type. Separate multiple values with commas. A JSON array string is also supported. Valid values:
    // - zone2zone: cross-zone disaster recovery
    // - cloud2cloud: cross-region disaster recovery
    // - cross2cloud: cross-cloud disaster recovery
    // - onpremise2cloud: on-premises to Alibaba Cloud
    shared_ptr<string> sitePairTypes_ {};
    // Filters by the status of the protection group. Separate multiple values with commas. A JSON array string is also supported. For more information about valid values, see the description of the Status field for protection groups.
    shared_ptr<string> statuses_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
