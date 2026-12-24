// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTBIZCONDITIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTBIZCONDITIONRESPONSEBODY_HPP_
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
  class ListBizConditionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListBizConditionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListBizConditionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListBizConditionResponseBody() = default ;
    ListBizConditionResponseBody(const ListBizConditionResponseBody &) = default ;
    ListBizConditionResponseBody(ListBizConditionResponseBody &&) = default ;
    ListBizConditionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListBizConditionResponseBody() = default ;
    ListBizConditionResponseBody& operator=(const ListBizConditionResponseBody &) = default ;
    ListBizConditionResponseBody& operator=(ListBizConditionResponseBody &&) = default ;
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
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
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
          // The user identifier of the business owner responsible for the business definition.
          shared_ptr<string> bizOwner_ {};
          // The display name of the business owner for this record. Use BizOwner to identify the user.
          shared_ptr<string> bizOwnerName_ {};
          // The identifier of the business segment to which the entity belongs. This can be used to limit the scope of list queries.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name used to display the data domain in the interface. For the corresponding English name, see Name.
          shared_ptr<string> cn_ {};
          // The user identifier of the data owner responsible for data management.
          shared_ptr<string> dataOwner_ {};
          // The display name of the data owner for this record. Use DataOwner to identify the user.
          shared_ptr<string> dataOwnerName_ {};
          // The business meaning or usage instructions of the data domain. This field can be empty if not filled in.
          shared_ptr<string> des_ {};
          // The Chinese path that includes the name of the parent data domain.
          shared_ptr<string> fullCn_ {};
          // The English path that includes the name of the parent data domain.
          shared_ptr<string> fullName_ {};
          // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtCreate_ {};
          // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtModified_ {};
          // The unique identifier of the data domain within its scope.
          shared_ptr<int64_t> id_ {};
          // The user identifier of the user who last modified this record.
          shared_ptr<string> lastModifier_ {};
          // The display name of the last modifier of the record. Use LastModifier to identify the user.
          shared_ptr<string> lastModifierName_ {};
          // The English name that identifies the data domain. To display the Chinese name, use Cn.
          shared_ptr<string> name_ {};
          // The user identifier of the person responsible for daily O&M.
          shared_ptr<string> opsOwner_ {};
          // The display name of the O&M owner of the record. Use OpsOwner to identify the user.
          shared_ptr<string> opsOwnerName_ {};
          // The user identifier of the current owner. This may differ from the creator after personnel changes.
          shared_ptr<string> owner_ {};
          // The display name of the owner of the record. Use Owner to identify the user.
          shared_ptr<string> ownerName_ {};
          // The ID of the direct parent data domain in a data domain hierarchy. Top-level data domains may not have a parent.
          shared_ptr<int64_t> parentDataDomainId_ {};
          // The identifier of the tenant to which the record belongs.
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
          // The instance identity of the flow associated after entering the approval flow. This can be empty if no approval is initiated.
          shared_ptr<string> approvalProcessId_ {};
          // The approval status, returned when an approval record exists. Valid values:
          // - INIT: Initial.
          // - APPROVING: Approving.
          // - AGREE: Approved.
          // - REJECT: Rejected.
          // - FAILED: Failed.
          // - REVOKE: Revoked.
          shared_ptr<string> approvalStatus_ {};
          // The user identifier of the business owner responsible for the business definition.
          shared_ptr<string> bizOwner_ {};
          // The display name of the business owner for this record. Use BizOwner to identify the user.
          shared_ptr<string> bizOwnerName_ {};
          // The identifier of the business segment to which the entity belongs. This can be used to limit the scope of list queries.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the business entity used for display in the interface. For the corresponding English name, see Name.
          shared_ptr<string> cn_ {};
          // The identifier of the data domain to which the entity belongs. This is used separately from the business segment ID.
          shared_ptr<int64_t> dataDomainId_ {};
          // The user identifier of the data owner responsible for data management.
          shared_ptr<string> dataOwner_ {};
          // The display name of the data owner for this record. Use DataOwner to identify the user.
          shared_ptr<string> dataOwnerName_ {};
          // The business meaning or usage instructions of the business entity. This can be empty if not filled in.
          shared_ptr<string> des_ {};
          // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtCreate_ {};
          // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
          shared_ptr<string> gmtModified_ {};
          // The unique identifier of the business entity within its scope.
          shared_ptr<int64_t> id_ {};
          // The user identifier of the user who last modified this record.
          shared_ptr<string> lastModifier_ {};
          // The display name of the last modifier of the record. Use LastModifier to identify the user.
          shared_ptr<string> lastModifierName_ {};
          // The English name that identifies the business entity. To display the Chinese name, use Cn.
          shared_ptr<string> name_ {};
          // The online status. Valid values:
          // - SUBMITTED: Submitted.
          // - APPROVING: Under approval.
          // - PUBLISHED: Online.
          // - REJECT: Rejected.
          shared_ptr<string> onlineStatus_ {};
          // The user identifier of the person responsible for daily O&M.
          shared_ptr<string> opsOwner_ {};
          // The display name of the O&M owner of the record. Use OpsOwner to identify the user.
          shared_ptr<string> opsOwnerName_ {};
          // The user identifier of the current owner. This may differ from the creator after personnel changes.
          shared_ptr<string> owner_ {};
          // The display name of the owner of the record. Use Owner to identify the user.
          shared_ptr<string> ownerName_ {};
          // The status of the business entity. Valid values:
          // - 0: Draft.
          // - 1: Submitting.
          // - 2: Submitted.
          // - 100: Developing.
          // - 200: Publishing.
          // - 201: Published.
          // For the online status, see OnlineStatus.
          shared_ptr<int32_t> status_ {};
          // The subdivided type of the entity. For business objects, valid values are NORMAL (Normal), ENUM (Enumeration), VIRTUAL (Virtual), and HIERARCHY (Hierarchy). For business activities, valid values are BIZ_EVENT (Event), BIZ_SNAPSHOT (Snapshot), and BIZ_PROCESS (Process).
          shared_ptr<string> subdividedType_ {};
          // The identifier of the tenant to which the record belongs.
          shared_ptr<int64_t> tenantId_ {};
          // The category of the business entity. Valid values:
          // - BIZ_OBJECT: Business object.
          // - BIZ_PROCESS: Business activity.
          // For specific subtypes, see SubdividedType.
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
          // The filter condition applied to statistics when met. For composite conditions, refer to the itemized logic tree to view the relationships.
          shared_ptr<string> adjunctWordLogic_ {};
          // A legacy reserved field. This value is not mapped for the current itemized logic. To query referenced business conditions, use ParentBizConditionIds or LogicSourceIds.
          shared_ptr<string> adjunctWordLogicId_ {};
          // The business condition associated with the current logic. Pass this value as the Id parameter to GetBizCondition when querying the condition.
          shared_ptr<int64_t> bizConditionId_ {};
          // The nested relationships of composite conditions, returned as a JSON string. Parse the string first, and then view the referenced conditions and logical relationships by branch.
          shared_ptr<string> bizConditionLogicTreeJson_ {};
          // The ID used to distinguish multiple computing logics of the same object. This cannot be used as the ID of the object itself.
          shared_ptr<int64_t> id_ {};
          // The list of business condition IDs directly referenced by the computing logic. You can query each item by using GetBizCondition.
          shared_ptr<vector<int64_t>> logicSourceIds_ {};
          // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logic may not have a single source.
          shared_ptr<int64_t> modelId_ {};
          // The name of the source table used by the current computing logic. Combine this with ModelProjectId for location across projects.
          shared_ptr<string> modelName_ {};
          // The ProjectId used when querying the table referenced by this logic. This may differ from the project to which the metric or condition belongs.
          shared_ptr<int64_t> modelProjectId_ {};
          // The type of the source logical table. DIM indicates a dimension table, and DWD indicates a fact table. This is used to select the source details operation.
          shared_ptr<string> modelType_ {};
          // The list of business condition IDs referenced by the composite logic. You can pass each item as the Id parameter to GetBizCondition to query the condition.
          shared_ptr<vector<int64_t>> parentBizConditionIds_ {};
          // The computing period type. Valid values:
          // - 1: Day.
          // - 2: Hour.
          // - 3: Minute.
          // Select the corresponding computing logic based on the period.
          shared_ptr<int32_t> periodType_ {};
          // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read SourcePathAttribute on the business condition object.
          shared_ptr<string> sourcePathAttribute_ {};
          // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read UsedAttributes on the business condition object.
          shared_ptr<vector<string>> usedAttributes_ {};
          // A legacy field. This value is not populated for the current itemized logic. To view overall dependencies, read UsedFields on the business condition object.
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
        && this->usedFields_ == nullptr; };
        // adjunctWordLogic Field Functions 
        bool hasAdjunctWordLogic() const { return this->adjunctWordLogic_ != nullptr;};
        void deleteAdjunctWordLogic() { this->adjunctWordLogic_ = nullptr;};
        inline string getAdjunctWordLogic() const { DARABONBA_PTR_GET_DEFAULT(adjunctWordLogic_, "") };
        inline DataItem& setAdjunctWordLogic(string adjunctWordLogic) { DARABONBA_PTR_SET_VALUE(adjunctWordLogic_, adjunctWordLogic) };


        // bizConditionLogics Field Functions 
        bool hasBizConditionLogics() const { return this->bizConditionLogics_ != nullptr;};
        void deleteBizConditionLogics() { this->bizConditionLogics_ = nullptr;};
        inline const vector<DataItem::BizConditionLogics> & getBizConditionLogics() const { DARABONBA_PTR_GET_CONST(bizConditionLogics_, vector<DataItem::BizConditionLogics>) };
        inline vector<DataItem::BizConditionLogics> getBizConditionLogics() { DARABONBA_PTR_GET(bizConditionLogics_, vector<DataItem::BizConditionLogics>) };
        inline DataItem& setBizConditionLogics(const vector<DataItem::BizConditionLogics> & bizConditionLogics) { DARABONBA_PTR_SET_VALUE(bizConditionLogics_, bizConditionLogics) };
        inline DataItem& setBizConditionLogics(vector<DataItem::BizConditionLogics> && bizConditionLogics) { DARABONBA_PTR_SET_RVALUE(bizConditionLogics_, bizConditionLogics) };


        // bizConditionType Field Functions 
        bool hasBizConditionType() const { return this->bizConditionType_ != nullptr;};
        void deleteBizConditionType() { this->bizConditionType_ = nullptr;};
        inline int32_t getBizConditionType() const { DARABONBA_PTR_GET_DEFAULT(bizConditionType_, 0) };
        inline DataItem& setBizConditionType(int32_t bizConditionType) { DARABONBA_PTR_SET_VALUE(bizConditionType_, bizConditionType) };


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


        // bizEntityType Field Functions 
        bool hasBizEntityType() const { return this->bizEntityType_ != nullptr;};
        void deleteBizEntityType() { this->bizEntityType_ = nullptr;};
        inline int64_t getBizEntityType() const { DARABONBA_PTR_GET_DEFAULT(bizEntityType_, 0L) };
        inline DataItem& setBizEntityType(int64_t bizEntityType) { DARABONBA_PTR_SET_VALUE(bizEntityType_, bizEntityType) };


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
        // The filter condition applied to statistics when met. For composite conditions, refer to the itemized logic tree to view the relationships.
        shared_ptr<string> adjunctWordLogic_ {};
        // The condition logic organized by computing period. For basic conditions, view the filter expression. For composite conditions, view the parent condition ID and the composite logic tree.
        shared_ptr<vector<DataItem::BizConditionLogics>> bizConditionLogics_ {};
        // The business condition type. Valid values:
        // - 0: Basic business condition.
        // - 2: Composite business condition.
        // In legacy data, 1 indicates a derived business condition.
        shared_ptr<int32_t> bizConditionType_ {};
        // The information about the associated business entity. Type distinguishes between business objects and business activities, and SubdividedType provides the subdivided type.
        shared_ptr<DataItem::BizEntity> bizEntity_ {};
        // The identifier of the associated business object or business activity. For the entity category, see BizEntity.Type.
        shared_ptr<int64_t> bizEntityId_ {};
        // The entity category code in legacy records. This field may be empty. To distinguish between business objects and business activities, read BizEntity.Type.
        shared_ptr<int64_t> bizEntityType_ {};
        // The user identifier of the business owner responsible for the business definition.
        shared_ptr<string> bizOwner_ {};
        // The display name of the business owner for this record. Use BizOwner to identify the user.
        shared_ptr<string> bizOwnerName_ {};
        // The Chinese name used to display the business unit to which the entity belongs. Use BizUnitId for queries.
        shared_ptr<string> bizUnitCn_ {};
        // The identifier of the business segment to which the entity belongs. This can be used to limit the scope of list queries.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name used to display the business modifier in the interface. For the corresponding English name, see Name.
        shared_ptr<string> cn_ {};
        // The information about the data domain to which the entity belongs, including the identifier and name of the current level and the identifier of the parent data domain. This can be used to locate the business ownership.
        shared_ptr<DataItem::DataDomain> dataDomain_ {};
        // The user identifier of the data owner responsible for data management.
        shared_ptr<string> dataOwner_ {};
        // The display name of the data owner for this record. Use DataOwner to identify the user.
        shared_ptr<string> dataOwnerName_ {};
        // The business meaning or usage instructions of the business qualifier. This field can be empty if not specified.
        shared_ptr<string> des_ {};
        // The time when the record was first created. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // The time when the record was last updated. The format is yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtModified_ {};
        // The object ID used to query the details of the business qualifier. Pass this value to the Id parameter of GetBizCondition.
        shared_ptr<int64_t> id_ {};
        // The user identifier of the user who last modified this record.
        shared_ptr<string> lastModifier_ {};
        // The display name of the last modifier of the record. Use LastModifier to identify the user.
        shared_ptr<string> lastModifierName_ {};
        // Specifies whether calculation logic is configured. If the value is true, view the itemized logic by period. If the value is false, queries from the same source may not have available groups.
        shared_ptr<bool> logicSwitch_ {};
        // Select GetDimTable or GetFactTable based on ModelType, and pass this value as ModelId. Composite logic may not have a single source.
        shared_ptr<int64_t> modelId_ {};
        // The type of the source logical table. DIM indicates a dimension table, and DWD indicates a fact table. This is used to select the source details operation.
        shared_ptr<string> modelType_ {};
        // The English name of the business qualifier. To display the Chinese name, read the Cn field.
        shared_ptr<string> name_ {};
        // The user identifier of the person responsible for daily O&M.
        shared_ptr<string> opsOwner_ {};
        // The display name of the O&M owner of the record. Use OpsOwner to identify the user.
        shared_ptr<string> opsOwnerName_ {};
        // The user identifier of the current owner. This may differ from the creator after personnel changes.
        shared_ptr<string> owner_ {};
        // The display name of the owner of the record. Use Owner to identify the user.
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
        // The development status. Valid values: 0: Draft, 1: Submitting, 2: Submitted, and 100: Developing. Objects submitted in the development environment must be separately published to the production environment.
        shared_ptr<int32_t> status_ {};
        // The identifier of the tenant to which the record belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The list of attributes referenced by the calculation expression. This list is used to verify logical attribute dependencies.
        shared_ptr<vector<string>> usedAttributes_ {};
        // The list of field names referenced by the calculation expression. The field names may contain the source table prefix, such as fct_c21c3ac0af.rpc_amount.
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
      // The business condition records on the current page. The Id of each item can be used to query details. The last page may contain fewer records than the PageSize.
      shared_ptr<vector<Data::DataItem>> data_ {};
      // The total number of records that meet the conditions. If DoNotCount is set to true, do not rely on this value to determine the last page.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListBizConditionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListBizConditionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListBizConditionResponseBody::Data) };
    inline ListBizConditionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListBizConditionResponseBody::Data) };
    inline ListBizConditionResponseBody& setData(const ListBizConditionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListBizConditionResponseBody& setData(ListBizConditionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListBizConditionResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListBizConditionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListBizConditionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListBizConditionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The paginated results of business conditions. The record list is in Data.Data, and the total count is in Data.TotalCount.
    shared_ptr<ListBizConditionResponseBody::Data> data_ {};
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
