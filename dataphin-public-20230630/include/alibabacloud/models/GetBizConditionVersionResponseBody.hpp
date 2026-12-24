// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETBIZCONDITIONVERSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETBIZCONDITIONVERSIONRESPONSEBODY_HPP_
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
  class GetBizConditionVersionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetBizConditionVersionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetBizConditionVersionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetBizConditionVersionResponseBody() = default ;
    GetBizConditionVersionResponseBody(const GetBizConditionVersionResponseBody &) = default ;
    GetBizConditionVersionResponseBody(GetBizConditionVersionResponseBody &&) = default ;
    GetBizConditionVersionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetBizConditionVersionResponseBody() = default ;
    GetBizConditionVersionResponseBody& operator=(const GetBizConditionVersionResponseBody &) = default ;
    GetBizConditionVersionResponseBody& operator=(GetBizConditionVersionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AdjunctWordLogic, adjunctWordLogic_);
        DARABONBA_PTR_TO_JSON(BizConditionLogics, bizConditionLogics_);
        DARABONBA_PTR_TO_JSON(BizConditionType, bizConditionType_);
        DARABONBA_PTR_TO_JSON(BizEntity, bizEntity_);
        DARABONBA_PTR_TO_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_TO_JSON(BizEntityType, bizEntityType_);
        DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
        DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
        DARABONBA_PTR_TO_JSON(BizUnitCn, bizUnitCn_);
        DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_TO_JSON(Cn, cn_);
        DARABONBA_PTR_TO_JSON(DataDomain, dataDomain_);
        DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
        DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
        DARABONBA_PTR_TO_JSON(Des, des_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
        DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
        DARABONBA_PTR_TO_JSON(LogicSwitch, logicSwitch_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelType, modelType_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
        DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
        DARABONBA_PTR_TO_JSON(Owner, owner_);
        DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
        DARABONBA_PTR_TO_JSON(ProjectCn, projectCn_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
        DARABONBA_PTR_TO_JSON(SourceModelProjectId, sourceModelProjectId_);
        DARABONBA_PTR_TO_JSON(SourcePathAttribute, sourcePathAttribute_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        DARABONBA_PTR_TO_JSON(UsedAttributes, usedAttributes_);
        DARABONBA_PTR_TO_JSON(UsedFields, usedFields_);
        DARABONBA_PTR_TO_JSON(VersionDTO, versionDTO_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AdjunctWordLogic, adjunctWordLogic_);
        DARABONBA_PTR_FROM_JSON(BizConditionLogics, bizConditionLogics_);
        DARABONBA_PTR_FROM_JSON(BizConditionType, bizConditionType_);
        DARABONBA_PTR_FROM_JSON(BizEntity, bizEntity_);
        DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_FROM_JSON(BizEntityType, bizEntityType_);
        DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
        DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
        DARABONBA_PTR_FROM_JSON(BizUnitCn, bizUnitCn_);
        DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_FROM_JSON(Cn, cn_);
        DARABONBA_PTR_FROM_JSON(DataDomain, dataDomain_);
        DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
        DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
        DARABONBA_PTR_FROM_JSON(Des, des_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
        DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
        DARABONBA_PTR_FROM_JSON(LogicSwitch, logicSwitch_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
        DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
        DARABONBA_PTR_FROM_JSON(Owner, owner_);
        DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
        DARABONBA_PTR_FROM_JSON(ProjectCn, projectCn_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
        DARABONBA_PTR_FROM_JSON(SourceModelProjectId, sourceModelProjectId_);
        DARABONBA_PTR_FROM_JSON(SourcePathAttribute, sourcePathAttribute_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        DARABONBA_PTR_FROM_JSON(UsedAttributes, usedAttributes_);
        DARABONBA_PTR_FROM_JSON(UsedFields, usedFields_);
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
        // Indicates whether this version has a publication record. You must still specify the version number to view the version content.
        shared_ptr<bool> existPublished_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The ID of the version record. Use ModelId and Version when querying the version details.
        shared_ptr<int64_t> id_ {};
        // The modeling object ID corresponding to the current version. Pass this value as Id when querying the version details.
        shared_ptr<int64_t> modelId_ {};
        // The value is BIZ_CONDITION, which indicates that the version is subject to business constraints.
        shared_ptr<string> oneDataType_ {};
        // The identifier of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The identifier of the user who generated the version.
        shared_ptr<string> userId_ {};
        // The display name of the user who generated the version.
        shared_ptr<string> userName_ {};
        // If this version is selected, pass the field value as a string to the ModelVersion parameter of the corresponding version details API.
        shared_ptr<string> version_ {};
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
        // The English abbreviation configured for the data domain. This abbreviation can be used to identify the data domain part in a name.
        shared_ptr<string> abbreviation_ {};
        // The user identifier of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The identifier of the business division to which the entity belongs. This value can be used to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name used to display the data domain in the user interface. For the corresponding English name, see Name.
        shared_ptr<string> cn_ {};
        // The user identifier of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The business meaning or usage instructions of the data domain. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The Chinese path that includes the parent data domains.
        shared_ptr<string> fullCn_ {};
        // The English path that includes the parent data domains.
        shared_ptr<string> fullName_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The unique identifier of the data domain within its scope.
        shared_ptr<int64_t> id_ {};
        // The user identifier of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // The English name that identifies the data domain. To display the Chinese name, use Cn.
        shared_ptr<string> name_ {};
        // The user identifier of the person responsible for daily O&M.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. To identify the user, use OpsOwner.
        shared_ptr<string> opsOwnerName_ {};
        // The user identifier of the current owner. This may differ from the creator after a personnel change.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. To identify the user, use Owner.
        shared_ptr<string> ownerName_ {};
        // Points to the direct parent when building the data domain hierarchy. The top level may not have a parent.
        shared_ptr<int64_t> parentDataDomainId_ {};
        // The identifier of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class BizEntity : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const BizEntity& obj) { 
          DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
          DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OnlineStatus, onlineStatus_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(SubdividedType, subdividedType_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, BizEntity& obj) { 
          DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
          DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OnlineStatus, onlineStatus_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(SubdividedType, subdividedType_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        BizEntity() = default ;
        BizEntity(const BizEntity &) = default ;
        BizEntity(BizEntity &&) = default ;
        BizEntity(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~BizEntity() = default ;
        BizEntity& operator=(const BizEntity &) = default ;
        BizEntity& operator=(BizEntity &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr
        && this->dataDomainId_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr && this->des_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->name_ == nullptr
        && this->onlineStatus_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr
        && this->status_ == nullptr && this->subdividedType_ == nullptr && this->tenantId_ == nullptr && this->type_ == nullptr; };
        // approvalProcessId Field Functions 
        bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
        void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
        inline string getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, "") };
        inline BizEntity& setApprovalProcessId(string approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


        // approvalStatus Field Functions 
        bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
        void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
        inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
        inline BizEntity& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline BizEntity& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline BizEntity& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline BizEntity& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline BizEntity& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataDomainId Field Functions 
        bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
        void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
        inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
        inline BizEntity& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline BizEntity& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline BizEntity& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline BizEntity& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline BizEntity& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline BizEntity& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline BizEntity& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline BizEntity& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline BizEntity& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline BizEntity& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // onlineStatus Field Functions 
        bool hasOnlineStatus() const { return this->onlineStatus_ != nullptr;};
        void deleteOnlineStatus() { this->onlineStatus_ = nullptr;};
        inline string getOnlineStatus() const { DARABONBA_PTR_GET_DEFAULT(onlineStatus_, "") };
        inline BizEntity& setOnlineStatus(string onlineStatus) { DARABONBA_PTR_SET_VALUE(onlineStatus_, onlineStatus) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline BizEntity& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline BizEntity& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline BizEntity& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline BizEntity& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline BizEntity& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // subdividedType Field Functions 
        bool hasSubdividedType() const { return this->subdividedType_ != nullptr;};
        void deleteSubdividedType() { this->subdividedType_ = nullptr;};
        inline string getSubdividedType() const { DARABONBA_PTR_GET_DEFAULT(subdividedType_, "") };
        inline BizEntity& setSubdividedType(string subdividedType) { DARABONBA_PTR_SET_VALUE(subdividedType_, subdividedType) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline BizEntity& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline BizEntity& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The flow instance identity associated after entering the approval flow. This value can be empty if no approval is initiated.
        shared_ptr<string> approvalProcessId_ {};
        // The approval status, returned when an approval record exists. Valid values: INIT for initial, APPROVING for approving, AGREE for approved, REJECT for rejected, FAILED for failed, and REVOKE for revoked.
        shared_ptr<string> approvalStatus_ {};
        // The user identifier of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The identifier of the business division to which the entity belongs. This value can be used to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name of the business entity, used for display in the console. For the English name, see Name.
        shared_ptr<string> cn_ {};
        // The identifier of the data domain to which the entity belongs. This value is used separately from the business division ID.
        shared_ptr<int64_t> dataDomainId_ {};
        // The user identifier of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The description of the business meaning or usage instructions for the business entity. This value can be empty if not specified.
        shared_ptr<string> des_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The unique identifier of the business entity within its scope.
        shared_ptr<int64_t> id_ {};
        // The user identifier of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier for this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // The English name of the business entity. To display the Chinese name, use Cn.
        shared_ptr<string> name_ {};
        // Valid values: SUBMITTED: Submitted. APPROVING: Under approval. PUBLISHED: Online. REJECT: Rejected.
        shared_ptr<string> onlineStatus_ {};
        // The user identifier of the person responsible for daily O&M.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. To identify the user, use OpsOwner.
        shared_ptr<string> opsOwnerName_ {};
        // The user identifier of the current owner. This may differ from the creator after a personnel change.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. To identify the user, use Owner.
        shared_ptr<string> ownerName_ {};
        // Valid values: 0: Draft. 1: Submitting. 2: Submitted. 100: Developing. 200: Publishing. 201: Published. For the online status, see OnlineStatus.
        shared_ptr<int32_t> status_ {};
        // For business objects, valid values are NORMAL: Normal, ENUM: Enumeration, VIRTUAL: Virtual, and HIERARCHY: Hierarchy. For business activities, valid values are BIZ_EVENT: Event, BIZ_SNAPSHOT: Snapshot, and BIZ_PROCESS: Process.
        shared_ptr<string> subdividedType_ {};
        // The identifier of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
        // Valid values: BIZ_OBJECT: Business object. BIZ_PROCESS: Business activity. For specific subtypes, see SubdividedType.
        shared_ptr<string> type_ {};
      };

      class BizConditionLogics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const BizConditionLogics& obj) { 
          DARABONBA_PTR_TO_JSON(AdjunctWordLogic, adjunctWordLogic_);
          DARABONBA_PTR_TO_JSON(AdjunctWordLogicId, adjunctWordLogicId_);
          DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_TO_JSON(BizConditionLogicTreeJson, bizConditionLogicTreeJson_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(LogicSourceIds, logicSourceIds_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ModelName, modelName_);
          DARABONBA_PTR_TO_JSON(ModelProjectId, modelProjectId_);
          DARABONBA_PTR_TO_JSON(ModelType, modelType_);
          DARABONBA_PTR_TO_JSON(ParentBizConditionIds, parentBizConditionIds_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(SourcePathAttribute, sourcePathAttribute_);
          DARABONBA_PTR_TO_JSON(UsedAttributes, usedAttributes_);
          DARABONBA_PTR_TO_JSON(UsedFields, usedFields_);
        };
        friend void from_json(const Darabonba::Json& j, BizConditionLogics& obj) { 
          DARABONBA_PTR_FROM_JSON(AdjunctWordLogic, adjunctWordLogic_);
          DARABONBA_PTR_FROM_JSON(AdjunctWordLogicId, adjunctWordLogicId_);
          DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
          DARABONBA_PTR_FROM_JSON(BizConditionLogicTreeJson, bizConditionLogicTreeJson_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(LogicSourceIds, logicSourceIds_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
          DARABONBA_PTR_FROM_JSON(ModelProjectId, modelProjectId_);
          DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
          DARABONBA_PTR_FROM_JSON(ParentBizConditionIds, parentBizConditionIds_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(SourcePathAttribute, sourcePathAttribute_);
          DARABONBA_PTR_FROM_JSON(UsedAttributes, usedAttributes_);
          DARABONBA_PTR_FROM_JSON(UsedFields, usedFields_);
        };
        BizConditionLogics() = default ;
        BizConditionLogics(const BizConditionLogics &) = default ;
        BizConditionLogics(BizConditionLogics &&) = default ;
        BizConditionLogics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~BizConditionLogics() = default ;
        BizConditionLogics& operator=(const BizConditionLogics &) = default ;
        BizConditionLogics& operator=(BizConditionLogics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->adjunctWordLogic_ == nullptr
        && this->adjunctWordLogicId_ == nullptr && this->bizConditionId_ == nullptr && this->bizConditionLogicTreeJson_ == nullptr && this->id_ == nullptr && this->logicSourceIds_ == nullptr
        && this->modelId_ == nullptr && this->modelName_ == nullptr && this->modelProjectId_ == nullptr && this->modelType_ == nullptr && this->parentBizConditionIds_ == nullptr
        && this->periodType_ == nullptr && this->sourcePathAttribute_ == nullptr && this->usedAttributes_ == nullptr && this->usedFields_ == nullptr; };
        // adjunctWordLogic Field Functions 
        bool hasAdjunctWordLogic() const { return this->adjunctWordLogic_ != nullptr;};
        void deleteAdjunctWordLogic() { this->adjunctWordLogic_ = nullptr;};
        inline string getAdjunctWordLogic() const { DARABONBA_PTR_GET_DEFAULT(adjunctWordLogic_, "") };
        inline BizConditionLogics& setAdjunctWordLogic(string adjunctWordLogic) { DARABONBA_PTR_SET_VALUE(adjunctWordLogic_, adjunctWordLogic) };


        // adjunctWordLogicId Field Functions 
        bool hasAdjunctWordLogicId() const { return this->adjunctWordLogicId_ != nullptr;};
        void deleteAdjunctWordLogicId() { this->adjunctWordLogicId_ = nullptr;};
        inline string getAdjunctWordLogicId() const { DARABONBA_PTR_GET_DEFAULT(adjunctWordLogicId_, "") };
        inline BizConditionLogics& setAdjunctWordLogicId(string adjunctWordLogicId) { DARABONBA_PTR_SET_VALUE(adjunctWordLogicId_, adjunctWordLogicId) };


        // bizConditionId Field Functions 
        bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
        void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
        inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
        inline BizConditionLogics& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


        // bizConditionLogicTreeJson Field Functions 
        bool hasBizConditionLogicTreeJson() const { return this->bizConditionLogicTreeJson_ != nullptr;};
        void deleteBizConditionLogicTreeJson() { this->bizConditionLogicTreeJson_ = nullptr;};
        inline string getBizConditionLogicTreeJson() const { DARABONBA_PTR_GET_DEFAULT(bizConditionLogicTreeJson_, "") };
        inline BizConditionLogics& setBizConditionLogicTreeJson(string bizConditionLogicTreeJson) { DARABONBA_PTR_SET_VALUE(bizConditionLogicTreeJson_, bizConditionLogicTreeJson) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline BizConditionLogics& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // logicSourceIds Field Functions 
        bool hasLogicSourceIds() const { return this->logicSourceIds_ != nullptr;};
        void deleteLogicSourceIds() { this->logicSourceIds_ = nullptr;};
        inline const vector<int64_t> & getLogicSourceIds() const { DARABONBA_PTR_GET_CONST(logicSourceIds_, vector<int64_t>) };
        inline vector<int64_t> getLogicSourceIds() { DARABONBA_PTR_GET(logicSourceIds_, vector<int64_t>) };
        inline BizConditionLogics& setLogicSourceIds(const vector<int64_t> & logicSourceIds) { DARABONBA_PTR_SET_VALUE(logicSourceIds_, logicSourceIds) };
        inline BizConditionLogics& setLogicSourceIds(vector<int64_t> && logicSourceIds) { DARABONBA_PTR_SET_RVALUE(logicSourceIds_, logicSourceIds) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline BizConditionLogics& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline BizConditionLogics& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // modelProjectId Field Functions 
        bool hasModelProjectId() const { return this->modelProjectId_ != nullptr;};
        void deleteModelProjectId() { this->modelProjectId_ = nullptr;};
        inline int64_t getModelProjectId() const { DARABONBA_PTR_GET_DEFAULT(modelProjectId_, 0L) };
        inline BizConditionLogics& setModelProjectId(int64_t modelProjectId) { DARABONBA_PTR_SET_VALUE(modelProjectId_, modelProjectId) };


        // modelType Field Functions 
        bool hasModelType() const { return this->modelType_ != nullptr;};
        void deleteModelType() { this->modelType_ = nullptr;};
        inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
        inline BizConditionLogics& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


        // parentBizConditionIds Field Functions 
        bool hasParentBizConditionIds() const { return this->parentBizConditionIds_ != nullptr;};
        void deleteParentBizConditionIds() { this->parentBizConditionIds_ = nullptr;};
        inline const vector<int64_t> & getParentBizConditionIds() const { DARABONBA_PTR_GET_CONST(parentBizConditionIds_, vector<int64_t>) };
        inline vector<int64_t> getParentBizConditionIds() { DARABONBA_PTR_GET(parentBizConditionIds_, vector<int64_t>) };
        inline BizConditionLogics& setParentBizConditionIds(const vector<int64_t> & parentBizConditionIds) { DARABONBA_PTR_SET_VALUE(parentBizConditionIds_, parentBizConditionIds) };
        inline BizConditionLogics& setParentBizConditionIds(vector<int64_t> && parentBizConditionIds) { DARABONBA_PTR_SET_RVALUE(parentBizConditionIds_, parentBizConditionIds) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline int32_t getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, 0) };
        inline BizConditionLogics& setPeriodType(int32_t periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // sourcePathAttribute Field Functions 
        bool hasSourcePathAttribute() const { return this->sourcePathAttribute_ != nullptr;};
        void deleteSourcePathAttribute() { this->sourcePathAttribute_ = nullptr;};
        inline string getSourcePathAttribute() const { DARABONBA_PTR_GET_DEFAULT(sourcePathAttribute_, "") };
        inline BizConditionLogics& setSourcePathAttribute(string sourcePathAttribute) { DARABONBA_PTR_SET_VALUE(sourcePathAttribute_, sourcePathAttribute) };


        // usedAttributes Field Functions 
        bool hasUsedAttributes() const { return this->usedAttributes_ != nullptr;};
        void deleteUsedAttributes() { this->usedAttributes_ = nullptr;};
        inline const vector<string> & getUsedAttributes() const { DARABONBA_PTR_GET_CONST(usedAttributes_, vector<string>) };
        inline vector<string> getUsedAttributes() { DARABONBA_PTR_GET(usedAttributes_, vector<string>) };
        inline BizConditionLogics& setUsedAttributes(const vector<string> & usedAttributes) { DARABONBA_PTR_SET_VALUE(usedAttributes_, usedAttributes) };
        inline BizConditionLogics& setUsedAttributes(vector<string> && usedAttributes) { DARABONBA_PTR_SET_RVALUE(usedAttributes_, usedAttributes) };


        // usedFields Field Functions 
        bool hasUsedFields() const { return this->usedFields_ != nullptr;};
        void deleteUsedFields() { this->usedFields_ = nullptr;};
        inline const vector<string> & getUsedFields() const { DARABONBA_PTR_GET_CONST(usedFields_, vector<string>) };
        inline vector<string> getUsedFields() { DARABONBA_PTR_GET(usedFields_, vector<string>) };
        inline BizConditionLogics& setUsedFields(const vector<string> & usedFields) { DARABONBA_PTR_SET_VALUE(usedFields_, usedFields) };
        inline BizConditionLogics& setUsedFields(vector<string> && usedFields) { DARABONBA_PTR_SET_RVALUE(usedFields_, usedFields) };


      protected:
        // The filter condition that includes data in statistics when met. For composite filters, you can view the relationships in the itemized logic tree.
        shared_ptr<string> adjunctWordLogic_ {};
        // A legacy reserved field. This value is not mapped for the current itemized logic. To query referenced business filters, use ParentBizConditionIds or LogicSourceIds.
        shared_ptr<string> adjunctWordLogicId_ {};
        // The business filter associated with the current logic. Pass this value as the Id parameter when calling GetBizCondition to query the filter condition.
        shared_ptr<int64_t> bizConditionId_ {};
        // The nesting relationship of composite conditions, returned as a JSON string. Parse the string first, and then view the referenced filters and logical relationships by branch.
        shared_ptr<string> bizConditionLogicTreeJson_ {};
        // Distinguishes multiple computing logics of the same object. This value cannot be used as the ID of the object itself.
        shared_ptr<int64_t> id_ {};
        // The list of business filter IDs directly referenced by the computing logic. You can query each item by using GetBizCondition.
        shared_ptr<vector<int64_t>> logicSourceIds_ {};
        // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logic may not have a single source.
        shared_ptr<int64_t> modelId_ {};
        // The name of the source table used by the current computing logic. Combine this value with ModelProjectId for cross-project positioning.
        shared_ptr<string> modelName_ {};
        // The ProjectId used when querying the table referenced by this logic. This value may differ from the project to which the metric or filter belongs.
        shared_ptr<int64_t> modelProjectId_ {};
        // The type of the source logical table. Valid values: DIM for dimension table, and DWD for fact table. This parameter is used to select the source details API operation.
        shared_ptr<string> modelType_ {};
        // The list of business filter IDs referenced by the composite logic. You can pass each ID as the Id parameter to GetBizCondition to query the condition.
        shared_ptr<vector<int64_t>> parentBizConditionIds_ {};
        // The computing period type. Valid values: 1 for day, 2 for hour, and 3 for minute. Select the corresponding computing logic based on the period.
        shared_ptr<int32_t> periodType_ {};
        // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read SourcePathAttribute on the business filter object.
        shared_ptr<string> sourcePathAttribute_ {};
        // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read UsedAttributes on the business filter object.
        shared_ptr<vector<string>> usedAttributes_ {};
        // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read UsedFields on the business filter object.
        shared_ptr<vector<string>> usedFields_ {};
      };

      virtual bool empty() const override { return this->adjunctWordLogic_ == nullptr
        && this->bizConditionLogics_ == nullptr && this->bizConditionType_ == nullptr && this->bizEntity_ == nullptr && this->bizEntityId_ == nullptr && this->bizEntityType_ == nullptr
        && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizUnitCn_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr
        && this->dataDomain_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr && this->des_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->logicSwitch_ == nullptr
        && this->modelId_ == nullptr && this->modelType_ == nullptr && this->name_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr
        && this->owner_ == nullptr && this->ownerName_ == nullptr && this->projectCn_ == nullptr && this->projectId_ == nullptr && this->projectName_ == nullptr
        && this->sourceModelProjectId_ == nullptr && this->sourcePathAttribute_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr && this->usedAttributes_ == nullptr
        && this->usedFields_ == nullptr && this->versionDTO_ == nullptr; };
      // adjunctWordLogic Field Functions 
      bool hasAdjunctWordLogic() const { return this->adjunctWordLogic_ != nullptr;};
      void deleteAdjunctWordLogic() { this->adjunctWordLogic_ = nullptr;};
      inline string getAdjunctWordLogic() const { DARABONBA_PTR_GET_DEFAULT(adjunctWordLogic_, "") };
      inline Data& setAdjunctWordLogic(string adjunctWordLogic) { DARABONBA_PTR_SET_VALUE(adjunctWordLogic_, adjunctWordLogic) };


      // bizConditionLogics Field Functions 
      bool hasBizConditionLogics() const { return this->bizConditionLogics_ != nullptr;};
      void deleteBizConditionLogics() { this->bizConditionLogics_ = nullptr;};
      inline const vector<Data::BizConditionLogics> & getBizConditionLogics() const { DARABONBA_PTR_GET_CONST(bizConditionLogics_, vector<Data::BizConditionLogics>) };
      inline vector<Data::BizConditionLogics> getBizConditionLogics() { DARABONBA_PTR_GET(bizConditionLogics_, vector<Data::BizConditionLogics>) };
      inline Data& setBizConditionLogics(const vector<Data::BizConditionLogics> & bizConditionLogics) { DARABONBA_PTR_SET_VALUE(bizConditionLogics_, bizConditionLogics) };
      inline Data& setBizConditionLogics(vector<Data::BizConditionLogics> && bizConditionLogics) { DARABONBA_PTR_SET_RVALUE(bizConditionLogics_, bizConditionLogics) };


      // bizConditionType Field Functions 
      bool hasBizConditionType() const { return this->bizConditionType_ != nullptr;};
      void deleteBizConditionType() { this->bizConditionType_ = nullptr;};
      inline int32_t getBizConditionType() const { DARABONBA_PTR_GET_DEFAULT(bizConditionType_, 0) };
      inline Data& setBizConditionType(int32_t bizConditionType) { DARABONBA_PTR_SET_VALUE(bizConditionType_, bizConditionType) };


      // bizEntity Field Functions 
      bool hasBizEntity() const { return this->bizEntity_ != nullptr;};
      void deleteBizEntity() { this->bizEntity_ = nullptr;};
      inline const Data::BizEntity & getBizEntity() const { DARABONBA_PTR_GET_CONST(bizEntity_, Data::BizEntity) };
      inline Data::BizEntity getBizEntity() { DARABONBA_PTR_GET(bizEntity_, Data::BizEntity) };
      inline Data& setBizEntity(const Data::BizEntity & bizEntity) { DARABONBA_PTR_SET_VALUE(bizEntity_, bizEntity) };
      inline Data& setBizEntity(Data::BizEntity && bizEntity) { DARABONBA_PTR_SET_RVALUE(bizEntity_, bizEntity) };


      // bizEntityId Field Functions 
      bool hasBizEntityId() const { return this->bizEntityId_ != nullptr;};
      void deleteBizEntityId() { this->bizEntityId_ = nullptr;};
      inline int64_t getBizEntityId() const { DARABONBA_PTR_GET_DEFAULT(bizEntityId_, 0L) };
      inline Data& setBizEntityId(int64_t bizEntityId) { DARABONBA_PTR_SET_VALUE(bizEntityId_, bizEntityId) };


      // bizEntityType Field Functions 
      bool hasBizEntityType() const { return this->bizEntityType_ != nullptr;};
      void deleteBizEntityType() { this->bizEntityType_ = nullptr;};
      inline int64_t getBizEntityType() const { DARABONBA_PTR_GET_DEFAULT(bizEntityType_, 0L) };
      inline Data& setBizEntityType(int64_t bizEntityType) { DARABONBA_PTR_SET_VALUE(bizEntityType_, bizEntityType) };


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


      // bizUnitCn Field Functions 
      bool hasBizUnitCn() const { return this->bizUnitCn_ != nullptr;};
      void deleteBizUnitCn() { this->bizUnitCn_ = nullptr;};
      inline string getBizUnitCn() const { DARABONBA_PTR_GET_DEFAULT(bizUnitCn_, "") };
      inline Data& setBizUnitCn(string bizUnitCn) { DARABONBA_PTR_SET_VALUE(bizUnitCn_, bizUnitCn) };


      // bizUnitId Field Functions 
      bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
      void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
      inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
      inline Data& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


      // cn Field Functions 
      bool hasCn() const { return this->cn_ != nullptr;};
      void deleteCn() { this->cn_ = nullptr;};
      inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
      inline Data& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


      // dataDomain Field Functions 
      bool hasDataDomain() const { return this->dataDomain_ != nullptr;};
      void deleteDataDomain() { this->dataDomain_ = nullptr;};
      inline const Data::DataDomain & getDataDomain() const { DARABONBA_PTR_GET_CONST(dataDomain_, Data::DataDomain) };
      inline Data::DataDomain getDataDomain() { DARABONBA_PTR_GET(dataDomain_, Data::DataDomain) };
      inline Data& setDataDomain(const Data::DataDomain & dataDomain) { DARABONBA_PTR_SET_VALUE(dataDomain_, dataDomain) };
      inline Data& setDataDomain(Data::DataDomain && dataDomain) { DARABONBA_PTR_SET_RVALUE(dataDomain_, dataDomain) };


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


      // des Field Functions 
      bool hasDes() const { return this->des_ != nullptr;};
      void deleteDes() { this->des_ = nullptr;};
      inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
      inline Data& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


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


      // logicSwitch Field Functions 
      bool hasLogicSwitch() const { return this->logicSwitch_ != nullptr;};
      void deleteLogicSwitch() { this->logicSwitch_ = nullptr;};
      inline bool getLogicSwitch() const { DARABONBA_PTR_GET_DEFAULT(logicSwitch_, false) };
      inline Data& setLogicSwitch(bool logicSwitch) { DARABONBA_PTR_SET_VALUE(logicSwitch_, logicSwitch) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
      inline Data& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // modelType Field Functions 
      bool hasModelType() const { return this->modelType_ != nullptr;};
      void deleteModelType() { this->modelType_ = nullptr;};
      inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
      inline Data& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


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


      // projectCn Field Functions 
      bool hasProjectCn() const { return this->projectCn_ != nullptr;};
      void deleteProjectCn() { this->projectCn_ = nullptr;};
      inline string getProjectCn() const { DARABONBA_PTR_GET_DEFAULT(projectCn_, "") };
      inline Data& setProjectCn(string projectCn) { DARABONBA_PTR_SET_VALUE(projectCn_, projectCn) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline Data& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // sourceModelProjectId Field Functions 
      bool hasSourceModelProjectId() const { return this->sourceModelProjectId_ != nullptr;};
      void deleteSourceModelProjectId() { this->sourceModelProjectId_ = nullptr;};
      inline int64_t getSourceModelProjectId() const { DARABONBA_PTR_GET_DEFAULT(sourceModelProjectId_, 0L) };
      inline Data& setSourceModelProjectId(int64_t sourceModelProjectId) { DARABONBA_PTR_SET_VALUE(sourceModelProjectId_, sourceModelProjectId) };


      // sourcePathAttribute Field Functions 
      bool hasSourcePathAttribute() const { return this->sourcePathAttribute_ != nullptr;};
      void deleteSourcePathAttribute() { this->sourcePathAttribute_ = nullptr;};
      inline string getSourcePathAttribute() const { DARABONBA_PTR_GET_DEFAULT(sourcePathAttribute_, "") };
      inline Data& setSourcePathAttribute(string sourcePathAttribute) { DARABONBA_PTR_SET_VALUE(sourcePathAttribute_, sourcePathAttribute) };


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


      // usedAttributes Field Functions 
      bool hasUsedAttributes() const { return this->usedAttributes_ != nullptr;};
      void deleteUsedAttributes() { this->usedAttributes_ = nullptr;};
      inline const vector<string> & getUsedAttributes() const { DARABONBA_PTR_GET_CONST(usedAttributes_, vector<string>) };
      inline vector<string> getUsedAttributes() { DARABONBA_PTR_GET(usedAttributes_, vector<string>) };
      inline Data& setUsedAttributes(const vector<string> & usedAttributes) { DARABONBA_PTR_SET_VALUE(usedAttributes_, usedAttributes) };
      inline Data& setUsedAttributes(vector<string> && usedAttributes) { DARABONBA_PTR_SET_RVALUE(usedAttributes_, usedAttributes) };


      // usedFields Field Functions 
      bool hasUsedFields() const { return this->usedFields_ != nullptr;};
      void deleteUsedFields() { this->usedFields_ = nullptr;};
      inline const vector<string> & getUsedFields() const { DARABONBA_PTR_GET_CONST(usedFields_, vector<string>) };
      inline vector<string> getUsedFields() { DARABONBA_PTR_GET(usedFields_, vector<string>) };
      inline Data& setUsedFields(const vector<string> & usedFields) { DARABONBA_PTR_SET_VALUE(usedFields_, usedFields) };
      inline Data& setUsedFields(vector<string> && usedFields) { DARABONBA_PTR_SET_RVALUE(usedFields_, usedFields) };


      // versionDTO Field Functions 
      bool hasVersionDTO() const { return this->versionDTO_ != nullptr;};
      void deleteVersionDTO() { this->versionDTO_ = nullptr;};
      inline const Data::VersionDTO & getVersionDTO() const { DARABONBA_PTR_GET_CONST(versionDTO_, Data::VersionDTO) };
      inline Data::VersionDTO getVersionDTO() { DARABONBA_PTR_GET(versionDTO_, Data::VersionDTO) };
      inline Data& setVersionDTO(const Data::VersionDTO & versionDTO) { DARABONBA_PTR_SET_VALUE(versionDTO_, versionDTO) };
      inline Data& setVersionDTO(Data::VersionDTO && versionDTO) { DARABONBA_PTR_SET_RVALUE(versionDTO_, versionDTO) };


    protected:
      // The filter condition that includes data in statistics when met. For composite filters, you can view the relationships in the itemized logic tree.
      shared_ptr<string> adjunctWordLogic_ {};
      // The filter logic organized by computing period. For basic filters, view the filter expression. For composite filters, view the parent filter ID and the composite logic tree.
      shared_ptr<vector<Data::BizConditionLogics>> bizConditionLogics_ {};
      // The business filter type. Valid values: 0 for basic business filter, and 2 for composite business filter. In legacy data, 1 indicates a derived business filter.
      shared_ptr<int32_t> bizConditionType_ {};
      // The information about the associated business entity. Type distinguishes between business objects and business activities, and SubdividedType provides the subdivided type.
      shared_ptr<Data::BizEntity> bizEntity_ {};
      // The identifier of the associated business object or business activity. For the entity category, see BizEntity.Type.
      shared_ptr<int64_t> bizEntityId_ {};
      // The entity category code in legacy records. This field may be empty. To distinguish between business objects and business activities, use BizEntity.Type.
      shared_ptr<int64_t> bizEntityType_ {};
      // The user identifier of the business owner responsible for the business definition.
      shared_ptr<string> bizOwner_ {};
      // The display name of the business owner for this record. Use BizOwner to identify the user.
      shared_ptr<string> bizOwnerName_ {};
      // The Chinese name used to display the business unit. To query the business unit, use BizUnitId.
      shared_ptr<string> bizUnitCn_ {};
      // The identifier of the business division to which the entity belongs. This value can be used to limit the scope of list queries.
      shared_ptr<int64_t> bizUnitId_ {};
      // The Chinese name used to display the business qualifier in the user interface. For the corresponding English name, see Name.
      shared_ptr<string> cn_ {};
      // The information about the data domain to which the entity belongs, including the identifier and name of the current level and the identifier of the parent data domain. This information can be used to locate the business ownership.
      shared_ptr<Data::DataDomain> dataDomain_ {};
      // The user identifier of the data owner responsible for data management.
      shared_ptr<string> dataOwner_ {};
      // The display name of the data owner for this record. Use DataOwner to identify the user.
      shared_ptr<string> dataOwnerName_ {};
      // Records the business meaning or usage instructions of the business condition. This field can be empty if not specified.
      shared_ptr<string> des_ {};
      // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
      shared_ptr<string> gmtCreate_ {};
      // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
      shared_ptr<string> gmtModified_ {};
      // The object ID used to query the details of the business condition. Pass this value to the Id parameter of GetBizCondition.
      shared_ptr<int64_t> id_ {};
      // The user identifier of the user who last modified this record.
      shared_ptr<string> lastModifier_ {};
      // The display name of the last modifier for this record. Use LastModifier to identify the user.
      shared_ptr<string> lastModifierName_ {};
      // Indicates whether calculation logic is configured. If the value is true, view the itemized logic by period. If the value is false, same-source queries may not have available groups.
      shared_ptr<bool> logicSwitch_ {};
      // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logic may not have a single source.
      shared_ptr<int64_t> modelId_ {};
      // The type of the source logical table. Valid values: DIM for dimension table, and DWD for fact table. This parameter is used to select the source details API operation.
      shared_ptr<string> modelType_ {};
      // The English name of the business condition. To display the Chinese name, read the Cn field.
      shared_ptr<string> name_ {};
      // The user identifier of the person responsible for daily O&M.
      shared_ptr<string> opsOwner_ {};
      // The display name of the O&M owner for this record. To identify the user, use OpsOwner.
      shared_ptr<string> opsOwnerName_ {};
      // The user identifier of the current owner. This may differ from the creator after a personnel change.
      shared_ptr<string> owner_ {};
      // The display name of the owner for this record. To identify the user, use Owner.
      shared_ptr<string> ownerName_ {};
      // The display name of the project to which the object belongs.
      shared_ptr<string> projectCn_ {};
      // The ID of the project to which the object belongs. Pass this value together with Env when querying the object.
      shared_ptr<int64_t> projectId_ {};
      // The English name of the project to which the object belongs. Use the corresponding project ID when calling the details API operation.
      shared_ptr<string> projectName_ {};
      // The project to which the source logical table belongs. Use this value together with ModelId when querying the source table.
      shared_ptr<int64_t> sourceModelProjectId_ {};
      // The source path and attribute name of the logical reference. This field can be empty if no path is involved.
      shared_ptr<string> sourcePathAttribute_ {};
      // The development status. Valid values:
      // - 0: Draft.
      // - 1: Submitting.
      // - 2: Submitted.
      // - 100: Developing.
      // Objects submitted in the development environment must be separately published to the production environment.
      shared_ptr<int32_t> status_ {};
      // The identifier of the tenant to which this record belongs.
      shared_ptr<int64_t> tenantId_ {};
      // The list of attributes referenced in the calculation expression. This list is used to verify logical attribute dependencies.
      shared_ptr<vector<string>> usedAttributes_ {};
      // The list of field names referenced in the calculation expression. The field names may contain the source table prefix, such as fct_c21c3ac0af.rpc_amount.
      shared_ptr<vector<string>> usedFields_ {};
      // The version record selected for the current query. Version is the submitted version number, and ModelId is the modeling object ID.
      shared_ptr<Data::VersionDTO> versionDTO_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetBizConditionVersionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetBizConditionVersionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetBizConditionVersionResponseBody::Data) };
    inline GetBizConditionVersionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetBizConditionVersionResponseBody::Data) };
    inline GetBizConditionVersionResponseBody& setData(const GetBizConditionVersionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetBizConditionVersionResponseBody& setData(GetBizConditionVersionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetBizConditionVersionResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetBizConditionVersionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetBizConditionVersionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetBizConditionVersionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. A value of OK indicates that the request is normal.
    shared_ptr<string> code_ {};
    // The snapshot and version information of the business filter for a specified version. For the version number, see VersionDTO.Version.
    shared_ptr<GetBizConditionVersionResponseBody::Data> data_ {};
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
