// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDERIVEDINDEXVERSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDERIVEDINDEXVERSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetDerivedIndexVersionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDerivedIndexVersionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetDerivedIndexVersionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetDerivedIndexVersionResponseBody() = default ;
    GetDerivedIndexVersionResponseBody(const GetDerivedIndexVersionResponseBody &) = default ;
    GetDerivedIndexVersionResponseBody(GetDerivedIndexVersionResponseBody &&) = default ;
    GetDerivedIndexVersionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDerivedIndexVersionResponseBody() = default ;
    GetDerivedIndexVersionResponseBody& operator=(const GetDerivedIndexVersionResponseBody &) = default ;
    GetDerivedIndexVersionResponseBody& operator=(GetDerivedIndexVersionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
        DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
        DARABONBA_PTR_TO_JSON(CatalogDTOS, catalogDTOS_);
        DARABONBA_PTR_TO_JSON(Cn, cn_);
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(ComputeType, computeType_);
        DARABONBA_PTR_TO_JSON(ConstructionFlag, constructionFlag_);
        DARABONBA_PTR_TO_JSON(DataDomain, dataDomain_);
        DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
        DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
        DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
        DARABONBA_PTR_TO_JSON(DataType, dataType_);
        DARABONBA_PTR_TO_JSON(Des, des_);
        DARABONBA_PTR_TO_JSON(DimIds, dimIds_);
        DARABONBA_PTR_TO_JSON(DispatchFrequency, dispatchFrequency_);
        DARABONBA_PTR_TO_JSON(DomainSummaryId, domainSummaryId_);
        DARABONBA_PTR_TO_JSON(DomainSummaryName, domainSummaryName_);
        DARABONBA_PTR_TO_JSON(FileId, fileId_);
        DARABONBA_PTR_TO_JSON(FileName, fileName_);
        DARABONBA_PTR_TO_JSON(FileOwnerName, fileOwnerName_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(GranularityCn, granularityCn_);
        DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_TO_JSON(HasProd, hasProd_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
        DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
        DARABONBA_PTR_TO_JSON(LifeCycle, lifeCycle_);
        DARABONBA_PTR_TO_JSON(Logic, logic_);
        DARABONBA_PTR_TO_JSON(LogicSwitch, logicSwitch_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(NamingMethod, namingMethod_);
        DARABONBA_PTR_TO_JSON(NeedPublish, needPublish_);
        DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
        DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
        DARABONBA_PTR_TO_JSON(Owner, owner_);
        DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
        DARABONBA_PTR_TO_JSON(ParentAtomicIndex, parentAtomicIndex_);
        DARABONBA_PTR_TO_JSON(ParentAtomicIndexes, parentAtomicIndexes_);
        DARABONBA_PTR_TO_JSON(Partitions, partitions_);
        DARABONBA_PTR_TO_JSON(PathList, pathList_);
        DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
        DARABONBA_PTR_TO_JSON(PhysicalCatalogTableName, physicalCatalogTableName_);
        DARABONBA_PTR_TO_JSON(PhysicalColumnDataType, physicalColumnDataType_);
        DARABONBA_PTR_TO_JSON(PhysicalColumnDesc, physicalColumnDesc_);
        DARABONBA_PTR_TO_JSON(PhysicalColumnExist, physicalColumnExist_);
        DARABONBA_PTR_TO_JSON(PhysicalColumnName, physicalColumnName_);
        DARABONBA_PTR_TO_JSON(PhysicalTableDesc, physicalTableDesc_);
        DARABONBA_PTR_TO_JSON(PhysicalTableExist, physicalTableExist_);
        DARABONBA_PTR_TO_JSON(PhysicalTableGuid, physicalTableGuid_);
        DARABONBA_PTR_TO_JSON(PhysicalTableLifeCycle, physicalTableLifeCycle_);
        DARABONBA_PTR_TO_JSON(PhysicalTableName, physicalTableName_);
        DARABONBA_PTR_TO_JSON(PhysicalTableNodeId, physicalTableNodeId_);
        DARABONBA_PTR_TO_JSON(PhysicalTableOwnerName, physicalTableOwnerName_);
        DARABONBA_PTR_TO_JSON(PhysicalTableUpdateFrequency, physicalTableUpdateFrequency_);
        DARABONBA_PTR_TO_JSON(Project, project_);
        DARABONBA_PTR_TO_JSON(ServitizationStatus, servitizationStatus_);
        DARABONBA_ANY_TO_JSON(SourceMetrics, sourceMetrics_);
        DARABONBA_PTR_TO_JSON(StatPeriod, statPeriod_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        DARABONBA_PTR_TO_JSON(UnitId, unitId_);
        DARABONBA_PTR_TO_JSON(UnitName, unitName_);
        DARABONBA_PTR_TO_JSON(UnitSummaryId, unitSummaryId_);
        DARABONBA_PTR_TO_JSON(UnitSummaryName, unitSummaryName_);
        DARABONBA_PTR_TO_JSON(UnitType, unitType_);
        DARABONBA_PTR_TO_JSON(VersionDTO, versionDTO_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
        DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
        DARABONBA_PTR_FROM_JSON(CatalogDTOS, catalogDTOS_);
        DARABONBA_PTR_FROM_JSON(Cn, cn_);
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(ComputeType, computeType_);
        DARABONBA_PTR_FROM_JSON(ConstructionFlag, constructionFlag_);
        DARABONBA_PTR_FROM_JSON(DataDomain, dataDomain_);
        DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
        DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
        DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
        DARABONBA_PTR_FROM_JSON(DataType, dataType_);
        DARABONBA_PTR_FROM_JSON(Des, des_);
        DARABONBA_PTR_FROM_JSON(DimIds, dimIds_);
        DARABONBA_PTR_FROM_JSON(DispatchFrequency, dispatchFrequency_);
        DARABONBA_PTR_FROM_JSON(DomainSummaryId, domainSummaryId_);
        DARABONBA_PTR_FROM_JSON(DomainSummaryName, domainSummaryName_);
        DARABONBA_PTR_FROM_JSON(FileId, fileId_);
        DARABONBA_PTR_FROM_JSON(FileName, fileName_);
        DARABONBA_PTR_FROM_JSON(FileOwnerName, fileOwnerName_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(GranularityCn, granularityCn_);
        DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_FROM_JSON(HasProd, hasProd_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
        DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
        DARABONBA_PTR_FROM_JSON(LifeCycle, lifeCycle_);
        DARABONBA_PTR_FROM_JSON(Logic, logic_);
        DARABONBA_PTR_FROM_JSON(LogicSwitch, logicSwitch_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(NamingMethod, namingMethod_);
        DARABONBA_PTR_FROM_JSON(NeedPublish, needPublish_);
        DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
        DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
        DARABONBA_PTR_FROM_JSON(Owner, owner_);
        DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
        DARABONBA_PTR_FROM_JSON(ParentAtomicIndex, parentAtomicIndex_);
        DARABONBA_PTR_FROM_JSON(ParentAtomicIndexes, parentAtomicIndexes_);
        DARABONBA_PTR_FROM_JSON(Partitions, partitions_);
        DARABONBA_PTR_FROM_JSON(PathList, pathList_);
        DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
        DARABONBA_PTR_FROM_JSON(PhysicalCatalogTableName, physicalCatalogTableName_);
        DARABONBA_PTR_FROM_JSON(PhysicalColumnDataType, physicalColumnDataType_);
        DARABONBA_PTR_FROM_JSON(PhysicalColumnDesc, physicalColumnDesc_);
        DARABONBA_PTR_FROM_JSON(PhysicalColumnExist, physicalColumnExist_);
        DARABONBA_PTR_FROM_JSON(PhysicalColumnName, physicalColumnName_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableDesc, physicalTableDesc_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableExist, physicalTableExist_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableGuid, physicalTableGuid_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableLifeCycle, physicalTableLifeCycle_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableName, physicalTableName_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableNodeId, physicalTableNodeId_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableOwnerName, physicalTableOwnerName_);
        DARABONBA_PTR_FROM_JSON(PhysicalTableUpdateFrequency, physicalTableUpdateFrequency_);
        DARABONBA_PTR_FROM_JSON(Project, project_);
        DARABONBA_PTR_FROM_JSON(ServitizationStatus, servitizationStatus_);
        DARABONBA_ANY_FROM_JSON(SourceMetrics, sourceMetrics_);
        DARABONBA_PTR_FROM_JSON(StatPeriod, statPeriod_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        DARABONBA_PTR_FROM_JSON(UnitId, unitId_);
        DARABONBA_PTR_FROM_JSON(UnitName, unitName_);
        DARABONBA_PTR_FROM_JSON(UnitSummaryId, unitSummaryId_);
        DARABONBA_PTR_FROM_JSON(UnitSummaryName, unitSummaryName_);
        DARABONBA_PTR_FROM_JSON(UnitType, unitType_);
        DARABONBA_PTR_FROM_JSON(VersionDTO, versionDTO_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class VersionDTO : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const VersionDTO& obj) { 
          DARABONBA_PTR_TO_JSON(Comment, comment_);
          DARABONBA_PTR_TO_JSON(ExistPublished, existPublished_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(OneDataType, oneDataType_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          DARABONBA_PTR_TO_JSON(UserId, userId_);
          DARABONBA_PTR_TO_JSON(UserName, userName_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, VersionDTO& obj) { 
          DARABONBA_PTR_FROM_JSON(Comment, comment_);
          DARABONBA_PTR_FROM_JSON(ExistPublished, existPublished_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(OneDataType, oneDataType_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          DARABONBA_PTR_FROM_JSON(UserId, userId_);
          DARABONBA_PTR_FROM_JSON(UserName, userName_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        VersionDTO() = default ;
        VersionDTO(const VersionDTO &) = default ;
        VersionDTO(VersionDTO &&) = default ;
        VersionDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~VersionDTO() = default ;
        VersionDTO& operator=(const VersionDTO &) = default ;
        VersionDTO& operator=(VersionDTO &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->comment_ == nullptr
        && this->existPublished_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->modelId_ == nullptr
        && this->oneDataType_ == nullptr && this->tenantId_ == nullptr && this->userId_ == nullptr && this->userName_ == nullptr && this->version_ == nullptr; };
        // comment Field Functions 
        bool hasComment() const { return this->comment_ != nullptr;};
        void deleteComment() { this->comment_ = nullptr;};
        inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
        inline VersionDTO& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


        // existPublished Field Functions 
        bool hasExistPublished() const { return this->existPublished_ != nullptr;};
        void deleteExistPublished() { this->existPublished_ = nullptr;};
        inline bool getExistPublished() const { DARABONBA_PTR_GET_DEFAULT(existPublished_, false) };
        inline VersionDTO& setExistPublished(bool existPublished) { DARABONBA_PTR_SET_VALUE(existPublished_, existPublished) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline VersionDTO& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline VersionDTO& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline VersionDTO& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline VersionDTO& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // oneDataType Field Functions 
        bool hasOneDataType() const { return this->oneDataType_ != nullptr;};
        void deleteOneDataType() { this->oneDataType_ = nullptr;};
        inline string getOneDataType() const { DARABONBA_PTR_GET_DEFAULT(oneDataType_, "") };
        inline VersionDTO& setOneDataType(string oneDataType) { DARABONBA_PTR_SET_VALUE(oneDataType_, oneDataType) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline VersionDTO& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        // userId Field Functions 
        bool hasUserId() const { return this->userId_ != nullptr;};
        void deleteUserId() { this->userId_ = nullptr;};
        inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
        inline VersionDTO& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        // userName Field Functions 
        bool hasUserName() const { return this->userName_ != nullptr;};
        void deleteUserName() { this->userName_ = nullptr;};
        inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
        inline VersionDTO& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline VersionDTO& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The change description provided when this version was submitted.
        shared_ptr<string> comment_ {};
        // Indicates whether this version has a publish record. You still need to specify the version number to view the version content.
        shared_ptr<bool> existPublished_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The identifier of the version record. Use ModelId and Version when querying version details.
        shared_ptr<int64_t> id_ {};
        // The identifier of the modeling object corresponding to the current version. Pass this value as Id when querying the details of this version.
        shared_ptr<int64_t> modelId_ {};
        // The value is DERIVED_INDEX, which indicates that this version belongs to a derived metric.
        shared_ptr<string> oneDataType_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The identifier of the user who generated this version.
        shared_ptr<string> userId_ {};
        // The display name of the user who generated this version.
        shared_ptr<string> userName_ {};
        // After selecting this version, pass the field value as a string to the ModelVersion parameter of the corresponding version details API operation.
        shared_ptr<string> version_ {};
      };

      class StatPeriod : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StatPeriod& obj) { 
          DARABONBA_PTR_TO_JSON(Abbreviation, abbreviation_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(EndTime, endTime_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(LogicSwitch, logicSwitch_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(PeriodEnd, periodEnd_);
          DARABONBA_PTR_TO_JSON(PeriodStart, periodStart_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, StatPeriod& obj) { 
          DARABONBA_PTR_FROM_JSON(Abbreviation, abbreviation_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(LogicSwitch, logicSwitch_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(PeriodEnd, periodEnd_);
          DARABONBA_PTR_FROM_JSON(PeriodStart, periodStart_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        StatPeriod() = default ;
        StatPeriod(const StatPeriod &) = default ;
        StatPeriod(StatPeriod &&) = default ;
        StatPeriod(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StatPeriod() = default ;
        StatPeriod& operator=(const StatPeriod &) = default ;
        StatPeriod& operator=(StatPeriod &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->abbreviation_ == nullptr
        && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr
        && this->des_ == nullptr && this->endTime_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr
        && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->logicSwitch_ == nullptr && this->name_ == nullptr && this->opsOwner_ == nullptr
        && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->periodEnd_ == nullptr && this->periodStart_ == nullptr
        && this->periodType_ == nullptr && this->startTime_ == nullptr && this->tenantId_ == nullptr; };
        // abbreviation Field Functions 
        bool hasAbbreviation() const { return this->abbreviation_ != nullptr;};
        void deleteAbbreviation() { this->abbreviation_ = nullptr;};
        inline string getAbbreviation() const { DARABONBA_PTR_GET_DEFAULT(abbreviation_, "") };
        inline StatPeriod& setAbbreviation(string abbreviation) { DARABONBA_PTR_SET_VALUE(abbreviation_, abbreviation) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline StatPeriod& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline StatPeriod& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline StatPeriod& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline StatPeriod& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline StatPeriod& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline StatPeriod& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // endTime Field Functions 
        bool hasEndTime() const { return this->endTime_ != nullptr;};
        void deleteEndTime() { this->endTime_ = nullptr;};
        inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
        inline StatPeriod& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline StatPeriod& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline StatPeriod& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline StatPeriod& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline StatPeriod& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline StatPeriod& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // logicSwitch Field Functions 
        bool hasLogicSwitch() const { return this->logicSwitch_ != nullptr;};
        void deleteLogicSwitch() { this->logicSwitch_ = nullptr;};
        inline bool getLogicSwitch() const { DARABONBA_PTR_GET_DEFAULT(logicSwitch_, false) };
        inline StatPeriod& setLogicSwitch(bool logicSwitch) { DARABONBA_PTR_SET_VALUE(logicSwitch_, logicSwitch) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline StatPeriod& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline StatPeriod& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline StatPeriod& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline StatPeriod& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline StatPeriod& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // periodEnd Field Functions 
        bool hasPeriodEnd() const { return this->periodEnd_ != nullptr;};
        void deletePeriodEnd() { this->periodEnd_ = nullptr;};
        inline string getPeriodEnd() const { DARABONBA_PTR_GET_DEFAULT(periodEnd_, "") };
        inline StatPeriod& setPeriodEnd(string periodEnd) { DARABONBA_PTR_SET_VALUE(periodEnd_, periodEnd) };


        // periodStart Field Functions 
        bool hasPeriodStart() const { return this->periodStart_ != nullptr;};
        void deletePeriodStart() { this->periodStart_ = nullptr;};
        inline string getPeriodStart() const { DARABONBA_PTR_GET_DEFAULT(periodStart_, "") };
        inline StatPeriod& setPeriodStart(string periodStart) { DARABONBA_PTR_SET_VALUE(periodStart_, periodStart) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline int32_t getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, 0) };
        inline StatPeriod& setPeriodType(int32_t periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
        inline StatPeriod& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline StatPeriod& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The abbreviation used to identify the statistical window, such as 1d for the last day. Use the period Id for filtering.
        shared_ptr<string> abbreviation_ {};
        // The user ID of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The Chinese name of the statistical period used for display in the console. For the corresponding English name, refer to Name.
        shared_ptr<string> cn_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The business meaning or usage instructions of the statistical period. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The end time of the specified time range, in the yyyy-MM-dd HH:mm:ss format. If an expression is used, refer to PeriodEnd.
        shared_ptr<string> endTime_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The identifier of the statistical period. When filtering by statistical period, convert this value to a string and place it in the StatPeriod array.
        shared_ptr<int64_t> id_ {};
        // The user ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // Specifies whether a period expression is configured. If the value is true, view the calculation expression of the time window through PeriodStart and PeriodEnd.
        shared_ptr<bool> logicSwitch_ {};
        // The English name of the statistical period. To display the Chinese name, read the Cn field.
        shared_ptr<string> name_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. Use Owner to identify the user.
        shared_ptr<string> ownerName_ {};
        // The end configuration of the statistical window relative to the baseline period. Read this value based on the original period definition.
        shared_ptr<string> periodEnd_ {};
        // The start configuration of the statistical window relative to the baseline period. Read this value based on the original period definition.
        shared_ptr<string> periodStart_ {};
        // The calculation period type. Valid values: 1: Day. 2: Hour. 3: Minute. Select the corresponding calculation logic based on the period.
        shared_ptr<int32_t> periodType_ {};
        // The start time of the specified time range, in the yyyy-MM-dd HH:mm:ss format. If an expression is used, refer to PeriodStart.
        shared_ptr<string> startTime_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class Project : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Project& obj) { 
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
          DARABONBA_PTR_TO_JSON(DataSourceName, dataSourceName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(Env, env_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IsShareComputerProject, isShareComputerProject_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(ModeEnum, modeEnum_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NameSpaceTag, nameSpaceTag_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, Project& obj) { 
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
          DARABONBA_PTR_FROM_JSON(DataSourceName, dataSourceName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(Env, env_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IsShareComputerProject, isShareComputerProject_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(ModeEnum, modeEnum_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NameSpaceTag, nameSpaceTag_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        Project() = default ;
        Project(const Project &) = default ;
        Project(Project &&) = default ;
        Project(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Project() = default ;
        Project& operator=(const Project &) = default ;
        Project& operator=(Project &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bizOwner_ == nullptr
        && this->bizOwnerName_ == nullptr && this->bizUnitCn_ == nullptr && this->bizUnitId_ == nullptr && this->bizUnitName_ == nullptr && this->cn_ == nullptr
        && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr && this->dataSourceId_ == nullptr && this->dataSourceName_ == nullptr && this->des_ == nullptr
        && this->env_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->isShareComputerProject_ == nullptr
        && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->modeEnum_ == nullptr && this->name_ == nullptr && this->nameSpaceTag_ == nullptr
        && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->tenantId_ == nullptr; };
        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline Project& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline Project& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitCn Field Functions 
        bool hasBizUnitCn() const { return this->bizUnitCn_ != nullptr;};
        void deleteBizUnitCn() { this->bizUnitCn_ = nullptr;};
        inline string getBizUnitCn() const { DARABONBA_PTR_GET_DEFAULT(bizUnitCn_, "") };
        inline Project& setBizUnitCn(string bizUnitCn) { DARABONBA_PTR_SET_VALUE(bizUnitCn_, bizUnitCn) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline Project& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // bizUnitName Field Functions 
        bool hasBizUnitName() const { return this->bizUnitName_ != nullptr;};
        void deleteBizUnitName() { this->bizUnitName_ = nullptr;};
        inline string getBizUnitName() const { DARABONBA_PTR_GET_DEFAULT(bizUnitName_, "") };
        inline Project& setBizUnitName(string bizUnitName) { DARABONBA_PTR_SET_VALUE(bizUnitName_, bizUnitName) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline Project& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline Project& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline Project& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // dataSourceId Field Functions 
        bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
        void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
        inline int64_t getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, 0L) };
        inline Project& setDataSourceId(int64_t dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


        // dataSourceName Field Functions 
        bool hasDataSourceName() const { return this->dataSourceName_ != nullptr;};
        void deleteDataSourceName() { this->dataSourceName_ = nullptr;};
        inline string getDataSourceName() const { DARABONBA_PTR_GET_DEFAULT(dataSourceName_, "") };
        inline Project& setDataSourceName(string dataSourceName) { DARABONBA_PTR_SET_VALUE(dataSourceName_, dataSourceName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline Project& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // env Field Functions 
        bool hasEnv() const { return this->env_ != nullptr;};
        void deleteEnv() { this->env_ = nullptr;};
        inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
        inline Project& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline Project& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline Project& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline Project& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isShareComputerProject Field Functions 
        bool hasIsShareComputerProject() const { return this->isShareComputerProject_ != nullptr;};
        void deleteIsShareComputerProject() { this->isShareComputerProject_ = nullptr;};
        inline bool getIsShareComputerProject() const { DARABONBA_PTR_GET_DEFAULT(isShareComputerProject_, false) };
        inline Project& setIsShareComputerProject(bool isShareComputerProject) { DARABONBA_PTR_SET_VALUE(isShareComputerProject_, isShareComputerProject) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline Project& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline Project& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // modeEnum Field Functions 
        bool hasModeEnum() const { return this->modeEnum_ != nullptr;};
        void deleteModeEnum() { this->modeEnum_ = nullptr;};
        inline string getModeEnum() const { DARABONBA_PTR_GET_DEFAULT(modeEnum_, "") };
        inline Project& setModeEnum(string modeEnum) { DARABONBA_PTR_SET_VALUE(modeEnum_, modeEnum) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Project& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // nameSpaceTag Field Functions 
        bool hasNameSpaceTag() const { return this->nameSpaceTag_ != nullptr;};
        void deleteNameSpaceTag() { this->nameSpaceTag_ = nullptr;};
        inline string getNameSpaceTag() const { DARABONBA_PTR_GET_DEFAULT(nameSpaceTag_, "") };
        inline Project& setNameSpaceTag(string nameSpaceTag) { DARABONBA_PTR_SET_VALUE(nameSpaceTag_, nameSpaceTag) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline Project& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline Project& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline Project& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline Project& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline Project& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The user ID of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The Chinese name of the business unit used for display purposes. Use BizUnitId for queries.
        shared_ptr<string> bizUnitCn_ {};
        // The ID of the business unit to which the record belongs. You can use this ID to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The English name of the business unit to which the object belongs. This may differ from the project name.
        shared_ptr<string> bizUnitName_ {};
        // The Chinese name of the project used for display in the console. For the corresponding English name, refer to Name.
        shared_ptr<string> cn_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The identifier of the data source used by the project.
        shared_ptr<int64_t> dataSourceId_ {};
        // The name of the data source associated with the project.
        shared_ptr<string> dataSourceName_ {};
        // The business meaning or usage instructions of the project. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The project environment. Valid values: DEV: Development environment. PROD: Production environment or basic project.
        shared_ptr<string> env_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The ID of the project to which the derived metric belongs. Pass this value to ProjectId when calling GetDerivedIndex.
        shared_ptr<int64_t> id_ {};
        // Specifies whether the project is a shared computing project. A value of true indicates that the current project uses the shared computing project configuration.
        shared_ptr<bool> isShareComputerProject_ {};
        // The user ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // The project mode. A value of BASIC indicates a basic project. A value of DEV_PROD indicates a project with isolated development and production environments.
        shared_ptr<string> modeEnum_ {};
        // The English name of the project. To display the Chinese name, refer to Cn.
        shared_ptr<string> name_ {};
        // The tag used to identify the namespace of the project.
        shared_ptr<string> nameSpaceTag_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. Use Owner to identify the user.
        shared_ptr<string> ownerName_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class PathList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PathList& obj) { 
          DARABONBA_PTR_TO_JSON(AtomIndexId, atomIndexId_);
          DARABONBA_PTR_TO_JSON(BizObjectCn, bizObjectCn_);
          DARABONBA_PTR_TO_JSON(BizObjectName, bizObjectName_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DerivedIndexId, derivedIndexId_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(DimensionId, dimensionId_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(RoleCn, roleCn_);
          DARABONBA_PTR_TO_JSON(RoleName, roleName_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, PathList& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomIndexId, atomIndexId_);
          DARABONBA_PTR_FROM_JSON(BizObjectCn, bizObjectCn_);
          DARABONBA_PTR_FROM_JSON(BizObjectName, bizObjectName_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DerivedIndexId, derivedIndexId_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(DimensionId, dimensionId_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(RoleCn, roleCn_);
          DARABONBA_PTR_FROM_JSON(RoleName, roleName_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        PathList() = default ;
        PathList(const PathList &) = default ;
        PathList(PathList &&) = default ;
        PathList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PathList() = default ;
        PathList& operator=(const PathList &) = default ;
        PathList& operator=(PathList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->atomIndexId_ == nullptr
        && this->bizObjectCn_ == nullptr && this->bizObjectName_ == nullptr && this->bizOwner_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr
        && this->derivedIndexId_ == nullptr && this->des_ == nullptr && this->dimensionId_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr
        && this->id_ == nullptr && this->lastModifier_ == nullptr && this->name_ == nullptr && this->opsOwner_ == nullptr && this->owner_ == nullptr
        && this->roleCn_ == nullptr && this->roleName_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr; };
        // atomIndexId Field Functions 
        bool hasAtomIndexId() const { return this->atomIndexId_ != nullptr;};
        void deleteAtomIndexId() { this->atomIndexId_ = nullptr;};
        inline int64_t getAtomIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomIndexId_, 0L) };
        inline PathList& setAtomIndexId(int64_t atomIndexId) { DARABONBA_PTR_SET_VALUE(atomIndexId_, atomIndexId) };


        // bizObjectCn Field Functions 
        bool hasBizObjectCn() const { return this->bizObjectCn_ != nullptr;};
        void deleteBizObjectCn() { this->bizObjectCn_ = nullptr;};
        inline string getBizObjectCn() const { DARABONBA_PTR_GET_DEFAULT(bizObjectCn_, "") };
        inline PathList& setBizObjectCn(string bizObjectCn) { DARABONBA_PTR_SET_VALUE(bizObjectCn_, bizObjectCn) };


        // bizObjectName Field Functions 
        bool hasBizObjectName() const { return this->bizObjectName_ != nullptr;};
        void deleteBizObjectName() { this->bizObjectName_ = nullptr;};
        inline string getBizObjectName() const { DARABONBA_PTR_GET_DEFAULT(bizObjectName_, "") };
        inline PathList& setBizObjectName(string bizObjectName) { DARABONBA_PTR_SET_VALUE(bizObjectName_, bizObjectName) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline PathList& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline PathList& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline PathList& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // derivedIndexId Field Functions 
        bool hasDerivedIndexId() const { return this->derivedIndexId_ != nullptr;};
        void deleteDerivedIndexId() { this->derivedIndexId_ = nullptr;};
        inline int64_t getDerivedIndexId() const { DARABONBA_PTR_GET_DEFAULT(derivedIndexId_, 0L) };
        inline PathList& setDerivedIndexId(int64_t derivedIndexId) { DARABONBA_PTR_SET_VALUE(derivedIndexId_, derivedIndexId) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline PathList& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // dimensionId Field Functions 
        bool hasDimensionId() const { return this->dimensionId_ != nullptr;};
        void deleteDimensionId() { this->dimensionId_ = nullptr;};
        inline int64_t getDimensionId() const { DARABONBA_PTR_GET_DEFAULT(dimensionId_, 0L) };
        inline PathList& setDimensionId(int64_t dimensionId) { DARABONBA_PTR_SET_VALUE(dimensionId_, dimensionId) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline PathList& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline PathList& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline PathList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline PathList& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline PathList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline PathList& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline PathList& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // roleCn Field Functions 
        bool hasRoleCn() const { return this->roleCn_ != nullptr;};
        void deleteRoleCn() { this->roleCn_ = nullptr;};
        inline string getRoleCn() const { DARABONBA_PTR_GET_DEFAULT(roleCn_, "") };
        inline PathList& setRoleCn(string roleCn) { DARABONBA_PTR_SET_VALUE(roleCn_, roleCn) };


        // roleName Field Functions 
        bool hasRoleName() const { return this->roleName_ != nullptr;};
        void deleteRoleName() { this->roleName_ = nullptr;};
        inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
        inline PathList& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline PathList& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline PathList& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The identifier of the associated atomic metric, which can be passed to the Id parameter of GetAtomicIndex.
        shared_ptr<int64_t> atomIndexId_ {};
        // The display name of the business object associated with the path.
        shared_ptr<string> bizObjectCn_ {};
        // The English name of the business object associated with the path.
        shared_ptr<string> bizObjectName_ {};
        // The user ID of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The Chinese name used to display the statistical path in the user interface. For the corresponding English name, see Name.
        shared_ptr<string> cn_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The identifier of the derived metric to which the path belongs, which can be used as the Id parameter for GetDerivedIndex.
        shared_ptr<int64_t> derivedIndexId_ {};
        // Records the business meaning or usage instructions of the statistical path. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The identifier of the associated dimension, which can be used to locate the corresponding dimension table.
        shared_ptr<int64_t> dimensionId_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The unique identifier of the statistical path within its scope.
        shared_ptr<int64_t> id_ {};
        // The user ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The name of the current statistical path, including the source and the traversed dimensions.
        shared_ptr<string> name_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The Chinese name used to display the business role played by the dimension in the path.
        shared_ptr<string> roleCn_ {};
        // Identifies the purpose of the dimension in this relationship, such as buyer or seller.
        shared_ptr<string> roleName_ {};
        // The development status. Valid values: 0: Draft. 1: Submitting. 2: Submitted. 100: In development. A submitted item in the development environment must still be published separately to the production environment.
        shared_ptr<int32_t> status_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class Partitions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Partitions& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_TO_JSON(PartitionCn, partitionCn_);
          DARABONBA_PTR_TO_JSON(PartitionColumnDataType, partitionColumnDataType_);
          DARABONBA_PTR_TO_JSON(PartitionColumnDesc, partitionColumnDesc_);
          DARABONBA_PTR_TO_JSON(PartitionColumnName, partitionColumnName_);
          DARABONBA_PTR_TO_JSON(PartitionDataType, partitionDataType_);
          DARABONBA_PTR_TO_JSON(PartitionFormat, partitionFormat_);
          DARABONBA_PTR_TO_JSON(PartitionName, partitionName_);
          DARABONBA_PTR_TO_JSON(PartitionType, partitionType_);
          DARABONBA_PTR_TO_JSON(PhysicalColumnExist, physicalColumnExist_);
        };
        friend void from_json(const Darabonba::Json& j, Partitions& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_FROM_JSON(PartitionCn, partitionCn_);
          DARABONBA_PTR_FROM_JSON(PartitionColumnDataType, partitionColumnDataType_);
          DARABONBA_PTR_FROM_JSON(PartitionColumnDesc, partitionColumnDesc_);
          DARABONBA_PTR_FROM_JSON(PartitionColumnName, partitionColumnName_);
          DARABONBA_PTR_FROM_JSON(PartitionDataType, partitionDataType_);
          DARABONBA_PTR_FROM_JSON(PartitionFormat, partitionFormat_);
          DARABONBA_PTR_FROM_JSON(PartitionName, partitionName_);
          DARABONBA_PTR_FROM_JSON(PartitionType, partitionType_);
          DARABONBA_PTR_FROM_JSON(PhysicalColumnExist, physicalColumnExist_);
        };
        Partitions() = default ;
        Partitions(const Partitions &) = default ;
        Partitions(Partitions &&) = default ;
        Partitions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Partitions() = default ;
        Partitions& operator=(const Partitions &) = default ;
        Partitions& operator=(Partitions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->attributeId_ == nullptr
        && this->partitionCn_ == nullptr && this->partitionColumnDataType_ == nullptr && this->partitionColumnDesc_ == nullptr && this->partitionColumnName_ == nullptr && this->partitionDataType_ == nullptr
        && this->partitionFormat_ == nullptr && this->partitionName_ == nullptr && this->partitionType_ == nullptr && this->physicalColumnExist_ == nullptr; };
        // attributeId Field Functions 
        bool hasAttributeId() const { return this->attributeId_ != nullptr;};
        void deleteAttributeId() { this->attributeId_ = nullptr;};
        inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
        inline Partitions& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


        // partitionCn Field Functions 
        bool hasPartitionCn() const { return this->partitionCn_ != nullptr;};
        void deletePartitionCn() { this->partitionCn_ = nullptr;};
        inline string getPartitionCn() const { DARABONBA_PTR_GET_DEFAULT(partitionCn_, "") };
        inline Partitions& setPartitionCn(string partitionCn) { DARABONBA_PTR_SET_VALUE(partitionCn_, partitionCn) };


        // partitionColumnDataType Field Functions 
        bool hasPartitionColumnDataType() const { return this->partitionColumnDataType_ != nullptr;};
        void deletePartitionColumnDataType() { this->partitionColumnDataType_ = nullptr;};
        inline string getPartitionColumnDataType() const { DARABONBA_PTR_GET_DEFAULT(partitionColumnDataType_, "") };
        inline Partitions& setPartitionColumnDataType(string partitionColumnDataType) { DARABONBA_PTR_SET_VALUE(partitionColumnDataType_, partitionColumnDataType) };


        // partitionColumnDesc Field Functions 
        bool hasPartitionColumnDesc() const { return this->partitionColumnDesc_ != nullptr;};
        void deletePartitionColumnDesc() { this->partitionColumnDesc_ = nullptr;};
        inline string getPartitionColumnDesc() const { DARABONBA_PTR_GET_DEFAULT(partitionColumnDesc_, "") };
        inline Partitions& setPartitionColumnDesc(string partitionColumnDesc) { DARABONBA_PTR_SET_VALUE(partitionColumnDesc_, partitionColumnDesc) };


        // partitionColumnName Field Functions 
        bool hasPartitionColumnName() const { return this->partitionColumnName_ != nullptr;};
        void deletePartitionColumnName() { this->partitionColumnName_ = nullptr;};
        inline string getPartitionColumnName() const { DARABONBA_PTR_GET_DEFAULT(partitionColumnName_, "") };
        inline Partitions& setPartitionColumnName(string partitionColumnName) { DARABONBA_PTR_SET_VALUE(partitionColumnName_, partitionColumnName) };


        // partitionDataType Field Functions 
        bool hasPartitionDataType() const { return this->partitionDataType_ != nullptr;};
        void deletePartitionDataType() { this->partitionDataType_ = nullptr;};
        inline string getPartitionDataType() const { DARABONBA_PTR_GET_DEFAULT(partitionDataType_, "") };
        inline Partitions& setPartitionDataType(string partitionDataType) { DARABONBA_PTR_SET_VALUE(partitionDataType_, partitionDataType) };


        // partitionFormat Field Functions 
        bool hasPartitionFormat() const { return this->partitionFormat_ != nullptr;};
        void deletePartitionFormat() { this->partitionFormat_ = nullptr;};
        inline string getPartitionFormat() const { DARABONBA_PTR_GET_DEFAULT(partitionFormat_, "") };
        inline Partitions& setPartitionFormat(string partitionFormat) { DARABONBA_PTR_SET_VALUE(partitionFormat_, partitionFormat) };


        // partitionName Field Functions 
        bool hasPartitionName() const { return this->partitionName_ != nullptr;};
        void deletePartitionName() { this->partitionName_ = nullptr;};
        inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
        inline Partitions& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


        // partitionType Field Functions 
        bool hasPartitionType() const { return this->partitionType_ != nullptr;};
        void deletePartitionType() { this->partitionType_ = nullptr;};
        inline int32_t getPartitionType() const { DARABONBA_PTR_GET_DEFAULT(partitionType_, 0) };
        inline Partitions& setPartitionType(int32_t partitionType) { DARABONBA_PTR_SET_VALUE(partitionType_, partitionType) };


        // physicalColumnExist Field Functions 
        bool hasPhysicalColumnExist() const { return this->physicalColumnExist_ != nullptr;};
        void deletePhysicalColumnExist() { this->physicalColumnExist_ = nullptr;};
        inline bool getPhysicalColumnExist() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnExist_, false) };
        inline Partitions& setPhysicalColumnExist(bool physicalColumnExist) { DARABONBA_PTR_SET_VALUE(physicalColumnExist_, physicalColumnExist) };


      protected:
        // The identifier of the partition field in the corresponding materialized field or aggregate table attribute.
        shared_ptr<int64_t> attributeId_ {};
        // The display name that describes the meaning of the logical partition field.
        shared_ptr<string> partitionCn_ {};
        // The data type of the partition column in the corresponding physical table.
        shared_ptr<string> partitionColumnDataType_ {};
        // The description of the partition column recorded in the physical table.
        shared_ptr<string> partitionColumnDesc_ {};
        // The column name used when the logical partition is mapped to the physical table.
        shared_ptr<string> partitionColumnName_ {};
        // The data type of the logical partition field.
        shared_ptr<string> partitionDataType_ {};
        // The format used to generate or parse partition values, such as yyyyMMdd for daily partitions.
        shared_ptr<string> partitionFormat_ {};
        // The name that identifies the partition in the logical model.
        shared_ptr<string> partitionName_ {};
        // Applies only to time partitions. Valid values: 1: Daily partition. 2: Hourly partition. 3: Minute partition.
        shared_ptr<int32_t> partitionType_ {};
        // This field may be returned for externally registered metrics. Indicates whether the mapped column exists in the corresponding physical table.
        shared_ptr<bool> physicalColumnExist_ {};
      };

      class ParentAtomicIndexes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ParentAtomicIndexes& obj) { 
          DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_TO_JSON(DimPaths, dimPaths_);
        };
        friend void from_json(const Darabonba::Json& j, ParentAtomicIndexes& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_FROM_JSON(DimPaths, dimPaths_);
        };
        ParentAtomicIndexes() = default ;
        ParentAtomicIndexes(const ParentAtomicIndexes &) = default ;
        ParentAtomicIndexes(ParentAtomicIndexes &&) = default ;
        ParentAtomicIndexes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ParentAtomicIndexes() = default ;
        ParentAtomicIndexes& operator=(const ParentAtomicIndexes &) = default ;
        ParentAtomicIndexes& operator=(ParentAtomicIndexes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class DimPaths : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DimPaths& obj) { 
            DARABONBA_PTR_TO_JSON(DimCn, dimCn_);
            DARABONBA_PTR_TO_JSON(DimId, dimId_);
            DARABONBA_PTR_TO_JSON(DimName, dimName_);
            DARABONBA_PTR_TO_JSON(Path, path_);
            DARABONBA_PTR_TO_JSON(RoleForIndex, roleForIndex_);
          };
          friend void from_json(const Darabonba::Json& j, DimPaths& obj) { 
            DARABONBA_PTR_FROM_JSON(DimCn, dimCn_);
            DARABONBA_PTR_FROM_JSON(DimId, dimId_);
            DARABONBA_PTR_FROM_JSON(DimName, dimName_);
            DARABONBA_PTR_FROM_JSON(Path, path_);
            DARABONBA_PTR_FROM_JSON(RoleForIndex, roleForIndex_);
          };
          DimPaths() = default ;
          DimPaths(const DimPaths &) = default ;
          DimPaths(DimPaths &&) = default ;
          DimPaths(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DimPaths() = default ;
          DimPaths& operator=(const DimPaths &) = default ;
          DimPaths& operator=(DimPaths &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->dimCn_ == nullptr
        && this->dimId_ == nullptr && this->dimName_ == nullptr && this->path_ == nullptr && this->roleForIndex_ == nullptr; };
          // dimCn Field Functions 
          bool hasDimCn() const { return this->dimCn_ != nullptr;};
          void deleteDimCn() { this->dimCn_ = nullptr;};
          inline string getDimCn() const { DARABONBA_PTR_GET_DEFAULT(dimCn_, "") };
          inline DimPaths& setDimCn(string dimCn) { DARABONBA_PTR_SET_VALUE(dimCn_, dimCn) };


          // dimId Field Functions 
          bool hasDimId() const { return this->dimId_ != nullptr;};
          void deleteDimId() { this->dimId_ = nullptr;};
          inline int64_t getDimId() const { DARABONBA_PTR_GET_DEFAULT(dimId_, 0L) };
          inline DimPaths& setDimId(int64_t dimId) { DARABONBA_PTR_SET_VALUE(dimId_, dimId) };


          // dimName Field Functions 
          bool hasDimName() const { return this->dimName_ != nullptr;};
          void deleteDimName() { this->dimName_ = nullptr;};
          inline string getDimName() const { DARABONBA_PTR_GET_DEFAULT(dimName_, "") };
          inline DimPaths& setDimName(string dimName) { DARABONBA_PTR_SET_VALUE(dimName_, dimName) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline DimPaths& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // roleForIndex Field Functions 
          bool hasRoleForIndex() const { return this->roleForIndex_ != nullptr;};
          void deleteRoleForIndex() { this->roleForIndex_ = nullptr;};
          inline string getRoleForIndex() const { DARABONBA_PTR_GET_DEFAULT(roleForIndex_, "") };
          inline DimPaths& setRoleForIndex(string roleForIndex) { DARABONBA_PTR_SET_VALUE(roleForIndex_, roleForIndex) };


        protected:
          // The display name of the destination dimension for the current statistical path.
          shared_ptr<string> dimCn_ {};
          // The identifier of the dimension table associated with the path. Use this value as the ModelId parameter when calling GetDimTable.
          shared_ptr<int64_t> dimId_ {};
          // The name of the dimension to which the current statistical path points.
          shared_ptr<string> dimName_ {};
          // The path from the source table to the destination dimension. When creating a metric, use the actual available paths returned by GetDerivedIndexOptions.
          shared_ptr<string> path_ {};
          // The role used to distinguish multiple references to the same dimension within the same granularity. This parameter is required when the same dimension is referenced multiple times. Leave it empty in other scenarios.
          shared_ptr<string> roleForIndex_ {};
        };

        virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditionId_ == nullptr && this->dimPaths_ == nullptr; };
        // atomicIndexId Field Functions 
        bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
        void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
        inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
        inline ParentAtomicIndexes& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


        // bizConditionId Field Functions 
        bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
        void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
        inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
        inline ParentAtomicIndexes& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


        // dimPaths Field Functions 
        bool hasDimPaths() const { return this->dimPaths_ != nullptr;};
        void deleteDimPaths() { this->dimPaths_ = nullptr;};
        inline const vector<ParentAtomicIndexes::DimPaths> & getDimPaths() const { DARABONBA_PTR_GET_CONST(dimPaths_, vector<ParentAtomicIndexes::DimPaths>) };
        inline vector<ParentAtomicIndexes::DimPaths> getDimPaths() { DARABONBA_PTR_GET(dimPaths_, vector<ParentAtomicIndexes::DimPaths>) };
        inline ParentAtomicIndexes& setDimPaths(const vector<ParentAtomicIndexes::DimPaths> & dimPaths) { DARABONBA_PTR_SET_VALUE(dimPaths_, dimPaths) };
        inline ParentAtomicIndexes& setDimPaths(vector<ParentAtomicIndexes::DimPaths> && dimPaths) { DARABONBA_PTR_SET_RVALUE(dimPaths_, dimPaths) };


      protected:
        // The atomic metric that serves as the calculation basis for the derived metric. Use this value to call GetAtomicIndex.
        shared_ptr<int64_t> atomicIndexId_ {};
        // The business filter associated with the current logic. Pass this value to the Id parameter of GetBizCondition when querying business filters.
        shared_ptr<int64_t> bizConditionId_ {};
        // The statistical paths from the current parent metric to each dimension. Roles are required to distinguish references only when the same dimension appears multiple times in the granularity.
        shared_ptr<vector<ParentAtomicIndexes::DimPaths>> dimPaths_ {};
      };

      class ParentAtomicIndex : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ParentAtomicIndex& obj) { 
          DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_TO_JSON(DimPaths, dimPaths_);
        };
        friend void from_json(const Darabonba::Json& j, ParentAtomicIndex& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_FROM_JSON(DimPaths, dimPaths_);
        };
        ParentAtomicIndex() = default ;
        ParentAtomicIndex(const ParentAtomicIndex &) = default ;
        ParentAtomicIndex(ParentAtomicIndex &&) = default ;
        ParentAtomicIndex(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ParentAtomicIndex() = default ;
        ParentAtomicIndex& operator=(const ParentAtomicIndex &) = default ;
        ParentAtomicIndex& operator=(ParentAtomicIndex &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class DimPaths : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DimPaths& obj) { 
            DARABONBA_PTR_TO_JSON(DimCn, dimCn_);
            DARABONBA_PTR_TO_JSON(DimId, dimId_);
            DARABONBA_PTR_TO_JSON(DimName, dimName_);
            DARABONBA_PTR_TO_JSON(Path, path_);
            DARABONBA_PTR_TO_JSON(RoleForIndex, roleForIndex_);
          };
          friend void from_json(const Darabonba::Json& j, DimPaths& obj) { 
            DARABONBA_PTR_FROM_JSON(DimCn, dimCn_);
            DARABONBA_PTR_FROM_JSON(DimId, dimId_);
            DARABONBA_PTR_FROM_JSON(DimName, dimName_);
            DARABONBA_PTR_FROM_JSON(Path, path_);
            DARABONBA_PTR_FROM_JSON(RoleForIndex, roleForIndex_);
          };
          DimPaths() = default ;
          DimPaths(const DimPaths &) = default ;
          DimPaths(DimPaths &&) = default ;
          DimPaths(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DimPaths() = default ;
          DimPaths& operator=(const DimPaths &) = default ;
          DimPaths& operator=(DimPaths &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->dimCn_ == nullptr
        && this->dimId_ == nullptr && this->dimName_ == nullptr && this->path_ == nullptr && this->roleForIndex_ == nullptr; };
          // dimCn Field Functions 
          bool hasDimCn() const { return this->dimCn_ != nullptr;};
          void deleteDimCn() { this->dimCn_ = nullptr;};
          inline string getDimCn() const { DARABONBA_PTR_GET_DEFAULT(dimCn_, "") };
          inline DimPaths& setDimCn(string dimCn) { DARABONBA_PTR_SET_VALUE(dimCn_, dimCn) };


          // dimId Field Functions 
          bool hasDimId() const { return this->dimId_ != nullptr;};
          void deleteDimId() { this->dimId_ = nullptr;};
          inline int64_t getDimId() const { DARABONBA_PTR_GET_DEFAULT(dimId_, 0L) };
          inline DimPaths& setDimId(int64_t dimId) { DARABONBA_PTR_SET_VALUE(dimId_, dimId) };


          // dimName Field Functions 
          bool hasDimName() const { return this->dimName_ != nullptr;};
          void deleteDimName() { this->dimName_ = nullptr;};
          inline string getDimName() const { DARABONBA_PTR_GET_DEFAULT(dimName_, "") };
          inline DimPaths& setDimName(string dimName) { DARABONBA_PTR_SET_VALUE(dimName_, dimName) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline DimPaths& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // roleForIndex Field Functions 
          bool hasRoleForIndex() const { return this->roleForIndex_ != nullptr;};
          void deleteRoleForIndex() { this->roleForIndex_ = nullptr;};
          inline string getRoleForIndex() const { DARABONBA_PTR_GET_DEFAULT(roleForIndex_, "") };
          inline DimPaths& setRoleForIndex(string roleForIndex) { DARABONBA_PTR_SET_VALUE(roleForIndex_, roleForIndex) };


        protected:
          // The display name of the destination dimension for the current statistical path.
          shared_ptr<string> dimCn_ {};
          // The identifier of the dimension table associated with the path. Use this value as the ModelId parameter when calling GetDimTable.
          shared_ptr<int64_t> dimId_ {};
          // The name of the dimension to which the current statistical path points.
          shared_ptr<string> dimName_ {};
          // The path from the source table to the destination dimension. When creating a metric, use the actual available paths returned by GetDerivedIndexOptions.
          shared_ptr<string> path_ {};
          // The role used to distinguish multiple references to the same dimension within the same granularity. This parameter is required when the same dimension is referenced multiple times. Leave it empty in other scenarios.
          shared_ptr<string> roleForIndex_ {};
        };

        virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditionId_ == nullptr && this->dimPaths_ == nullptr; };
        // atomicIndexId Field Functions 
        bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
        void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
        inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
        inline ParentAtomicIndex& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


        // bizConditionId Field Functions 
        bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
        void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
        inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
        inline ParentAtomicIndex& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


        // dimPaths Field Functions 
        bool hasDimPaths() const { return this->dimPaths_ != nullptr;};
        void deleteDimPaths() { this->dimPaths_ = nullptr;};
        inline const vector<ParentAtomicIndex::DimPaths> & getDimPaths() const { DARABONBA_PTR_GET_CONST(dimPaths_, vector<ParentAtomicIndex::DimPaths>) };
        inline vector<ParentAtomicIndex::DimPaths> getDimPaths() { DARABONBA_PTR_GET(dimPaths_, vector<ParentAtomicIndex::DimPaths>) };
        inline ParentAtomicIndex& setDimPaths(const vector<ParentAtomicIndex::DimPaths> & dimPaths) { DARABONBA_PTR_SET_VALUE(dimPaths_, dimPaths) };
        inline ParentAtomicIndex& setDimPaths(vector<ParentAtomicIndex::DimPaths> && dimPaths) { DARABONBA_PTR_SET_RVALUE(dimPaths_, dimPaths) };


      protected:
        // The atomic metric that serves as the calculation basis for the derived metric. Use this value to call GetAtomicIndex.
        shared_ptr<int64_t> atomicIndexId_ {};
        // The business filter associated with the current logic. Pass this value to the Id parameter of GetBizCondition when querying business filters.
        shared_ptr<int64_t> bizConditionId_ {};
        // The statistical paths from the current parent metric to each dimension. Roles are required to distinguish references only when the same dimension appears multiple times in the granularity.
        shared_ptr<vector<ParentAtomicIndex::DimPaths>> dimPaths_ {};
      };

      class DataDomain : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataDomain& obj) { 
          DARABONBA_PTR_TO_JSON(Abbreviation, abbreviation_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(FullCn, fullCn_);
          DARABONBA_PTR_TO_JSON(FullName, fullName_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(ParentDataDomainId, parentDataDomainId_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, DataDomain& obj) { 
          DARABONBA_PTR_FROM_JSON(Abbreviation, abbreviation_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(FullCn, fullCn_);
          DARABONBA_PTR_FROM_JSON(FullName, fullName_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(ParentDataDomainId, parentDataDomainId_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        DataDomain() = default ;
        DataDomain(const DataDomain &) = default ;
        DataDomain(DataDomain &&) = default ;
        DataDomain(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataDomain() = default ;
        DataDomain& operator=(const DataDomain &) = default ;
        DataDomain& operator=(DataDomain &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->abbreviation_ == nullptr
        && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr
        && this->dataOwnerName_ == nullptr && this->des_ == nullptr && this->fullCn_ == nullptr && this->fullName_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->name_ == nullptr
        && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->parentDataDomainId_ == nullptr
        && this->tenantId_ == nullptr; };
        // abbreviation Field Functions 
        bool hasAbbreviation() const { return this->abbreviation_ != nullptr;};
        void deleteAbbreviation() { this->abbreviation_ = nullptr;};
        inline string getAbbreviation() const { DARABONBA_PTR_GET_DEFAULT(abbreviation_, "") };
        inline DataDomain& setAbbreviation(string abbreviation) { DARABONBA_PTR_SET_VALUE(abbreviation_, abbreviation) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline DataDomain& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline DataDomain& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline DataDomain& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline DataDomain& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline DataDomain& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline DataDomain& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline DataDomain& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // fullCn Field Functions 
        bool hasFullCn() const { return this->fullCn_ != nullptr;};
        void deleteFullCn() { this->fullCn_ = nullptr;};
        inline string getFullCn() const { DARABONBA_PTR_GET_DEFAULT(fullCn_, "") };
        inline DataDomain& setFullCn(string fullCn) { DARABONBA_PTR_SET_VALUE(fullCn_, fullCn) };


        // fullName Field Functions 
        bool hasFullName() const { return this->fullName_ != nullptr;};
        void deleteFullName() { this->fullName_ = nullptr;};
        inline string getFullName() const { DARABONBA_PTR_GET_DEFAULT(fullName_, "") };
        inline DataDomain& setFullName(string fullName) { DARABONBA_PTR_SET_VALUE(fullName_, fullName) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline DataDomain& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline DataDomain& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DataDomain& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline DataDomain& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline DataDomain& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline DataDomain& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline DataDomain& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline DataDomain& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline DataDomain& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline DataDomain& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // parentDataDomainId Field Functions 
        bool hasParentDataDomainId() const { return this->parentDataDomainId_ != nullptr;};
        void deleteParentDataDomainId() { this->parentDataDomainId_ = nullptr;};
        inline int64_t getParentDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(parentDataDomainId_, 0L) };
        inline DataDomain& setParentDataDomainId(int64_t parentDataDomainId) { DARABONBA_PTR_SET_VALUE(parentDataDomainId_, parentDataDomainId) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline DataDomain& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The English abbreviation configured for the data domain. You can use it to identify the data domain part in the naming.
        shared_ptr<string> abbreviation_ {};
        // The user ID of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The ID of the business unit to which the record belongs. You can use this ID to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name of the data domain displayed in the user interface. For the corresponding English name, see Name.
        shared_ptr<string> cn_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The business meaning or usage instructions of the data domain. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The Chinese path containing the names of parent data domains.
        shared_ptr<string> fullCn_ {};
        // The English path containing the names of parent data domains.
        shared_ptr<string> fullName_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The unique identifier of the data domain within its scope.
        shared_ptr<int64_t> id_ {};
        // The user ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // The English name of the data domain. To display the Chinese name, read the Cn field.
        shared_ptr<string> name_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. Use Owner to identify the user.
        shared_ptr<string> ownerName_ {};
        // The ID of the direct parent data domain used to build the data domain hierarchy. Top-level data domains may not have a parent.
        shared_ptr<int64_t> parentDataDomainId_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class CatalogDTOS : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CatalogDTOS& obj) { 
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, CatalogDTOS& obj) { 
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        CatalogDTOS() = default ;
        CatalogDTOS(const CatalogDTOS &) = default ;
        CatalogDTOS(CatalogDTOS &&) = default ;
        CatalogDTOS(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CatalogDTOS() = default ;
        CatalogDTOS& operator=(const CatalogDTOS &) = default ;
        CatalogDTOS& operator=(CatalogDTOS &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bizOwner_ == nullptr
        && this->bizOwnerName_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr
        && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr
        && this->lastModifierName_ == nullptr && this->name_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->tenantId_ == nullptr; };
        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline CatalogDTOS& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline CatalogDTOS& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline CatalogDTOS& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline CatalogDTOS& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline CatalogDTOS& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline CatalogDTOS& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline CatalogDTOS& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline CatalogDTOS& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline CatalogDTOS& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline CatalogDTOS& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline CatalogDTOS& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline CatalogDTOS& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline CatalogDTOS& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline CatalogDTOS& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline CatalogDTOS& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline CatalogDTOS& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline CatalogDTOS& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline CatalogDTOS& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // The user ID of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The ID of the business unit to which the record belongs. You can use this ID to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name of the metric catalog displayed in the console. For the English name, see Name.
        shared_ptr<string> cn_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The business meaning or usage instructions of the metric catalog. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The unique identifier of the metric catalog within its scope.
        shared_ptr<int64_t> id_ {};
        // The user ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // The English name of the metric catalog. To display the Chinese name, read Cn.
        shared_ptr<string> name_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. Use Owner to identify the user.
        shared_ptr<string> ownerName_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      virtual bool empty() const override { return this->bizOwner_ == nullptr
        && this->bizOwnerName_ == nullptr && this->catalogDTOS_ == nullptr && this->cn_ == nullptr && this->code_ == nullptr && this->computeType_ == nullptr
        && this->constructionFlag_ == nullptr && this->dataDomain_ == nullptr && this->dataDomainId_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr
        && this->dataType_ == nullptr && this->des_ == nullptr && this->dimIds_ == nullptr && this->dispatchFrequency_ == nullptr && this->domainSummaryId_ == nullptr
        && this->domainSummaryName_ == nullptr && this->fileId_ == nullptr && this->fileName_ == nullptr && this->fileOwnerName_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->granularityCn_ == nullptr && this->granularityId_ == nullptr && this->hasProd_ == nullptr && this->id_ == nullptr
        && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->lifeCycle_ == nullptr && this->logic_ == nullptr && this->logicSwitch_ == nullptr
        && this->name_ == nullptr && this->namingMethod_ == nullptr && this->needPublish_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr
        && this->owner_ == nullptr && this->ownerName_ == nullptr && this->parentAtomicIndex_ == nullptr && this->parentAtomicIndexes_ == nullptr && this->partitions_ == nullptr
        && this->pathList_ == nullptr && this->periodType_ == nullptr && this->physicalCatalogTableName_ == nullptr && this->physicalColumnDataType_ == nullptr && this->physicalColumnDesc_ == nullptr
        && this->physicalColumnExist_ == nullptr && this->physicalColumnName_ == nullptr && this->physicalTableDesc_ == nullptr && this->physicalTableExist_ == nullptr && this->physicalTableGuid_ == nullptr
        && this->physicalTableLifeCycle_ == nullptr && this->physicalTableName_ == nullptr && this->physicalTableNodeId_ == nullptr && this->physicalTableOwnerName_ == nullptr && this->physicalTableUpdateFrequency_ == nullptr
        && this->project_ == nullptr && this->servitizationStatus_ == nullptr && this->sourceMetrics_ == nullptr && this->statPeriod_ == nullptr && this->status_ == nullptr
        && this->tenantId_ == nullptr && this->unitId_ == nullptr && this->unitName_ == nullptr && this->unitSummaryId_ == nullptr && this->unitSummaryName_ == nullptr
        && this->unitType_ == nullptr && this->versionDTO_ == nullptr; };
      // bizOwner Field Functions 
      bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
      void deleteBizOwner() { this->bizOwner_ = nullptr;};
      inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
      inline Data& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


      // bizOwnerName Field Functions 
      bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
      void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
      inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
      inline Data& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


      // catalogDTOS Field Functions 
      bool hasCatalogDTOS() const { return this->catalogDTOS_ != nullptr;};
      void deleteCatalogDTOS() { this->catalogDTOS_ = nullptr;};
      inline const vector<Data::CatalogDTOS> & getCatalogDTOS() const { DARABONBA_PTR_GET_CONST(catalogDTOS_, vector<Data::CatalogDTOS>) };
      inline vector<Data::CatalogDTOS> getCatalogDTOS() { DARABONBA_PTR_GET(catalogDTOS_, vector<Data::CatalogDTOS>) };
      inline Data& setCatalogDTOS(const vector<Data::CatalogDTOS> & catalogDTOS) { DARABONBA_PTR_SET_VALUE(catalogDTOS_, catalogDTOS) };
      inline Data& setCatalogDTOS(vector<Data::CatalogDTOS> && catalogDTOS) { DARABONBA_PTR_SET_RVALUE(catalogDTOS_, catalogDTOS) };


      // cn Field Functions 
      bool hasCn() const { return this->cn_ != nullptr;};
      void deleteCn() { this->cn_ = nullptr;};
      inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
      inline Data& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Data& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // computeType Field Functions 
      bool hasComputeType() const { return this->computeType_ != nullptr;};
      void deleteComputeType() { this->computeType_ = nullptr;};
      inline int32_t getComputeType() const { DARABONBA_PTR_GET_DEFAULT(computeType_, 0) };
      inline Data& setComputeType(int32_t computeType) { DARABONBA_PTR_SET_VALUE(computeType_, computeType) };


      // constructionFlag Field Functions 
      bool hasConstructionFlag() const { return this->constructionFlag_ != nullptr;};
      void deleteConstructionFlag() { this->constructionFlag_ = nullptr;};
      inline bool getConstructionFlag() const { DARABONBA_PTR_GET_DEFAULT(constructionFlag_, false) };
      inline Data& setConstructionFlag(bool constructionFlag) { DARABONBA_PTR_SET_VALUE(constructionFlag_, constructionFlag) };


      // dataDomain Field Functions 
      bool hasDataDomain() const { return this->dataDomain_ != nullptr;};
      void deleteDataDomain() { this->dataDomain_ = nullptr;};
      inline const Data::DataDomain & getDataDomain() const { DARABONBA_PTR_GET_CONST(dataDomain_, Data::DataDomain) };
      inline Data::DataDomain getDataDomain() { DARABONBA_PTR_GET(dataDomain_, Data::DataDomain) };
      inline Data& setDataDomain(const Data::DataDomain & dataDomain) { DARABONBA_PTR_SET_VALUE(dataDomain_, dataDomain) };
      inline Data& setDataDomain(Data::DataDomain && dataDomain) { DARABONBA_PTR_SET_RVALUE(dataDomain_, dataDomain) };


      // dataDomainId Field Functions 
      bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
      void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
      inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
      inline Data& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


      // dataOwner Field Functions 
      bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
      void deleteDataOwner() { this->dataOwner_ = nullptr;};
      inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
      inline Data& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


      // dataOwnerName Field Functions 
      bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
      void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
      inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
      inline Data& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


      // dataType Field Functions 
      bool hasDataType() const { return this->dataType_ != nullptr;};
      void deleteDataType() { this->dataType_ = nullptr;};
      inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
      inline Data& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


      // des Field Functions 
      bool hasDes() const { return this->des_ != nullptr;};
      void deleteDes() { this->des_ = nullptr;};
      inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
      inline Data& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


      // dimIds Field Functions 
      bool hasDimIds() const { return this->dimIds_ != nullptr;};
      void deleteDimIds() { this->dimIds_ = nullptr;};
      inline const vector<int64_t> & getDimIds() const { DARABONBA_PTR_GET_CONST(dimIds_, vector<int64_t>) };
      inline vector<int64_t> getDimIds() { DARABONBA_PTR_GET(dimIds_, vector<int64_t>) };
      inline Data& setDimIds(const vector<int64_t> & dimIds) { DARABONBA_PTR_SET_VALUE(dimIds_, dimIds) };
      inline Data& setDimIds(vector<int64_t> && dimIds) { DARABONBA_PTR_SET_RVALUE(dimIds_, dimIds) };


      // dispatchFrequency Field Functions 
      bool hasDispatchFrequency() const { return this->dispatchFrequency_ != nullptr;};
      void deleteDispatchFrequency() { this->dispatchFrequency_ = nullptr;};
      inline int32_t getDispatchFrequency() const { DARABONBA_PTR_GET_DEFAULT(dispatchFrequency_, 0) };
      inline Data& setDispatchFrequency(int32_t dispatchFrequency) { DARABONBA_PTR_SET_VALUE(dispatchFrequency_, dispatchFrequency) };


      // domainSummaryId Field Functions 
      bool hasDomainSummaryId() const { return this->domainSummaryId_ != nullptr;};
      void deleteDomainSummaryId() { this->domainSummaryId_ = nullptr;};
      inline int64_t getDomainSummaryId() const { DARABONBA_PTR_GET_DEFAULT(domainSummaryId_, 0L) };
      inline Data& setDomainSummaryId(int64_t domainSummaryId) { DARABONBA_PTR_SET_VALUE(domainSummaryId_, domainSummaryId) };


      // domainSummaryName Field Functions 
      bool hasDomainSummaryName() const { return this->domainSummaryName_ != nullptr;};
      void deleteDomainSummaryName() { this->domainSummaryName_ = nullptr;};
      inline string getDomainSummaryName() const { DARABONBA_PTR_GET_DEFAULT(domainSummaryName_, "") };
      inline Data& setDomainSummaryName(string domainSummaryName) { DARABONBA_PTR_SET_VALUE(domainSummaryName_, domainSummaryName) };


      // fileId Field Functions 
      bool hasFileId() const { return this->fileId_ != nullptr;};
      void deleteFileId() { this->fileId_ = nullptr;};
      inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
      inline Data& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // fileOwnerName Field Functions 
      bool hasFileOwnerName() const { return this->fileOwnerName_ != nullptr;};
      void deleteFileOwnerName() { this->fileOwnerName_ = nullptr;};
      inline string getFileOwnerName() const { DARABONBA_PTR_GET_DEFAULT(fileOwnerName_, "") };
      inline Data& setFileOwnerName(string fileOwnerName) { DARABONBA_PTR_SET_VALUE(fileOwnerName_, fileOwnerName) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline Data& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // granularityCn Field Functions 
      bool hasGranularityCn() const { return this->granularityCn_ != nullptr;};
      void deleteGranularityCn() { this->granularityCn_ = nullptr;};
      inline string getGranularityCn() const { DARABONBA_PTR_GET_DEFAULT(granularityCn_, "") };
      inline Data& setGranularityCn(string granularityCn) { DARABONBA_PTR_SET_VALUE(granularityCn_, granularityCn) };


      // granularityId Field Functions 
      bool hasGranularityId() const { return this->granularityId_ != nullptr;};
      void deleteGranularityId() { this->granularityId_ = nullptr;};
      inline int64_t getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, 0L) };
      inline Data& setGranularityId(int64_t granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


      // hasProd Field Functions 
      bool hasHasProd() const { return this->hasProd_ != nullptr;};
      void deleteHasProd() { this->hasProd_ = nullptr;};
      inline bool getHasProd() const { DARABONBA_PTR_GET_DEFAULT(hasProd_, false) };
      inline Data& setHasProd(bool hasProd) { DARABONBA_PTR_SET_VALUE(hasProd_, hasProd) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // lastModifier Field Functions 
      bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
      void deleteLastModifier() { this->lastModifier_ = nullptr;};
      inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
      inline Data& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


      // lastModifierName Field Functions 
      bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
      void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
      inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
      inline Data& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


      // lifeCycle Field Functions 
      bool hasLifeCycle() const { return this->lifeCycle_ != nullptr;};
      void deleteLifeCycle() { this->lifeCycle_ = nullptr;};
      inline int32_t getLifeCycle() const { DARABONBA_PTR_GET_DEFAULT(lifeCycle_, 0) };
      inline Data& setLifeCycle(int32_t lifeCycle) { DARABONBA_PTR_SET_VALUE(lifeCycle_, lifeCycle) };


      // logic Field Functions 
      bool hasLogic() const { return this->logic_ != nullptr;};
      void deleteLogic() { this->logic_ = nullptr;};
      inline string getLogic() const { DARABONBA_PTR_GET_DEFAULT(logic_, "") };
      inline Data& setLogic(string logic) { DARABONBA_PTR_SET_VALUE(logic_, logic) };


      // logicSwitch Field Functions 
      bool hasLogicSwitch() const { return this->logicSwitch_ != nullptr;};
      void deleteLogicSwitch() { this->logicSwitch_ = nullptr;};
      inline bool getLogicSwitch() const { DARABONBA_PTR_GET_DEFAULT(logicSwitch_, false) };
      inline Data& setLogicSwitch(bool logicSwitch) { DARABONBA_PTR_SET_VALUE(logicSwitch_, logicSwitch) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // namingMethod Field Functions 
      bool hasNamingMethod() const { return this->namingMethod_ != nullptr;};
      void deleteNamingMethod() { this->namingMethod_ = nullptr;};
      inline int32_t getNamingMethod() const { DARABONBA_PTR_GET_DEFAULT(namingMethod_, 0) };
      inline Data& setNamingMethod(int32_t namingMethod) { DARABONBA_PTR_SET_VALUE(namingMethod_, namingMethod) };


      // needPublish Field Functions 
      bool hasNeedPublish() const { return this->needPublish_ != nullptr;};
      void deleteNeedPublish() { this->needPublish_ = nullptr;};
      inline bool getNeedPublish() const { DARABONBA_PTR_GET_DEFAULT(needPublish_, false) };
      inline Data& setNeedPublish(bool needPublish) { DARABONBA_PTR_SET_VALUE(needPublish_, needPublish) };


      // opsOwner Field Functions 
      bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
      void deleteOpsOwner() { this->opsOwner_ = nullptr;};
      inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
      inline Data& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


      // opsOwnerName Field Functions 
      bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
      void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
      inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
      inline Data& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


      // owner Field Functions 
      bool hasOwner() const { return this->owner_ != nullptr;};
      void deleteOwner() { this->owner_ = nullptr;};
      inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
      inline Data& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


      // ownerName Field Functions 
      bool hasOwnerName() const { return this->ownerName_ != nullptr;};
      void deleteOwnerName() { this->ownerName_ = nullptr;};
      inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
      inline Data& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


      // parentAtomicIndex Field Functions 
      bool hasParentAtomicIndex() const { return this->parentAtomicIndex_ != nullptr;};
      void deleteParentAtomicIndex() { this->parentAtomicIndex_ = nullptr;};
      inline const Data::ParentAtomicIndex & getParentAtomicIndex() const { DARABONBA_PTR_GET_CONST(parentAtomicIndex_, Data::ParentAtomicIndex) };
      inline Data::ParentAtomicIndex getParentAtomicIndex() { DARABONBA_PTR_GET(parentAtomicIndex_, Data::ParentAtomicIndex) };
      inline Data& setParentAtomicIndex(const Data::ParentAtomicIndex & parentAtomicIndex) { DARABONBA_PTR_SET_VALUE(parentAtomicIndex_, parentAtomicIndex) };
      inline Data& setParentAtomicIndex(Data::ParentAtomicIndex && parentAtomicIndex) { DARABONBA_PTR_SET_RVALUE(parentAtomicIndex_, parentAtomicIndex) };


      // parentAtomicIndexes Field Functions 
      bool hasParentAtomicIndexes() const { return this->parentAtomicIndexes_ != nullptr;};
      void deleteParentAtomicIndexes() { this->parentAtomicIndexes_ = nullptr;};
      inline const vector<Data::ParentAtomicIndexes> & getParentAtomicIndexes() const { DARABONBA_PTR_GET_CONST(parentAtomicIndexes_, vector<Data::ParentAtomicIndexes>) };
      inline vector<Data::ParentAtomicIndexes> getParentAtomicIndexes() { DARABONBA_PTR_GET(parentAtomicIndexes_, vector<Data::ParentAtomicIndexes>) };
      inline Data& setParentAtomicIndexes(const vector<Data::ParentAtomicIndexes> & parentAtomicIndexes) { DARABONBA_PTR_SET_VALUE(parentAtomicIndexes_, parentAtomicIndexes) };
      inline Data& setParentAtomicIndexes(vector<Data::ParentAtomicIndexes> && parentAtomicIndexes) { DARABONBA_PTR_SET_RVALUE(parentAtomicIndexes_, parentAtomicIndexes) };


      // partitions Field Functions 
      bool hasPartitions() const { return this->partitions_ != nullptr;};
      void deletePartitions() { this->partitions_ = nullptr;};
      inline const vector<Data::Partitions> & getPartitions() const { DARABONBA_PTR_GET_CONST(partitions_, vector<Data::Partitions>) };
      inline vector<Data::Partitions> getPartitions() { DARABONBA_PTR_GET(partitions_, vector<Data::Partitions>) };
      inline Data& setPartitions(const vector<Data::Partitions> & partitions) { DARABONBA_PTR_SET_VALUE(partitions_, partitions) };
      inline Data& setPartitions(vector<Data::Partitions> && partitions) { DARABONBA_PTR_SET_RVALUE(partitions_, partitions) };


      // pathList Field Functions 
      bool hasPathList() const { return this->pathList_ != nullptr;};
      void deletePathList() { this->pathList_ = nullptr;};
      inline const vector<Data::PathList> & getPathList() const { DARABONBA_PTR_GET_CONST(pathList_, vector<Data::PathList>) };
      inline vector<Data::PathList> getPathList() { DARABONBA_PTR_GET(pathList_, vector<Data::PathList>) };
      inline Data& setPathList(const vector<Data::PathList> & pathList) { DARABONBA_PTR_SET_VALUE(pathList_, pathList) };
      inline Data& setPathList(vector<Data::PathList> && pathList) { DARABONBA_PTR_SET_RVALUE(pathList_, pathList) };


      // periodType Field Functions 
      bool hasPeriodType() const { return this->periodType_ != nullptr;};
      void deletePeriodType() { this->periodType_ = nullptr;};
      inline int32_t getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, 0) };
      inline Data& setPeriodType(int32_t periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


      // physicalCatalogTableName Field Functions 
      bool hasPhysicalCatalogTableName() const { return this->physicalCatalogTableName_ != nullptr;};
      void deletePhysicalCatalogTableName() { this->physicalCatalogTableName_ = nullptr;};
      inline string getPhysicalCatalogTableName() const { DARABONBA_PTR_GET_DEFAULT(physicalCatalogTableName_, "") };
      inline Data& setPhysicalCatalogTableName(string physicalCatalogTableName) { DARABONBA_PTR_SET_VALUE(physicalCatalogTableName_, physicalCatalogTableName) };


      // physicalColumnDataType Field Functions 
      bool hasPhysicalColumnDataType() const { return this->physicalColumnDataType_ != nullptr;};
      void deletePhysicalColumnDataType() { this->physicalColumnDataType_ = nullptr;};
      inline string getPhysicalColumnDataType() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnDataType_, "") };
      inline Data& setPhysicalColumnDataType(string physicalColumnDataType) { DARABONBA_PTR_SET_VALUE(physicalColumnDataType_, physicalColumnDataType) };


      // physicalColumnDesc Field Functions 
      bool hasPhysicalColumnDesc() const { return this->physicalColumnDesc_ != nullptr;};
      void deletePhysicalColumnDesc() { this->physicalColumnDesc_ = nullptr;};
      inline string getPhysicalColumnDesc() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnDesc_, "") };
      inline Data& setPhysicalColumnDesc(string physicalColumnDesc) { DARABONBA_PTR_SET_VALUE(physicalColumnDesc_, physicalColumnDesc) };


      // physicalColumnExist Field Functions 
      bool hasPhysicalColumnExist() const { return this->physicalColumnExist_ != nullptr;};
      void deletePhysicalColumnExist() { this->physicalColumnExist_ = nullptr;};
      inline bool getPhysicalColumnExist() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnExist_, false) };
      inline Data& setPhysicalColumnExist(bool physicalColumnExist) { DARABONBA_PTR_SET_VALUE(physicalColumnExist_, physicalColumnExist) };


      // physicalColumnName Field Functions 
      bool hasPhysicalColumnName() const { return this->physicalColumnName_ != nullptr;};
      void deletePhysicalColumnName() { this->physicalColumnName_ = nullptr;};
      inline string getPhysicalColumnName() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnName_, "") };
      inline Data& setPhysicalColumnName(string physicalColumnName) { DARABONBA_PTR_SET_VALUE(physicalColumnName_, physicalColumnName) };


      // physicalTableDesc Field Functions 
      bool hasPhysicalTableDesc() const { return this->physicalTableDesc_ != nullptr;};
      void deletePhysicalTableDesc() { this->physicalTableDesc_ = nullptr;};
      inline string getPhysicalTableDesc() const { DARABONBA_PTR_GET_DEFAULT(physicalTableDesc_, "") };
      inline Data& setPhysicalTableDesc(string physicalTableDesc) { DARABONBA_PTR_SET_VALUE(physicalTableDesc_, physicalTableDesc) };


      // physicalTableExist Field Functions 
      bool hasPhysicalTableExist() const { return this->physicalTableExist_ != nullptr;};
      void deletePhysicalTableExist() { this->physicalTableExist_ = nullptr;};
      inline bool getPhysicalTableExist() const { DARABONBA_PTR_GET_DEFAULT(physicalTableExist_, false) };
      inline Data& setPhysicalTableExist(bool physicalTableExist) { DARABONBA_PTR_SET_VALUE(physicalTableExist_, physicalTableExist) };


      // physicalTableGuid Field Functions 
      bool hasPhysicalTableGuid() const { return this->physicalTableGuid_ != nullptr;};
      void deletePhysicalTableGuid() { this->physicalTableGuid_ = nullptr;};
      inline string getPhysicalTableGuid() const { DARABONBA_PTR_GET_DEFAULT(physicalTableGuid_, "") };
      inline Data& setPhysicalTableGuid(string physicalTableGuid) { DARABONBA_PTR_SET_VALUE(physicalTableGuid_, physicalTableGuid) };


      // physicalTableLifeCycle Field Functions 
      bool hasPhysicalTableLifeCycle() const { return this->physicalTableLifeCycle_ != nullptr;};
      void deletePhysicalTableLifeCycle() { this->physicalTableLifeCycle_ = nullptr;};
      inline int32_t getPhysicalTableLifeCycle() const { DARABONBA_PTR_GET_DEFAULT(physicalTableLifeCycle_, 0) };
      inline Data& setPhysicalTableLifeCycle(int32_t physicalTableLifeCycle) { DARABONBA_PTR_SET_VALUE(physicalTableLifeCycle_, physicalTableLifeCycle) };


      // physicalTableName Field Functions 
      bool hasPhysicalTableName() const { return this->physicalTableName_ != nullptr;};
      void deletePhysicalTableName() { this->physicalTableName_ = nullptr;};
      inline string getPhysicalTableName() const { DARABONBA_PTR_GET_DEFAULT(physicalTableName_, "") };
      inline Data& setPhysicalTableName(string physicalTableName) { DARABONBA_PTR_SET_VALUE(physicalTableName_, physicalTableName) };


      // physicalTableNodeId Field Functions 
      bool hasPhysicalTableNodeId() const { return this->physicalTableNodeId_ != nullptr;};
      void deletePhysicalTableNodeId() { this->physicalTableNodeId_ = nullptr;};
      inline string getPhysicalTableNodeId() const { DARABONBA_PTR_GET_DEFAULT(physicalTableNodeId_, "") };
      inline Data& setPhysicalTableNodeId(string physicalTableNodeId) { DARABONBA_PTR_SET_VALUE(physicalTableNodeId_, physicalTableNodeId) };


      // physicalTableOwnerName Field Functions 
      bool hasPhysicalTableOwnerName() const { return this->physicalTableOwnerName_ != nullptr;};
      void deletePhysicalTableOwnerName() { this->physicalTableOwnerName_ = nullptr;};
      inline string getPhysicalTableOwnerName() const { DARABONBA_PTR_GET_DEFAULT(physicalTableOwnerName_, "") };
      inline Data& setPhysicalTableOwnerName(string physicalTableOwnerName) { DARABONBA_PTR_SET_VALUE(physicalTableOwnerName_, physicalTableOwnerName) };


      // physicalTableUpdateFrequency Field Functions 
      bool hasPhysicalTableUpdateFrequency() const { return this->physicalTableUpdateFrequency_ != nullptr;};
      void deletePhysicalTableUpdateFrequency() { this->physicalTableUpdateFrequency_ = nullptr;};
      inline string getPhysicalTableUpdateFrequency() const { DARABONBA_PTR_GET_DEFAULT(physicalTableUpdateFrequency_, "") };
      inline Data& setPhysicalTableUpdateFrequency(string physicalTableUpdateFrequency) { DARABONBA_PTR_SET_VALUE(physicalTableUpdateFrequency_, physicalTableUpdateFrequency) };


      // project Field Functions 
      bool hasProject() const { return this->project_ != nullptr;};
      void deleteProject() { this->project_ = nullptr;};
      inline const Data::Project & getProject() const { DARABONBA_PTR_GET_CONST(project_, Data::Project) };
      inline Data::Project getProject() { DARABONBA_PTR_GET(project_, Data::Project) };
      inline Data& setProject(const Data::Project & project) { DARABONBA_PTR_SET_VALUE(project_, project) };
      inline Data& setProject(Data::Project && project) { DARABONBA_PTR_SET_RVALUE(project_, project) };


      // servitizationStatus Field Functions 
      bool hasServitizationStatus() const { return this->servitizationStatus_ != nullptr;};
      void deleteServitizationStatus() { this->servitizationStatus_ = nullptr;};
      inline int32_t getServitizationStatus() const { DARABONBA_PTR_GET_DEFAULT(servitizationStatus_, 0) };
      inline Data& setServitizationStatus(int32_t servitizationStatus) { DARABONBA_PTR_SET_VALUE(servitizationStatus_, servitizationStatus) };


      // sourceMetrics Field Functions 
      bool hasSourceMetrics() const { return this->sourceMetrics_ != nullptr;};
      void deleteSourceMetrics() { this->sourceMetrics_ = nullptr;};
      inline       const Darabonba::Json & getSourceMetrics() const { DARABONBA_GET(sourceMetrics_) };
      Darabonba::Json & getSourceMetrics() { DARABONBA_GET(sourceMetrics_) };
      inline Data& setSourceMetrics(const Darabonba::Json & sourceMetrics) { DARABONBA_SET_VALUE(sourceMetrics_, sourceMetrics) };
      inline Data& setSourceMetrics(Darabonba::Json && sourceMetrics) { DARABONBA_SET_RVALUE(sourceMetrics_, sourceMetrics) };


      // statPeriod Field Functions 
      bool hasStatPeriod() const { return this->statPeriod_ != nullptr;};
      void deleteStatPeriod() { this->statPeriod_ = nullptr;};
      inline const Data::StatPeriod & getStatPeriod() const { DARABONBA_PTR_GET_CONST(statPeriod_, Data::StatPeriod) };
      inline Data::StatPeriod getStatPeriod() { DARABONBA_PTR_GET(statPeriod_, Data::StatPeriod) };
      inline Data& setStatPeriod(const Data::StatPeriod & statPeriod) { DARABONBA_PTR_SET_VALUE(statPeriod_, statPeriod) };
      inline Data& setStatPeriod(Data::StatPeriod && statPeriod) { DARABONBA_PTR_SET_RVALUE(statPeriod_, statPeriod) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Data& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
      inline Data& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      // unitId Field Functions 
      bool hasUnitId() const { return this->unitId_ != nullptr;};
      void deleteUnitId() { this->unitId_ = nullptr;};
      inline int64_t getUnitId() const { DARABONBA_PTR_GET_DEFAULT(unitId_, 0L) };
      inline Data& setUnitId(int64_t unitId) { DARABONBA_PTR_SET_VALUE(unitId_, unitId) };


      // unitName Field Functions 
      bool hasUnitName() const { return this->unitName_ != nullptr;};
      void deleteUnitName() { this->unitName_ = nullptr;};
      inline string getUnitName() const { DARABONBA_PTR_GET_DEFAULT(unitName_, "") };
      inline Data& setUnitName(string unitName) { DARABONBA_PTR_SET_VALUE(unitName_, unitName) };


      // unitSummaryId Field Functions 
      bool hasUnitSummaryId() const { return this->unitSummaryId_ != nullptr;};
      void deleteUnitSummaryId() { this->unitSummaryId_ = nullptr;};
      inline int64_t getUnitSummaryId() const { DARABONBA_PTR_GET_DEFAULT(unitSummaryId_, 0L) };
      inline Data& setUnitSummaryId(int64_t unitSummaryId) { DARABONBA_PTR_SET_VALUE(unitSummaryId_, unitSummaryId) };


      // unitSummaryName Field Functions 
      bool hasUnitSummaryName() const { return this->unitSummaryName_ != nullptr;};
      void deleteUnitSummaryName() { this->unitSummaryName_ = nullptr;};
      inline string getUnitSummaryName() const { DARABONBA_PTR_GET_DEFAULT(unitSummaryName_, "") };
      inline Data& setUnitSummaryName(string unitSummaryName) { DARABONBA_PTR_SET_VALUE(unitSummaryName_, unitSummaryName) };


      // unitType Field Functions 
      bool hasUnitType() const { return this->unitType_ != nullptr;};
      void deleteUnitType() { this->unitType_ = nullptr;};
      inline int64_t getUnitType() const { DARABONBA_PTR_GET_DEFAULT(unitType_, 0L) };
      inline Data& setUnitType(int64_t unitType) { DARABONBA_PTR_SET_VALUE(unitType_, unitType) };


      // versionDTO Field Functions 
      bool hasVersionDTO() const { return this->versionDTO_ != nullptr;};
      void deleteVersionDTO() { this->versionDTO_ = nullptr;};
      inline const Data::VersionDTO & getVersionDTO() const { DARABONBA_PTR_GET_CONST(versionDTO_, Data::VersionDTO) };
      inline Data::VersionDTO getVersionDTO() { DARABONBA_PTR_GET(versionDTO_, Data::VersionDTO) };
      inline Data& setVersionDTO(const Data::VersionDTO & versionDTO) { DARABONBA_PTR_SET_VALUE(versionDTO_, versionDTO) };
      inline Data& setVersionDTO(Data::VersionDTO && versionDTO) { DARABONBA_PTR_SET_RVALUE(versionDTO_, versionDTO) };


    protected:
      // The user ID of the business owner responsible for the business definition.
      shared_ptr<string> bizOwner_ {};
      // The display name of the business owner for this record. Use BizOwner to identify the user.
      shared_ptr<string> bizOwnerName_ {};
      // The catalog information of the metric. When filtering by catalog, convert the Id to a string and populate the DerivedIndexFilterCriteria.IndexCatalog array.
      shared_ptr<vector<Data::CatalogDTOS>> catalogDTOS_ {};
      // The Chinese name of the derived metric displayed in the console. For the English name, see Name.
      shared_ptr<string> cn_ {};
      // The metric code saved in the business model. This is different from the outer request status code in the response.
      shared_ptr<string> code_ {};
      // Valid values:
      // - 1: Automatic coding.
      // - 2: Expert coding.
      // - 3: External table registration.
      // - 4: Dedicated for derived metrics.
      // The registration type may be returned when querying history records.
      shared_ptr<int32_t> computeType_ {};
      // Indicates whether the metric is materialized. A value of true indicates that the metric is materialized as a field. To check whether a corresponding version exists in the production environment, see HasProd.
      shared_ptr<bool> constructionFlag_ {};
      // The information about the data domain to which the metric belongs, including the current level ID, name, and parent data domain ID. You can use this information to locate the business ownership.
      shared_ptr<Data::DataDomain> dataDomain_ {};
      // The ID of the data domain to which the resource belongs. This ID is used separately from the business segment ID.
      shared_ptr<int64_t> dataDomainId_ {};
      // The user ID of the data owner responsible for data management.
      shared_ptr<string> dataOwner_ {};
      // The display name of the data owner for this record. Use DataOwner to identify the user.
      shared_ptr<string> dataOwnerName_ {};
      // The data type of the calculation result, such as BIGINT, DOUBLE, or STRING. The specific data type is determined by the metric definition and the computing engine.
      shared_ptr<string> dataType_ {};
      // The business meaning or usage instructions of the derived metric. This field can be empty if not specified.
      shared_ptr<string> des_ {};
      // The list of dimension IDs included in the statistical granularity. If a dimension appears multiple times, it must be distinguished by its role in the path.
      shared_ptr<vector<int64_t>> dimIds_ {};
      // The scheduling frequency. Valid values: 1 (monthly), 2 (weekly), 3 (daily), 4 (hourly), and 5 (minutely). The frequency and statistical period are configured separately.
      shared_ptr<int32_t> dispatchFrequency_ {};
      // The identifier of the data unit summary table to which the metric belongs. For the segment-level summary table, see UnitSummaryId.
      shared_ptr<int64_t> domainSummaryId_ {};
      // The name of the data unit summary logical table associated with the metric.
      shared_ptr<string> domainSummaryName_ {};
      // The identifier of the associated development task when expert coding is used.
      shared_ptr<string> fileId_ {};
      // The name of the development task associated with the metric when expert coding is used.
      shared_ptr<string> fileName_ {};
      // The name of the owner of the associated development task when expert coding is used.
      shared_ptr<string> fileOwnerName_ {};
      // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
      shared_ptr<string> gmtCreate_ {};
      // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
      shared_ptr<string> gmtModified_ {};
      // The Chinese name of the statistical granularity, which describes the business granularity represented by each aggregation result.
      shared_ptr<string> granularityCn_ {};
      // The ID of the statistical granularity, which identifies the dimensions by which the metric is aggregated. When filtering by granularity, convert this value to a string and pass it to the DerivedIndexFilterCriteria.GranularityId array.
      shared_ptr<int64_t> granularityId_ {};
      // Indicates whether a production version is available. A value of true indicates that a corresponding record exists in the production environment. This does not mean that the latest modification has been published.
      shared_ptr<bool> hasProd_ {};
      // The object ID used to query the details of a derived metric. Pass this value to the Id parameter of GetDerivedIndex.
      shared_ptr<int64_t> id_ {};
      // The user ID of the user who last modified this record.
      shared_ptr<string> lastModifier_ {};
      // The display name of the last modifier for this record. Use LastModifier to identify the user.
      shared_ptr<string> lastModifierName_ {};
      // The data retention period in days.
      shared_ptr<int32_t> lifeCycle_ {};
      // The calculation definition of the metric. For auto-coded metrics, this is interpreted in combination with the parent atomic metric, business filter, granularity, and statistical period.
      shared_ptr<string> logic_ {};
      // Indicates whether a calculation expression is configured. For auto-coded metrics, view the statistical criteria in combination with the parent atomic metric and path.
      shared_ptr<bool> logicSwitch_ {};
      // The English name of the derived metric. To display the Chinese name, read the Cn field.
      shared_ptr<string> name_ {};
      // The naming method. Valid values: 0: Generated based on naming conventions. 1: Custom name.
      shared_ptr<int32_t> namingMethod_ {};
      // Indicates whether the current changes need to be published. A value of true indicates that the changes still require publishing. For dual-environment projects, you must separately complete production publishing after a successful submission.
      shared_ptr<bool> needPublish_ {};
      // The user ID of the O&M owner responsible for daily operations and maintenance.
      shared_ptr<string> opsOwner_ {};
      // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
      shared_ptr<string> opsOwnerName_ {};
      // The user ID of the current owner. This may differ from the creator after personnel changes.
      shared_ptr<string> owner_ {};
      // The display name of the owner for this record. Use Owner to identify the user.
      shared_ptr<string> ownerName_ {};
      // The parent atomic metric and its associated business filters and dimension paths. If multiple parent items exist, also check ParentAtomicIndexes.
      shared_ptr<Data::ParentAtomicIndex> parentAtomicIndex_ {};
      // Multiple parent atomic metrics and their respective associated business filters and dimension paths. Read them separately by parent item to avoid mixing business filters from different sources.
      shared_ptr<vector<Data::ParentAtomicIndexes>> parentAtomicIndexes_ {};
      // The logical partitions and their physical column mapping information. You can use this to verify the partition format and the existence of the corresponding columns.
      shared_ptr<vector<Data::Partitions>> partitions_ {};
      // The configured statistical paths and dimension roles used to view how metrics are associated with statistical granularities. Call GetDerivedIndexOptions to retrieve available paths before creation.
      shared_ptr<vector<Data::PathList>> pathList_ {};
      // The calculation period type. Valid values: 1: Day. 2: Hour. 3: Minute. Select the corresponding calculation logic based on the period.
      shared_ptr<int32_t> periodType_ {};
      // This field may be returned for externally registered metrics. The name of the physical table in the catalog. For the specific table identifier, see PhysicalTableGuid.
      shared_ptr<string> physicalCatalogTableName_ {};
      // This field may be returned for externally registered metrics. The data type of the corresponding physical column, which can be used to verify the metric result mapping.
      shared_ptr<string> physicalColumnDataType_ {};
      // This field may be returned for externally registered metrics. The metadata remark of the corresponding physical column.
      shared_ptr<string> physicalColumnDesc_ {};
      // This field may be returned for externally registered metrics. Indicates whether the mapped column exists in the corresponding physical table.
      shared_ptr<bool> physicalColumnExist_ {};
      // This field may be returned for externally registered metrics. The name of the column in the physical table that corresponds to the metric result.
      shared_ptr<string> physicalColumnName_ {};
      // This field may be returned for externally registered metrics. The metadata remark of the associated physical table.
      shared_ptr<string> physicalTableDesc_ {};
      // This field may be returned for externally registered metrics. Indicates whether the associated physical table exists, which does not mean that the table already contains data.
      shared_ptr<bool> physicalTableExist_ {};
      // This field may be returned for externally registered metrics. Used to identify the associated physical table in the metadata. The actual format depends on the computing engine.
      shared_ptr<string> physicalTableGuid_ {};
      // This field may be returned for externally registered metrics. The data retention period in days for the corresponding physical table.
      shared_ptr<int32_t> physicalTableLifeCycle_ {};
      // This field may be returned for externally registered metrics. The name of the physical table to which the metric results are written or mapped.
      shared_ptr<string> physicalTableName_ {};
      // This field may be returned for externally registered metrics. The identifier of the scheduling node that produces the physical table. This field can be empty if no associated node exists.
      shared_ptr<string> physicalTableNodeId_ {};
      // This field may be returned for externally registered metrics. The display name of the current owner of the corresponding physical table.
      shared_ptr<string> physicalTableOwnerName_ {};
      // The update frequency of the associated physical table. This field may be returned for externally registered metrics.
      shared_ptr<string> physicalTableUpdateFrequency_ {};
      // The project to which the derived metric belongs. When querying details, use the Id value as ProjectId and ensure the query environment remains consistent.
      shared_ptr<Data::Project> project_ {};
      // The servitization status. Valid values: 0: Not servitized. 1: Servitization succeeded. 2: Servitization failed. This status is independent of the submit status.
      shared_ptr<int32_t> servitizationStatus_ {};
      // The mapping of source metrics referenced for calculation. Read the associated string value by key. This field may be empty if no mapping is recorded.
      Darabonba::Json sourceMetrics_ {};
      // The statistical period used by the metric, including the period identifier, window boundary, and period type.
      shared_ptr<Data::StatPeriod> statPeriod_ {};
      // The development status. Valid values: 0: Draft. 1: Submitting. 2: Submitted. 100: In development. A submitted item in the development environment must still be published separately to the production environment.
      shared_ptr<int32_t> status_ {};
      // The ID of the tenant to which this record belongs.
      shared_ptr<int64_t> tenantId_ {};
      // The identifier of the measurement unit configured for the metric. This field may be empty if no unit is configured.
      shared_ptr<int64_t> unitId_ {};
      // The display unit used for the result value. This field may be empty if no unit is configured.
      shared_ptr<string> unitName_ {};
      // The identifier of the summary table for the business unit to which the metric belongs. You can verify this value against the table IDs in the summary table list of the same business unit.
      shared_ptr<int64_t> unitSummaryId_ {};
      // The name of the summary logical table for the business unit where the metric resides. This name can be used to identify the associated summary table.
      shared_ptr<string> unitSummaryName_ {};
      // The current modeling creation process uses 0 by default. For the specific unit, refer to UnitId and UnitName.
      shared_ptr<int64_t> unitType_ {};
      // The version record selected for this query. Version is the submitted version number, and ModelId is the ID of the modeling object.
      shared_ptr<Data::VersionDTO> versionDTO_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetDerivedIndexVersionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetDerivedIndexVersionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetDerivedIndexVersionResponseBody::Data) };
    inline GetDerivedIndexVersionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetDerivedIndexVersionResponseBody::Data) };
    inline GetDerivedIndexVersionResponseBody& setData(const GetDerivedIndexVersionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetDerivedIndexVersionResponseBody& setData(GetDerivedIndexVersionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetDerivedIndexVersionResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetDerivedIndexVersionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDerivedIndexVersionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetDerivedIndexVersionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. A value of OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The snapshot and version information of the derived metric for a specified version. For the version number, see VersionDTO.Version.
    shared_ptr<GetDerivedIndexVersionResponseBody::Data> data_ {};
    // The HTTP status code returned by the backend.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
