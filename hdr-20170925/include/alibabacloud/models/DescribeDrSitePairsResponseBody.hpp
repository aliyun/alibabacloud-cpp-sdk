// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDRSITEPAIRSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDRSITEPAIRSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeDrSitePairsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDrSitePairsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SitePairs, sitePairs_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDrSitePairsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SitePairs, sitePairs_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeDrSitePairsResponseBody() = default ;
    DescribeDrSitePairsResponseBody(const DescribeDrSitePairsResponseBody &) = default ;
    DescribeDrSitePairsResponseBody(DescribeDrSitePairsResponseBody &&) = default ;
    DescribeDrSitePairsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDrSitePairsResponseBody() = default ;
    DescribeDrSitePairsResponseBody& operator=(const DescribeDrSitePairsResponseBody &) = default ;
    DescribeDrSitePairsResponseBody& operator=(DescribeDrSitePairsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SitePairs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SitePairs& obj) { 
        DARABONBA_PTR_TO_JSON(SitePair, sitePair_);
      };
      friend void from_json(const Darabonba::Json& j, SitePairs& obj) { 
        DARABONBA_PTR_FROM_JSON(SitePair, sitePair_);
      };
      SitePairs() = default ;
      SitePairs(const SitePairs &) = default ;
      SitePairs(SitePairs &&) = default ;
      SitePairs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SitePairs() = default ;
      SitePairs& operator=(const SitePairs &) = default ;
      SitePairs& operator=(SitePairs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SitePair : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SitePair& obj) { 
          DARABONBA_PTR_TO_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_TO_JSON(OrganizationId, organizationId_);
          DARABONBA_PTR_TO_JSON(PrimaryCloudId, primaryCloudId_);
          DARABONBA_PTR_TO_JSON(PrimaryRegionId, primaryRegionId_);
          DARABONBA_PTR_TO_JSON(PrimarySiteInfo, primarySiteInfo_);
          DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
          DARABONBA_PTR_TO_JSON(PrimarySiteType, primarySiteType_);
          DARABONBA_PTR_TO_JSON(PrimaryVpcId, primaryVpcId_);
          DARABONBA_PTR_TO_JSON(ReplicationType, replicationType_);
          DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_TO_JSON(SecondaryCloudId, secondaryCloudId_);
          DARABONBA_PTR_TO_JSON(SecondaryRegionId, secondaryRegionId_);
          DARABONBA_PTR_TO_JSON(SecondarySiteInfo, secondarySiteInfo_);
          DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
          DARABONBA_PTR_TO_JSON(SecondarySiteType, secondarySiteType_);
          DARABONBA_PTR_TO_JSON(SecondaryVpcId, secondaryVpcId_);
          DARABONBA_PTR_TO_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
          DARABONBA_PTR_TO_JSON(Statistics, statistics_);
          DARABONBA_PTR_TO_JSON(UpgradeStatus, upgradeStatus_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, SitePair& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_FROM_JSON(OrganizationId, organizationId_);
          DARABONBA_PTR_FROM_JSON(PrimaryCloudId, primaryCloudId_);
          DARABONBA_PTR_FROM_JSON(PrimaryRegionId, primaryRegionId_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteInfo, primarySiteInfo_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteType, primarySiteType_);
          DARABONBA_PTR_FROM_JSON(PrimaryVpcId, primaryVpcId_);
          DARABONBA_PTR_FROM_JSON(ReplicationType, replicationType_);
          DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_FROM_JSON(SecondaryCloudId, secondaryCloudId_);
          DARABONBA_PTR_FROM_JSON(SecondaryRegionId, secondaryRegionId_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteInfo, secondarySiteInfo_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteType, secondarySiteType_);
          DARABONBA_PTR_FROM_JSON(SecondaryVpcId, secondaryVpcId_);
          DARABONBA_PTR_FROM_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
          DARABONBA_PTR_FROM_JSON(Statistics, statistics_);
          DARABONBA_PTR_FROM_JSON(UpgradeStatus, upgradeStatus_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        SitePair() = default ;
        SitePair(const SitePair &) = default ;
        SitePair(SitePair &&) = default ;
        SitePair(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SitePair() = default ;
        SitePair& operator=(const SitePair &) = default ;
        SitePair& operator=(SitePair &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Statistics : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Statistics& obj) { 
            DARABONBA_PTR_TO_JSON(DiskCountOfProtectedServers, diskCountOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(DiskCountOfUnprotectedServers, diskCountOfUnprotectedServers_);
            DARABONBA_PTR_TO_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_TO_JSON(DiskSizeOfUnprotectedServers, diskSizeOfUnprotectedServers_);
            DARABONBA_PTR_TO_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(NumberOfProtectionGroups, numberOfProtectionGroups_);
            DARABONBA_PTR_TO_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_TO_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_TO_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
          };
          friend void from_json(const Darabonba::Json& j, Statistics& obj) { 
            DARABONBA_PTR_FROM_JSON(DiskCountOfProtectedServers, diskCountOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(DiskCountOfUnprotectedServers, diskCountOfUnprotectedServers_);
            DARABONBA_PTR_FROM_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(DiskSizeOfUnprotectedServers, diskSizeOfUnprotectedServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfProtectionGroups, numberOfProtectionGroups_);
            DARABONBA_PTR_FROM_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_FROM_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
          };
          Statistics() = default ;
          Statistics(const Statistics &) = default ;
          Statistics(Statistics &&) = default ;
          Statistics(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Statistics() = default ;
          Statistics& operator=(const Statistics &) = default ;
          Statistics& operator=(Statistics &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->diskCountOfProtectedServers_ == nullptr
        && this->diskCountOfUnprotectedServers_ == nullptr && this->diskSizeOfProtectedServers_ == nullptr && this->diskSizeOfShadowServers_ == nullptr && this->diskSizeOfUnprotectedServers_ == nullptr && this->numberOfProtectedServers_ == nullptr
        && this->numberOfProtectionGroups_ == nullptr && this->numberOfRecoveryPoints_ == nullptr && this->numberOfShadowServers_ == nullptr && this->numberOfUnProtectedServers_ == nullptr; };
          // diskCountOfProtectedServers Field Functions 
          bool hasDiskCountOfProtectedServers() const { return this->diskCountOfProtectedServers_ != nullptr;};
          void deleteDiskCountOfProtectedServers() { this->diskCountOfProtectedServers_ = nullptr;};
          inline int32_t getDiskCountOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskCountOfProtectedServers_, 0) };
          inline Statistics& setDiskCountOfProtectedServers(int32_t diskCountOfProtectedServers) { DARABONBA_PTR_SET_VALUE(diskCountOfProtectedServers_, diskCountOfProtectedServers) };


          // diskCountOfUnprotectedServers Field Functions 
          bool hasDiskCountOfUnprotectedServers() const { return this->diskCountOfUnprotectedServers_ != nullptr;};
          void deleteDiskCountOfUnprotectedServers() { this->diskCountOfUnprotectedServers_ = nullptr;};
          inline int32_t getDiskCountOfUnprotectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskCountOfUnprotectedServers_, 0) };
          inline Statistics& setDiskCountOfUnprotectedServers(int32_t diskCountOfUnprotectedServers) { DARABONBA_PTR_SET_VALUE(diskCountOfUnprotectedServers_, diskCountOfUnprotectedServers) };


          // diskSizeOfProtectedServers Field Functions 
          bool hasDiskSizeOfProtectedServers() const { return this->diskSizeOfProtectedServers_ != nullptr;};
          void deleteDiskSizeOfProtectedServers() { this->diskSizeOfProtectedServers_ = nullptr;};
          inline int64_t getDiskSizeOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfProtectedServers_, 0L) };
          inline Statistics& setDiskSizeOfProtectedServers(int64_t diskSizeOfProtectedServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfProtectedServers_, diskSizeOfProtectedServers) };


          // diskSizeOfShadowServers Field Functions 
          bool hasDiskSizeOfShadowServers() const { return this->diskSizeOfShadowServers_ != nullptr;};
          void deleteDiskSizeOfShadowServers() { this->diskSizeOfShadowServers_ = nullptr;};
          inline int64_t getDiskSizeOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfShadowServers_, 0L) };
          inline Statistics& setDiskSizeOfShadowServers(int64_t diskSizeOfShadowServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfShadowServers_, diskSizeOfShadowServers) };


          // diskSizeOfUnprotectedServers Field Functions 
          bool hasDiskSizeOfUnprotectedServers() const { return this->diskSizeOfUnprotectedServers_ != nullptr;};
          void deleteDiskSizeOfUnprotectedServers() { this->diskSizeOfUnprotectedServers_ = nullptr;};
          inline int64_t getDiskSizeOfUnprotectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfUnprotectedServers_, 0L) };
          inline Statistics& setDiskSizeOfUnprotectedServers(int64_t diskSizeOfUnprotectedServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfUnprotectedServers_, diskSizeOfUnprotectedServers) };


          // numberOfProtectedServers Field Functions 
          bool hasNumberOfProtectedServers() const { return this->numberOfProtectedServers_ != nullptr;};
          void deleteNumberOfProtectedServers() { this->numberOfProtectedServers_ = nullptr;};
          inline int32_t getNumberOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfProtectedServers_, 0) };
          inline Statistics& setNumberOfProtectedServers(int32_t numberOfProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfProtectedServers_, numberOfProtectedServers) };


          // numberOfProtectionGroups Field Functions 
          bool hasNumberOfProtectionGroups() const { return this->numberOfProtectionGroups_ != nullptr;};
          void deleteNumberOfProtectionGroups() { this->numberOfProtectionGroups_ = nullptr;};
          inline int32_t getNumberOfProtectionGroups() const { DARABONBA_PTR_GET_DEFAULT(numberOfProtectionGroups_, 0) };
          inline Statistics& setNumberOfProtectionGroups(int32_t numberOfProtectionGroups) { DARABONBA_PTR_SET_VALUE(numberOfProtectionGroups_, numberOfProtectionGroups) };


          // numberOfRecoveryPoints Field Functions 
          bool hasNumberOfRecoveryPoints() const { return this->numberOfRecoveryPoints_ != nullptr;};
          void deleteNumberOfRecoveryPoints() { this->numberOfRecoveryPoints_ = nullptr;};
          inline int32_t getNumberOfRecoveryPoints() const { DARABONBA_PTR_GET_DEFAULT(numberOfRecoveryPoints_, 0) };
          inline Statistics& setNumberOfRecoveryPoints(int32_t numberOfRecoveryPoints) { DARABONBA_PTR_SET_VALUE(numberOfRecoveryPoints_, numberOfRecoveryPoints) };


          // numberOfShadowServers Field Functions 
          bool hasNumberOfShadowServers() const { return this->numberOfShadowServers_ != nullptr;};
          void deleteNumberOfShadowServers() { this->numberOfShadowServers_ = nullptr;};
          inline int32_t getNumberOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfShadowServers_, 0) };
          inline Statistics& setNumberOfShadowServers(int32_t numberOfShadowServers) { DARABONBA_PTR_SET_VALUE(numberOfShadowServers_, numberOfShadowServers) };


          // numberOfUnProtectedServers Field Functions 
          bool hasNumberOfUnProtectedServers() const { return this->numberOfUnProtectedServers_ != nullptr;};
          void deleteNumberOfUnProtectedServers() { this->numberOfUnProtectedServers_ = nullptr;};
          inline int32_t getNumberOfUnProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfUnProtectedServers_, 0) };
          inline Statistics& setNumberOfUnProtectedServers(int32_t numberOfUnProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfUnProtectedServers_, numberOfUnProtectedServers) };


        protected:
          // The number of disks of protected instances under the site pair. The current site pair list query operation does not return this statistical field.
          shared_ptr<int32_t> diskCountOfProtectedServers_ {};
          // The number of disks of unprotected instances under the site pair. The current site pair list query operation does not return this statistical field.
          shared_ptr<int32_t> diskCountOfUnprotectedServers_ {};
          // The total disk capacity of protected instances in bytes. The current site pair list query operation does not return this statistical field.
          shared_ptr<int64_t> diskSizeOfProtectedServers_ {};
          // The total disk capacity of shadow ECS instances for protected instances in bytes. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int64_t> diskSizeOfShadowServers_ {};
          // The total disk capacity of unprotected instances under the site pair in bytes. The current site pair list query operation does not return this statistical field.
          shared_ptr<int64_t> diskSizeOfUnprotectedServers_ {};
          // The number of protected instances under the site pair.
          shared_ptr<int32_t> numberOfProtectedServers_ {};
          // The number of protection groups under the site pair. A single site pair supports up to 512 protection groups. The current site pair list query operation does not return this statistical field.
          shared_ptr<int32_t> numberOfProtectionGroups_ {};
          // The number of recovery points.
          shared_ptr<int32_t> numberOfRecoveryPoints_ {};
          // The number of shadow ECS instances for protected instances. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int32_t> numberOfShadowServers_ {};
          // The number of unprotected instances under the site pair. Only ECS instances added to the site pair are counted.
          shared_ptr<int32_t> numberOfUnProtectedServers_ {};
        };

        class SecondarySiteInfo : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SecondarySiteInfo& obj) { 
            DARABONBA_PTR_TO_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_TO_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_TO_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_TO_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
            DARABONBA_PTR_TO_JSON(UserSecurityGroupId, userSecurityGroupId_);
            DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
          };
          friend void from_json(const Darabonba::Json& j, SecondarySiteInfo& obj) { 
            DARABONBA_PTR_FROM_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_FROM_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
            DARABONBA_PTR_FROM_JSON(UserSecurityGroupId, userSecurityGroupId_);
            DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
          };
          SecondarySiteInfo() = default ;
          SecondarySiteInfo(const SecondarySiteInfo &) = default ;
          SecondarySiteInfo(SecondarySiteInfo &&) = default ;
          SecondarySiteInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SecondarySiteInfo() = default ;
          SecondarySiteInfo& operator=(const SecondarySiteInfo &) = default ;
          SecondarySiteInfo& operator=(SecondarySiteInfo &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->diskSizeOfProtectedServers_ == nullptr
        && this->diskSizeOfShadowServers_ == nullptr && this->numberOfProtectedServers_ == nullptr && this->numberOfRecoveryPoints_ == nullptr && this->numberOfShadowServers_ == nullptr && this->numberOfUnProtectedServers_ == nullptr
        && this->userSecurityGroupId_ == nullptr && this->zoneId_ == nullptr; };
          // diskSizeOfProtectedServers Field Functions 
          bool hasDiskSizeOfProtectedServers() const { return this->diskSizeOfProtectedServers_ != nullptr;};
          void deleteDiskSizeOfProtectedServers() { this->diskSizeOfProtectedServers_ = nullptr;};
          inline int64_t getDiskSizeOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfProtectedServers_, 0L) };
          inline SecondarySiteInfo& setDiskSizeOfProtectedServers(int64_t diskSizeOfProtectedServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfProtectedServers_, diskSizeOfProtectedServers) };


          // diskSizeOfShadowServers Field Functions 
          bool hasDiskSizeOfShadowServers() const { return this->diskSizeOfShadowServers_ != nullptr;};
          void deleteDiskSizeOfShadowServers() { this->diskSizeOfShadowServers_ = nullptr;};
          inline int64_t getDiskSizeOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfShadowServers_, 0L) };
          inline SecondarySiteInfo& setDiskSizeOfShadowServers(int64_t diskSizeOfShadowServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfShadowServers_, diskSizeOfShadowServers) };


          // numberOfProtectedServers Field Functions 
          bool hasNumberOfProtectedServers() const { return this->numberOfProtectedServers_ != nullptr;};
          void deleteNumberOfProtectedServers() { this->numberOfProtectedServers_ = nullptr;};
          inline int32_t getNumberOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfProtectedServers_, 0) };
          inline SecondarySiteInfo& setNumberOfProtectedServers(int32_t numberOfProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfProtectedServers_, numberOfProtectedServers) };


          // numberOfRecoveryPoints Field Functions 
          bool hasNumberOfRecoveryPoints() const { return this->numberOfRecoveryPoints_ != nullptr;};
          void deleteNumberOfRecoveryPoints() { this->numberOfRecoveryPoints_ = nullptr;};
          inline int32_t getNumberOfRecoveryPoints() const { DARABONBA_PTR_GET_DEFAULT(numberOfRecoveryPoints_, 0) };
          inline SecondarySiteInfo& setNumberOfRecoveryPoints(int32_t numberOfRecoveryPoints) { DARABONBA_PTR_SET_VALUE(numberOfRecoveryPoints_, numberOfRecoveryPoints) };


          // numberOfShadowServers Field Functions 
          bool hasNumberOfShadowServers() const { return this->numberOfShadowServers_ != nullptr;};
          void deleteNumberOfShadowServers() { this->numberOfShadowServers_ = nullptr;};
          inline int32_t getNumberOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfShadowServers_, 0) };
          inline SecondarySiteInfo& setNumberOfShadowServers(int32_t numberOfShadowServers) { DARABONBA_PTR_SET_VALUE(numberOfShadowServers_, numberOfShadowServers) };


          // numberOfUnProtectedServers Field Functions 
          bool hasNumberOfUnProtectedServers() const { return this->numberOfUnProtectedServers_ != nullptr;};
          void deleteNumberOfUnProtectedServers() { this->numberOfUnProtectedServers_ = nullptr;};
          inline int32_t getNumberOfUnProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfUnProtectedServers_, 0) };
          inline SecondarySiteInfo& setNumberOfUnProtectedServers(int32_t numberOfUnProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfUnProtectedServers_, numberOfUnProtectedServers) };


          // userSecurityGroupId Field Functions 
          bool hasUserSecurityGroupId() const { return this->userSecurityGroupId_ != nullptr;};
          void deleteUserSecurityGroupId() { this->userSecurityGroupId_ = nullptr;};
          inline string getUserSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(userSecurityGroupId_, "") };
          inline SecondarySiteInfo& setUserSecurityGroupId(string userSecurityGroupId) { DARABONBA_PTR_SET_VALUE(userSecurityGroupId_, userSecurityGroupId) };


          // zoneId Field Functions 
          bool hasZoneId() const { return this->zoneId_ != nullptr;};
          void deleteZoneId() { this->zoneId_ = nullptr;};
          inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
          inline SecondarySiteInfo& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


        protected:
          // The total disk capacity of protected instances in bytes. The current site pair list query operation does not return this statistical field.
          shared_ptr<int64_t> diskSizeOfProtectedServers_ {};
          // The total disk capacity of shadow ECS instances for protected instances in bytes. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int64_t> diskSizeOfShadowServers_ {};
          // The number of protected instances under the site pair.
          shared_ptr<int32_t> numberOfProtectedServers_ {};
          // The number of recovery points.
          shared_ptr<int32_t> numberOfRecoveryPoints_ {};
          // The number of shadow ECS instances for protected instances. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int32_t> numberOfShadowServers_ {};
          // The number of unprotected instances under the site pair. Only ECS instances added to the site pair are counted.
          shared_ptr<int32_t> numberOfUnProtectedServers_ {};
          // The security group ID.
          shared_ptr<string> userSecurityGroupId_ {};
          // The zone ID.
          shared_ptr<string> zoneId_ {};
        };

        class PrimarySiteInfo : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PrimarySiteInfo& obj) { 
            DARABONBA_PTR_TO_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_TO_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_TO_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_TO_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_TO_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
            DARABONBA_PTR_TO_JSON(UserSecurityGroupId, userSecurityGroupId_);
            DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
          };
          friend void from_json(const Darabonba::Json& j, PrimarySiteInfo& obj) { 
            DARABONBA_PTR_FROM_JSON(DiskSizeOfProtectedServers, diskSizeOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(DiskSizeOfShadowServers, diskSizeOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfProtectedServers, numberOfProtectedServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfRecoveryPoints, numberOfRecoveryPoints_);
            DARABONBA_PTR_FROM_JSON(NumberOfShadowServers, numberOfShadowServers_);
            DARABONBA_PTR_FROM_JSON(NumberOfUnProtectedServers, numberOfUnProtectedServers_);
            DARABONBA_PTR_FROM_JSON(UserSecurityGroupId, userSecurityGroupId_);
            DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
          };
          PrimarySiteInfo() = default ;
          PrimarySiteInfo(const PrimarySiteInfo &) = default ;
          PrimarySiteInfo(PrimarySiteInfo &&) = default ;
          PrimarySiteInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PrimarySiteInfo() = default ;
          PrimarySiteInfo& operator=(const PrimarySiteInfo &) = default ;
          PrimarySiteInfo& operator=(PrimarySiteInfo &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->diskSizeOfProtectedServers_ == nullptr
        && this->diskSizeOfShadowServers_ == nullptr && this->numberOfProtectedServers_ == nullptr && this->numberOfRecoveryPoints_ == nullptr && this->numberOfShadowServers_ == nullptr && this->numberOfUnProtectedServers_ == nullptr
        && this->userSecurityGroupId_ == nullptr && this->zoneId_ == nullptr; };
          // diskSizeOfProtectedServers Field Functions 
          bool hasDiskSizeOfProtectedServers() const { return this->diskSizeOfProtectedServers_ != nullptr;};
          void deleteDiskSizeOfProtectedServers() { this->diskSizeOfProtectedServers_ = nullptr;};
          inline int64_t getDiskSizeOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfProtectedServers_, 0L) };
          inline PrimarySiteInfo& setDiskSizeOfProtectedServers(int64_t diskSizeOfProtectedServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfProtectedServers_, diskSizeOfProtectedServers) };


          // diskSizeOfShadowServers Field Functions 
          bool hasDiskSizeOfShadowServers() const { return this->diskSizeOfShadowServers_ != nullptr;};
          void deleteDiskSizeOfShadowServers() { this->diskSizeOfShadowServers_ = nullptr;};
          inline int64_t getDiskSizeOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(diskSizeOfShadowServers_, 0L) };
          inline PrimarySiteInfo& setDiskSizeOfShadowServers(int64_t diskSizeOfShadowServers) { DARABONBA_PTR_SET_VALUE(diskSizeOfShadowServers_, diskSizeOfShadowServers) };


          // numberOfProtectedServers Field Functions 
          bool hasNumberOfProtectedServers() const { return this->numberOfProtectedServers_ != nullptr;};
          void deleteNumberOfProtectedServers() { this->numberOfProtectedServers_ = nullptr;};
          inline int32_t getNumberOfProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfProtectedServers_, 0) };
          inline PrimarySiteInfo& setNumberOfProtectedServers(int32_t numberOfProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfProtectedServers_, numberOfProtectedServers) };


          // numberOfRecoveryPoints Field Functions 
          bool hasNumberOfRecoveryPoints() const { return this->numberOfRecoveryPoints_ != nullptr;};
          void deleteNumberOfRecoveryPoints() { this->numberOfRecoveryPoints_ = nullptr;};
          inline int32_t getNumberOfRecoveryPoints() const { DARABONBA_PTR_GET_DEFAULT(numberOfRecoveryPoints_, 0) };
          inline PrimarySiteInfo& setNumberOfRecoveryPoints(int32_t numberOfRecoveryPoints) { DARABONBA_PTR_SET_VALUE(numberOfRecoveryPoints_, numberOfRecoveryPoints) };


          // numberOfShadowServers Field Functions 
          bool hasNumberOfShadowServers() const { return this->numberOfShadowServers_ != nullptr;};
          void deleteNumberOfShadowServers() { this->numberOfShadowServers_ = nullptr;};
          inline int32_t getNumberOfShadowServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfShadowServers_, 0) };
          inline PrimarySiteInfo& setNumberOfShadowServers(int32_t numberOfShadowServers) { DARABONBA_PTR_SET_VALUE(numberOfShadowServers_, numberOfShadowServers) };


          // numberOfUnProtectedServers Field Functions 
          bool hasNumberOfUnProtectedServers() const { return this->numberOfUnProtectedServers_ != nullptr;};
          void deleteNumberOfUnProtectedServers() { this->numberOfUnProtectedServers_ = nullptr;};
          inline int32_t getNumberOfUnProtectedServers() const { DARABONBA_PTR_GET_DEFAULT(numberOfUnProtectedServers_, 0) };
          inline PrimarySiteInfo& setNumberOfUnProtectedServers(int32_t numberOfUnProtectedServers) { DARABONBA_PTR_SET_VALUE(numberOfUnProtectedServers_, numberOfUnProtectedServers) };


          // userSecurityGroupId Field Functions 
          bool hasUserSecurityGroupId() const { return this->userSecurityGroupId_ != nullptr;};
          void deleteUserSecurityGroupId() { this->userSecurityGroupId_ = nullptr;};
          inline string getUserSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(userSecurityGroupId_, "") };
          inline PrimarySiteInfo& setUserSecurityGroupId(string userSecurityGroupId) { DARABONBA_PTR_SET_VALUE(userSecurityGroupId_, userSecurityGroupId) };


          // zoneId Field Functions 
          bool hasZoneId() const { return this->zoneId_ != nullptr;};
          void deleteZoneId() { this->zoneId_ = nullptr;};
          inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
          inline PrimarySiteInfo& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


        protected:
          // The total disk capacity of protected instances in bytes. The current site pair list query operation does not return this statistical field.
          shared_ptr<int64_t> diskSizeOfProtectedServers_ {};
          // The total disk capacity of shadow ECS instances for protected instances in bytes. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int64_t> diskSizeOfShadowServers_ {};
          // The number of protected instances under the site pair.
          shared_ptr<int32_t> numberOfProtectedServers_ {};
          // The number of recovery points.
          shared_ptr<int32_t> numberOfRecoveryPoints_ {};
          // The number of shadow ECS instances for protected instances. This field is returned only in continuous replication disaster recovery scenarios.
          shared_ptr<int32_t> numberOfShadowServers_ {};
          // The number of unprotected instances under the site pair. Only ECS instances added to the site pair are counted.
          shared_ptr<int32_t> numberOfUnProtectedServers_ {};
          // The security group ID.
          shared_ptr<string> userSecurityGroupId_ {};
          // The zone ID.
          shared_ptr<string> zoneId_ {};
        };

        virtual bool empty() const override { return this->allowActions_ == nullptr
        && this->createTime_ == nullptr && this->createdTime_ == nullptr && this->organizationId_ == nullptr && this->primaryCloudId_ == nullptr && this->primaryRegionId_ == nullptr
        && this->primarySiteInfo_ == nullptr && this->primarySiteName_ == nullptr && this->primarySiteType_ == nullptr && this->primaryVpcId_ == nullptr && this->replicationType_ == nullptr
        && this->resourceGroupId_ == nullptr && this->secondaryCloudId_ == nullptr && this->secondaryRegionId_ == nullptr && this->secondarySiteInfo_ == nullptr && this->secondarySiteName_ == nullptr
        && this->secondarySiteType_ == nullptr && this->secondaryVpcId_ == nullptr && this->serverCount_ == nullptr && this->sitePairId_ == nullptr && this->sitePairType_ == nullptr
        && this->statistics_ == nullptr && this->upgradeStatus_ == nullptr && this->version_ == nullptr; };
        // allowActions Field Functions 
        bool hasAllowActions() const { return this->allowActions_ != nullptr;};
        void deleteAllowActions() { this->allowActions_ = nullptr;};
        inline const vector<string> & getAllowActions() const { DARABONBA_PTR_GET_CONST(allowActions_, vector<string>) };
        inline vector<string> getAllowActions() { DARABONBA_PTR_GET(allowActions_, vector<string>) };
        inline SitePair& setAllowActions(const vector<string> & allowActions) { DARABONBA_PTR_SET_VALUE(allowActions_, allowActions) };
        inline SitePair& setAllowActions(vector<string> && allowActions) { DARABONBA_PTR_SET_RVALUE(allowActions_, allowActions) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline SitePair& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // createdTime Field Functions 
        bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
        void deleteCreatedTime() { this->createdTime_ = nullptr;};
        inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
        inline SitePair& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


        // organizationId Field Functions 
        bool hasOrganizationId() const { return this->organizationId_ != nullptr;};
        void deleteOrganizationId() { this->organizationId_ = nullptr;};
        inline string getOrganizationId() const { DARABONBA_PTR_GET_DEFAULT(organizationId_, "") };
        inline SitePair& setOrganizationId(string organizationId) { DARABONBA_PTR_SET_VALUE(organizationId_, organizationId) };


        // primaryCloudId Field Functions 
        bool hasPrimaryCloudId() const { return this->primaryCloudId_ != nullptr;};
        void deletePrimaryCloudId() { this->primaryCloudId_ = nullptr;};
        inline string getPrimaryCloudId() const { DARABONBA_PTR_GET_DEFAULT(primaryCloudId_, "") };
        inline SitePair& setPrimaryCloudId(string primaryCloudId) { DARABONBA_PTR_SET_VALUE(primaryCloudId_, primaryCloudId) };


        // primaryRegionId Field Functions 
        bool hasPrimaryRegionId() const { return this->primaryRegionId_ != nullptr;};
        void deletePrimaryRegionId() { this->primaryRegionId_ = nullptr;};
        inline string getPrimaryRegionId() const { DARABONBA_PTR_GET_DEFAULT(primaryRegionId_, "") };
        inline SitePair& setPrimaryRegionId(string primaryRegionId) { DARABONBA_PTR_SET_VALUE(primaryRegionId_, primaryRegionId) };


        // primarySiteInfo Field Functions 
        bool hasPrimarySiteInfo() const { return this->primarySiteInfo_ != nullptr;};
        void deletePrimarySiteInfo() { this->primarySiteInfo_ = nullptr;};
        inline const SitePair::PrimarySiteInfo & getPrimarySiteInfo() const { DARABONBA_PTR_GET_CONST(primarySiteInfo_, SitePair::PrimarySiteInfo) };
        inline SitePair::PrimarySiteInfo getPrimarySiteInfo() { DARABONBA_PTR_GET(primarySiteInfo_, SitePair::PrimarySiteInfo) };
        inline SitePair& setPrimarySiteInfo(const SitePair::PrimarySiteInfo & primarySiteInfo) { DARABONBA_PTR_SET_VALUE(primarySiteInfo_, primarySiteInfo) };
        inline SitePair& setPrimarySiteInfo(SitePair::PrimarySiteInfo && primarySiteInfo) { DARABONBA_PTR_SET_RVALUE(primarySiteInfo_, primarySiteInfo) };


        // primarySiteName Field Functions 
        bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
        void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
        inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
        inline SitePair& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


        // primarySiteType Field Functions 
        bool hasPrimarySiteType() const { return this->primarySiteType_ != nullptr;};
        void deletePrimarySiteType() { this->primarySiteType_ = nullptr;};
        inline string getPrimarySiteType() const { DARABONBA_PTR_GET_DEFAULT(primarySiteType_, "") };
        inline SitePair& setPrimarySiteType(string primarySiteType) { DARABONBA_PTR_SET_VALUE(primarySiteType_, primarySiteType) };


        // primaryVpcId Field Functions 
        bool hasPrimaryVpcId() const { return this->primaryVpcId_ != nullptr;};
        void deletePrimaryVpcId() { this->primaryVpcId_ = nullptr;};
        inline string getPrimaryVpcId() const { DARABONBA_PTR_GET_DEFAULT(primaryVpcId_, "") };
        inline SitePair& setPrimaryVpcId(string primaryVpcId) { DARABONBA_PTR_SET_VALUE(primaryVpcId_, primaryVpcId) };


        // replicationType Field Functions 
        bool hasReplicationType() const { return this->replicationType_ != nullptr;};
        void deleteReplicationType() { this->replicationType_ = nullptr;};
        inline string getReplicationType() const { DARABONBA_PTR_GET_DEFAULT(replicationType_, "") };
        inline SitePair& setReplicationType(string replicationType) { DARABONBA_PTR_SET_VALUE(replicationType_, replicationType) };


        // resourceGroupId Field Functions 
        bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
        void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
        inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
        inline SitePair& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


        // secondaryCloudId Field Functions 
        bool hasSecondaryCloudId() const { return this->secondaryCloudId_ != nullptr;};
        void deleteSecondaryCloudId() { this->secondaryCloudId_ = nullptr;};
        inline string getSecondaryCloudId() const { DARABONBA_PTR_GET_DEFAULT(secondaryCloudId_, "") };
        inline SitePair& setSecondaryCloudId(string secondaryCloudId) { DARABONBA_PTR_SET_VALUE(secondaryCloudId_, secondaryCloudId) };


        // secondaryRegionId Field Functions 
        bool hasSecondaryRegionId() const { return this->secondaryRegionId_ != nullptr;};
        void deleteSecondaryRegionId() { this->secondaryRegionId_ = nullptr;};
        inline string getSecondaryRegionId() const { DARABONBA_PTR_GET_DEFAULT(secondaryRegionId_, "") };
        inline SitePair& setSecondaryRegionId(string secondaryRegionId) { DARABONBA_PTR_SET_VALUE(secondaryRegionId_, secondaryRegionId) };


        // secondarySiteInfo Field Functions 
        bool hasSecondarySiteInfo() const { return this->secondarySiteInfo_ != nullptr;};
        void deleteSecondarySiteInfo() { this->secondarySiteInfo_ = nullptr;};
        inline const SitePair::SecondarySiteInfo & getSecondarySiteInfo() const { DARABONBA_PTR_GET_CONST(secondarySiteInfo_, SitePair::SecondarySiteInfo) };
        inline SitePair::SecondarySiteInfo getSecondarySiteInfo() { DARABONBA_PTR_GET(secondarySiteInfo_, SitePair::SecondarySiteInfo) };
        inline SitePair& setSecondarySiteInfo(const SitePair::SecondarySiteInfo & secondarySiteInfo) { DARABONBA_PTR_SET_VALUE(secondarySiteInfo_, secondarySiteInfo) };
        inline SitePair& setSecondarySiteInfo(SitePair::SecondarySiteInfo && secondarySiteInfo) { DARABONBA_PTR_SET_RVALUE(secondarySiteInfo_, secondarySiteInfo) };


        // secondarySiteName Field Functions 
        bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
        void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
        inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
        inline SitePair& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


        // secondarySiteType Field Functions 
        bool hasSecondarySiteType() const { return this->secondarySiteType_ != nullptr;};
        void deleteSecondarySiteType() { this->secondarySiteType_ = nullptr;};
        inline string getSecondarySiteType() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteType_, "") };
        inline SitePair& setSecondarySiteType(string secondarySiteType) { DARABONBA_PTR_SET_VALUE(secondarySiteType_, secondarySiteType) };


        // secondaryVpcId Field Functions 
        bool hasSecondaryVpcId() const { return this->secondaryVpcId_ != nullptr;};
        void deleteSecondaryVpcId() { this->secondaryVpcId_ = nullptr;};
        inline string getSecondaryVpcId() const { DARABONBA_PTR_GET_DEFAULT(secondaryVpcId_, "") };
        inline SitePair& setSecondaryVpcId(string secondaryVpcId) { DARABONBA_PTR_SET_VALUE(secondaryVpcId_, secondaryVpcId) };


        // serverCount Field Functions 
        bool hasServerCount() const { return this->serverCount_ != nullptr;};
        void deleteServerCount() { this->serverCount_ = nullptr;};
        inline int32_t getServerCount() const { DARABONBA_PTR_GET_DEFAULT(serverCount_, 0) };
        inline SitePair& setServerCount(int32_t serverCount) { DARABONBA_PTR_SET_VALUE(serverCount_, serverCount) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline SitePair& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // sitePairType Field Functions 
        bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
        void deleteSitePairType() { this->sitePairType_ = nullptr;};
        inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
        inline SitePair& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


        // statistics Field Functions 
        bool hasStatistics() const { return this->statistics_ != nullptr;};
        void deleteStatistics() { this->statistics_ = nullptr;};
        inline const SitePair::Statistics & getStatistics() const { DARABONBA_PTR_GET_CONST(statistics_, SitePair::Statistics) };
        inline SitePair::Statistics getStatistics() { DARABONBA_PTR_GET(statistics_, SitePair::Statistics) };
        inline SitePair& setStatistics(const SitePair::Statistics & statistics) { DARABONBA_PTR_SET_VALUE(statistics_, statistics) };
        inline SitePair& setStatistics(SitePair::Statistics && statistics) { DARABONBA_PTR_SET_RVALUE(statistics_, statistics) };


        // upgradeStatus Field Functions 
        bool hasUpgradeStatus() const { return this->upgradeStatus_ != nullptr;};
        void deleteUpgradeStatus() { this->upgradeStatus_ = nullptr;};
        inline string getUpgradeStatus() const { DARABONBA_PTR_GET_DEFAULT(upgradeStatus_, "") };
        inline SitePair& setUpgradeStatus(string upgradeStatus) { DARABONBA_PTR_SET_VALUE(upgradeStatus_, upgradeStatus) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline SitePair& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The list of operations that can be performed on the site pair. CreateProtectionGroup is returned only when the site pair has zone mapping, vSwitch mapping, and security group mapping. Otherwise, an empty array is returned.
        shared_ptr<vector<string>> allowActions_ {};
        // The creation time in ISO 8601 format.
        shared_ptr<string> createTime_ {};
        // The creation timestamp in seconds. The value is a 10-digit UNIX timestamp in UTC.
        shared_ptr<int64_t> createdTime_ {};
        // The organization ID.
        shared_ptr<string> organizationId_ {};
        // The ID of the production cloud.
        shared_ptr<string> primaryCloudId_ {};
        // The region of the production site.
        shared_ptr<string> primaryRegionId_ {};
        // The brief statistics of the production site. The current site pair list query operation returns a null object.
        shared_ptr<SitePair::PrimarySiteInfo> primarySiteInfo_ {};
        // The name of the production site.
        shared_ptr<string> primarySiteName_ {};
        // The type of the production site.
        shared_ptr<string> primarySiteType_ {};
        // The VPC ID of the production site.
        shared_ptr<string> primaryVpcId_ {};
        // The replication technology type. Valid values:
        // - hdr_ebs: Asynchronous cloud disk replication disaster recovery.
        // - hdr_cdp: Continuous replication disaster recovery.
        shared_ptr<string> replicationType_ {};
        // The ID of the resource group to which the site pair belongs.
        shared_ptr<string> resourceGroupId_ {};
        // The ID of the disaster recovery cloud.
        shared_ptr<string> secondaryCloudId_ {};
        // The region of the disaster recovery site.
        shared_ptr<string> secondaryRegionId_ {};
        // The brief statistics of the disaster recovery site. The current site pair list query operation returns a null object.
        shared_ptr<SitePair::SecondarySiteInfo> secondarySiteInfo_ {};
        // The name of the disaster recovery site.
        shared_ptr<string> secondarySiteName_ {};
        // The type of the disaster recovery site.
        shared_ptr<string> secondarySiteType_ {};
        // The VPC ID of the disaster recovery site.
        shared_ptr<string> secondaryVpcId_ {};
        // **[Deprecated]** The number of protected instances under the site pair.
        shared_ptr<int32_t> serverCount_ {};
        // The ID of the site pair.
        shared_ptr<string> sitePairId_ {};
        // The disaster recovery type. Valid values:
        // - zone2zone: Cross-zone disaster recovery.
        // - cloud2cloud: Cross-region disaster recovery.
        // - cross2cloud: Cross-cloud disaster recovery.
        // - onpremise2cloud: On-premises to Alibaba Cloud.
        shared_ptr<string> sitePairType_ {};
        // The brief statistics of the site pair.
        shared_ptr<SitePair::Statistics> statistics_ {};
        // The upgrade status of the site pair. Valid values:
        // - NonUpgradeable: Not upgradeable.
        // - Upgradeable: Upgradeable.
        // - UpgradeError: Upgrade error.
        // - WaitForRestart: Waiting for restart.
        shared_ptr<string> upgradeStatus_ {};
        // The version of the site pair. The version increments when the site pair is modified.
        shared_ptr<string> version_ {};
      };

      virtual bool empty() const override { return this->sitePair_ == nullptr; };
      // sitePair Field Functions 
      bool hasSitePair() const { return this->sitePair_ != nullptr;};
      void deleteSitePair() { this->sitePair_ = nullptr;};
      inline const vector<SitePairs::SitePair> & getSitePair() const { DARABONBA_PTR_GET_CONST(sitePair_, vector<SitePairs::SitePair>) };
      inline vector<SitePairs::SitePair> getSitePair() { DARABONBA_PTR_GET(sitePair_, vector<SitePairs::SitePair>) };
      inline SitePairs& setSitePair(const vector<SitePairs::SitePair> & sitePair) { DARABONBA_PTR_SET_VALUE(sitePair_, sitePair) };
      inline SitePairs& setSitePair(vector<SitePairs::SitePair> && sitePair) { DARABONBA_PTR_SET_RVALUE(sitePair_, sitePair) };


    protected:
      // The list of site pairs.
      shared_ptr<vector<SitePairs::SitePair>> sitePair_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->sitePairs_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeDrSitePairsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeDrSitePairsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDrSitePairsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDrSitePairsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDrSitePairsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sitePairs Field Functions 
    bool hasSitePairs() const { return this->sitePairs_ != nullptr;};
    void deleteSitePairs() { this->sitePairs_ = nullptr;};
    inline const DescribeDrSitePairsResponseBody::SitePairs & getSitePairs() const { DARABONBA_PTR_GET_CONST(sitePairs_, DescribeDrSitePairsResponseBody::SitePairs) };
    inline DescribeDrSitePairsResponseBody::SitePairs getSitePairs() { DARABONBA_PTR_GET(sitePairs_, DescribeDrSitePairsResponseBody::SitePairs) };
    inline DescribeDrSitePairsResponseBody& setSitePairs(const DescribeDrSitePairsResponseBody::SitePairs & sitePairs) { DARABONBA_PTR_SET_VALUE(sitePairs_, sitePairs) };
    inline DescribeDrSitePairsResponseBody& setSitePairs(DescribeDrSitePairsResponseBody::SitePairs && sitePairs) { DARABONBA_PTR_SET_RVALUE(sitePairs_, sitePairs) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeDrSitePairsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeDrSitePairsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The return code. A value of 200 indicates success. A value of a numeric string indicates the corresponding error code for a failure.
    shared_ptr<string> code_ {};
    // The return message. A value of successful indicates success. A failure returns an error description.
    shared_ptr<string> message_ {};
    // The current page number for a paging query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for a paging query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID. The ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The list of site pairs.
    shared_ptr<DescribeDrSitePairsResponseBody::SitePairs> sitePairs_ {};
    // Indicates whether the call is successful. If the value is false, the gateway maps the error to an API error based on the Code and Message parameters.
    shared_ptr<bool> success_ {};
    // The total number of records that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
