// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTATOMICINDEXRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTATOMICINDEXRESPONSEBODY_HPP_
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
  class ListAtomicIndexResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListAtomicIndexResponseBody() = default ;
    ListAtomicIndexResponseBody(const ListAtomicIndexResponseBody &) = default ;
    ListAtomicIndexResponseBody(ListAtomicIndexResponseBody &&) = default ;
    ListAtomicIndexResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAtomicIndexResponseBody() = default ;
    ListAtomicIndexResponseBody& operator=(const ListAtomicIndexResponseBody &) = default ;
    ListAtomicIndexResponseBody& operator=(ListAtomicIndexResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      class DataItem : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
          DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
          DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_TO_JSON(AtomIndexLogic, atomIndexLogic_);
          DARABONBA_PTR_TO_JSON(AtomIndexType, atomIndexType_);
          DARABONBA_PTR_TO_JSON(AtomicIndexLogics, atomicIndexLogics_);
          DARABONBA_PTR_TO_JSON(BizEntity, bizEntity_);
          DARABONBA_PTR_TO_JSON(BizEntityId, bizEntityId_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IsAccSum, isAccSum_);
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
          DARABONBA_PTR_TO_JSON(ParentIds, parentIds_);
          DARABONBA_PTR_TO_JSON(PeriodTypes, periodTypes_);
          DARABONBA_PTR_TO_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
          DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
          DARABONBA_PTR_TO_JSON(SourceModelProjectId, sourceModelProjectId_);
          DARABONBA_PTR_TO_JSON(SourcePathAttribute, sourcePathAttribute_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          DARABONBA_PTR_TO_JSON(TimeColAttributeId, timeColAttributeId_);
          DARABONBA_PTR_TO_JSON(TimeColFormat, timeColFormat_);
          DARABONBA_PTR_TO_JSON(UnitId, unitId_);
          DARABONBA_PTR_TO_JSON(UnitName, unitName_);
          DARABONBA_PTR_TO_JSON(UnitType, unitType_);
          DARABONBA_PTR_TO_JSON(UsedAttributes, usedAttributes_);
          DARABONBA_PTR_TO_JSON(UsedFields, usedFields_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
          DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_FROM_JSON(AtomIndexLogic, atomIndexLogic_);
          DARABONBA_PTR_FROM_JSON(AtomIndexType, atomIndexType_);
          DARABONBA_PTR_FROM_JSON(AtomicIndexLogics, atomicIndexLogics_);
          DARABONBA_PTR_FROM_JSON(BizEntity, bizEntity_);
          DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IsAccSum, isAccSum_);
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
          DARABONBA_PTR_FROM_JSON(ParentIds, parentIds_);
          DARABONBA_PTR_FROM_JSON(PeriodTypes, periodTypes_);
          DARABONBA_PTR_FROM_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
          DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
          DARABONBA_PTR_FROM_JSON(SourceModelProjectId, sourceModelProjectId_);
          DARABONBA_PTR_FROM_JSON(SourcePathAttribute, sourcePathAttribute_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          DARABONBA_PTR_FROM_JSON(TimeColAttributeId, timeColAttributeId_);
          DARABONBA_PTR_FROM_JSON(TimeColFormat, timeColFormat_);
          DARABONBA_PTR_FROM_JSON(UnitId, unitId_);
          DARABONBA_PTR_FROM_JSON(UnitName, unitName_);
          DARABONBA_PTR_FROM_JSON(UnitType, unitType_);
          DARABONBA_PTR_FROM_JSON(UsedAttributes, usedAttributes_);
          DARABONBA_PTR_FROM_JSON(UsedFields, usedFields_);
        };
        DataItem() = default ;
        DataItem(const DataItem &) = default ;
        DataItem(DataItem &&) = default ;
        DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataItem() = default ;
        DataItem& operator=(const DataItem &) = default ;
        DataItem& operator=(DataItem &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
          // The English abbreviation configured for the data domain. This can be used to identify the data domain part in naming.
          shared_ptr<string> abbreviation_ {};
          // The user ID of the business owner responsible for the business logic.
          shared_ptr<string> bizOwner_ {};
          // The display name of the business owner for this record. Use BizOwner to identify the user.
          shared_ptr<string> bizOwnerName_ {};
          // The ID of the business unit to which the entity belongs. This can be used to restrict the list query scope.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the data domain used for UI display. For the corresponding English name, refer to Name.
          shared_ptr<string> cn_ {};
          // The user ID of the data owner responsible for data management.
          shared_ptr<string> dataOwner_ {};
          // The display name of the data owner for this record. Use DataOwner to identify the user.
          shared_ptr<string> dataOwnerName_ {};
          // The business meaning or usage instructions of the data domain. This field can be empty if not specified.
          shared_ptr<string> des_ {};
          // The Chinese path that includes the names of parent data domains.
          shared_ptr<string> fullCn_ {};
          // The English path that includes the names of parent data domains.
          shared_ptr<string> fullName_ {};
          // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtCreate_ {};
          // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtModified_ {};
          // The unique identifier of the data domain within its scope.
          shared_ptr<int64_t> id_ {};
          // The ID of the user who last modified this record.
          shared_ptr<string> lastModifier_ {};
          // The display name of the user who last modified this record. Use LastModifier to identify the user.
          shared_ptr<string> lastModifierName_ {};
          // The English name that identifies the data domain. To display the Chinese name, read the Cn field.
          shared_ptr<string> name_ {};
          // The user ID of the O&M owner responsible for daily operations and maintenance.
          shared_ptr<string> opsOwner_ {};
          // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
          shared_ptr<string> opsOwnerName_ {};
          // The user ID of the current owner. This may differ from the creator after personnel changes.
          shared_ptr<string> owner_ {};
          // The display name of the owner for this record. Use Owner to identify the user.
          shared_ptr<string> ownerName_ {};
          // The ID of the direct parent used to build the data domain hierarchy. Top-level domains may not have a parent.
          shared_ptr<int64_t> parentDataDomainId_ {};
          // The ID of the tenant to which this record belongs.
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
          // The flow instance identity associated after entering the approval flow. This parameter can be empty if no approval is initiated.
          shared_ptr<string> approvalProcessId_ {};
          // Returned when an approval record exists. Valid values:
          // - INIT: Initial.
          // - APPROVING: Approving.
          // - AGREE: Approved.
          // - REJECT: Rejected.
          // - FAILED: Failed.
          // - REVOKE: Revoked.
          shared_ptr<string> approvalStatus_ {};
          // The user ID of the business owner responsible for the business logic.
          shared_ptr<string> bizOwner_ {};
          // The display name of the business owner for this record. Use BizOwner to identify the user.
          shared_ptr<string> bizOwnerName_ {};
          // The ID of the business unit to which the entity belongs. This can be used to restrict the list query scope.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the business entity displayed in the console. For the English name, see Name.
          shared_ptr<string> cn_ {};
          // The ID of the data domain to which the entity belongs. This field is used separately from the business unit ID.
          shared_ptr<int64_t> dataDomainId_ {};
          // The user ID of the data owner responsible for data management.
          shared_ptr<string> dataOwner_ {};
          // The display name of the data owner for this record. Use DataOwner to identify the user.
          shared_ptr<string> dataOwnerName_ {};
          // The business meaning or usage instructions of the business entity. This field can be empty if not specified.
          shared_ptr<string> des_ {};
          // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtCreate_ {};
          // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtModified_ {};
          // The unique identifier of the business entity within its scope.
          shared_ptr<int64_t> id_ {};
          // The ID of the user who last modified this record.
          shared_ptr<string> lastModifier_ {};
          // The display name of the user who last modified this record. Use LastModifier to identify the user.
          shared_ptr<string> lastModifierName_ {};
          // The English name of the business entity. To display the Chinese name, read the Cn field.
          shared_ptr<string> name_ {};
          // Valid values:
          // - SUBMITTED: Submitted.
          // - APPROVING: Under approval.
          // - PUBLISHED: Published.
          // - REJECT: Rejected.
          shared_ptr<string> onlineStatus_ {};
          // The user ID of the O&M owner responsible for daily operations and maintenance.
          shared_ptr<string> opsOwner_ {};
          // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
          shared_ptr<string> opsOwnerName_ {};
          // The user ID of the current owner. This may differ from the creator after personnel changes.
          shared_ptr<string> owner_ {};
          // The display name of the owner for this record. Use Owner to identify the user.
          shared_ptr<string> ownerName_ {};
          // Valid values:
          // - 0: Draft.
          // - 1: Submitting.
          // - 2: Submitted.
          // - 100: Developing.
          // - 200: Publishing.
          // - 201: Published.
          // For the online status, refer to OnlineStatus.
          shared_ptr<int32_t> status_ {};
          // Valid values for business objects:
          // - NORMAL: Normal.
          // - ENUM: Enumeration.
          // - VIRTUAL: Virtual.
          // - HIERARCHY: Hierarchy.
          // Valid values for business activities:
          // - BIZ_EVENT: Event.
          // - BIZ_SNAPSHOT: Snapshot.
          // - BIZ_PROCESS: Process.
          shared_ptr<string> subdividedType_ {};
          // The ID of the tenant to which this record belongs.
          shared_ptr<int64_t> tenantId_ {};
          // Valid values:
          // - BIZ_OBJECT: Business object.
          // - BIZ_PROCESS: Business activity.
          // For specific subtypes, refer to SubdividedType.
          shared_ptr<string> type_ {};
        };

        class AtomicIndexLogics : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AtomicIndexLogics& obj) { 
            DARABONBA_PTR_TO_JSON(AtomIndexId, atomIndexId_);
            DARABONBA_PTR_TO_JSON(AtomIndexLogic, atomIndexLogic_);
            DARABONBA_PTR_TO_JSON(AtomIndexLogicByBizUnitAndName, atomIndexLogicByBizUnitAndName_);
            DARABONBA_PTR_TO_JSON(AtomIndexLogicByName, atomIndexLogicByName_);
            DARABONBA_PTR_TO_JSON(BizProcessTimeColumnName, bizProcessTimeColumnName_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(IsAccSum, isAccSum_);
            DARABONBA_PTR_TO_JSON(LogicSourceIds, logicSourceIds_);
            DARABONBA_PTR_TO_JSON(ModelId, modelId_);
            DARABONBA_PTR_TO_JSON(ModelName, modelName_);
            DARABONBA_PTR_TO_JSON(ModelProjectId, modelProjectId_);
            DARABONBA_PTR_TO_JSON(ModelType, modelType_);
            DARABONBA_PTR_TO_JSON(ParentAtomicIndexIds, parentAtomicIndexIds_);
            DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
            DARABONBA_PTR_TO_JSON(SourcePathAttribute, sourcePathAttribute_);
            DARABONBA_PTR_TO_JSON(TimeColumn, timeColumn_);
            DARABONBA_PTR_TO_JSON(TimeColumnName, timeColumnName_);
            DARABONBA_PTR_TO_JSON(TimeFormat, timeFormat_);
            DARABONBA_PTR_TO_JSON(UsedAttributes, usedAttributes_);
            DARABONBA_PTR_TO_JSON(UsedFields, usedFields_);
          };
          friend void from_json(const Darabonba::Json& j, AtomicIndexLogics& obj) { 
            DARABONBA_PTR_FROM_JSON(AtomIndexId, atomIndexId_);
            DARABONBA_PTR_FROM_JSON(AtomIndexLogic, atomIndexLogic_);
            DARABONBA_PTR_FROM_JSON(AtomIndexLogicByBizUnitAndName, atomIndexLogicByBizUnitAndName_);
            DARABONBA_PTR_FROM_JSON(AtomIndexLogicByName, atomIndexLogicByName_);
            DARABONBA_PTR_FROM_JSON(BizProcessTimeColumnName, bizProcessTimeColumnName_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(IsAccSum, isAccSum_);
            DARABONBA_PTR_FROM_JSON(LogicSourceIds, logicSourceIds_);
            DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
            DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
            DARABONBA_PTR_FROM_JSON(ModelProjectId, modelProjectId_);
            DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
            DARABONBA_PTR_FROM_JSON(ParentAtomicIndexIds, parentAtomicIndexIds_);
            DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
            DARABONBA_PTR_FROM_JSON(SourcePathAttribute, sourcePathAttribute_);
            DARABONBA_PTR_FROM_JSON(TimeColumn, timeColumn_);
            DARABONBA_PTR_FROM_JSON(TimeColumnName, timeColumnName_);
            DARABONBA_PTR_FROM_JSON(TimeFormat, timeFormat_);
            DARABONBA_PTR_FROM_JSON(UsedAttributes, usedAttributes_);
            DARABONBA_PTR_FROM_JSON(UsedFields, usedFields_);
          };
          AtomicIndexLogics() = default ;
          AtomicIndexLogics(const AtomicIndexLogics &) = default ;
          AtomicIndexLogics(AtomicIndexLogics &&) = default ;
          AtomicIndexLogics(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AtomicIndexLogics() = default ;
          AtomicIndexLogics& operator=(const AtomicIndexLogics &) = default ;
          AtomicIndexLogics& operator=(AtomicIndexLogics &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->atomIndexId_ == nullptr
        && this->atomIndexLogic_ == nullptr && this->atomIndexLogicByBizUnitAndName_ == nullptr && this->atomIndexLogicByName_ == nullptr && this->bizProcessTimeColumnName_ == nullptr && this->id_ == nullptr
        && this->isAccSum_ == nullptr && this->logicSourceIds_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr && this->modelProjectId_ == nullptr
        && this->modelType_ == nullptr && this->parentAtomicIndexIds_ == nullptr && this->periodType_ == nullptr && this->sourcePathAttribute_ == nullptr && this->timeColumn_ == nullptr
        && this->timeColumnName_ == nullptr && this->timeFormat_ == nullptr && this->usedAttributes_ == nullptr && this->usedFields_ == nullptr; };
          // atomIndexId Field Functions 
          bool hasAtomIndexId() const { return this->atomIndexId_ != nullptr;};
          void deleteAtomIndexId() { this->atomIndexId_ = nullptr;};
          inline int64_t getAtomIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomIndexId_, 0L) };
          inline AtomicIndexLogics& setAtomIndexId(int64_t atomIndexId) { DARABONBA_PTR_SET_VALUE(atomIndexId_, atomIndexId) };


          // atomIndexLogic Field Functions 
          bool hasAtomIndexLogic() const { return this->atomIndexLogic_ != nullptr;};
          void deleteAtomIndexLogic() { this->atomIndexLogic_ = nullptr;};
          inline string getAtomIndexLogic() const { DARABONBA_PTR_GET_DEFAULT(atomIndexLogic_, "") };
          inline AtomicIndexLogics& setAtomIndexLogic(string atomIndexLogic) { DARABONBA_PTR_SET_VALUE(atomIndexLogic_, atomIndexLogic) };


          // atomIndexLogicByBizUnitAndName Field Functions 
          bool hasAtomIndexLogicByBizUnitAndName() const { return this->atomIndexLogicByBizUnitAndName_ != nullptr;};
          void deleteAtomIndexLogicByBizUnitAndName() { this->atomIndexLogicByBizUnitAndName_ = nullptr;};
          inline string getAtomIndexLogicByBizUnitAndName() const { DARABONBA_PTR_GET_DEFAULT(atomIndexLogicByBizUnitAndName_, "") };
          inline AtomicIndexLogics& setAtomIndexLogicByBizUnitAndName(string atomIndexLogicByBizUnitAndName) { DARABONBA_PTR_SET_VALUE(atomIndexLogicByBizUnitAndName_, atomIndexLogicByBizUnitAndName) };


          // atomIndexLogicByName Field Functions 
          bool hasAtomIndexLogicByName() const { return this->atomIndexLogicByName_ != nullptr;};
          void deleteAtomIndexLogicByName() { this->atomIndexLogicByName_ = nullptr;};
          inline string getAtomIndexLogicByName() const { DARABONBA_PTR_GET_DEFAULT(atomIndexLogicByName_, "") };
          inline AtomicIndexLogics& setAtomIndexLogicByName(string atomIndexLogicByName) { DARABONBA_PTR_SET_VALUE(atomIndexLogicByName_, atomIndexLogicByName) };


          // bizProcessTimeColumnName Field Functions 
          bool hasBizProcessTimeColumnName() const { return this->bizProcessTimeColumnName_ != nullptr;};
          void deleteBizProcessTimeColumnName() { this->bizProcessTimeColumnName_ = nullptr;};
          inline string getBizProcessTimeColumnName() const { DARABONBA_PTR_GET_DEFAULT(bizProcessTimeColumnName_, "") };
          inline AtomicIndexLogics& setBizProcessTimeColumnName(string bizProcessTimeColumnName) { DARABONBA_PTR_SET_VALUE(bizProcessTimeColumnName_, bizProcessTimeColumnName) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline AtomicIndexLogics& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // isAccSum Field Functions 
          bool hasIsAccSum() const { return this->isAccSum_ != nullptr;};
          void deleteIsAccSum() { this->isAccSum_ = nullptr;};
          inline bool getIsAccSum() const { DARABONBA_PTR_GET_DEFAULT(isAccSum_, false) };
          inline AtomicIndexLogics& setIsAccSum(bool isAccSum) { DARABONBA_PTR_SET_VALUE(isAccSum_, isAccSum) };


          // logicSourceIds Field Functions 
          bool hasLogicSourceIds() const { return this->logicSourceIds_ != nullptr;};
          void deleteLogicSourceIds() { this->logicSourceIds_ = nullptr;};
          inline const vector<int64_t> & getLogicSourceIds() const { DARABONBA_PTR_GET_CONST(logicSourceIds_, vector<int64_t>) };
          inline vector<int64_t> getLogicSourceIds() { DARABONBA_PTR_GET(logicSourceIds_, vector<int64_t>) };
          inline AtomicIndexLogics& setLogicSourceIds(const vector<int64_t> & logicSourceIds) { DARABONBA_PTR_SET_VALUE(logicSourceIds_, logicSourceIds) };
          inline AtomicIndexLogics& setLogicSourceIds(vector<int64_t> && logicSourceIds) { DARABONBA_PTR_SET_RVALUE(logicSourceIds_, logicSourceIds) };


          // modelId Field Functions 
          bool hasModelId() const { return this->modelId_ != nullptr;};
          void deleteModelId() { this->modelId_ = nullptr;};
          inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
          inline AtomicIndexLogics& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


          // modelName Field Functions 
          bool hasModelName() const { return this->modelName_ != nullptr;};
          void deleteModelName() { this->modelName_ = nullptr;};
          inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
          inline AtomicIndexLogics& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


          // modelProjectId Field Functions 
          bool hasModelProjectId() const { return this->modelProjectId_ != nullptr;};
          void deleteModelProjectId() { this->modelProjectId_ = nullptr;};
          inline int64_t getModelProjectId() const { DARABONBA_PTR_GET_DEFAULT(modelProjectId_, 0L) };
          inline AtomicIndexLogics& setModelProjectId(int64_t modelProjectId) { DARABONBA_PTR_SET_VALUE(modelProjectId_, modelProjectId) };


          // modelType Field Functions 
          bool hasModelType() const { return this->modelType_ != nullptr;};
          void deleteModelType() { this->modelType_ = nullptr;};
          inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
          inline AtomicIndexLogics& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


          // parentAtomicIndexIds Field Functions 
          bool hasParentAtomicIndexIds() const { return this->parentAtomicIndexIds_ != nullptr;};
          void deleteParentAtomicIndexIds() { this->parentAtomicIndexIds_ = nullptr;};
          inline const vector<int64_t> & getParentAtomicIndexIds() const { DARABONBA_PTR_GET_CONST(parentAtomicIndexIds_, vector<int64_t>) };
          inline vector<int64_t> getParentAtomicIndexIds() { DARABONBA_PTR_GET(parentAtomicIndexIds_, vector<int64_t>) };
          inline AtomicIndexLogics& setParentAtomicIndexIds(const vector<int64_t> & parentAtomicIndexIds) { DARABONBA_PTR_SET_VALUE(parentAtomicIndexIds_, parentAtomicIndexIds) };
          inline AtomicIndexLogics& setParentAtomicIndexIds(vector<int64_t> && parentAtomicIndexIds) { DARABONBA_PTR_SET_RVALUE(parentAtomicIndexIds_, parentAtomicIndexIds) };


          // periodType Field Functions 
          bool hasPeriodType() const { return this->periodType_ != nullptr;};
          void deletePeriodType() { this->periodType_ = nullptr;};
          inline int32_t getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, 0) };
          inline AtomicIndexLogics& setPeriodType(int32_t periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


          // sourcePathAttribute Field Functions 
          bool hasSourcePathAttribute() const { return this->sourcePathAttribute_ != nullptr;};
          void deleteSourcePathAttribute() { this->sourcePathAttribute_ = nullptr;};
          inline string getSourcePathAttribute() const { DARABONBA_PTR_GET_DEFAULT(sourcePathAttribute_, "") };
          inline AtomicIndexLogics& setSourcePathAttribute(string sourcePathAttribute) { DARABONBA_PTR_SET_VALUE(sourcePathAttribute_, sourcePathAttribute) };


          // timeColumn Field Functions 
          bool hasTimeColumn() const { return this->timeColumn_ != nullptr;};
          void deleteTimeColumn() { this->timeColumn_ = nullptr;};
          inline int64_t getTimeColumn() const { DARABONBA_PTR_GET_DEFAULT(timeColumn_, 0L) };
          inline AtomicIndexLogics& setTimeColumn(int64_t timeColumn) { DARABONBA_PTR_SET_VALUE(timeColumn_, timeColumn) };


          // timeColumnName Field Functions 
          bool hasTimeColumnName() const { return this->timeColumnName_ != nullptr;};
          void deleteTimeColumnName() { this->timeColumnName_ = nullptr;};
          inline string getTimeColumnName() const { DARABONBA_PTR_GET_DEFAULT(timeColumnName_, "") };
          inline AtomicIndexLogics& setTimeColumnName(string timeColumnName) { DARABONBA_PTR_SET_VALUE(timeColumnName_, timeColumnName) };


          // timeFormat Field Functions 
          bool hasTimeFormat() const { return this->timeFormat_ != nullptr;};
          void deleteTimeFormat() { this->timeFormat_ = nullptr;};
          inline string getTimeFormat() const { DARABONBA_PTR_GET_DEFAULT(timeFormat_, "") };
          inline AtomicIndexLogics& setTimeFormat(string timeFormat) { DARABONBA_PTR_SET_VALUE(timeFormat_, timeFormat) };


          // usedAttributes Field Functions 
          bool hasUsedAttributes() const { return this->usedAttributes_ != nullptr;};
          void deleteUsedAttributes() { this->usedAttributes_ = nullptr;};
          inline const vector<string> & getUsedAttributes() const { DARABONBA_PTR_GET_CONST(usedAttributes_, vector<string>) };
          inline vector<string> getUsedAttributes() { DARABONBA_PTR_GET(usedAttributes_, vector<string>) };
          inline AtomicIndexLogics& setUsedAttributes(const vector<string> & usedAttributes) { DARABONBA_PTR_SET_VALUE(usedAttributes_, usedAttributes) };
          inline AtomicIndexLogics& setUsedAttributes(vector<string> && usedAttributes) { DARABONBA_PTR_SET_RVALUE(usedAttributes_, usedAttributes) };


          // usedFields Field Functions 
          bool hasUsedFields() const { return this->usedFields_ != nullptr;};
          void deleteUsedFields() { this->usedFields_ = nullptr;};
          inline const vector<string> & getUsedFields() const { DARABONBA_PTR_GET_CONST(usedFields_, vector<string>) };
          inline vector<string> getUsedFields() { DARABONBA_PTR_GET(usedFields_, vector<string>) };
          inline AtomicIndexLogics& setUsedFields(const vector<string> & usedFields) { DARABONBA_PTR_SET_VALUE(usedFields_, usedFields) };
          inline AtomicIndexLogics& setUsedFields(vector<string> && usedFields) { DARABONBA_PTR_SET_RVALUE(usedFields_, usedFields) };


        protected:
          // The ID of the associated atomic metric. You can pass this value to the Id parameter of GetAtomicIndex.
          shared_ptr<int64_t> atomIndexId_ {};
          // Describes the aggregation or derivation calculation method. If multiple calculation logics exist, refer to the items in AtomicIndexLogics.
          shared_ptr<string> atomIndexLogic_ {};
          // Represents the referenced metric by using the business unit and atomic metric names. This can be used to distinguish references with the same name across different business units.
          shared_ptr<string> atomIndexLogicByBizUnitAndName_ {};
          // Displays the referenced atomic metrics by name to facilitate the understanding of the derivation calculation logic.
          shared_ptr<string> atomIndexLogicByName_ {};
          // The time column configured for the associated business process. This may differ from the time column specified for the metric.
          shared_ptr<string> bizProcessTimeColumnName_ {};
          // Distinguishes multiple calculation logics for the same object. This cannot be used as the ID of the object itself.
          shared_ptr<int64_t> id_ {};
          // Specifies whether this calculation logic supports accumulation. A value of true indicates that accumulation is supported. A value of false indicates that the calculation results cannot be directly accumulated.
          shared_ptr<bool> isAccSum_ {};
          // The list of atomic metric IDs directly referenced by the calculation logic. You can use GetAtomicIndex to query each item.
          shared_ptr<vector<int64_t>> logicSourceIds_ {};
          // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logics may not have a single source.
          shared_ptr<int64_t> modelId_ {};
          // The name of the source table used by the current calculation logic. When crossing projects, use this in combination with ModelProjectId for positioning.
          shared_ptr<string> modelName_ {};
          // The project ID used when querying the table referenced by this logic. This may differ from the project to which the metric or restriction belongs.
          shared_ptr<int64_t> modelProjectId_ {};
          // The type of the source logical table. Used to select the source details API operation. Valid values:
          // - DIM: Dimension table.
          // - DWD: Fact table.
          shared_ptr<string> modelType_ {};
          // The list of parent atomic metric IDs referenced by this logic. You can call GetAtomicIndex for each item to view the upstream calculation logic.
          shared_ptr<vector<int64_t>> parentAtomicIndexIds_ {};
          // The calculation period type. Select the corresponding calculation logic based on the period. Valid values:
          // - 1: Day.
          // - 2: Hour.
          // - 3: Minute.
          shared_ptr<int32_t> periodType_ {};
          // Identifies the source path and attribute name referenced by the logic. This can be empty if no path is involved.
          shared_ptr<string> sourcePathAttribute_ {};
          // The time field identifier for the current logic, which corresponds to the attribute ID of the source table.
          shared_ptr<int64_t> timeColumn_ {};
          // The English name of the source field used by the current logic to divide the statistical time.
          shared_ptr<string> timeColumnName_ {};
          // The format used when interpreting the values of the time field for this logic.
          shared_ptr<string> timeFormat_ {};
          // The list of attributes referenced by the calculation expression. This is used to verify the logical attribute dependencies.
          shared_ptr<vector<string>> usedAttributes_ {};
          // The list of field names referenced by the calculation expression. The field names may include the source table prefix, such as fct_c21c3ac0af.rpc_amount.
          shared_ptr<vector<string>> usedFields_ {};
        };

        virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->atomIndexLogic_ == nullptr && this->atomIndexType_ == nullptr && this->atomicIndexLogics_ == nullptr && this->bizEntity_ == nullptr
        && this->bizEntityId_ == nullptr && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizUnitCn_ == nullptr && this->bizUnitId_ == nullptr
        && this->bizUnitName_ == nullptr && this->cn_ == nullptr && this->dataDomain_ == nullptr && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr
        && this->dataType_ == nullptr && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr
        && this->isAccSum_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->logicSwitch_ == nullptr && this->modelId_ == nullptr
        && this->modelType_ == nullptr && this->name_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->parentIds_ == nullptr && this->periodTypes_ == nullptr && this->projectCn_ == nullptr && this->projectId_ == nullptr
        && this->projectName_ == nullptr && this->sourceModelProjectId_ == nullptr && this->sourcePathAttribute_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr
        && this->timeColAttributeId_ == nullptr && this->timeColFormat_ == nullptr && this->unitId_ == nullptr && this->unitName_ == nullptr && this->unitType_ == nullptr
        && this->usedAttributes_ == nullptr && this->usedFields_ == nullptr; };
        // approvalProcessId Field Functions 
        bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
        void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
        inline int64_t getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, 0L) };
        inline DataItem& setApprovalProcessId(int64_t approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


        // approvalStatus Field Functions 
        bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
        void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
        inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
        inline DataItem& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


        // atomIndexLogic Field Functions 
        bool hasAtomIndexLogic() const { return this->atomIndexLogic_ != nullptr;};
        void deleteAtomIndexLogic() { this->atomIndexLogic_ = nullptr;};
        inline string getAtomIndexLogic() const { DARABONBA_PTR_GET_DEFAULT(atomIndexLogic_, "") };
        inline DataItem& setAtomIndexLogic(string atomIndexLogic) { DARABONBA_PTR_SET_VALUE(atomIndexLogic_, atomIndexLogic) };


        // atomIndexType Field Functions 
        bool hasAtomIndexType() const { return this->atomIndexType_ != nullptr;};
        void deleteAtomIndexType() { this->atomIndexType_ = nullptr;};
        inline string getAtomIndexType() const { DARABONBA_PTR_GET_DEFAULT(atomIndexType_, "") };
        inline DataItem& setAtomIndexType(string atomIndexType) { DARABONBA_PTR_SET_VALUE(atomIndexType_, atomIndexType) };


        // atomicIndexLogics Field Functions 
        bool hasAtomicIndexLogics() const { return this->atomicIndexLogics_ != nullptr;};
        void deleteAtomicIndexLogics() { this->atomicIndexLogics_ = nullptr;};
        inline const vector<DataItem::AtomicIndexLogics> & getAtomicIndexLogics() const { DARABONBA_PTR_GET_CONST(atomicIndexLogics_, vector<DataItem::AtomicIndexLogics>) };
        inline vector<DataItem::AtomicIndexLogics> getAtomicIndexLogics() { DARABONBA_PTR_GET(atomicIndexLogics_, vector<DataItem::AtomicIndexLogics>) };
        inline DataItem& setAtomicIndexLogics(const vector<DataItem::AtomicIndexLogics> & atomicIndexLogics) { DARABONBA_PTR_SET_VALUE(atomicIndexLogics_, atomicIndexLogics) };
        inline DataItem& setAtomicIndexLogics(vector<DataItem::AtomicIndexLogics> && atomicIndexLogics) { DARABONBA_PTR_SET_RVALUE(atomicIndexLogics_, atomicIndexLogics) };


        // bizEntity Field Functions 
        bool hasBizEntity() const { return this->bizEntity_ != nullptr;};
        void deleteBizEntity() { this->bizEntity_ = nullptr;};
        inline const DataItem::BizEntity & getBizEntity() const { DARABONBA_PTR_GET_CONST(bizEntity_, DataItem::BizEntity) };
        inline DataItem::BizEntity getBizEntity() { DARABONBA_PTR_GET(bizEntity_, DataItem::BizEntity) };
        inline DataItem& setBizEntity(const DataItem::BizEntity & bizEntity) { DARABONBA_PTR_SET_VALUE(bizEntity_, bizEntity) };
        inline DataItem& setBizEntity(DataItem::BizEntity && bizEntity) { DARABONBA_PTR_SET_RVALUE(bizEntity_, bizEntity) };


        // bizEntityId Field Functions 
        bool hasBizEntityId() const { return this->bizEntityId_ != nullptr;};
        void deleteBizEntityId() { this->bizEntityId_ = nullptr;};
        inline int64_t getBizEntityId() const { DARABONBA_PTR_GET_DEFAULT(bizEntityId_, 0L) };
        inline DataItem& setBizEntityId(int64_t bizEntityId) { DARABONBA_PTR_SET_VALUE(bizEntityId_, bizEntityId) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline DataItem& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline DataItem& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitCn Field Functions 
        bool hasBizUnitCn() const { return this->bizUnitCn_ != nullptr;};
        void deleteBizUnitCn() { this->bizUnitCn_ = nullptr;};
        inline string getBizUnitCn() const { DARABONBA_PTR_GET_DEFAULT(bizUnitCn_, "") };
        inline DataItem& setBizUnitCn(string bizUnitCn) { DARABONBA_PTR_SET_VALUE(bizUnitCn_, bizUnitCn) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline DataItem& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // bizUnitName Field Functions 
        bool hasBizUnitName() const { return this->bizUnitName_ != nullptr;};
        void deleteBizUnitName() { this->bizUnitName_ = nullptr;};
        inline string getBizUnitName() const { DARABONBA_PTR_GET_DEFAULT(bizUnitName_, "") };
        inline DataItem& setBizUnitName(string bizUnitName) { DARABONBA_PTR_SET_VALUE(bizUnitName_, bizUnitName) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline DataItem& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataDomain Field Functions 
        bool hasDataDomain() const { return this->dataDomain_ != nullptr;};
        void deleteDataDomain() { this->dataDomain_ = nullptr;};
        inline const DataItem::DataDomain & getDataDomain() const { DARABONBA_PTR_GET_CONST(dataDomain_, DataItem::DataDomain) };
        inline DataItem::DataDomain getDataDomain() { DARABONBA_PTR_GET(dataDomain_, DataItem::DataDomain) };
        inline DataItem& setDataDomain(const DataItem::DataDomain & dataDomain) { DARABONBA_PTR_SET_VALUE(dataDomain_, dataDomain) };
        inline DataItem& setDataDomain(DataItem::DataDomain && dataDomain) { DARABONBA_PTR_SET_RVALUE(dataDomain_, dataDomain) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline DataItem& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline DataItem& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline DataItem& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline DataItem& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline DataItem& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline DataItem& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DataItem& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isAccSum Field Functions 
        bool hasIsAccSum() const { return this->isAccSum_ != nullptr;};
        void deleteIsAccSum() { this->isAccSum_ = nullptr;};
        inline bool getIsAccSum() const { DARABONBA_PTR_GET_DEFAULT(isAccSum_, false) };
        inline DataItem& setIsAccSum(bool isAccSum) { DARABONBA_PTR_SET_VALUE(isAccSum_, isAccSum) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline DataItem& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline DataItem& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // logicSwitch Field Functions 
        bool hasLogicSwitch() const { return this->logicSwitch_ != nullptr;};
        void deleteLogicSwitch() { this->logicSwitch_ = nullptr;};
        inline bool getLogicSwitch() const { DARABONBA_PTR_GET_DEFAULT(logicSwitch_, false) };
        inline DataItem& setLogicSwitch(bool logicSwitch) { DARABONBA_PTR_SET_VALUE(logicSwitch_, logicSwitch) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline DataItem& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // modelType Field Functions 
        bool hasModelType() const { return this->modelType_ != nullptr;};
        void deleteModelType() { this->modelType_ = nullptr;};
        inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
        inline DataItem& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline DataItem& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline DataItem& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline DataItem& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline DataItem& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline DataItem& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // parentIds Field Functions 
        bool hasParentIds() const { return this->parentIds_ != nullptr;};
        void deleteParentIds() { this->parentIds_ = nullptr;};
        inline const vector<int64_t> & getParentIds() const { DARABONBA_PTR_GET_CONST(parentIds_, vector<int64_t>) };
        inline vector<int64_t> getParentIds() { DARABONBA_PTR_GET(parentIds_, vector<int64_t>) };
        inline DataItem& setParentIds(const vector<int64_t> & parentIds) { DARABONBA_PTR_SET_VALUE(parentIds_, parentIds) };
        inline DataItem& setParentIds(vector<int64_t> && parentIds) { DARABONBA_PTR_SET_RVALUE(parentIds_, parentIds) };


        // periodTypes Field Functions 
        bool hasPeriodTypes() const { return this->periodTypes_ != nullptr;};
        void deletePeriodTypes() { this->periodTypes_ = nullptr;};
        inline const vector<int32_t> & getPeriodTypes() const { DARABONBA_PTR_GET_CONST(periodTypes_, vector<int32_t>) };
        inline vector<int32_t> getPeriodTypes() { DARABONBA_PTR_GET(periodTypes_, vector<int32_t>) };
        inline DataItem& setPeriodTypes(const vector<int32_t> & periodTypes) { DARABONBA_PTR_SET_VALUE(periodTypes_, periodTypes) };
        inline DataItem& setPeriodTypes(vector<int32_t> && periodTypes) { DARABONBA_PTR_SET_RVALUE(periodTypes_, periodTypes) };


        // projectCn Field Functions 
        bool hasProjectCn() const { return this->projectCn_ != nullptr;};
        void deleteProjectCn() { this->projectCn_ = nullptr;};
        inline string getProjectCn() const { DARABONBA_PTR_GET_DEFAULT(projectCn_, "") };
        inline DataItem& setProjectCn(string projectCn) { DARABONBA_PTR_SET_VALUE(projectCn_, projectCn) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline DataItem& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DataItem& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // sourceModelProjectId Field Functions 
        bool hasSourceModelProjectId() const { return this->sourceModelProjectId_ != nullptr;};
        void deleteSourceModelProjectId() { this->sourceModelProjectId_ = nullptr;};
        inline int64_t getSourceModelProjectId() const { DARABONBA_PTR_GET_DEFAULT(sourceModelProjectId_, 0L) };
        inline DataItem& setSourceModelProjectId(int64_t sourceModelProjectId) { DARABONBA_PTR_SET_VALUE(sourceModelProjectId_, sourceModelProjectId) };


        // sourcePathAttribute Field Functions 
        bool hasSourcePathAttribute() const { return this->sourcePathAttribute_ != nullptr;};
        void deleteSourcePathAttribute() { this->sourcePathAttribute_ = nullptr;};
        inline string getSourcePathAttribute() const { DARABONBA_PTR_GET_DEFAULT(sourcePathAttribute_, "") };
        inline DataItem& setSourcePathAttribute(string sourcePathAttribute) { DARABONBA_PTR_SET_VALUE(sourcePathAttribute_, sourcePathAttribute) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline DataItem& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline DataItem& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        // timeColAttributeId Field Functions 
        bool hasTimeColAttributeId() const { return this->timeColAttributeId_ != nullptr;};
        void deleteTimeColAttributeId() { this->timeColAttributeId_ = nullptr;};
        inline int64_t getTimeColAttributeId() const { DARABONBA_PTR_GET_DEFAULT(timeColAttributeId_, 0L) };
        inline DataItem& setTimeColAttributeId(int64_t timeColAttributeId) { DARABONBA_PTR_SET_VALUE(timeColAttributeId_, timeColAttributeId) };


        // timeColFormat Field Functions 
        bool hasTimeColFormat() const { return this->timeColFormat_ != nullptr;};
        void deleteTimeColFormat() { this->timeColFormat_ = nullptr;};
        inline string getTimeColFormat() const { DARABONBA_PTR_GET_DEFAULT(timeColFormat_, "") };
        inline DataItem& setTimeColFormat(string timeColFormat) { DARABONBA_PTR_SET_VALUE(timeColFormat_, timeColFormat) };


        // unitId Field Functions 
        bool hasUnitId() const { return this->unitId_ != nullptr;};
        void deleteUnitId() { this->unitId_ = nullptr;};
        inline int64_t getUnitId() const { DARABONBA_PTR_GET_DEFAULT(unitId_, 0L) };
        inline DataItem& setUnitId(int64_t unitId) { DARABONBA_PTR_SET_VALUE(unitId_, unitId) };


        // unitName Field Functions 
        bool hasUnitName() const { return this->unitName_ != nullptr;};
        void deleteUnitName() { this->unitName_ = nullptr;};
        inline string getUnitName() const { DARABONBA_PTR_GET_DEFAULT(unitName_, "") };
        inline DataItem& setUnitName(string unitName) { DARABONBA_PTR_SET_VALUE(unitName_, unitName) };


        // unitType Field Functions 
        bool hasUnitType() const { return this->unitType_ != nullptr;};
        void deleteUnitType() { this->unitType_ = nullptr;};
        inline int64_t getUnitType() const { DARABONBA_PTR_GET_DEFAULT(unitType_, 0L) };
        inline DataItem& setUnitType(int64_t unitType) { DARABONBA_PTR_SET_VALUE(unitType_, unitType) };


        // usedAttributes Field Functions 
        bool hasUsedAttributes() const { return this->usedAttributes_ != nullptr;};
        void deleteUsedAttributes() { this->usedAttributes_ = nullptr;};
        inline const vector<string> & getUsedAttributes() const { DARABONBA_PTR_GET_CONST(usedAttributes_, vector<string>) };
        inline vector<string> getUsedAttributes() { DARABONBA_PTR_GET(usedAttributes_, vector<string>) };
        inline DataItem& setUsedAttributes(const vector<string> & usedAttributes) { DARABONBA_PTR_SET_VALUE(usedAttributes_, usedAttributes) };
        inline DataItem& setUsedAttributes(vector<string> && usedAttributes) { DARABONBA_PTR_SET_RVALUE(usedAttributes_, usedAttributes) };


        // usedFields Field Functions 
        bool hasUsedFields() const { return this->usedFields_ != nullptr;};
        void deleteUsedFields() { this->usedFields_ = nullptr;};
        inline const vector<string> & getUsedFields() const { DARABONBA_PTR_GET_CONST(usedFields_, vector<string>) };
        inline vector<string> getUsedFields() { DARABONBA_PTR_GET(usedFields_, vector<string>) };
        inline DataItem& setUsedFields(const vector<string> & usedFields) { DARABONBA_PTR_SET_VALUE(usedFields_, usedFields) };
        inline DataItem& setUsedFields(vector<string> && usedFields) { DARABONBA_PTR_SET_RVALUE(usedFields_, usedFields) };


      protected:
        // The flow instance identity associated after entering the approval flow. This parameter can be empty if no approval is initiated.
        shared_ptr<int64_t> approvalProcessId_ {};
        // Returned when an approval record exists. Valid values:
        // - INIT: Initial.
        // - APPROVING: Approving.
        // - AGREE: Approved.
        // - REJECT: Rejected.
        // - FAILED: Failed.
        // - REVOKE: Revoked.
        shared_ptr<string> approvalStatus_ {};
        // Describes the aggregation or derivation calculation method. If multiple calculation logics exist, refer to the items in AtomicIndexLogics.
        shared_ptr<string> atomIndexLogic_ {};
        // The type of the atomic metric. Valid values:
        // - PROTO: Common atomic metric.
        // - DERIVED: Derived atomic metric.
        shared_ptr<string> atomIndexType_ {};
        // The calculation logics of the atomic metric for each period. Select the corresponding item based on PeriodType. For common metrics, view the source table. For derived atomic metrics, view the referenced parent metrics.
        shared_ptr<vector<DataItem::AtomicIndexLogics>> atomicIndexLogics_ {};
        // The information about the associated business entity. Type distinguishes between business objects and business processes, and SubdividedType provides the subdivided type.
        shared_ptr<DataItem::BizEntity> bizEntity_ {};
        // The identifier of the associated business object or business activity. For entity categories, refer to BizEntity.Type.
        shared_ptr<int64_t> bizEntityId_ {};
        // The user ID of the business owner responsible for the business logic.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The Chinese name of the business unit used for display purposes. Use BizUnitId for queries.
        shared_ptr<string> bizUnitCn_ {};
        // The ID of the business unit to which the entity belongs. This can be used to restrict the list query scope.
        shared_ptr<int64_t> bizUnitId_ {};
        // The English name of the business unit to which the object belongs. This may differ from the project name.
        shared_ptr<string> bizUnitName_ {};
        // The Chinese name of the atomic metric used for UI display. For the corresponding English name, refer to Name.
        shared_ptr<string> cn_ {};
        // The information about the data domain to which the entity belongs, including the ID and name of the current level and the ID of the parent data domain. This can be used to determine business ownership.
        shared_ptr<DataItem::DataDomain> dataDomain_ {};
        // The user ID of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The data type of the calculation result, such as BIGINT, DOUBLE, or STRING. The specific type is determined by the metric definition and the computing engine.
        shared_ptr<string> dataType_ {};
        // The business meaning or usage instructions of the atomic metric. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The object ID used to query the details of the atomic metric. Pass this value to the Id parameter of GetAtomicIndex.
        shared_ptr<int64_t> id_ {};
        // Specifies whether this calculation logic supports accumulation. A value of true indicates that accumulation is supported. A value of false indicates that the calculation results cannot be directly accumulated.
        shared_ptr<bool> isAccSum_ {};
        // The ID of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the user who last modified this record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // Specifies whether calculation logic is configured. If the value is true, view the itemized logic by period. If the value is false, queries from the same source may not have available groups.
        shared_ptr<bool> logicSwitch_ {};
        // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logics may not have a single source.
        shared_ptr<int64_t> modelId_ {};
        // The type of the source logical table. Used to select the source details API operation. Valid values:
        // - DIM: Dimension table.
        // - DWD: Fact table.
        shared_ptr<string> modelType_ {};
        // The English name that identifies the atomic metric. To display the Chinese name, read the Cn field.
        shared_ptr<string> name_ {};
        // The user ID of the O&M owner responsible for daily operations and maintenance.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner for this record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user ID of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner for this record. Use Owner to identify the user.
        shared_ptr<string> ownerName_ {};
        // The list of parent atomic metric IDs associated with a derived atomic metric. This field can be empty for regular metrics. For period-based dependencies, refer to AtomicIndexLogics.
        shared_ptr<vector<int64_t>> parentIds_ {};
        // The list of available calculation period types for the metric, such as 1 day, 2 hours, or 3 minutes. The specific logic is distinguished by PeriodType in AtomicIndexLogics.
        shared_ptr<vector<int32_t>> periodTypes_ {};
        // The display name of the project to which the object belongs.
        shared_ptr<string> projectCn_ {};
        // The identifier of the project to which the object belongs. Pass this value together with Env when querying the object.
        shared_ptr<int64_t> projectId_ {};
        // The name of the project to which the object belongs. Use the corresponding project ID when calling the details API operation.
        shared_ptr<string> projectName_ {};
        // The project to which the source logical table belongs. It is used together with ModelId when querying source tables.
        shared_ptr<int64_t> sourceModelProjectId_ {};
        // Identifies the source path and attribute name referenced by the logic. This can be empty if no path is involved.
        shared_ptr<string> sourcePathAttribute_ {};
        // The development status. Valid values: 0: Draft. 1: Submitting. 2: Submitted. 100: In development. After a task is submitted in the development environment, it must be separately published to the production environment.
        shared_ptr<int32_t> status_ {};
        // The ID of the tenant to which this record belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The ID of the attribute used as the business time in the source logical table. It corresponds to Id in AttributeList.
        shared_ptr<int64_t> timeColAttributeId_ {};
        // The date and time format used when reading the business time field.
        shared_ptr<string> timeColFormat_ {};
        // The identifier of the measurement unit configured for the metric. It may be empty if no unit is configured.
        shared_ptr<int64_t> unitId_ {};
        // The display unit used for result values. It may be empty if no unit is configured.
        shared_ptr<string> unitName_ {};
        // The default value in the current modeling creation process is 0. For the specific unit, refer to UnitId and UnitName.
        shared_ptr<int64_t> unitType_ {};
        // The list of attributes referenced by the calculation expression. This is used to verify the logical attribute dependencies.
        shared_ptr<vector<string>> usedAttributes_ {};
        // The list of field names referenced by the calculation expression. The field names may include the source table prefix, such as fct_c21c3ac0af.rpc_amount.
        shared_ptr<vector<string>> usedFields_ {};
      };

      virtual bool empty() const override { return this->data_ == nullptr
        && this->totalCount_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
      inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
      inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The atomic metric records on the current page. The Id of each item can be used to query details. The last page may contain fewer records than the PageSize value.
      shared_ptr<vector<Data::DataItem>> data_ {};
      // The total number of records that meet the conditions. If DoNotCount is set to true, this value is not used to determine the last page.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAtomicIndexResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAtomicIndexResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAtomicIndexResponseBody::Data) };
    inline ListAtomicIndexResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAtomicIndexResponseBody::Data) };
    inline ListAtomicIndexResponseBody& setData(const ListAtomicIndexResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAtomicIndexResponseBody& setData(ListAtomicIndexResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListAtomicIndexResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAtomicIndexResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAtomicIndexResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAtomicIndexResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. A value of OK indicates that the request is normal.
    shared_ptr<string> code_ {};
    // The paginated results of atomic metrics. The record list is in Data.Data, and the total count is in Data.TotalCount.
    shared_ptr<ListAtomicIndexResponseBody::Data> data_ {};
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
