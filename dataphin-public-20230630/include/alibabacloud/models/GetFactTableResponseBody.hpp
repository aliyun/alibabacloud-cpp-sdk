// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFACTTABLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFACTTABLERESPONSEBODY_HPP_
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
  class GetFactTableResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFactTableResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetFactTableResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetFactTableResponseBody() = default ;
    GetFactTableResponseBody(const GetFactTableResponseBody &) = default ;
    GetFactTableResponseBody(GetFactTableResponseBody &&) = default ;
    GetFactTableResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFactTableResponseBody() = default ;
    GetFactTableResponseBody& operator=(const GetFactTableResponseBody &) = default ;
    GetFactTableResponseBody& operator=(GetFactTableResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AttributeList, attributeList_);
        DARABONBA_PTR_TO_JSON(FactTableDTO, factTableDTO_);
        DARABONBA_PTR_TO_JSON(LogicalTableScheduleConfigJson, logicalTableScheduleConfigJson_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AttributeList, attributeList_);
        DARABONBA_PTR_FROM_JSON(FactTableDTO, factTableDTO_);
        DARABONBA_PTR_FROM_JSON(LogicalTableScheduleConfigJson, logicalTableScheduleConfigJson_);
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
      class FactTableDTO : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FactTableDTO& obj) { 
          DARABONBA_PTR_TO_JSON(AllowRebuild, allowRebuild_);
          DARABONBA_PTR_TO_JSON(BizEndCondition, bizEndCondition_);
          DARABONBA_PTR_TO_JSON(BizMainTable, bizMainTable_);
          DARABONBA_PTR_TO_JSON(BizMainTableCondition, bizMainTableCondition_);
          DARABONBA_PTR_TO_JSON(BizMainTableLogic, bizMainTableLogic_);
          DARABONBA_PTR_TO_JSON(BizMainTableLogicName, bizMainTableLogicName_);
          DARABONBA_PTR_TO_JSON(BizMainTableType, bizMainTableType_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizProcessDTOS, bizProcessDTOS_);
          DARABONBA_PTR_TO_JSON(BizProcessIds, bizProcessIds_);
          DARABONBA_PTR_TO_JSON(BizTimeColumn, bizTimeColumn_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(ComputeType, computeType_);
          DARABONBA_PTR_TO_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(DerivedIndexPartition, derivedIndexPartition_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(HasEventTimeAttribute, hasEventTimeAttribute_);
          DARABONBA_PTR_TO_JSON(HasProd, hasProd_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IsBizMainTableParamView, isBizMainTableParamView_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(MainTable, mainTable_);
          DARABONBA_PTR_TO_JSON(ModelLifecycle, modelLifecycle_);
          DARABONBA_PTR_TO_JSON(ModelType, modelType_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NeedPublish, needPublish_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(PkAttribute, pkAttribute_);
          DARABONBA_PTR_TO_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
          DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(SuffixType, suffixType_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, FactTableDTO& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowRebuild, allowRebuild_);
          DARABONBA_PTR_FROM_JSON(BizEndCondition, bizEndCondition_);
          DARABONBA_PTR_FROM_JSON(BizMainTable, bizMainTable_);
          DARABONBA_PTR_FROM_JSON(BizMainTableCondition, bizMainTableCondition_);
          DARABONBA_PTR_FROM_JSON(BizMainTableLogic, bizMainTableLogic_);
          DARABONBA_PTR_FROM_JSON(BizMainTableLogicName, bizMainTableLogicName_);
          DARABONBA_PTR_FROM_JSON(BizMainTableType, bizMainTableType_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizProcessDTOS, bizProcessDTOS_);
          DARABONBA_PTR_FROM_JSON(BizProcessIds, bizProcessIds_);
          DARABONBA_PTR_FROM_JSON(BizTimeColumn, bizTimeColumn_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(ComputeType, computeType_);
          DARABONBA_PTR_FROM_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(DerivedIndexPartition, derivedIndexPartition_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(HasEventTimeAttribute, hasEventTimeAttribute_);
          DARABONBA_PTR_FROM_JSON(HasProd, hasProd_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IsBizMainTableParamView, isBizMainTableParamView_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(MainTable, mainTable_);
          DARABONBA_PTR_FROM_JSON(ModelLifecycle, modelLifecycle_);
          DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NeedPublish, needPublish_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(PkAttribute, pkAttribute_);
          DARABONBA_PTR_FROM_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
          DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(SuffixType, suffixType_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        FactTableDTO() = default ;
        FactTableDTO(const FactTableDTO &) = default ;
        FactTableDTO(FactTableDTO &&) = default ;
        FactTableDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FactTableDTO() = default ;
        FactTableDTO& operator=(const FactTableDTO &) = default ;
        FactTableDTO& operator=(FactTableDTO &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class PkAttribute : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PkAttribute& obj) { 
            DARABONBA_PTR_TO_JSON(AttributeDataType, attributeDataType_);
            DARABONBA_PTR_TO_JSON(AttributeIsPartition, attributeIsPartition_);
            DARABONBA_PTR_TO_JSON(AttributeLogic, attributeLogic_);
            DARABONBA_PTR_TO_JSON(AttributeScope, attributeScope_);
            DARABONBA_PTR_TO_JSON(AttributeSeq, attributeSeq_);
            DARABONBA_PTR_TO_JSON(AttributeType, attributeType_);
            DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
            DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
            DARABONBA_PTR_TO_JSON(BizProcessId, bizProcessId_);
            DARABONBA_PTR_TO_JSON(Cn, cn_);
            DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
            DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
            DARABONBA_PTR_TO_JSON(Des, des_);
            DARABONBA_PTR_TO_JSON(DimRelationDTOList, dimRelationDTOList_);
            DARABONBA_PTR_TO_JSON(DimensionId, dimensionId_);
            DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_TO_JSON(HasChildDependence, hasChildDependence_);
            DARABONBA_PTR_TO_JSON(HasOnline, hasOnline_);
            DARABONBA_PTR_TO_JSON(HotVal, hotVal_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(IsFk, isFk_);
            DARABONBA_PTR_TO_JSON(IsNotNull, isNotNull_);
            DARABONBA_PTR_TO_JSON(IsPhysical, isPhysical_);
            DARABONBA_PTR_TO_JSON(IsPk, isPk_);
            DARABONBA_PTR_TO_JSON(IsRepeat, isRepeat_);
            DARABONBA_PTR_TO_JSON(IsUnique, isUnique_);
            DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_TO_JSON(ModelId, modelId_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
            DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
            DARABONBA_PTR_TO_JSON(Owner, owner_);
            DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_TO_JSON(PartitionSeq, partitionSeq_);
            DARABONBA_PTR_TO_JSON(PartitionType, partitionType_);
            DARABONBA_PTR_TO_JSON(Recommend, recommend_);
            DARABONBA_PTR_TO_JSON(Remark, remark_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(Table, table_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, PkAttribute& obj) { 
            DARABONBA_PTR_FROM_JSON(AttributeDataType, attributeDataType_);
            DARABONBA_PTR_FROM_JSON(AttributeIsPartition, attributeIsPartition_);
            DARABONBA_PTR_FROM_JSON(AttributeLogic, attributeLogic_);
            DARABONBA_PTR_FROM_JSON(AttributeScope, attributeScope_);
            DARABONBA_PTR_FROM_JSON(AttributeSeq, attributeSeq_);
            DARABONBA_PTR_FROM_JSON(AttributeType, attributeType_);
            DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
            DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
            DARABONBA_PTR_FROM_JSON(BizProcessId, bizProcessId_);
            DARABONBA_PTR_FROM_JSON(Cn, cn_);
            DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
            DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
            DARABONBA_PTR_FROM_JSON(Des, des_);
            DARABONBA_PTR_FROM_JSON(DimRelationDTOList, dimRelationDTOList_);
            DARABONBA_PTR_FROM_JSON(DimensionId, dimensionId_);
            DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_FROM_JSON(HasChildDependence, hasChildDependence_);
            DARABONBA_PTR_FROM_JSON(HasOnline, hasOnline_);
            DARABONBA_PTR_FROM_JSON(HotVal, hotVal_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(IsFk, isFk_);
            DARABONBA_PTR_FROM_JSON(IsNotNull, isNotNull_);
            DARABONBA_PTR_FROM_JSON(IsPhysical, isPhysical_);
            DARABONBA_PTR_FROM_JSON(IsPk, isPk_);
            DARABONBA_PTR_FROM_JSON(IsRepeat, isRepeat_);
            DARABONBA_PTR_FROM_JSON(IsUnique, isUnique_);
            DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
            DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
            DARABONBA_PTR_FROM_JSON(Owner, owner_);
            DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_FROM_JSON(PartitionSeq, partitionSeq_);
            DARABONBA_PTR_FROM_JSON(PartitionType, partitionType_);
            DARABONBA_PTR_FROM_JSON(Recommend, recommend_);
            DARABONBA_PTR_FROM_JSON(Remark, remark_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(Table, table_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          PkAttribute() = default ;
          PkAttribute(const PkAttribute &) = default ;
          PkAttribute(PkAttribute &&) = default ;
          PkAttribute(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PkAttribute() = default ;
          PkAttribute& operator=(const PkAttribute &) = default ;
          PkAttribute& operator=(PkAttribute &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class DimRelationDTOList : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DimRelationDTOList& obj) { 
              DARABONBA_PTR_TO_JSON(AttributeDefaultValue, attributeDefaultValue_);
              DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
              DARABONBA_PTR_TO_JSON(DimId, dimId_);
              DARABONBA_PTR_TO_JSON(HaveDenepency, haveDenepency_);
              DARABONBA_PTR_TO_JSON(RefBizObjectId, refBizObjectId_);
              DARABONBA_PTR_TO_JSON(RefDimId, refDimId_);
              DARABONBA_PTR_TO_JSON(RefDimRole, refDimRole_);
              DARABONBA_PTR_TO_JSON(RefDimRoleCn, refDimRoleCn_);
              DARABONBA_PTR_TO_JSON(RefDimensionPartitionMappingType, refDimensionPartitionMappingType_);
              DARABONBA_PTR_TO_JSON(RelationType, relationType_);
              DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
            };
            friend void from_json(const Darabonba::Json& j, DimRelationDTOList& obj) { 
              DARABONBA_PTR_FROM_JSON(AttributeDefaultValue, attributeDefaultValue_);
              DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
              DARABONBA_PTR_FROM_JSON(DimId, dimId_);
              DARABONBA_PTR_FROM_JSON(HaveDenepency, haveDenepency_);
              DARABONBA_PTR_FROM_JSON(RefBizObjectId, refBizObjectId_);
              DARABONBA_PTR_FROM_JSON(RefDimId, refDimId_);
              DARABONBA_PTR_FROM_JSON(RefDimRole, refDimRole_);
              DARABONBA_PTR_FROM_JSON(RefDimRoleCn, refDimRoleCn_);
              DARABONBA_PTR_FROM_JSON(RefDimensionPartitionMappingType, refDimensionPartitionMappingType_);
              DARABONBA_PTR_FROM_JSON(RelationType, relationType_);
              DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
            };
            DimRelationDTOList() = default ;
            DimRelationDTOList(const DimRelationDTOList &) = default ;
            DimRelationDTOList(DimRelationDTOList &&) = default ;
            DimRelationDTOList(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DimRelationDTOList() = default ;
            DimRelationDTOList& operator=(const DimRelationDTOList &) = default ;
            DimRelationDTOList& operator=(DimRelationDTOList &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->attributeDefaultValue_ == nullptr
        && this->attributeId_ == nullptr && this->dimId_ == nullptr && this->haveDenepency_ == nullptr && this->refBizObjectId_ == nullptr && this->refDimId_ == nullptr
        && this->refDimRole_ == nullptr && this->refDimRoleCn_ == nullptr && this->refDimensionPartitionMappingType_ == nullptr && this->relationType_ == nullptr && this->tenantId_ == nullptr; };
            // attributeDefaultValue Field Functions 
            bool hasAttributeDefaultValue() const { return this->attributeDefaultValue_ != nullptr;};
            void deleteAttributeDefaultValue() { this->attributeDefaultValue_ = nullptr;};
            inline string getAttributeDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(attributeDefaultValue_, "") };
            inline DimRelationDTOList& setAttributeDefaultValue(string attributeDefaultValue) { DARABONBA_PTR_SET_VALUE(attributeDefaultValue_, attributeDefaultValue) };


            // attributeId Field Functions 
            bool hasAttributeId() const { return this->attributeId_ != nullptr;};
            void deleteAttributeId() { this->attributeId_ = nullptr;};
            inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
            inline DimRelationDTOList& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


            // dimId Field Functions 
            bool hasDimId() const { return this->dimId_ != nullptr;};
            void deleteDimId() { this->dimId_ = nullptr;};
            inline int64_t getDimId() const { DARABONBA_PTR_GET_DEFAULT(dimId_, 0L) };
            inline DimRelationDTOList& setDimId(int64_t dimId) { DARABONBA_PTR_SET_VALUE(dimId_, dimId) };


            // haveDenepency Field Functions 
            bool hasHaveDenepency() const { return this->haveDenepency_ != nullptr;};
            void deleteHaveDenepency() { this->haveDenepency_ = nullptr;};
            inline bool getHaveDenepency() const { DARABONBA_PTR_GET_DEFAULT(haveDenepency_, false) };
            inline DimRelationDTOList& setHaveDenepency(bool haveDenepency) { DARABONBA_PTR_SET_VALUE(haveDenepency_, haveDenepency) };


            // refBizObjectId Field Functions 
            bool hasRefBizObjectId() const { return this->refBizObjectId_ != nullptr;};
            void deleteRefBizObjectId() { this->refBizObjectId_ = nullptr;};
            inline int64_t getRefBizObjectId() const { DARABONBA_PTR_GET_DEFAULT(refBizObjectId_, 0L) };
            inline DimRelationDTOList& setRefBizObjectId(int64_t refBizObjectId) { DARABONBA_PTR_SET_VALUE(refBizObjectId_, refBizObjectId) };


            // refDimId Field Functions 
            bool hasRefDimId() const { return this->refDimId_ != nullptr;};
            void deleteRefDimId() { this->refDimId_ = nullptr;};
            inline int64_t getRefDimId() const { DARABONBA_PTR_GET_DEFAULT(refDimId_, 0L) };
            inline DimRelationDTOList& setRefDimId(int64_t refDimId) { DARABONBA_PTR_SET_VALUE(refDimId_, refDimId) };


            // refDimRole Field Functions 
            bool hasRefDimRole() const { return this->refDimRole_ != nullptr;};
            void deleteRefDimRole() { this->refDimRole_ = nullptr;};
            inline string getRefDimRole() const { DARABONBA_PTR_GET_DEFAULT(refDimRole_, "") };
            inline DimRelationDTOList& setRefDimRole(string refDimRole) { DARABONBA_PTR_SET_VALUE(refDimRole_, refDimRole) };


            // refDimRoleCn Field Functions 
            bool hasRefDimRoleCn() const { return this->refDimRoleCn_ != nullptr;};
            void deleteRefDimRoleCn() { this->refDimRoleCn_ = nullptr;};
            inline string getRefDimRoleCn() const { DARABONBA_PTR_GET_DEFAULT(refDimRoleCn_, "") };
            inline DimRelationDTOList& setRefDimRoleCn(string refDimRoleCn) { DARABONBA_PTR_SET_VALUE(refDimRoleCn_, refDimRoleCn) };


            // refDimensionPartitionMappingType Field Functions 
            bool hasRefDimensionPartitionMappingType() const { return this->refDimensionPartitionMappingType_ != nullptr;};
            void deleteRefDimensionPartitionMappingType() { this->refDimensionPartitionMappingType_ = nullptr;};
            inline string getRefDimensionPartitionMappingType() const { DARABONBA_PTR_GET_DEFAULT(refDimensionPartitionMappingType_, "") };
            inline DimRelationDTOList& setRefDimensionPartitionMappingType(string refDimensionPartitionMappingType) { DARABONBA_PTR_SET_VALUE(refDimensionPartitionMappingType_, refDimensionPartitionMappingType) };


            // relationType Field Functions 
            bool hasRelationType() const { return this->relationType_ != nullptr;};
            void deleteRelationType() { this->relationType_ = nullptr;};
            inline int32_t getRelationType() const { DARABONBA_PTR_GET_DEFAULT(relationType_, 0) };
            inline DimRelationDTOList& setRelationType(int32_t relationType) { DARABONBA_PTR_SET_VALUE(relationType_, relationType) };


            // tenantId Field Functions 
            bool hasTenantId() const { return this->tenantId_ != nullptr;};
            void deleteTenantId() { this->tenantId_ = nullptr;};
            inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
            inline DimRelationDTOList& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


          protected:
            // The default value for the association.
            shared_ptr<string> attributeDefaultValue_ {};
            // The ID of the logical attribute.
            shared_ptr<int64_t> attributeId_ {};
            // The ID of the dimension to which it belongs.
            shared_ptr<int64_t> dimId_ {};
            // Indicates whether a dependency exists.
            shared_ptr<bool> haveDenepency_ {};
            // The ID of the referenced business object.
            shared_ptr<int64_t> refBizObjectId_ {};
            // The ID of the referenced dimension.
            shared_ptr<int64_t> refDimId_ {};
            // The associated dimension role.
            shared_ptr<string> refDimRole_ {};
            // The Chinese name of the associated dimension role.
            shared_ptr<string> refDimRoleCn_ {};
            // The mapping method for the dimension partition.
            shared_ptr<string> refDimensionPartitionMappingType_ {};
            // The handling method for unmatched associations.
            shared_ptr<int32_t> relationType_ {};
            // The ID of the tenant to which it belongs.
            shared_ptr<int64_t> tenantId_ {};
          };

          virtual bool empty() const override { return this->attributeDataType_ == nullptr
        && this->attributeIsPartition_ == nullptr && this->attributeLogic_ == nullptr && this->attributeScope_ == nullptr && this->attributeSeq_ == nullptr && this->attributeType_ == nullptr
        && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizProcessId_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr
        && this->dataOwnerName_ == nullptr && this->des_ == nullptr && this->dimRelationDTOList_ == nullptr && this->dimensionId_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->hasChildDependence_ == nullptr && this->hasOnline_ == nullptr && this->hotVal_ == nullptr && this->id_ == nullptr
        && this->isFk_ == nullptr && this->isNotNull_ == nullptr && this->isPhysical_ == nullptr && this->isPk_ == nullptr && this->isRepeat_ == nullptr
        && this->isUnique_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->modelId_ == nullptr && this->name_ == nullptr
        && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->partitionSeq_ == nullptr
        && this->partitionType_ == nullptr && this->recommend_ == nullptr && this->remark_ == nullptr && this->status_ == nullptr && this->table_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
          // attributeDataType Field Functions 
          bool hasAttributeDataType() const { return this->attributeDataType_ != nullptr;};
          void deleteAttributeDataType() { this->attributeDataType_ = nullptr;};
          inline string getAttributeDataType() const { DARABONBA_PTR_GET_DEFAULT(attributeDataType_, "") };
          inline PkAttribute& setAttributeDataType(string attributeDataType) { DARABONBA_PTR_SET_VALUE(attributeDataType_, attributeDataType) };


          // attributeIsPartition Field Functions 
          bool hasAttributeIsPartition() const { return this->attributeIsPartition_ != nullptr;};
          void deleteAttributeIsPartition() { this->attributeIsPartition_ = nullptr;};
          inline bool getAttributeIsPartition() const { DARABONBA_PTR_GET_DEFAULT(attributeIsPartition_, false) };
          inline PkAttribute& setAttributeIsPartition(bool attributeIsPartition) { DARABONBA_PTR_SET_VALUE(attributeIsPartition_, attributeIsPartition) };


          // attributeLogic Field Functions 
          bool hasAttributeLogic() const { return this->attributeLogic_ != nullptr;};
          void deleteAttributeLogic() { this->attributeLogic_ = nullptr;};
          inline string getAttributeLogic() const { DARABONBA_PTR_GET_DEFAULT(attributeLogic_, "") };
          inline PkAttribute& setAttributeLogic(string attributeLogic) { DARABONBA_PTR_SET_VALUE(attributeLogic_, attributeLogic) };


          // attributeScope Field Functions 
          bool hasAttributeScope() const { return this->attributeScope_ != nullptr;};
          void deleteAttributeScope() { this->attributeScope_ = nullptr;};
          inline string getAttributeScope() const { DARABONBA_PTR_GET_DEFAULT(attributeScope_, "") };
          inline PkAttribute& setAttributeScope(string attributeScope) { DARABONBA_PTR_SET_VALUE(attributeScope_, attributeScope) };


          // attributeSeq Field Functions 
          bool hasAttributeSeq() const { return this->attributeSeq_ != nullptr;};
          void deleteAttributeSeq() { this->attributeSeq_ = nullptr;};
          inline int32_t getAttributeSeq() const { DARABONBA_PTR_GET_DEFAULT(attributeSeq_, 0) };
          inline PkAttribute& setAttributeSeq(int32_t attributeSeq) { DARABONBA_PTR_SET_VALUE(attributeSeq_, attributeSeq) };


          // attributeType Field Functions 
          bool hasAttributeType() const { return this->attributeType_ != nullptr;};
          void deleteAttributeType() { this->attributeType_ = nullptr;};
          inline int32_t getAttributeType() const { DARABONBA_PTR_GET_DEFAULT(attributeType_, 0) };
          inline PkAttribute& setAttributeType(int32_t attributeType) { DARABONBA_PTR_SET_VALUE(attributeType_, attributeType) };


          // bizOwner Field Functions 
          bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
          void deleteBizOwner() { this->bizOwner_ = nullptr;};
          inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
          inline PkAttribute& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


          // bizOwnerName Field Functions 
          bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
          void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
          inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
          inline PkAttribute& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


          // bizProcessId Field Functions 
          bool hasBizProcessId() const { return this->bizProcessId_ != nullptr;};
          void deleteBizProcessId() { this->bizProcessId_ = nullptr;};
          inline int64_t getBizProcessId() const { DARABONBA_PTR_GET_DEFAULT(bizProcessId_, 0L) };
          inline PkAttribute& setBizProcessId(int64_t bizProcessId) { DARABONBA_PTR_SET_VALUE(bizProcessId_, bizProcessId) };


          // cn Field Functions 
          bool hasCn() const { return this->cn_ != nullptr;};
          void deleteCn() { this->cn_ = nullptr;};
          inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
          inline PkAttribute& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


          // dataOwner Field Functions 
          bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
          void deleteDataOwner() { this->dataOwner_ = nullptr;};
          inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
          inline PkAttribute& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


          // dataOwnerName Field Functions 
          bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
          void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
          inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
          inline PkAttribute& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


          // des Field Functions 
          bool hasDes() const { return this->des_ != nullptr;};
          void deleteDes() { this->des_ = nullptr;};
          inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
          inline PkAttribute& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


          // dimRelationDTOList Field Functions 
          bool hasDimRelationDTOList() const { return this->dimRelationDTOList_ != nullptr;};
          void deleteDimRelationDTOList() { this->dimRelationDTOList_ = nullptr;};
          inline const vector<PkAttribute::DimRelationDTOList> & getDimRelationDTOList() const { DARABONBA_PTR_GET_CONST(dimRelationDTOList_, vector<PkAttribute::DimRelationDTOList>) };
          inline vector<PkAttribute::DimRelationDTOList> getDimRelationDTOList() { DARABONBA_PTR_GET(dimRelationDTOList_, vector<PkAttribute::DimRelationDTOList>) };
          inline PkAttribute& setDimRelationDTOList(const vector<PkAttribute::DimRelationDTOList> & dimRelationDTOList) { DARABONBA_PTR_SET_VALUE(dimRelationDTOList_, dimRelationDTOList) };
          inline PkAttribute& setDimRelationDTOList(vector<PkAttribute::DimRelationDTOList> && dimRelationDTOList) { DARABONBA_PTR_SET_RVALUE(dimRelationDTOList_, dimRelationDTOList) };


          // dimensionId Field Functions 
          bool hasDimensionId() const { return this->dimensionId_ != nullptr;};
          void deleteDimensionId() { this->dimensionId_ = nullptr;};
          inline int64_t getDimensionId() const { DARABONBA_PTR_GET_DEFAULT(dimensionId_, 0L) };
          inline PkAttribute& setDimensionId(int64_t dimensionId) { DARABONBA_PTR_SET_VALUE(dimensionId_, dimensionId) };


          // gmtCreate Field Functions 
          bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
          void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
          inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
          inline PkAttribute& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


          // gmtModified Field Functions 
          bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
          void deleteGmtModified() { this->gmtModified_ = nullptr;};
          inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
          inline PkAttribute& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


          // hasChildDependence Field Functions 
          bool hasHasChildDependence() const { return this->hasChildDependence_ != nullptr;};
          void deleteHasChildDependence() { this->hasChildDependence_ = nullptr;};
          inline bool getHasChildDependence() const { DARABONBA_PTR_GET_DEFAULT(hasChildDependence_, false) };
          inline PkAttribute& setHasChildDependence(bool hasChildDependence) { DARABONBA_PTR_SET_VALUE(hasChildDependence_, hasChildDependence) };


          // hasOnline Field Functions 
          bool hasHasOnline() const { return this->hasOnline_ != nullptr;};
          void deleteHasOnline() { this->hasOnline_ = nullptr;};
          inline bool getHasOnline() const { DARABONBA_PTR_GET_DEFAULT(hasOnline_, false) };
          inline PkAttribute& setHasOnline(bool hasOnline) { DARABONBA_PTR_SET_VALUE(hasOnline_, hasOnline) };


          // hotVal Field Functions 
          bool hasHotVal() const { return this->hotVal_ != nullptr;};
          void deleteHotVal() { this->hotVal_ = nullptr;};
          inline float getHotVal() const { DARABONBA_PTR_GET_DEFAULT(hotVal_, 0.0) };
          inline PkAttribute& setHotVal(float hotVal) { DARABONBA_PTR_SET_VALUE(hotVal_, hotVal) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline PkAttribute& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // isFk Field Functions 
          bool hasIsFk() const { return this->isFk_ != nullptr;};
          void deleteIsFk() { this->isFk_ = nullptr;};
          inline bool getIsFk() const { DARABONBA_PTR_GET_DEFAULT(isFk_, false) };
          inline PkAttribute& setIsFk(bool isFk) { DARABONBA_PTR_SET_VALUE(isFk_, isFk) };


          // isNotNull Field Functions 
          bool hasIsNotNull() const { return this->isNotNull_ != nullptr;};
          void deleteIsNotNull() { this->isNotNull_ = nullptr;};
          inline bool getIsNotNull() const { DARABONBA_PTR_GET_DEFAULT(isNotNull_, false) };
          inline PkAttribute& setIsNotNull(bool isNotNull) { DARABONBA_PTR_SET_VALUE(isNotNull_, isNotNull) };


          // isPhysical Field Functions 
          bool hasIsPhysical() const { return this->isPhysical_ != nullptr;};
          void deleteIsPhysical() { this->isPhysical_ = nullptr;};
          inline bool getIsPhysical() const { DARABONBA_PTR_GET_DEFAULT(isPhysical_, false) };
          inline PkAttribute& setIsPhysical(bool isPhysical) { DARABONBA_PTR_SET_VALUE(isPhysical_, isPhysical) };


          // isPk Field Functions 
          bool hasIsPk() const { return this->isPk_ != nullptr;};
          void deleteIsPk() { this->isPk_ = nullptr;};
          inline bool getIsPk() const { DARABONBA_PTR_GET_DEFAULT(isPk_, false) };
          inline PkAttribute& setIsPk(bool isPk) { DARABONBA_PTR_SET_VALUE(isPk_, isPk) };


          // isRepeat Field Functions 
          bool hasIsRepeat() const { return this->isRepeat_ != nullptr;};
          void deleteIsRepeat() { this->isRepeat_ = nullptr;};
          inline bool getIsRepeat() const { DARABONBA_PTR_GET_DEFAULT(isRepeat_, false) };
          inline PkAttribute& setIsRepeat(bool isRepeat) { DARABONBA_PTR_SET_VALUE(isRepeat_, isRepeat) };


          // isUnique Field Functions 
          bool hasIsUnique() const { return this->isUnique_ != nullptr;};
          void deleteIsUnique() { this->isUnique_ = nullptr;};
          inline bool getIsUnique() const { DARABONBA_PTR_GET_DEFAULT(isUnique_, false) };
          inline PkAttribute& setIsUnique(bool isUnique) { DARABONBA_PTR_SET_VALUE(isUnique_, isUnique) };


          // lastModifier Field Functions 
          bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
          void deleteLastModifier() { this->lastModifier_ = nullptr;};
          inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
          inline PkAttribute& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


          // lastModifierName Field Functions 
          bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
          void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
          inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
          inline PkAttribute& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


          // modelId Field Functions 
          bool hasModelId() const { return this->modelId_ != nullptr;};
          void deleteModelId() { this->modelId_ = nullptr;};
          inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
          inline PkAttribute& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline PkAttribute& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // opsOwner Field Functions 
          bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
          void deleteOpsOwner() { this->opsOwner_ = nullptr;};
          inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
          inline PkAttribute& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


          // opsOwnerName Field Functions 
          bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
          void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
          inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
          inline PkAttribute& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


          // owner Field Functions 
          bool hasOwner() const { return this->owner_ != nullptr;};
          void deleteOwner() { this->owner_ = nullptr;};
          inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
          inline PkAttribute& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


          // ownerName Field Functions 
          bool hasOwnerName() const { return this->ownerName_ != nullptr;};
          void deleteOwnerName() { this->ownerName_ = nullptr;};
          inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
          inline PkAttribute& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


          // partitionSeq Field Functions 
          bool hasPartitionSeq() const { return this->partitionSeq_ != nullptr;};
          void deletePartitionSeq() { this->partitionSeq_ = nullptr;};
          inline int32_t getPartitionSeq() const { DARABONBA_PTR_GET_DEFAULT(partitionSeq_, 0) };
          inline PkAttribute& setPartitionSeq(int32_t partitionSeq) { DARABONBA_PTR_SET_VALUE(partitionSeq_, partitionSeq) };


          // partitionType Field Functions 
          bool hasPartitionType() const { return this->partitionType_ != nullptr;};
          void deletePartitionType() { this->partitionType_ = nullptr;};
          inline int32_t getPartitionType() const { DARABONBA_PTR_GET_DEFAULT(partitionType_, 0) };
          inline PkAttribute& setPartitionType(int32_t partitionType) { DARABONBA_PTR_SET_VALUE(partitionType_, partitionType) };


          // recommend Field Functions 
          bool hasRecommend() const { return this->recommend_ != nullptr;};
          void deleteRecommend() { this->recommend_ = nullptr;};
          inline bool getRecommend() const { DARABONBA_PTR_GET_DEFAULT(recommend_, false) };
          inline PkAttribute& setRecommend(bool recommend) { DARABONBA_PTR_SET_VALUE(recommend_, recommend) };


          // remark Field Functions 
          bool hasRemark() const { return this->remark_ != nullptr;};
          void deleteRemark() { this->remark_ = nullptr;};
          inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
          inline PkAttribute& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
          inline PkAttribute& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // table Field Functions 
          bool hasTable() const { return this->table_ != nullptr;};
          void deleteTable() { this->table_ = nullptr;};
          inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
          inline PkAttribute& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
          inline PkAttribute& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
          inline PkAttribute& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The data type of the field.
          shared_ptr<string> attributeDataType_ {};
          // Indicates whether the field is a partition field.
          shared_ptr<bool> attributeIsPartition_ {};
          // The calculation logic of the field.
          shared_ptr<string> attributeLogic_ {};
          // The scope of the field.
          shared_ptr<string> attributeScope_ {};
          // The order of the field.
          shared_ptr<int32_t> attributeSeq_ {};
          // The code of the attribute type.
          shared_ptr<int32_t> attributeType_ {};
          // The ID of the business owner.
          shared_ptr<string> bizOwner_ {};
          // The name of the business owner.
          shared_ptr<string> bizOwnerName_ {};
          // The ID of the business activity to which the event belongs.
          shared_ptr<int64_t> bizProcessId_ {};
          // The Chinese name of the field.
          shared_ptr<string> cn_ {};
          // The ID of the data owner.
          shared_ptr<string> dataOwner_ {};
          // The name of the data owner.
          shared_ptr<string> dataOwnerName_ {};
          // The description of the field.
          shared_ptr<string> des_ {};
          // The list of dimension association information for the primary key field.
          shared_ptr<vector<PkAttribute::DimRelationDTOList>> dimRelationDTOList_ {};
          // The dimension ID.
          shared_ptr<int64_t> dimensionId_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // Indicates whether a downstream dependency exists.
          shared_ptr<bool> hasChildDependence_ {};
          // Indicates whether online attributes exist.
          shared_ptr<bool> hasOnline_ {};
          // The popularity of the field.
          shared_ptr<float> hotVal_ {};
          // The ID of the field.
          shared_ptr<int64_t> id_ {};
          // Indicates whether the field is a foreign key.
          shared_ptr<bool> isFk_ {};
          // Indicates whether the field has a non-null constraint.
          shared_ptr<bool> isNotNull_ {};
          // Indicates whether the field is a physical field.
          shared_ptr<bool> isPhysical_ {};
          // Indicates whether the field is a primary key.
          shared_ptr<bool> isPk_ {};
          // Indicates whether the field is duplicated with the parent dimension.
          shared_ptr<bool> isRepeat_ {};
          // Indicates whether the field has a unique constraint.
          shared_ptr<bool> isUnique_ {};
          // The ID of the last modifier.
          shared_ptr<string> lastModifier_ {};
          // The name of the last modifier.
          shared_ptr<string> lastModifierName_ {};
          // The ID of the model to which the field belongs.
          shared_ptr<int64_t> modelId_ {};
          // The English name of the field.
          shared_ptr<string> name_ {};
          // The ID of the O&M owner.
          shared_ptr<string> opsOwner_ {};
          // The name of the O&M owner.
          shared_ptr<string> opsOwnerName_ {};
          // The ID of the owner.
          shared_ptr<string> owner_ {};
          // The name of the owner.
          shared_ptr<string> ownerName_ {};
          // The partition sequence.
          shared_ptr<int32_t> partitionSeq_ {};
          // The time partition type.
          shared_ptr<int32_t> partitionType_ {};
          // Indicates whether the field is a recommended field.
          shared_ptr<bool> recommend_ {};
          // The remark of the field.
          shared_ptr<string> remark_ {};
          // The validation status of the field.
          shared_ptr<int32_t> status_ {};
          // The name of the source table.
          shared_ptr<string> table_ {};
          // The ID of the tenant to which it belongs.
          shared_ptr<int64_t> tenantId_ {};
          // The dimension attribute type.
          shared_ptr<int32_t> type_ {};
        };

        class MainTable : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MainTable& obj) { 
            DARABONBA_PTR_TO_JSON(Desc, desc_);
            DARABONBA_PTR_TO_JSON(Guid, guid_);
            DARABONBA_PTR_TO_JSON(IsParamView, isParamView_);
            DARABONBA_PTR_TO_JSON(LastModifierTime, lastModifierTime_);
            DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
            DARABONBA_PTR_TO_JSON(TableId, tableId_);
            DARABONBA_PTR_TO_JSON(TableName, tableName_);
            DARABONBA_PTR_TO_JSON(TableType, tableType_);
          };
          friend void from_json(const Darabonba::Json& j, MainTable& obj) { 
            DARABONBA_PTR_FROM_JSON(Desc, desc_);
            DARABONBA_PTR_FROM_JSON(Guid, guid_);
            DARABONBA_PTR_FROM_JSON(IsParamView, isParamView_);
            DARABONBA_PTR_FROM_JSON(LastModifierTime, lastModifierTime_);
            DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
            DARABONBA_PTR_FROM_JSON(TableId, tableId_);
            DARABONBA_PTR_FROM_JSON(TableName, tableName_);
            DARABONBA_PTR_FROM_JSON(TableType, tableType_);
          };
          MainTable() = default ;
          MainTable(const MainTable &) = default ;
          MainTable(MainTable &&) = default ;
          MainTable(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MainTable() = default ;
          MainTable& operator=(const MainTable &) = default ;
          MainTable& operator=(MainTable &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->desc_ == nullptr
        && this->guid_ == nullptr && this->isParamView_ == nullptr && this->lastModifierTime_ == nullptr && this->projectId_ == nullptr && this->tableId_ == nullptr
        && this->tableName_ == nullptr && this->tableType_ == nullptr; };
          // desc Field Functions 
          bool hasDesc() const { return this->desc_ != nullptr;};
          void deleteDesc() { this->desc_ = nullptr;};
          inline string getDesc() const { DARABONBA_PTR_GET_DEFAULT(desc_, "") };
          inline MainTable& setDesc(string desc) { DARABONBA_PTR_SET_VALUE(desc_, desc) };


          // guid Field Functions 
          bool hasGuid() const { return this->guid_ != nullptr;};
          void deleteGuid() { this->guid_ = nullptr;};
          inline string getGuid() const { DARABONBA_PTR_GET_DEFAULT(guid_, "") };
          inline MainTable& setGuid(string guid) { DARABONBA_PTR_SET_VALUE(guid_, guid) };


          // isParamView Field Functions 
          bool hasIsParamView() const { return this->isParamView_ != nullptr;};
          void deleteIsParamView() { this->isParamView_ = nullptr;};
          inline bool getIsParamView() const { DARABONBA_PTR_GET_DEFAULT(isParamView_, false) };
          inline MainTable& setIsParamView(bool isParamView) { DARABONBA_PTR_SET_VALUE(isParamView_, isParamView) };


          // lastModifierTime Field Functions 
          bool hasLastModifierTime() const { return this->lastModifierTime_ != nullptr;};
          void deleteLastModifierTime() { this->lastModifierTime_ = nullptr;};
          inline int64_t getLastModifierTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifierTime_, 0L) };
          inline MainTable& setLastModifierTime(int64_t lastModifierTime) { DARABONBA_PTR_SET_VALUE(lastModifierTime_, lastModifierTime) };


          // projectId Field Functions 
          bool hasProjectId() const { return this->projectId_ != nullptr;};
          void deleteProjectId() { this->projectId_ = nullptr;};
          inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
          inline MainTable& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


          // tableId Field Functions 
          bool hasTableId() const { return this->tableId_ != nullptr;};
          void deleteTableId() { this->tableId_ = nullptr;};
          inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
          inline MainTable& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


          // tableName Field Functions 
          bool hasTableName() const { return this->tableName_ != nullptr;};
          void deleteTableName() { this->tableName_ = nullptr;};
          inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
          inline MainTable& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


          // tableType Field Functions 
          bool hasTableType() const { return this->tableType_ != nullptr;};
          void deleteTableType() { this->tableType_ = nullptr;};
          inline int32_t getTableType() const { DARABONBA_PTR_GET_DEFAULT(tableType_, 0) };
          inline MainTable& setTableType(int32_t tableType) { DARABONBA_PTR_SET_VALUE(tableType_, tableType) };


        protected:
          // The main table description.
          shared_ptr<string> desc_ {};
          // The globally unique identifier of the main table.
          shared_ptr<string> guid_ {};
          // Indicates whether it is a parameterized view.
          shared_ptr<bool> isParamView_ {};
          // The modification timestamp of the main table.
          shared_ptr<int64_t> lastModifierTime_ {};
          // The ID of the associated project.
          shared_ptr<int64_t> projectId_ {};
          // The ID of the source main table.
          shared_ptr<string> tableId_ {};
          // The name of the main table.
          shared_ptr<string> tableName_ {};
          // The type of the source logical table.
          shared_ptr<int32_t> tableType_ {};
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
          // The abbreviation of the data domain.
          shared_ptr<string> abbreviation_ {};
          // The ID of the business owner.
          shared_ptr<string> bizOwner_ {};
          // The name of the business owner.
          shared_ptr<string> bizOwnerName_ {};
          // The business unit ID.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the data domain.
          shared_ptr<string> cn_ {};
          // The ID of the data owner.
          shared_ptr<string> dataOwner_ {};
          // The name of the data owner.
          shared_ptr<string> dataOwnerName_ {};
          // The data domain description.
          shared_ptr<string> des_ {};
          // The full Chinese name of the data domain.
          shared_ptr<string> fullCn_ {};
          // The full English name of the data domain.
          shared_ptr<string> fullName_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // The data domain ID.
          shared_ptr<int64_t> id_ {};
          // The ID of the last modifier.
          shared_ptr<string> lastModifier_ {};
          // The name of the last modifier.
          shared_ptr<string> lastModifierName_ {};
          // The English name of the data domain.
          shared_ptr<string> name_ {};
          // The ID of the O&M owner.
          shared_ptr<string> opsOwner_ {};
          // The name of the O&M owner.
          shared_ptr<string> opsOwnerName_ {};
          // The ID of the owner.
          shared_ptr<string> owner_ {};
          // The name of the owner.
          shared_ptr<string> ownerName_ {};
          // The ID of the parent data domain.
          shared_ptr<int64_t> parentDataDomainId_ {};
          // The ID of the tenant to which it belongs.
          shared_ptr<int64_t> tenantId_ {};
        };

        class BizProcessDTOS : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BizProcessDTOS& obj) { 
            DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
            DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
            DARABONBA_PTR_TO_JSON(BizUnitCn, bizUnitCn_);
            DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
            DARABONBA_PTR_TO_JSON(Cn, cn_);
            DARABONBA_PTR_TO_JSON(ContainedBizEvents, containedBizEvents_);
            DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
            DARABONBA_PTR_TO_JSON(Deleting, deleting_);
            DARABONBA_PTR_TO_JSON(Des, des_);
            DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_TO_JSON(HasDependcy, hasDependcy_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(NodeCns, nodeCns_);
            DARABONBA_PTR_TO_JSON(NodeNames, nodeNames_);
            DARABONBA_PTR_TO_JSON(Nodes, nodes_);
            DARABONBA_PTR_TO_JSON(Offlining, offlining_);
            DARABONBA_PTR_TO_JSON(OnlineStatus, onlineStatus_);
            DARABONBA_PTR_TO_JSON(Owner, owner_);
            DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_TO_JSON(PrecursorBizProcesses, precursorBizProcesses_);
            DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
            DARABONBA_PTR_TO_JSON(Publishing, publishing_);
            DARABONBA_PTR_TO_JSON(RefFactTableCount, refFactTableCount_);
            DARABONBA_PTR_TO_JSON(RefRelations, refRelations_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(SubmitComment, submitComment_);
            DARABONBA_PTR_TO_JSON(Submitting, submitting_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, BizProcessDTOS& obj) { 
            DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
            DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
            DARABONBA_PTR_FROM_JSON(BizUnitCn, bizUnitCn_);
            DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
            DARABONBA_PTR_FROM_JSON(Cn, cn_);
            DARABONBA_PTR_FROM_JSON(ContainedBizEvents, containedBizEvents_);
            DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
            DARABONBA_PTR_FROM_JSON(Deleting, deleting_);
            DARABONBA_PTR_FROM_JSON(Des, des_);
            DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_FROM_JSON(HasDependcy, hasDependcy_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(NodeCns, nodeCns_);
            DARABONBA_PTR_FROM_JSON(NodeNames, nodeNames_);
            DARABONBA_PTR_FROM_JSON(Nodes, nodes_);
            DARABONBA_PTR_FROM_JSON(Offlining, offlining_);
            DARABONBA_PTR_FROM_JSON(OnlineStatus, onlineStatus_);
            DARABONBA_PTR_FROM_JSON(Owner, owner_);
            DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_FROM_JSON(PrecursorBizProcesses, precursorBizProcesses_);
            DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
            DARABONBA_PTR_FROM_JSON(Publishing, publishing_);
            DARABONBA_PTR_FROM_JSON(RefFactTableCount, refFactTableCount_);
            DARABONBA_PTR_FROM_JSON(RefRelations, refRelations_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(SubmitComment, submitComment_);
            DARABONBA_PTR_FROM_JSON(Submitting, submitting_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          BizProcessDTOS() = default ;
          BizProcessDTOS(const BizProcessDTOS &) = default ;
          BizProcessDTOS(BizProcessDTOS &&) = default ;
          BizProcessDTOS(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BizProcessDTOS() = default ;
          BizProcessDTOS& operator=(const BizProcessDTOS &) = default ;
          BizProcessDTOS& operator=(BizProcessDTOS &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RefRelations : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RefRelations& obj) { 
              DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_TO_JSON(Cn, cn_);
              DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_TO_JSON(Deleting, deleting_);
              DARABONBA_PTR_TO_JSON(Des, des_);
              DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Offlining, offlining_);
              DARABONBA_PTR_TO_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_TO_JSON(Owner, owner_);
              DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_TO_JSON(Publishing, publishing_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_TO_JSON(Submitting, submitting_);
              DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
              DARABONBA_PTR_TO_JSON(Type, type_);
            };
            friend void from_json(const Darabonba::Json& j, RefRelations& obj) { 
              DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_FROM_JSON(Cn, cn_);
              DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_FROM_JSON(Deleting, deleting_);
              DARABONBA_PTR_FROM_JSON(Des, des_);
              DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Offlining, offlining_);
              DARABONBA_PTR_FROM_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_FROM_JSON(Owner, owner_);
              DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_FROM_JSON(Publishing, publishing_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_FROM_JSON(Submitting, submitting_);
              DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
            };
            RefRelations() = default ;
            RefRelations(const RefRelations &) = default ;
            RefRelations(RefRelations &&) = default ;
            RefRelations(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RefRelations() = default ;
            RefRelations& operator=(const RefRelations &) = default ;
            RefRelations& operator=(RefRelations &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->dataDomainId_ == nullptr && this->deleting_ == nullptr
        && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr
        && this->lastModifierName_ == nullptr && this->name_ == nullptr && this->offlining_ == nullptr && this->onlineStatus_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->publishing_ == nullptr && this->status_ == nullptr && this->subdividedType_ == nullptr && this->submitting_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
            // approvalProcessId Field Functions 
            bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
            void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
            inline string getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, "") };
            inline RefRelations& setApprovalProcessId(string approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


            // approvalStatus Field Functions 
            bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
            void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
            inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
            inline RefRelations& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


            // bizUnitId Field Functions 
            bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
            void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
            inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
            inline RefRelations& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


            // cn Field Functions 
            bool hasCn() const { return this->cn_ != nullptr;};
            void deleteCn() { this->cn_ = nullptr;};
            inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
            inline RefRelations& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


            // dataDomainId Field Functions 
            bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
            void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
            inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
            inline RefRelations& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


            // deleting Field Functions 
            bool hasDeleting() const { return this->deleting_ != nullptr;};
            void deleteDeleting() { this->deleting_ = nullptr;};
            inline bool getDeleting() const { DARABONBA_PTR_GET_DEFAULT(deleting_, false) };
            inline RefRelations& setDeleting(bool deleting) { DARABONBA_PTR_SET_VALUE(deleting_, deleting) };


            // des Field Functions 
            bool hasDes() const { return this->des_ != nullptr;};
            void deleteDes() { this->des_ = nullptr;};
            inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
            inline RefRelations& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


            // gmtCreate Field Functions 
            bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
            void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
            inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
            inline RefRelations& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


            // gmtModified Field Functions 
            bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
            void deleteGmtModified() { this->gmtModified_ = nullptr;};
            inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
            inline RefRelations& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
            inline RefRelations& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastModifier Field Functions 
            bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
            void deleteLastModifier() { this->lastModifier_ = nullptr;};
            inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
            inline RefRelations& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


            // lastModifierName Field Functions 
            bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
            void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
            inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
            inline RefRelations& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline RefRelations& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // offlining Field Functions 
            bool hasOfflining() const { return this->offlining_ != nullptr;};
            void deleteOfflining() { this->offlining_ = nullptr;};
            inline bool getOfflining() const { DARABONBA_PTR_GET_DEFAULT(offlining_, false) };
            inline RefRelations& setOfflining(bool offlining) { DARABONBA_PTR_SET_VALUE(offlining_, offlining) };


            // onlineStatus Field Functions 
            bool hasOnlineStatus() const { return this->onlineStatus_ != nullptr;};
            void deleteOnlineStatus() { this->onlineStatus_ = nullptr;};
            inline string getOnlineStatus() const { DARABONBA_PTR_GET_DEFAULT(onlineStatus_, "") };
            inline RefRelations& setOnlineStatus(string onlineStatus) { DARABONBA_PTR_SET_VALUE(onlineStatus_, onlineStatus) };


            // owner Field Functions 
            bool hasOwner() const { return this->owner_ != nullptr;};
            void deleteOwner() { this->owner_ = nullptr;};
            inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
            inline RefRelations& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


            // ownerName Field Functions 
            bool hasOwnerName() const { return this->ownerName_ != nullptr;};
            void deleteOwnerName() { this->ownerName_ = nullptr;};
            inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
            inline RefRelations& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


            // publishing Field Functions 
            bool hasPublishing() const { return this->publishing_ != nullptr;};
            void deletePublishing() { this->publishing_ = nullptr;};
            inline bool getPublishing() const { DARABONBA_PTR_GET_DEFAULT(publishing_, false) };
            inline RefRelations& setPublishing(bool publishing) { DARABONBA_PTR_SET_VALUE(publishing_, publishing) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
            inline RefRelations& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // subdividedType Field Functions 
            bool hasSubdividedType() const { return this->subdividedType_ != nullptr;};
            void deleteSubdividedType() { this->subdividedType_ = nullptr;};
            inline string getSubdividedType() const { DARABONBA_PTR_GET_DEFAULT(subdividedType_, "") };
            inline RefRelations& setSubdividedType(string subdividedType) { DARABONBA_PTR_SET_VALUE(subdividedType_, subdividedType) };


            // submitting Field Functions 
            bool hasSubmitting() const { return this->submitting_ != nullptr;};
            void deleteSubmitting() { this->submitting_ = nullptr;};
            inline bool getSubmitting() const { DARABONBA_PTR_GET_DEFAULT(submitting_, false) };
            inline RefRelations& setSubmitting(bool submitting) { DARABONBA_PTR_SET_VALUE(submitting_, submitting) };


            // tenantId Field Functions 
            bool hasTenantId() const { return this->tenantId_ != nullptr;};
            void deleteTenantId() { this->tenantId_ = nullptr;};
            inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
            inline RefRelations& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline RefRelations& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The ID of the approval process.
            shared_ptr<string> approvalProcessId_ {};
            // The approval status.
            shared_ptr<string> approvalStatus_ {};
            // The business unit ID.
            shared_ptr<int64_t> bizUnitId_ {};
            // The Chinese name of the referenced entity.
            shared_ptr<string> cn_ {};
            // The data domain ID.
            shared_ptr<int64_t> dataDomainId_ {};
            // Indicates whether the business event is being deleted.
            shared_ptr<bool> deleting_ {};
            // The description of the referenced entity.
            shared_ptr<string> des_ {};
            // The creation time.
            shared_ptr<string> gmtCreate_ {};
            // The last modification time.
            shared_ptr<string> gmtModified_ {};
            // The ID of the referenced entity.
            shared_ptr<int64_t> id_ {};
            // The ID of the last modifier.
            shared_ptr<string> lastModifier_ {};
            // The name of the last modifier.
            shared_ptr<string> lastModifierName_ {};
            // The English name of the referenced entity.
            shared_ptr<string> name_ {};
            // Indicates whether the business event is going offline.
            shared_ptr<bool> offlining_ {};
            // The online status.
            shared_ptr<string> onlineStatus_ {};
            // The ID of the owner.
            shared_ptr<string> owner_ {};
            // The name of the owner.
            shared_ptr<string> ownerName_ {};
            // Indicates whether the business event is being published.
            shared_ptr<bool> publishing_ {};
            // The status of the business entity.
            shared_ptr<int32_t> status_ {};
            // The subdivision type of the entity.
            shared_ptr<string> subdividedType_ {};
            // Indicates whether the business event is being submitted.
            shared_ptr<bool> submitting_ {};
            // The ID of the tenant to which it belongs.
            shared_ptr<int64_t> tenantId_ {};
            // The category of the business entity.
            shared_ptr<string> type_ {};
          };

          class PrecursorBizProcesses : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PrecursorBizProcesses& obj) { 
              DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_TO_JSON(Cn, cn_);
              DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_TO_JSON(Deleting, deleting_);
              DARABONBA_PTR_TO_JSON(Des, des_);
              DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Offlining, offlining_);
              DARABONBA_PTR_TO_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_TO_JSON(Owner, owner_);
              DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_TO_JSON(Publishing, publishing_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_TO_JSON(Submitting, submitting_);
              DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
              DARABONBA_PTR_TO_JSON(Type, type_);
            };
            friend void from_json(const Darabonba::Json& j, PrecursorBizProcesses& obj) { 
              DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_FROM_JSON(Cn, cn_);
              DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_FROM_JSON(Deleting, deleting_);
              DARABONBA_PTR_FROM_JSON(Des, des_);
              DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Offlining, offlining_);
              DARABONBA_PTR_FROM_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_FROM_JSON(Owner, owner_);
              DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_FROM_JSON(Publishing, publishing_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_FROM_JSON(Submitting, submitting_);
              DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
            };
            PrecursorBizProcesses() = default ;
            PrecursorBizProcesses(const PrecursorBizProcesses &) = default ;
            PrecursorBizProcesses(PrecursorBizProcesses &&) = default ;
            PrecursorBizProcesses(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PrecursorBizProcesses() = default ;
            PrecursorBizProcesses& operator=(const PrecursorBizProcesses &) = default ;
            PrecursorBizProcesses& operator=(PrecursorBizProcesses &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->dataDomainId_ == nullptr && this->deleting_ == nullptr
        && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr
        && this->lastModifierName_ == nullptr && this->name_ == nullptr && this->offlining_ == nullptr && this->onlineStatus_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->publishing_ == nullptr && this->status_ == nullptr && this->subdividedType_ == nullptr && this->submitting_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
            // approvalProcessId Field Functions 
            bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
            void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
            inline string getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, "") };
            inline PrecursorBizProcesses& setApprovalProcessId(string approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


            // approvalStatus Field Functions 
            bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
            void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
            inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
            inline PrecursorBizProcesses& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


            // bizUnitId Field Functions 
            bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
            void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
            inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
            inline PrecursorBizProcesses& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


            // cn Field Functions 
            bool hasCn() const { return this->cn_ != nullptr;};
            void deleteCn() { this->cn_ = nullptr;};
            inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
            inline PrecursorBizProcesses& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


            // dataDomainId Field Functions 
            bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
            void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
            inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
            inline PrecursorBizProcesses& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


            // deleting Field Functions 
            bool hasDeleting() const { return this->deleting_ != nullptr;};
            void deleteDeleting() { this->deleting_ = nullptr;};
            inline bool getDeleting() const { DARABONBA_PTR_GET_DEFAULT(deleting_, false) };
            inline PrecursorBizProcesses& setDeleting(bool deleting) { DARABONBA_PTR_SET_VALUE(deleting_, deleting) };


            // des Field Functions 
            bool hasDes() const { return this->des_ != nullptr;};
            void deleteDes() { this->des_ = nullptr;};
            inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
            inline PrecursorBizProcesses& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


            // gmtCreate Field Functions 
            bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
            void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
            inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
            inline PrecursorBizProcesses& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


            // gmtModified Field Functions 
            bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
            void deleteGmtModified() { this->gmtModified_ = nullptr;};
            inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
            inline PrecursorBizProcesses& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
            inline PrecursorBizProcesses& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastModifier Field Functions 
            bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
            void deleteLastModifier() { this->lastModifier_ = nullptr;};
            inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
            inline PrecursorBizProcesses& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


            // lastModifierName Field Functions 
            bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
            void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
            inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
            inline PrecursorBizProcesses& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline PrecursorBizProcesses& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // offlining Field Functions 
            bool hasOfflining() const { return this->offlining_ != nullptr;};
            void deleteOfflining() { this->offlining_ = nullptr;};
            inline bool getOfflining() const { DARABONBA_PTR_GET_DEFAULT(offlining_, false) };
            inline PrecursorBizProcesses& setOfflining(bool offlining) { DARABONBA_PTR_SET_VALUE(offlining_, offlining) };


            // onlineStatus Field Functions 
            bool hasOnlineStatus() const { return this->onlineStatus_ != nullptr;};
            void deleteOnlineStatus() { this->onlineStatus_ = nullptr;};
            inline string getOnlineStatus() const { DARABONBA_PTR_GET_DEFAULT(onlineStatus_, "") };
            inline PrecursorBizProcesses& setOnlineStatus(string onlineStatus) { DARABONBA_PTR_SET_VALUE(onlineStatus_, onlineStatus) };


            // owner Field Functions 
            bool hasOwner() const { return this->owner_ != nullptr;};
            void deleteOwner() { this->owner_ = nullptr;};
            inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
            inline PrecursorBizProcesses& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


            // ownerName Field Functions 
            bool hasOwnerName() const { return this->ownerName_ != nullptr;};
            void deleteOwnerName() { this->ownerName_ = nullptr;};
            inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
            inline PrecursorBizProcesses& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


            // publishing Field Functions 
            bool hasPublishing() const { return this->publishing_ != nullptr;};
            void deletePublishing() { this->publishing_ = nullptr;};
            inline bool getPublishing() const { DARABONBA_PTR_GET_DEFAULT(publishing_, false) };
            inline PrecursorBizProcesses& setPublishing(bool publishing) { DARABONBA_PTR_SET_VALUE(publishing_, publishing) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
            inline PrecursorBizProcesses& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // subdividedType Field Functions 
            bool hasSubdividedType() const { return this->subdividedType_ != nullptr;};
            void deleteSubdividedType() { this->subdividedType_ = nullptr;};
            inline string getSubdividedType() const { DARABONBA_PTR_GET_DEFAULT(subdividedType_, "") };
            inline PrecursorBizProcesses& setSubdividedType(string subdividedType) { DARABONBA_PTR_SET_VALUE(subdividedType_, subdividedType) };


            // submitting Field Functions 
            bool hasSubmitting() const { return this->submitting_ != nullptr;};
            void deleteSubmitting() { this->submitting_ = nullptr;};
            inline bool getSubmitting() const { DARABONBA_PTR_GET_DEFAULT(submitting_, false) };
            inline PrecursorBizProcesses& setSubmitting(bool submitting) { DARABONBA_PTR_SET_VALUE(submitting_, submitting) };


            // tenantId Field Functions 
            bool hasTenantId() const { return this->tenantId_ != nullptr;};
            void deleteTenantId() { this->tenantId_ = nullptr;};
            inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
            inline PrecursorBizProcesses& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline PrecursorBizProcesses& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The ID of the approval process.
            shared_ptr<string> approvalProcessId_ {};
            // The approval status.
            shared_ptr<string> approvalStatus_ {};
            // The business unit ID.
            shared_ptr<int64_t> bizUnitId_ {};
            // The Chinese name of the precursor business process.
            shared_ptr<string> cn_ {};
            // The data domain ID.
            shared_ptr<int64_t> dataDomainId_ {};
            // Indicates whether the business event is being deleted.
            shared_ptr<bool> deleting_ {};
            // The description of the precursor business process.
            shared_ptr<string> des_ {};
            // The creation time.
            shared_ptr<string> gmtCreate_ {};
            // The last modification time.
            shared_ptr<string> gmtModified_ {};
            // The ID of the precursor business process.
            shared_ptr<int64_t> id_ {};
            // The ID of the last modifier.
            shared_ptr<string> lastModifier_ {};
            // The name of the last modifier.
            shared_ptr<string> lastModifierName_ {};
            // The English name of the precursor business process.
            shared_ptr<string> name_ {};
            // Indicates whether the business event is going offline.
            shared_ptr<bool> offlining_ {};
            // The online status.
            shared_ptr<string> onlineStatus_ {};
            // The ID of the owner.
            shared_ptr<string> owner_ {};
            // The name of the owner.
            shared_ptr<string> ownerName_ {};
            // Indicates whether the business event is being published.
            shared_ptr<bool> publishing_ {};
            // The status of the business entity.
            shared_ptr<int32_t> status_ {};
            // The subdivision type of the entity.
            shared_ptr<string> subdividedType_ {};
            // Indicates whether the business event is being submitted.
            shared_ptr<bool> submitting_ {};
            // The ID of the tenant to which it belongs.
            shared_ptr<int64_t> tenantId_ {};
            // The category of the business entity.
            shared_ptr<string> type_ {};
          };

          class ContainedBizEvents : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ContainedBizEvents& obj) { 
              DARABONBA_PTR_TO_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_TO_JSON(Cn, cn_);
              DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_TO_JSON(Deleting, deleting_);
              DARABONBA_PTR_TO_JSON(Des, des_);
              DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Offlining, offlining_);
              DARABONBA_PTR_TO_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_TO_JSON(Owner, owner_);
              DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_TO_JSON(Publishing, publishing_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_TO_JSON(Submitting, submitting_);
              DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
              DARABONBA_PTR_TO_JSON(Type, type_);
            };
            friend void from_json(const Darabonba::Json& j, ContainedBizEvents& obj) { 
              DARABONBA_PTR_FROM_JSON(ApprovalProcessId, approvalProcessId_);
              DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
              DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
              DARABONBA_PTR_FROM_JSON(Cn, cn_);
              DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
              DARABONBA_PTR_FROM_JSON(Deleting, deleting_);
              DARABONBA_PTR_FROM_JSON(Des, des_);
              DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
              DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
              DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Offlining, offlining_);
              DARABONBA_PTR_FROM_JSON(OnlineStatus, onlineStatus_);
              DARABONBA_PTR_FROM_JSON(Owner, owner_);
              DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
              DARABONBA_PTR_FROM_JSON(Publishing, publishing_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(SubdividedType, subdividedType_);
              DARABONBA_PTR_FROM_JSON(Submitting, submitting_);
              DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
            };
            ContainedBizEvents() = default ;
            ContainedBizEvents(const ContainedBizEvents &) = default ;
            ContainedBizEvents(ContainedBizEvents &&) = default ;
            ContainedBizEvents(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ContainedBizEvents() = default ;
            ContainedBizEvents& operator=(const ContainedBizEvents &) = default ;
            ContainedBizEvents& operator=(ContainedBizEvents &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->dataDomainId_ == nullptr && this->deleting_ == nullptr
        && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr
        && this->lastModifierName_ == nullptr && this->name_ == nullptr && this->offlining_ == nullptr && this->onlineStatus_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->publishing_ == nullptr && this->status_ == nullptr && this->subdividedType_ == nullptr && this->submitting_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
            // approvalProcessId Field Functions 
            bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
            void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
            inline string getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, "") };
            inline ContainedBizEvents& setApprovalProcessId(string approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


            // approvalStatus Field Functions 
            bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
            void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
            inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
            inline ContainedBizEvents& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


            // bizUnitId Field Functions 
            bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
            void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
            inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
            inline ContainedBizEvents& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


            // cn Field Functions 
            bool hasCn() const { return this->cn_ != nullptr;};
            void deleteCn() { this->cn_ = nullptr;};
            inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
            inline ContainedBizEvents& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


            // dataDomainId Field Functions 
            bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
            void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
            inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
            inline ContainedBizEvents& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


            // deleting Field Functions 
            bool hasDeleting() const { return this->deleting_ != nullptr;};
            void deleteDeleting() { this->deleting_ = nullptr;};
            inline bool getDeleting() const { DARABONBA_PTR_GET_DEFAULT(deleting_, false) };
            inline ContainedBizEvents& setDeleting(bool deleting) { DARABONBA_PTR_SET_VALUE(deleting_, deleting) };


            // des Field Functions 
            bool hasDes() const { return this->des_ != nullptr;};
            void deleteDes() { this->des_ = nullptr;};
            inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
            inline ContainedBizEvents& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


            // gmtCreate Field Functions 
            bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
            void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
            inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
            inline ContainedBizEvents& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


            // gmtModified Field Functions 
            bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
            void deleteGmtModified() { this->gmtModified_ = nullptr;};
            inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
            inline ContainedBizEvents& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
            inline ContainedBizEvents& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastModifier Field Functions 
            bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
            void deleteLastModifier() { this->lastModifier_ = nullptr;};
            inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
            inline ContainedBizEvents& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


            // lastModifierName Field Functions 
            bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
            void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
            inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
            inline ContainedBizEvents& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline ContainedBizEvents& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // offlining Field Functions 
            bool hasOfflining() const { return this->offlining_ != nullptr;};
            void deleteOfflining() { this->offlining_ = nullptr;};
            inline bool getOfflining() const { DARABONBA_PTR_GET_DEFAULT(offlining_, false) };
            inline ContainedBizEvents& setOfflining(bool offlining) { DARABONBA_PTR_SET_VALUE(offlining_, offlining) };


            // onlineStatus Field Functions 
            bool hasOnlineStatus() const { return this->onlineStatus_ != nullptr;};
            void deleteOnlineStatus() { this->onlineStatus_ = nullptr;};
            inline string getOnlineStatus() const { DARABONBA_PTR_GET_DEFAULT(onlineStatus_, "") };
            inline ContainedBizEvents& setOnlineStatus(string onlineStatus) { DARABONBA_PTR_SET_VALUE(onlineStatus_, onlineStatus) };


            // owner Field Functions 
            bool hasOwner() const { return this->owner_ != nullptr;};
            void deleteOwner() { this->owner_ = nullptr;};
            inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
            inline ContainedBizEvents& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


            // ownerName Field Functions 
            bool hasOwnerName() const { return this->ownerName_ != nullptr;};
            void deleteOwnerName() { this->ownerName_ = nullptr;};
            inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
            inline ContainedBizEvents& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


            // publishing Field Functions 
            bool hasPublishing() const { return this->publishing_ != nullptr;};
            void deletePublishing() { this->publishing_ = nullptr;};
            inline bool getPublishing() const { DARABONBA_PTR_GET_DEFAULT(publishing_, false) };
            inline ContainedBizEvents& setPublishing(bool publishing) { DARABONBA_PTR_SET_VALUE(publishing_, publishing) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
            inline ContainedBizEvents& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // subdividedType Field Functions 
            bool hasSubdividedType() const { return this->subdividedType_ != nullptr;};
            void deleteSubdividedType() { this->subdividedType_ = nullptr;};
            inline string getSubdividedType() const { DARABONBA_PTR_GET_DEFAULT(subdividedType_, "") };
            inline ContainedBizEvents& setSubdividedType(string subdividedType) { DARABONBA_PTR_SET_VALUE(subdividedType_, subdividedType) };


            // submitting Field Functions 
            bool hasSubmitting() const { return this->submitting_ != nullptr;};
            void deleteSubmitting() { this->submitting_ = nullptr;};
            inline bool getSubmitting() const { DARABONBA_PTR_GET_DEFAULT(submitting_, false) };
            inline ContainedBizEvents& setSubmitting(bool submitting) { DARABONBA_PTR_SET_VALUE(submitting_, submitting) };


            // tenantId Field Functions 
            bool hasTenantId() const { return this->tenantId_ != nullptr;};
            void deleteTenantId() { this->tenantId_ = nullptr;};
            inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
            inline ContainedBizEvents& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline ContainedBizEvents& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The ID of the approval process.
            shared_ptr<string> approvalProcessId_ {};
            // The approval status.
            shared_ptr<string> approvalStatus_ {};
            // The business unit ID.
            shared_ptr<int64_t> bizUnitId_ {};
            // The Chinese name of the contained business event.
            shared_ptr<string> cn_ {};
            // The data domain ID.
            shared_ptr<int64_t> dataDomainId_ {};
            // Indicates whether the business event is being deleted.
            shared_ptr<bool> deleting_ {};
            // The description of the contained business event.
            shared_ptr<string> des_ {};
            // The creation time.
            shared_ptr<string> gmtCreate_ {};
            // The last modification time.
            shared_ptr<string> gmtModified_ {};
            // The ID of the contained business event.
            shared_ptr<int64_t> id_ {};
            // The ID of the last modifier.
            shared_ptr<string> lastModifier_ {};
            // The name of the last modifier.
            shared_ptr<string> lastModifierName_ {};
            // The English name of the contained business event.
            shared_ptr<string> name_ {};
            // Indicates whether the business event is going offline.
            shared_ptr<bool> offlining_ {};
            // The online status.
            shared_ptr<string> onlineStatus_ {};
            // The ID of the owner.
            shared_ptr<string> owner_ {};
            // The name of the owner.
            shared_ptr<string> ownerName_ {};
            // Indicates whether the business event is being published.
            shared_ptr<bool> publishing_ {};
            // The status of the business entity.
            shared_ptr<int32_t> status_ {};
            // The subdivision type of the entity.
            shared_ptr<string> subdividedType_ {};
            // Indicates whether the business event is being submitted.
            shared_ptr<bool> submitting_ {};
            // The ID of the tenant to which it belongs.
            shared_ptr<int64_t> tenantId_ {};
            // The category of the business entity.
            shared_ptr<string> type_ {};
          };

          virtual bool empty() const override { return this->approvalProcessId_ == nullptr
        && this->approvalStatus_ == nullptr && this->bizUnitCn_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->containedBizEvents_ == nullptr
        && this->dataDomainId_ == nullptr && this->deleting_ == nullptr && this->des_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr
        && this->hasDependcy_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->name_ == nullptr
        && this->nodeCns_ == nullptr && this->nodeNames_ == nullptr && this->nodes_ == nullptr && this->offlining_ == nullptr && this->onlineStatus_ == nullptr
        && this->owner_ == nullptr && this->ownerName_ == nullptr && this->precursorBizProcesses_ == nullptr && this->projectId_ == nullptr && this->publishing_ == nullptr
        && this->refFactTableCount_ == nullptr && this->refRelations_ == nullptr && this->status_ == nullptr && this->submitComment_ == nullptr && this->submitting_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
          // approvalProcessId Field Functions 
          bool hasApprovalProcessId() const { return this->approvalProcessId_ != nullptr;};
          void deleteApprovalProcessId() { this->approvalProcessId_ = nullptr;};
          inline string getApprovalProcessId() const { DARABONBA_PTR_GET_DEFAULT(approvalProcessId_, "") };
          inline BizProcessDTOS& setApprovalProcessId(string approvalProcessId) { DARABONBA_PTR_SET_VALUE(approvalProcessId_, approvalProcessId) };


          // approvalStatus Field Functions 
          bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
          void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
          inline int32_t getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, 0) };
          inline BizProcessDTOS& setApprovalStatus(int32_t approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


          // bizUnitCn Field Functions 
          bool hasBizUnitCn() const { return this->bizUnitCn_ != nullptr;};
          void deleteBizUnitCn() { this->bizUnitCn_ = nullptr;};
          inline string getBizUnitCn() const { DARABONBA_PTR_GET_DEFAULT(bizUnitCn_, "") };
          inline BizProcessDTOS& setBizUnitCn(string bizUnitCn) { DARABONBA_PTR_SET_VALUE(bizUnitCn_, bizUnitCn) };


          // bizUnitId Field Functions 
          bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
          void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
          inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
          inline BizProcessDTOS& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


          // cn Field Functions 
          bool hasCn() const { return this->cn_ != nullptr;};
          void deleteCn() { this->cn_ = nullptr;};
          inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
          inline BizProcessDTOS& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


          // containedBizEvents Field Functions 
          bool hasContainedBizEvents() const { return this->containedBizEvents_ != nullptr;};
          void deleteContainedBizEvents() { this->containedBizEvents_ = nullptr;};
          inline const vector<BizProcessDTOS::ContainedBizEvents> & getContainedBizEvents() const { DARABONBA_PTR_GET_CONST(containedBizEvents_, vector<BizProcessDTOS::ContainedBizEvents>) };
          inline vector<BizProcessDTOS::ContainedBizEvents> getContainedBizEvents() { DARABONBA_PTR_GET(containedBizEvents_, vector<BizProcessDTOS::ContainedBizEvents>) };
          inline BizProcessDTOS& setContainedBizEvents(const vector<BizProcessDTOS::ContainedBizEvents> & containedBizEvents) { DARABONBA_PTR_SET_VALUE(containedBizEvents_, containedBizEvents) };
          inline BizProcessDTOS& setContainedBizEvents(vector<BizProcessDTOS::ContainedBizEvents> && containedBizEvents) { DARABONBA_PTR_SET_RVALUE(containedBizEvents_, containedBizEvents) };


          // dataDomainId Field Functions 
          bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
          void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
          inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
          inline BizProcessDTOS& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


          // deleting Field Functions 
          bool hasDeleting() const { return this->deleting_ != nullptr;};
          void deleteDeleting() { this->deleting_ = nullptr;};
          inline bool getDeleting() const { DARABONBA_PTR_GET_DEFAULT(deleting_, false) };
          inline BizProcessDTOS& setDeleting(bool deleting) { DARABONBA_PTR_SET_VALUE(deleting_, deleting) };


          // des Field Functions 
          bool hasDes() const { return this->des_ != nullptr;};
          void deleteDes() { this->des_ = nullptr;};
          inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
          inline BizProcessDTOS& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


          // gmtCreate Field Functions 
          bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
          void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
          inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
          inline BizProcessDTOS& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


          // gmtModified Field Functions 
          bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
          void deleteGmtModified() { this->gmtModified_ = nullptr;};
          inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
          inline BizProcessDTOS& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


          // hasDependcy Field Functions 
          bool hasHasDependcy() const { return this->hasDependcy_ != nullptr;};
          void deleteHasDependcy() { this->hasDependcy_ = nullptr;};
          inline bool getHasDependcy() const { DARABONBA_PTR_GET_DEFAULT(hasDependcy_, false) };
          inline BizProcessDTOS& setHasDependcy(bool hasDependcy) { DARABONBA_PTR_SET_VALUE(hasDependcy_, hasDependcy) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline BizProcessDTOS& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // lastModifier Field Functions 
          bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
          void deleteLastModifier() { this->lastModifier_ = nullptr;};
          inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
          inline BizProcessDTOS& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


          // lastModifierName Field Functions 
          bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
          void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
          inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
          inline BizProcessDTOS& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline BizProcessDTOS& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // nodeCns Field Functions 
          bool hasNodeCns() const { return this->nodeCns_ != nullptr;};
          void deleteNodeCns() { this->nodeCns_ = nullptr;};
          inline const vector<string> & getNodeCns() const { DARABONBA_PTR_GET_CONST(nodeCns_, vector<string>) };
          inline vector<string> getNodeCns() { DARABONBA_PTR_GET(nodeCns_, vector<string>) };
          inline BizProcessDTOS& setNodeCns(const vector<string> & nodeCns) { DARABONBA_PTR_SET_VALUE(nodeCns_, nodeCns) };
          inline BizProcessDTOS& setNodeCns(vector<string> && nodeCns) { DARABONBA_PTR_SET_RVALUE(nodeCns_, nodeCns) };


          // nodeNames Field Functions 
          bool hasNodeNames() const { return this->nodeNames_ != nullptr;};
          void deleteNodeNames() { this->nodeNames_ = nullptr;};
          inline const vector<string> & getNodeNames() const { DARABONBA_PTR_GET_CONST(nodeNames_, vector<string>) };
          inline vector<string> getNodeNames() { DARABONBA_PTR_GET(nodeNames_, vector<string>) };
          inline BizProcessDTOS& setNodeNames(const vector<string> & nodeNames) { DARABONBA_PTR_SET_VALUE(nodeNames_, nodeNames) };
          inline BizProcessDTOS& setNodeNames(vector<string> && nodeNames) { DARABONBA_PTR_SET_RVALUE(nodeNames_, nodeNames) };


          // nodes Field Functions 
          bool hasNodes() const { return this->nodes_ != nullptr;};
          void deleteNodes() { this->nodes_ = nullptr;};
          inline const vector<int64_t> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<int64_t>) };
          inline vector<int64_t> getNodes() { DARABONBA_PTR_GET(nodes_, vector<int64_t>) };
          inline BizProcessDTOS& setNodes(const vector<int64_t> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
          inline BizProcessDTOS& setNodes(vector<int64_t> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


          // offlining Field Functions 
          bool hasOfflining() const { return this->offlining_ != nullptr;};
          void deleteOfflining() { this->offlining_ = nullptr;};
          inline bool getOfflining() const { DARABONBA_PTR_GET_DEFAULT(offlining_, false) };
          inline BizProcessDTOS& setOfflining(bool offlining) { DARABONBA_PTR_SET_VALUE(offlining_, offlining) };


          // onlineStatus Field Functions 
          bool hasOnlineStatus() const { return this->onlineStatus_ != nullptr;};
          void deleteOnlineStatus() { this->onlineStatus_ = nullptr;};
          inline int32_t getOnlineStatus() const { DARABONBA_PTR_GET_DEFAULT(onlineStatus_, 0) };
          inline BizProcessDTOS& setOnlineStatus(int32_t onlineStatus) { DARABONBA_PTR_SET_VALUE(onlineStatus_, onlineStatus) };


          // owner Field Functions 
          bool hasOwner() const { return this->owner_ != nullptr;};
          void deleteOwner() { this->owner_ = nullptr;};
          inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
          inline BizProcessDTOS& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


          // ownerName Field Functions 
          bool hasOwnerName() const { return this->ownerName_ != nullptr;};
          void deleteOwnerName() { this->ownerName_ = nullptr;};
          inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
          inline BizProcessDTOS& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


          // precursorBizProcesses Field Functions 
          bool hasPrecursorBizProcesses() const { return this->precursorBizProcesses_ != nullptr;};
          void deletePrecursorBizProcesses() { this->precursorBizProcesses_ = nullptr;};
          inline const vector<BizProcessDTOS::PrecursorBizProcesses> & getPrecursorBizProcesses() const { DARABONBA_PTR_GET_CONST(precursorBizProcesses_, vector<BizProcessDTOS::PrecursorBizProcesses>) };
          inline vector<BizProcessDTOS::PrecursorBizProcesses> getPrecursorBizProcesses() { DARABONBA_PTR_GET(precursorBizProcesses_, vector<BizProcessDTOS::PrecursorBizProcesses>) };
          inline BizProcessDTOS& setPrecursorBizProcesses(const vector<BizProcessDTOS::PrecursorBizProcesses> & precursorBizProcesses) { DARABONBA_PTR_SET_VALUE(precursorBizProcesses_, precursorBizProcesses) };
          inline BizProcessDTOS& setPrecursorBizProcesses(vector<BizProcessDTOS::PrecursorBizProcesses> && precursorBizProcesses) { DARABONBA_PTR_SET_RVALUE(precursorBizProcesses_, precursorBizProcesses) };


          // projectId Field Functions 
          bool hasProjectId() const { return this->projectId_ != nullptr;};
          void deleteProjectId() { this->projectId_ = nullptr;};
          inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
          inline BizProcessDTOS& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


          // publishing Field Functions 
          bool hasPublishing() const { return this->publishing_ != nullptr;};
          void deletePublishing() { this->publishing_ = nullptr;};
          inline bool getPublishing() const { DARABONBA_PTR_GET_DEFAULT(publishing_, false) };
          inline BizProcessDTOS& setPublishing(bool publishing) { DARABONBA_PTR_SET_VALUE(publishing_, publishing) };


          // refFactTableCount Field Functions 
          bool hasRefFactTableCount() const { return this->refFactTableCount_ != nullptr;};
          void deleteRefFactTableCount() { this->refFactTableCount_ = nullptr;};
          inline int32_t getRefFactTableCount() const { DARABONBA_PTR_GET_DEFAULT(refFactTableCount_, 0) };
          inline BizProcessDTOS& setRefFactTableCount(int32_t refFactTableCount) { DARABONBA_PTR_SET_VALUE(refFactTableCount_, refFactTableCount) };


          // refRelations Field Functions 
          bool hasRefRelations() const { return this->refRelations_ != nullptr;};
          void deleteRefRelations() { this->refRelations_ = nullptr;};
          inline const vector<BizProcessDTOS::RefRelations> & getRefRelations() const { DARABONBA_PTR_GET_CONST(refRelations_, vector<BizProcessDTOS::RefRelations>) };
          inline vector<BizProcessDTOS::RefRelations> getRefRelations() { DARABONBA_PTR_GET(refRelations_, vector<BizProcessDTOS::RefRelations>) };
          inline BizProcessDTOS& setRefRelations(const vector<BizProcessDTOS::RefRelations> & refRelations) { DARABONBA_PTR_SET_VALUE(refRelations_, refRelations) };
          inline BizProcessDTOS& setRefRelations(vector<BizProcessDTOS::RefRelations> && refRelations) { DARABONBA_PTR_SET_RVALUE(refRelations_, refRelations) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
          inline BizProcessDTOS& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // submitComment Field Functions 
          bool hasSubmitComment() const { return this->submitComment_ != nullptr;};
          void deleteSubmitComment() { this->submitComment_ = nullptr;};
          inline string getSubmitComment() const { DARABONBA_PTR_GET_DEFAULT(submitComment_, "") };
          inline BizProcessDTOS& setSubmitComment(string submitComment) { DARABONBA_PTR_SET_VALUE(submitComment_, submitComment) };


          // submitting Field Functions 
          bool hasSubmitting() const { return this->submitting_ != nullptr;};
          void deleteSubmitting() { this->submitting_ = nullptr;};
          inline bool getSubmitting() const { DARABONBA_PTR_GET_DEFAULT(submitting_, false) };
          inline BizProcessDTOS& setSubmitting(bool submitting) { DARABONBA_PTR_SET_VALUE(submitting_, submitting) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
          inline BizProcessDTOS& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
          inline BizProcessDTOS& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The ID of the approval process.
          shared_ptr<string> approvalProcessId_ {};
          // The approval status code.
          shared_ptr<int32_t> approvalStatus_ {};
          // The Chinese name of the business unit.
          shared_ptr<string> bizUnitCn_ {};
          // The business unit ID.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the business process.
          shared_ptr<string> cn_ {};
          // The list of business events contained in the business process.
          shared_ptr<vector<BizProcessDTOS::ContainedBizEvents>> containedBizEvents_ {};
          // The data domain ID.
          shared_ptr<int64_t> dataDomainId_ {};
          // Indicates whether the business event is being deleted.
          shared_ptr<bool> deleting_ {};
          // The description of the business process.
          shared_ptr<string> des_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // Indicates whether the business process has dependents.
          shared_ptr<bool> hasDependcy_ {};
          // The ID of the business process.
          shared_ptr<int64_t> id_ {};
          // The ID of the last modifier.
          shared_ptr<string> lastModifier_ {};
          // The name of the last modifier.
          shared_ptr<string> lastModifierName_ {};
          // The English name of the business process.
          shared_ptr<string> name_ {};
          // The list of Chinese names of the nodes.
          shared_ptr<vector<string>> nodeCns_ {};
          // The node names.
          shared_ptr<vector<string>> nodeNames_ {};
          // The list of node IDs.
          shared_ptr<vector<int64_t>> nodes_ {};
          // Indicates whether the business event is going offline.
          shared_ptr<bool> offlining_ {};
          // The online status code.
          shared_ptr<int32_t> onlineStatus_ {};
          // The ID of the owner.
          shared_ptr<string> owner_ {};
          // The name of the owner.
          shared_ptr<string> ownerName_ {};
          // The list of precursor business processes.
          shared_ptr<vector<BizProcessDTOS::PrecursorBizProcesses>> precursorBizProcesses_ {};
          // The ID of the associated project.
          shared_ptr<int64_t> projectId_ {};
          // Indicates whether the business event is being published.
          shared_ptr<bool> publishing_ {};
          // The number of referenced fact tables.
          shared_ptr<int32_t> refFactTableCount_ {};
          // The list of referenced entities for the business process.
          shared_ptr<vector<BizProcessDTOS::RefRelations>> refRelations_ {};
          // The status of the business entity.
          shared_ptr<int32_t> status_ {};
          // The submission comment.
          shared_ptr<string> submitComment_ {};
          // Indicates whether the business event is being submitted.
          shared_ptr<bool> submitting_ {};
          // The ID of the tenant to which it belongs.
          shared_ptr<int64_t> tenantId_ {};
          // The type of the business activity.
          shared_ptr<int32_t> type_ {};
        };

        virtual bool empty() const override { return this->allowRebuild_ == nullptr
        && this->bizEndCondition_ == nullptr && this->bizMainTable_ == nullptr && this->bizMainTableCondition_ == nullptr && this->bizMainTableLogic_ == nullptr && this->bizMainTableLogicName_ == nullptr
        && this->bizMainTableType_ == nullptr && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizProcessDTOS_ == nullptr && this->bizProcessIds_ == nullptr
        && this->bizTimeColumn_ == nullptr && this->bizUnitId_ == nullptr && this->cn_ == nullptr && this->computeType_ == nullptr && this->dataDomain_ == nullptr
        && this->dataOwner_ == nullptr && this->dataOwnerName_ == nullptr && this->derivedIndexPartition_ == nullptr && this->des_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->hasEventTimeAttribute_ == nullptr && this->hasProd_ == nullptr && this->id_ == nullptr && this->isBizMainTableParamView_ == nullptr
        && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->mainTable_ == nullptr && this->modelLifecycle_ == nullptr && this->modelType_ == nullptr
        && this->name_ == nullptr && this->needPublish_ == nullptr && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr
        && this->ownerName_ == nullptr && this->periodType_ == nullptr && this->pkAttribute_ == nullptr && this->projectCn_ == nullptr && this->projectId_ == nullptr
        && this->projectName_ == nullptr && this->status_ == nullptr && this->suffixType_ == nullptr && this->tenantId_ == nullptr; };
        // allowRebuild Field Functions 
        bool hasAllowRebuild() const { return this->allowRebuild_ != nullptr;};
        void deleteAllowRebuild() { this->allowRebuild_ = nullptr;};
        inline bool getAllowRebuild() const { DARABONBA_PTR_GET_DEFAULT(allowRebuild_, false) };
        inline FactTableDTO& setAllowRebuild(bool allowRebuild) { DARABONBA_PTR_SET_VALUE(allowRebuild_, allowRebuild) };


        // bizEndCondition Field Functions 
        bool hasBizEndCondition() const { return this->bizEndCondition_ != nullptr;};
        void deleteBizEndCondition() { this->bizEndCondition_ = nullptr;};
        inline string getBizEndCondition() const { DARABONBA_PTR_GET_DEFAULT(bizEndCondition_, "") };
        inline FactTableDTO& setBizEndCondition(string bizEndCondition) { DARABONBA_PTR_SET_VALUE(bizEndCondition_, bizEndCondition) };


        // bizMainTable Field Functions 
        bool hasBizMainTable() const { return this->bizMainTable_ != nullptr;};
        void deleteBizMainTable() { this->bizMainTable_ = nullptr;};
        inline string getBizMainTable() const { DARABONBA_PTR_GET_DEFAULT(bizMainTable_, "") };
        inline FactTableDTO& setBizMainTable(string bizMainTable) { DARABONBA_PTR_SET_VALUE(bizMainTable_, bizMainTable) };


        // bizMainTableCondition Field Functions 
        bool hasBizMainTableCondition() const { return this->bizMainTableCondition_ != nullptr;};
        void deleteBizMainTableCondition() { this->bizMainTableCondition_ = nullptr;};
        inline string getBizMainTableCondition() const { DARABONBA_PTR_GET_DEFAULT(bizMainTableCondition_, "") };
        inline FactTableDTO& setBizMainTableCondition(string bizMainTableCondition) { DARABONBA_PTR_SET_VALUE(bizMainTableCondition_, bizMainTableCondition) };


        // bizMainTableLogic Field Functions 
        bool hasBizMainTableLogic() const { return this->bizMainTableLogic_ != nullptr;};
        void deleteBizMainTableLogic() { this->bizMainTableLogic_ = nullptr;};
        inline string getBizMainTableLogic() const { DARABONBA_PTR_GET_DEFAULT(bizMainTableLogic_, "") };
        inline FactTableDTO& setBizMainTableLogic(string bizMainTableLogic) { DARABONBA_PTR_SET_VALUE(bizMainTableLogic_, bizMainTableLogic) };


        // bizMainTableLogicName Field Functions 
        bool hasBizMainTableLogicName() const { return this->bizMainTableLogicName_ != nullptr;};
        void deleteBizMainTableLogicName() { this->bizMainTableLogicName_ = nullptr;};
        inline string getBizMainTableLogicName() const { DARABONBA_PTR_GET_DEFAULT(bizMainTableLogicName_, "") };
        inline FactTableDTO& setBizMainTableLogicName(string bizMainTableLogicName) { DARABONBA_PTR_SET_VALUE(bizMainTableLogicName_, bizMainTableLogicName) };


        // bizMainTableType Field Functions 
        bool hasBizMainTableType() const { return this->bizMainTableType_ != nullptr;};
        void deleteBizMainTableType() { this->bizMainTableType_ = nullptr;};
        inline int32_t getBizMainTableType() const { DARABONBA_PTR_GET_DEFAULT(bizMainTableType_, 0) };
        inline FactTableDTO& setBizMainTableType(int32_t bizMainTableType) { DARABONBA_PTR_SET_VALUE(bizMainTableType_, bizMainTableType) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline FactTableDTO& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline FactTableDTO& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizProcessDTOS Field Functions 
        bool hasBizProcessDTOS() const { return this->bizProcessDTOS_ != nullptr;};
        void deleteBizProcessDTOS() { this->bizProcessDTOS_ = nullptr;};
        inline const vector<FactTableDTO::BizProcessDTOS> & getBizProcessDTOS() const { DARABONBA_PTR_GET_CONST(bizProcessDTOS_, vector<FactTableDTO::BizProcessDTOS>) };
        inline vector<FactTableDTO::BizProcessDTOS> getBizProcessDTOS() { DARABONBA_PTR_GET(bizProcessDTOS_, vector<FactTableDTO::BizProcessDTOS>) };
        inline FactTableDTO& setBizProcessDTOS(const vector<FactTableDTO::BizProcessDTOS> & bizProcessDTOS) { DARABONBA_PTR_SET_VALUE(bizProcessDTOS_, bizProcessDTOS) };
        inline FactTableDTO& setBizProcessDTOS(vector<FactTableDTO::BizProcessDTOS> && bizProcessDTOS) { DARABONBA_PTR_SET_RVALUE(bizProcessDTOS_, bizProcessDTOS) };


        // bizProcessIds Field Functions 
        bool hasBizProcessIds() const { return this->bizProcessIds_ != nullptr;};
        void deleteBizProcessIds() { this->bizProcessIds_ = nullptr;};
        inline const vector<int64_t> & getBizProcessIds() const { DARABONBA_PTR_GET_CONST(bizProcessIds_, vector<int64_t>) };
        inline vector<int64_t> getBizProcessIds() { DARABONBA_PTR_GET(bizProcessIds_, vector<int64_t>) };
        inline FactTableDTO& setBizProcessIds(const vector<int64_t> & bizProcessIds) { DARABONBA_PTR_SET_VALUE(bizProcessIds_, bizProcessIds) };
        inline FactTableDTO& setBizProcessIds(vector<int64_t> && bizProcessIds) { DARABONBA_PTR_SET_RVALUE(bizProcessIds_, bizProcessIds) };


        // bizTimeColumn Field Functions 
        bool hasBizTimeColumn() const { return this->bizTimeColumn_ != nullptr;};
        void deleteBizTimeColumn() { this->bizTimeColumn_ = nullptr;};
        inline string getBizTimeColumn() const { DARABONBA_PTR_GET_DEFAULT(bizTimeColumn_, "") };
        inline FactTableDTO& setBizTimeColumn(string bizTimeColumn) { DARABONBA_PTR_SET_VALUE(bizTimeColumn_, bizTimeColumn) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline FactTableDTO& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline FactTableDTO& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // computeType Field Functions 
        bool hasComputeType() const { return this->computeType_ != nullptr;};
        void deleteComputeType() { this->computeType_ = nullptr;};
        inline int32_t getComputeType() const { DARABONBA_PTR_GET_DEFAULT(computeType_, 0) };
        inline FactTableDTO& setComputeType(int32_t computeType) { DARABONBA_PTR_SET_VALUE(computeType_, computeType) };


        // dataDomain Field Functions 
        bool hasDataDomain() const { return this->dataDomain_ != nullptr;};
        void deleteDataDomain() { this->dataDomain_ = nullptr;};
        inline const FactTableDTO::DataDomain & getDataDomain() const { DARABONBA_PTR_GET_CONST(dataDomain_, FactTableDTO::DataDomain) };
        inline FactTableDTO::DataDomain getDataDomain() { DARABONBA_PTR_GET(dataDomain_, FactTableDTO::DataDomain) };
        inline FactTableDTO& setDataDomain(const FactTableDTO::DataDomain & dataDomain) { DARABONBA_PTR_SET_VALUE(dataDomain_, dataDomain) };
        inline FactTableDTO& setDataDomain(FactTableDTO::DataDomain && dataDomain) { DARABONBA_PTR_SET_RVALUE(dataDomain_, dataDomain) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline FactTableDTO& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline FactTableDTO& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // derivedIndexPartition Field Functions 
        bool hasDerivedIndexPartition() const { return this->derivedIndexPartition_ != nullptr;};
        void deleteDerivedIndexPartition() { this->derivedIndexPartition_ = nullptr;};
        inline string getDerivedIndexPartition() const { DARABONBA_PTR_GET_DEFAULT(derivedIndexPartition_, "") };
        inline FactTableDTO& setDerivedIndexPartition(string derivedIndexPartition) { DARABONBA_PTR_SET_VALUE(derivedIndexPartition_, derivedIndexPartition) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline FactTableDTO& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline FactTableDTO& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline FactTableDTO& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // hasEventTimeAttribute Field Functions 
        bool hasHasEventTimeAttribute() const { return this->hasEventTimeAttribute_ != nullptr;};
        void deleteHasEventTimeAttribute() { this->hasEventTimeAttribute_ = nullptr;};
        inline bool getHasEventTimeAttribute() const { DARABONBA_PTR_GET_DEFAULT(hasEventTimeAttribute_, false) };
        inline FactTableDTO& setHasEventTimeAttribute(bool hasEventTimeAttribute) { DARABONBA_PTR_SET_VALUE(hasEventTimeAttribute_, hasEventTimeAttribute) };


        // hasProd Field Functions 
        bool hasHasProd() const { return this->hasProd_ != nullptr;};
        void deleteHasProd() { this->hasProd_ = nullptr;};
        inline bool getHasProd() const { DARABONBA_PTR_GET_DEFAULT(hasProd_, false) };
        inline FactTableDTO& setHasProd(bool hasProd) { DARABONBA_PTR_SET_VALUE(hasProd_, hasProd) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline FactTableDTO& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isBizMainTableParamView Field Functions 
        bool hasIsBizMainTableParamView() const { return this->isBizMainTableParamView_ != nullptr;};
        void deleteIsBizMainTableParamView() { this->isBizMainTableParamView_ = nullptr;};
        inline bool getIsBizMainTableParamView() const { DARABONBA_PTR_GET_DEFAULT(isBizMainTableParamView_, false) };
        inline FactTableDTO& setIsBizMainTableParamView(bool isBizMainTableParamView) { DARABONBA_PTR_SET_VALUE(isBizMainTableParamView_, isBizMainTableParamView) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline FactTableDTO& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline FactTableDTO& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // mainTable Field Functions 
        bool hasMainTable() const { return this->mainTable_ != nullptr;};
        void deleteMainTable() { this->mainTable_ = nullptr;};
        inline const FactTableDTO::MainTable & getMainTable() const { DARABONBA_PTR_GET_CONST(mainTable_, FactTableDTO::MainTable) };
        inline FactTableDTO::MainTable getMainTable() { DARABONBA_PTR_GET(mainTable_, FactTableDTO::MainTable) };
        inline FactTableDTO& setMainTable(const FactTableDTO::MainTable & mainTable) { DARABONBA_PTR_SET_VALUE(mainTable_, mainTable) };
        inline FactTableDTO& setMainTable(FactTableDTO::MainTable && mainTable) { DARABONBA_PTR_SET_RVALUE(mainTable_, mainTable) };


        // modelLifecycle Field Functions 
        bool hasModelLifecycle() const { return this->modelLifecycle_ != nullptr;};
        void deleteModelLifecycle() { this->modelLifecycle_ = nullptr;};
        inline int32_t getModelLifecycle() const { DARABONBA_PTR_GET_DEFAULT(modelLifecycle_, 0) };
        inline FactTableDTO& setModelLifecycle(int32_t modelLifecycle) { DARABONBA_PTR_SET_VALUE(modelLifecycle_, modelLifecycle) };


        // modelType Field Functions 
        bool hasModelType() const { return this->modelType_ != nullptr;};
        void deleteModelType() { this->modelType_ = nullptr;};
        inline int32_t getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, 0) };
        inline FactTableDTO& setModelType(int32_t modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline FactTableDTO& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // needPublish Field Functions 
        bool hasNeedPublish() const { return this->needPublish_ != nullptr;};
        void deleteNeedPublish() { this->needPublish_ = nullptr;};
        inline bool getNeedPublish() const { DARABONBA_PTR_GET_DEFAULT(needPublish_, false) };
        inline FactTableDTO& setNeedPublish(bool needPublish) { DARABONBA_PTR_SET_VALUE(needPublish_, needPublish) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline FactTableDTO& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline FactTableDTO& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline FactTableDTO& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline FactTableDTO& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline int32_t getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, 0) };
        inline FactTableDTO& setPeriodType(int32_t periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // pkAttribute Field Functions 
        bool hasPkAttribute() const { return this->pkAttribute_ != nullptr;};
        void deletePkAttribute() { this->pkAttribute_ = nullptr;};
        inline const FactTableDTO::PkAttribute & getPkAttribute() const { DARABONBA_PTR_GET_CONST(pkAttribute_, FactTableDTO::PkAttribute) };
        inline FactTableDTO::PkAttribute getPkAttribute() { DARABONBA_PTR_GET(pkAttribute_, FactTableDTO::PkAttribute) };
        inline FactTableDTO& setPkAttribute(const FactTableDTO::PkAttribute & pkAttribute) { DARABONBA_PTR_SET_VALUE(pkAttribute_, pkAttribute) };
        inline FactTableDTO& setPkAttribute(FactTableDTO::PkAttribute && pkAttribute) { DARABONBA_PTR_SET_RVALUE(pkAttribute_, pkAttribute) };


        // projectCn Field Functions 
        bool hasProjectCn() const { return this->projectCn_ != nullptr;};
        void deleteProjectCn() { this->projectCn_ = nullptr;};
        inline string getProjectCn() const { DARABONBA_PTR_GET_DEFAULT(projectCn_, "") };
        inline FactTableDTO& setProjectCn(string projectCn) { DARABONBA_PTR_SET_VALUE(projectCn_, projectCn) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline FactTableDTO& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline FactTableDTO& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline FactTableDTO& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // suffixType Field Functions 
        bool hasSuffixType() const { return this->suffixType_ != nullptr;};
        void deleteSuffixType() { this->suffixType_ = nullptr;};
        inline int32_t getSuffixType() const { DARABONBA_PTR_GET_DEFAULT(suffixType_, 0) };
        inline FactTableDTO& setSuffixType(int32_t suffixType) { DARABONBA_PTR_SET_VALUE(suffixType_, suffixType) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline FactTableDTO& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // Indicates whether a version upgrade is allowed.
        shared_ptr<bool> allowRebuild_ {};
        // The business end condition.
        shared_ptr<string> bizEndCondition_ {};
        // The name of the business main table.
        shared_ptr<string> bizMainTable_ {};
        // The filter condition for the business main table.
        shared_ptr<string> bizMainTableCondition_ {};
        // The query statement for the main table.
        shared_ptr<string> bizMainTableLogic_ {};
        // The alias for the main table query.
        shared_ptr<string> bizMainTableLogicName_ {};
        // The type of the business main table.
        shared_ptr<int32_t> bizMainTableType_ {};
        // The ID of the business owner.
        shared_ptr<string> bizOwner_ {};
        // The name of the business owner.
        shared_ptr<string> bizOwnerName_ {};
        // The list of business process information associated with the fact table.
        shared_ptr<vector<FactTableDTO::BizProcessDTOS>> bizProcessDTOS_ {};
        // The list of business activity IDs associated with the fact table.
        shared_ptr<vector<int64_t>> bizProcessIds_ {};
        // The business time column.
        shared_ptr<string> bizTimeColumn_ {};
        // The business unit ID.
        shared_ptr<int64_t> bizUnitId_ {};
        // The Chinese name of the fact table.
        shared_ptr<string> cn_ {};
        // The calculation method of the fact table.
        shared_ptr<int32_t> computeType_ {};
        // The information about the data domain to which the fact table belongs.
        shared_ptr<FactTableDTO::DataDomain> dataDomain_ {};
        // The ID of the data owner.
        shared_ptr<string> dataOwner_ {};
        // The name of the data owner.
        shared_ptr<string> dataOwnerName_ {};
        // The partitioning strategy for derived metrics.
        shared_ptr<string> derivedIndexPartition_ {};
        // The fact table description.
        shared_ptr<string> des_ {};
        // The creation time.
        shared_ptr<string> gmtCreate_ {};
        // The last modification time.
        shared_ptr<string> gmtModified_ {};
        // Indicates whether an event time field is included.
        shared_ptr<bool> hasEventTimeAttribute_ {};
        // Indicates whether a production version is available.
        shared_ptr<bool> hasProd_ {};
        // The ID of the fact table.
        shared_ptr<int64_t> id_ {};
        // Specifies whether the main table is a parameterized view.
        shared_ptr<bool> isBizMainTableParamView_ {};
        // The ID of the last modifier.
        shared_ptr<string> lastModifier_ {};
        // The name of the last modifier.
        shared_ptr<string> lastModifierName_ {};
        // The main table information of the fact table.
        shared_ptr<FactTableDTO::MainTable> mainTable_ {};
        // The lifecycle of the fact table.
        shared_ptr<int32_t> modelLifecycle_ {};
        // The model type of the fact table.
        shared_ptr<int32_t> modelType_ {};
        // The English name of the fact table.
        shared_ptr<string> name_ {};
        // Indicates whether publishing is required.
        shared_ptr<bool> needPublish_ {};
        // The ID of the O&M owner.
        shared_ptr<string> opsOwner_ {};
        // The name of the O&M owner.
        shared_ptr<string> opsOwnerName_ {};
        // The ID of the owner.
        shared_ptr<string> owner_ {};
        // The name of the owner.
        shared_ptr<string> ownerName_ {};
        // The calculation period type.
        shared_ptr<int32_t> periodType_ {};
        // The primary key field information of the fact table.
        shared_ptr<FactTableDTO::PkAttribute> pkAttribute_ {};
        // The Chinese name of the project.
        shared_ptr<string> projectCn_ {};
        // The ID of the associated project.
        shared_ptr<int64_t> projectId_ {};
        // The English name of the project.
        shared_ptr<string> projectName_ {};
        // The development status.
        shared_ptr<int32_t> status_ {};
        // The suffix type of the table name.
        shared_ptr<int32_t> suffixType_ {};
        // The ID of the tenant to which it belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class AttributeList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AttributeList& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeDataType, attributeDataType_);
          DARABONBA_PTR_TO_JSON(AttributeIsPartition, attributeIsPartition_);
          DARABONBA_PTR_TO_JSON(AttributeLogic, attributeLogic_);
          DARABONBA_PTR_TO_JSON(AttributeScope, attributeScope_);
          DARABONBA_PTR_TO_JSON(AttributeSeq, attributeSeq_);
          DARABONBA_PTR_TO_JSON(AttributeType, attributeType_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizProcessId, bizProcessId_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(DimRelationDTOList, dimRelationDTOList_);
          DARABONBA_PTR_TO_JSON(DimensionId, dimensionId_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(HasChildDependence, hasChildDependence_);
          DARABONBA_PTR_TO_JSON(HasOnline, hasOnline_);
          DARABONBA_PTR_TO_JSON(HotVal, hotVal_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IsFk, isFk_);
          DARABONBA_PTR_TO_JSON(IsNotNull, isNotNull_);
          DARABONBA_PTR_TO_JSON(IsPhysical, isPhysical_);
          DARABONBA_PTR_TO_JSON(IsPk, isPk_);
          DARABONBA_PTR_TO_JSON(IsRepeat, isRepeat_);
          DARABONBA_PTR_TO_JSON(IsUnique, isUnique_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(PartitionSeq, partitionSeq_);
          DARABONBA_PTR_TO_JSON(PartitionType, partitionType_);
          DARABONBA_PTR_TO_JSON(Recommend, recommend_);
          DARABONBA_PTR_TO_JSON(Remark, remark_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Table, table_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, AttributeList& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeDataType, attributeDataType_);
          DARABONBA_PTR_FROM_JSON(AttributeIsPartition, attributeIsPartition_);
          DARABONBA_PTR_FROM_JSON(AttributeLogic, attributeLogic_);
          DARABONBA_PTR_FROM_JSON(AttributeScope, attributeScope_);
          DARABONBA_PTR_FROM_JSON(AttributeSeq, attributeSeq_);
          DARABONBA_PTR_FROM_JSON(AttributeType, attributeType_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizProcessId, bizProcessId_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(DimRelationDTOList, dimRelationDTOList_);
          DARABONBA_PTR_FROM_JSON(DimensionId, dimensionId_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(HasChildDependence, hasChildDependence_);
          DARABONBA_PTR_FROM_JSON(HasOnline, hasOnline_);
          DARABONBA_PTR_FROM_JSON(HotVal, hotVal_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IsFk, isFk_);
          DARABONBA_PTR_FROM_JSON(IsNotNull, isNotNull_);
          DARABONBA_PTR_FROM_JSON(IsPhysical, isPhysical_);
          DARABONBA_PTR_FROM_JSON(IsPk, isPk_);
          DARABONBA_PTR_FROM_JSON(IsRepeat, isRepeat_);
          DARABONBA_PTR_FROM_JSON(IsUnique, isUnique_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(PartitionSeq, partitionSeq_);
          DARABONBA_PTR_FROM_JSON(PartitionType, partitionType_);
          DARABONBA_PTR_FROM_JSON(Recommend, recommend_);
          DARABONBA_PTR_FROM_JSON(Remark, remark_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Table, table_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        AttributeList() = default ;
        AttributeList(const AttributeList &) = default ;
        AttributeList(AttributeList &&) = default ;
        AttributeList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AttributeList() = default ;
        AttributeList& operator=(const AttributeList &) = default ;
        AttributeList& operator=(AttributeList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class DimRelationDTOList : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DimRelationDTOList& obj) { 
            DARABONBA_PTR_TO_JSON(AttributeDefaultValue, attributeDefaultValue_);
            DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
            DARABONBA_PTR_TO_JSON(DimId, dimId_);
            DARABONBA_PTR_TO_JSON(HaveDenepency, haveDenepency_);
            DARABONBA_PTR_TO_JSON(RefBizObjectId, refBizObjectId_);
            DARABONBA_PTR_TO_JSON(RefDimId, refDimId_);
            DARABONBA_PTR_TO_JSON(RefDimRole, refDimRole_);
            DARABONBA_PTR_TO_JSON(RefDimRoleCn, refDimRoleCn_);
            DARABONBA_PTR_TO_JSON(RefDimensionPartitionMappingType, refDimensionPartitionMappingType_);
            DARABONBA_PTR_TO_JSON(RelationType, relationType_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          };
          friend void from_json(const Darabonba::Json& j, DimRelationDTOList& obj) { 
            DARABONBA_PTR_FROM_JSON(AttributeDefaultValue, attributeDefaultValue_);
            DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
            DARABONBA_PTR_FROM_JSON(DimId, dimId_);
            DARABONBA_PTR_FROM_JSON(HaveDenepency, haveDenepency_);
            DARABONBA_PTR_FROM_JSON(RefBizObjectId, refBizObjectId_);
            DARABONBA_PTR_FROM_JSON(RefDimId, refDimId_);
            DARABONBA_PTR_FROM_JSON(RefDimRole, refDimRole_);
            DARABONBA_PTR_FROM_JSON(RefDimRoleCn, refDimRoleCn_);
            DARABONBA_PTR_FROM_JSON(RefDimensionPartitionMappingType, refDimensionPartitionMappingType_);
            DARABONBA_PTR_FROM_JSON(RelationType, relationType_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          };
          DimRelationDTOList() = default ;
          DimRelationDTOList(const DimRelationDTOList &) = default ;
          DimRelationDTOList(DimRelationDTOList &&) = default ;
          DimRelationDTOList(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DimRelationDTOList() = default ;
          DimRelationDTOList& operator=(const DimRelationDTOList &) = default ;
          DimRelationDTOList& operator=(DimRelationDTOList &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->attributeDefaultValue_ == nullptr
        && this->attributeId_ == nullptr && this->dimId_ == nullptr && this->haveDenepency_ == nullptr && this->refBizObjectId_ == nullptr && this->refDimId_ == nullptr
        && this->refDimRole_ == nullptr && this->refDimRoleCn_ == nullptr && this->refDimensionPartitionMappingType_ == nullptr && this->relationType_ == nullptr && this->tenantId_ == nullptr; };
          // attributeDefaultValue Field Functions 
          bool hasAttributeDefaultValue() const { return this->attributeDefaultValue_ != nullptr;};
          void deleteAttributeDefaultValue() { this->attributeDefaultValue_ = nullptr;};
          inline string getAttributeDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(attributeDefaultValue_, "") };
          inline DimRelationDTOList& setAttributeDefaultValue(string attributeDefaultValue) { DARABONBA_PTR_SET_VALUE(attributeDefaultValue_, attributeDefaultValue) };


          // attributeId Field Functions 
          bool hasAttributeId() const { return this->attributeId_ != nullptr;};
          void deleteAttributeId() { this->attributeId_ = nullptr;};
          inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
          inline DimRelationDTOList& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


          // dimId Field Functions 
          bool hasDimId() const { return this->dimId_ != nullptr;};
          void deleteDimId() { this->dimId_ = nullptr;};
          inline int64_t getDimId() const { DARABONBA_PTR_GET_DEFAULT(dimId_, 0L) };
          inline DimRelationDTOList& setDimId(int64_t dimId) { DARABONBA_PTR_SET_VALUE(dimId_, dimId) };


          // haveDenepency Field Functions 
          bool hasHaveDenepency() const { return this->haveDenepency_ != nullptr;};
          void deleteHaveDenepency() { this->haveDenepency_ = nullptr;};
          inline bool getHaveDenepency() const { DARABONBA_PTR_GET_DEFAULT(haveDenepency_, false) };
          inline DimRelationDTOList& setHaveDenepency(bool haveDenepency) { DARABONBA_PTR_SET_VALUE(haveDenepency_, haveDenepency) };


          // refBizObjectId Field Functions 
          bool hasRefBizObjectId() const { return this->refBizObjectId_ != nullptr;};
          void deleteRefBizObjectId() { this->refBizObjectId_ = nullptr;};
          inline int64_t getRefBizObjectId() const { DARABONBA_PTR_GET_DEFAULT(refBizObjectId_, 0L) };
          inline DimRelationDTOList& setRefBizObjectId(int64_t refBizObjectId) { DARABONBA_PTR_SET_VALUE(refBizObjectId_, refBizObjectId) };


          // refDimId Field Functions 
          bool hasRefDimId() const { return this->refDimId_ != nullptr;};
          void deleteRefDimId() { this->refDimId_ = nullptr;};
          inline int64_t getRefDimId() const { DARABONBA_PTR_GET_DEFAULT(refDimId_, 0L) };
          inline DimRelationDTOList& setRefDimId(int64_t refDimId) { DARABONBA_PTR_SET_VALUE(refDimId_, refDimId) };


          // refDimRole Field Functions 
          bool hasRefDimRole() const { return this->refDimRole_ != nullptr;};
          void deleteRefDimRole() { this->refDimRole_ = nullptr;};
          inline string getRefDimRole() const { DARABONBA_PTR_GET_DEFAULT(refDimRole_, "") };
          inline DimRelationDTOList& setRefDimRole(string refDimRole) { DARABONBA_PTR_SET_VALUE(refDimRole_, refDimRole) };


          // refDimRoleCn Field Functions 
          bool hasRefDimRoleCn() const { return this->refDimRoleCn_ != nullptr;};
          void deleteRefDimRoleCn() { this->refDimRoleCn_ = nullptr;};
          inline string getRefDimRoleCn() const { DARABONBA_PTR_GET_DEFAULT(refDimRoleCn_, "") };
          inline DimRelationDTOList& setRefDimRoleCn(string refDimRoleCn) { DARABONBA_PTR_SET_VALUE(refDimRoleCn_, refDimRoleCn) };


          // refDimensionPartitionMappingType Field Functions 
          bool hasRefDimensionPartitionMappingType() const { return this->refDimensionPartitionMappingType_ != nullptr;};
          void deleteRefDimensionPartitionMappingType() { this->refDimensionPartitionMappingType_ = nullptr;};
          inline string getRefDimensionPartitionMappingType() const { DARABONBA_PTR_GET_DEFAULT(refDimensionPartitionMappingType_, "") };
          inline DimRelationDTOList& setRefDimensionPartitionMappingType(string refDimensionPartitionMappingType) { DARABONBA_PTR_SET_VALUE(refDimensionPartitionMappingType_, refDimensionPartitionMappingType) };


          // relationType Field Functions 
          bool hasRelationType() const { return this->relationType_ != nullptr;};
          void deleteRelationType() { this->relationType_ = nullptr;};
          inline int32_t getRelationType() const { DARABONBA_PTR_GET_DEFAULT(relationType_, 0) };
          inline DimRelationDTOList& setRelationType(int32_t relationType) { DARABONBA_PTR_SET_VALUE(relationType_, relationType) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
          inline DimRelationDTOList& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        protected:
          // The default value for the association.
          shared_ptr<string> attributeDefaultValue_ {};
          // The ID of the logical attribute.
          shared_ptr<int64_t> attributeId_ {};
          // The ID of the dimension to which it belongs.
          shared_ptr<int64_t> dimId_ {};
          // Indicates whether a dependency exists.
          shared_ptr<bool> haveDenepency_ {};
          // The ID of the referenced business object.
          shared_ptr<int64_t> refBizObjectId_ {};
          // The ID of the referenced dimension.
          shared_ptr<int64_t> refDimId_ {};
          // The associated dimension role.
          shared_ptr<string> refDimRole_ {};
          // The Chinese name of the associated dimension role.
          shared_ptr<string> refDimRoleCn_ {};
          // The mapping method for the dimension partition.
          shared_ptr<string> refDimensionPartitionMappingType_ {};
          // The handling method for unmatched associations.
          shared_ptr<int32_t> relationType_ {};
          // The ID of the tenant to which it belongs.
          shared_ptr<int64_t> tenantId_ {};
        };

        virtual bool empty() const override { return this->attributeDataType_ == nullptr
        && this->attributeIsPartition_ == nullptr && this->attributeLogic_ == nullptr && this->attributeScope_ == nullptr && this->attributeSeq_ == nullptr && this->attributeType_ == nullptr
        && this->bizOwner_ == nullptr && this->bizOwnerName_ == nullptr && this->bizProcessId_ == nullptr && this->cn_ == nullptr && this->dataOwner_ == nullptr
        && this->dataOwnerName_ == nullptr && this->des_ == nullptr && this->dimRelationDTOList_ == nullptr && this->dimensionId_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->hasChildDependence_ == nullptr && this->hasOnline_ == nullptr && this->hotVal_ == nullptr && this->id_ == nullptr
        && this->isFk_ == nullptr && this->isNotNull_ == nullptr && this->isPhysical_ == nullptr && this->isPk_ == nullptr && this->isRepeat_ == nullptr
        && this->isUnique_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->modelId_ == nullptr && this->name_ == nullptr
        && this->opsOwner_ == nullptr && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->partitionSeq_ == nullptr
        && this->partitionType_ == nullptr && this->recommend_ == nullptr && this->remark_ == nullptr && this->status_ == nullptr && this->table_ == nullptr
        && this->tenantId_ == nullptr && this->type_ == nullptr; };
        // attributeDataType Field Functions 
        bool hasAttributeDataType() const { return this->attributeDataType_ != nullptr;};
        void deleteAttributeDataType() { this->attributeDataType_ = nullptr;};
        inline string getAttributeDataType() const { DARABONBA_PTR_GET_DEFAULT(attributeDataType_, "") };
        inline AttributeList& setAttributeDataType(string attributeDataType) { DARABONBA_PTR_SET_VALUE(attributeDataType_, attributeDataType) };


        // attributeIsPartition Field Functions 
        bool hasAttributeIsPartition() const { return this->attributeIsPartition_ != nullptr;};
        void deleteAttributeIsPartition() { this->attributeIsPartition_ = nullptr;};
        inline bool getAttributeIsPartition() const { DARABONBA_PTR_GET_DEFAULT(attributeIsPartition_, false) };
        inline AttributeList& setAttributeIsPartition(bool attributeIsPartition) { DARABONBA_PTR_SET_VALUE(attributeIsPartition_, attributeIsPartition) };


        // attributeLogic Field Functions 
        bool hasAttributeLogic() const { return this->attributeLogic_ != nullptr;};
        void deleteAttributeLogic() { this->attributeLogic_ = nullptr;};
        inline string getAttributeLogic() const { DARABONBA_PTR_GET_DEFAULT(attributeLogic_, "") };
        inline AttributeList& setAttributeLogic(string attributeLogic) { DARABONBA_PTR_SET_VALUE(attributeLogic_, attributeLogic) };


        // attributeScope Field Functions 
        bool hasAttributeScope() const { return this->attributeScope_ != nullptr;};
        void deleteAttributeScope() { this->attributeScope_ = nullptr;};
        inline string getAttributeScope() const { DARABONBA_PTR_GET_DEFAULT(attributeScope_, "") };
        inline AttributeList& setAttributeScope(string attributeScope) { DARABONBA_PTR_SET_VALUE(attributeScope_, attributeScope) };


        // attributeSeq Field Functions 
        bool hasAttributeSeq() const { return this->attributeSeq_ != nullptr;};
        void deleteAttributeSeq() { this->attributeSeq_ = nullptr;};
        inline int32_t getAttributeSeq() const { DARABONBA_PTR_GET_DEFAULT(attributeSeq_, 0) };
        inline AttributeList& setAttributeSeq(int32_t attributeSeq) { DARABONBA_PTR_SET_VALUE(attributeSeq_, attributeSeq) };


        // attributeType Field Functions 
        bool hasAttributeType() const { return this->attributeType_ != nullptr;};
        void deleteAttributeType() { this->attributeType_ = nullptr;};
        inline int32_t getAttributeType() const { DARABONBA_PTR_GET_DEFAULT(attributeType_, 0) };
        inline AttributeList& setAttributeType(int32_t attributeType) { DARABONBA_PTR_SET_VALUE(attributeType_, attributeType) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline AttributeList& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline AttributeList& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizProcessId Field Functions 
        bool hasBizProcessId() const { return this->bizProcessId_ != nullptr;};
        void deleteBizProcessId() { this->bizProcessId_ = nullptr;};
        inline int64_t getBizProcessId() const { DARABONBA_PTR_GET_DEFAULT(bizProcessId_, 0L) };
        inline AttributeList& setBizProcessId(int64_t bizProcessId) { DARABONBA_PTR_SET_VALUE(bizProcessId_, bizProcessId) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline AttributeList& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline AttributeList& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline AttributeList& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline AttributeList& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // dimRelationDTOList Field Functions 
        bool hasDimRelationDTOList() const { return this->dimRelationDTOList_ != nullptr;};
        void deleteDimRelationDTOList() { this->dimRelationDTOList_ = nullptr;};
        inline const vector<AttributeList::DimRelationDTOList> & getDimRelationDTOList() const { DARABONBA_PTR_GET_CONST(dimRelationDTOList_, vector<AttributeList::DimRelationDTOList>) };
        inline vector<AttributeList::DimRelationDTOList> getDimRelationDTOList() { DARABONBA_PTR_GET(dimRelationDTOList_, vector<AttributeList::DimRelationDTOList>) };
        inline AttributeList& setDimRelationDTOList(const vector<AttributeList::DimRelationDTOList> & dimRelationDTOList) { DARABONBA_PTR_SET_VALUE(dimRelationDTOList_, dimRelationDTOList) };
        inline AttributeList& setDimRelationDTOList(vector<AttributeList::DimRelationDTOList> && dimRelationDTOList) { DARABONBA_PTR_SET_RVALUE(dimRelationDTOList_, dimRelationDTOList) };


        // dimensionId Field Functions 
        bool hasDimensionId() const { return this->dimensionId_ != nullptr;};
        void deleteDimensionId() { this->dimensionId_ = nullptr;};
        inline int64_t getDimensionId() const { DARABONBA_PTR_GET_DEFAULT(dimensionId_, 0L) };
        inline AttributeList& setDimensionId(int64_t dimensionId) { DARABONBA_PTR_SET_VALUE(dimensionId_, dimensionId) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline AttributeList& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline AttributeList& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // hasChildDependence Field Functions 
        bool hasHasChildDependence() const { return this->hasChildDependence_ != nullptr;};
        void deleteHasChildDependence() { this->hasChildDependence_ = nullptr;};
        inline bool getHasChildDependence() const { DARABONBA_PTR_GET_DEFAULT(hasChildDependence_, false) };
        inline AttributeList& setHasChildDependence(bool hasChildDependence) { DARABONBA_PTR_SET_VALUE(hasChildDependence_, hasChildDependence) };


        // hasOnline Field Functions 
        bool hasHasOnline() const { return this->hasOnline_ != nullptr;};
        void deleteHasOnline() { this->hasOnline_ = nullptr;};
        inline bool getHasOnline() const { DARABONBA_PTR_GET_DEFAULT(hasOnline_, false) };
        inline AttributeList& setHasOnline(bool hasOnline) { DARABONBA_PTR_SET_VALUE(hasOnline_, hasOnline) };


        // hotVal Field Functions 
        bool hasHotVal() const { return this->hotVal_ != nullptr;};
        void deleteHotVal() { this->hotVal_ = nullptr;};
        inline float getHotVal() const { DARABONBA_PTR_GET_DEFAULT(hotVal_, 0.0) };
        inline AttributeList& setHotVal(float hotVal) { DARABONBA_PTR_SET_VALUE(hotVal_, hotVal) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline AttributeList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isFk Field Functions 
        bool hasIsFk() const { return this->isFk_ != nullptr;};
        void deleteIsFk() { this->isFk_ = nullptr;};
        inline bool getIsFk() const { DARABONBA_PTR_GET_DEFAULT(isFk_, false) };
        inline AttributeList& setIsFk(bool isFk) { DARABONBA_PTR_SET_VALUE(isFk_, isFk) };


        // isNotNull Field Functions 
        bool hasIsNotNull() const { return this->isNotNull_ != nullptr;};
        void deleteIsNotNull() { this->isNotNull_ = nullptr;};
        inline bool getIsNotNull() const { DARABONBA_PTR_GET_DEFAULT(isNotNull_, false) };
        inline AttributeList& setIsNotNull(bool isNotNull) { DARABONBA_PTR_SET_VALUE(isNotNull_, isNotNull) };


        // isPhysical Field Functions 
        bool hasIsPhysical() const { return this->isPhysical_ != nullptr;};
        void deleteIsPhysical() { this->isPhysical_ = nullptr;};
        inline bool getIsPhysical() const { DARABONBA_PTR_GET_DEFAULT(isPhysical_, false) };
        inline AttributeList& setIsPhysical(bool isPhysical) { DARABONBA_PTR_SET_VALUE(isPhysical_, isPhysical) };


        // isPk Field Functions 
        bool hasIsPk() const { return this->isPk_ != nullptr;};
        void deleteIsPk() { this->isPk_ = nullptr;};
        inline bool getIsPk() const { DARABONBA_PTR_GET_DEFAULT(isPk_, false) };
        inline AttributeList& setIsPk(bool isPk) { DARABONBA_PTR_SET_VALUE(isPk_, isPk) };


        // isRepeat Field Functions 
        bool hasIsRepeat() const { return this->isRepeat_ != nullptr;};
        void deleteIsRepeat() { this->isRepeat_ = nullptr;};
        inline bool getIsRepeat() const { DARABONBA_PTR_GET_DEFAULT(isRepeat_, false) };
        inline AttributeList& setIsRepeat(bool isRepeat) { DARABONBA_PTR_SET_VALUE(isRepeat_, isRepeat) };


        // isUnique Field Functions 
        bool hasIsUnique() const { return this->isUnique_ != nullptr;};
        void deleteIsUnique() { this->isUnique_ = nullptr;};
        inline bool getIsUnique() const { DARABONBA_PTR_GET_DEFAULT(isUnique_, false) };
        inline AttributeList& setIsUnique(bool isUnique) { DARABONBA_PTR_SET_VALUE(isUnique_, isUnique) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline AttributeList& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline AttributeList& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline AttributeList& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline AttributeList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline AttributeList& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline AttributeList& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline AttributeList& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline AttributeList& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // partitionSeq Field Functions 
        bool hasPartitionSeq() const { return this->partitionSeq_ != nullptr;};
        void deletePartitionSeq() { this->partitionSeq_ = nullptr;};
        inline int32_t getPartitionSeq() const { DARABONBA_PTR_GET_DEFAULT(partitionSeq_, 0) };
        inline AttributeList& setPartitionSeq(int32_t partitionSeq) { DARABONBA_PTR_SET_VALUE(partitionSeq_, partitionSeq) };


        // partitionType Field Functions 
        bool hasPartitionType() const { return this->partitionType_ != nullptr;};
        void deletePartitionType() { this->partitionType_ = nullptr;};
        inline int32_t getPartitionType() const { DARABONBA_PTR_GET_DEFAULT(partitionType_, 0) };
        inline AttributeList& setPartitionType(int32_t partitionType) { DARABONBA_PTR_SET_VALUE(partitionType_, partitionType) };


        // recommend Field Functions 
        bool hasRecommend() const { return this->recommend_ != nullptr;};
        void deleteRecommend() { this->recommend_ = nullptr;};
        inline bool getRecommend() const { DARABONBA_PTR_GET_DEFAULT(recommend_, false) };
        inline AttributeList& setRecommend(bool recommend) { DARABONBA_PTR_SET_VALUE(recommend_, recommend) };


        // remark Field Functions 
        bool hasRemark() const { return this->remark_ != nullptr;};
        void deleteRemark() { this->remark_ = nullptr;};
        inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
        inline AttributeList& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline AttributeList& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // table Field Functions 
        bool hasTable() const { return this->table_ != nullptr;};
        void deleteTable() { this->table_ = nullptr;};
        inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
        inline AttributeList& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline AttributeList& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
        inline AttributeList& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The data type of the field.
        shared_ptr<string> attributeDataType_ {};
        // Indicates whether the field is a partition field.
        shared_ptr<bool> attributeIsPartition_ {};
        // The calculation logic of the field.
        shared_ptr<string> attributeLogic_ {};
        // The scope of the field.
        shared_ptr<string> attributeScope_ {};
        // The order of the field.
        shared_ptr<int32_t> attributeSeq_ {};
        // The code of the attribute type.
        shared_ptr<int32_t> attributeType_ {};
        // The ID of the business owner.
        shared_ptr<string> bizOwner_ {};
        // The name of the business owner.
        shared_ptr<string> bizOwnerName_ {};
        // The ID of the business activity to which the event belongs.
        shared_ptr<int64_t> bizProcessId_ {};
        // The Chinese name of the field.
        shared_ptr<string> cn_ {};
        // The ID of the data owner.
        shared_ptr<string> dataOwner_ {};
        // The name of the data owner.
        shared_ptr<string> dataOwnerName_ {};
        // The description of the field.
        shared_ptr<string> des_ {};
        // The list of dimension association information for the field.
        shared_ptr<vector<AttributeList::DimRelationDTOList>> dimRelationDTOList_ {};
        // The dimension ID.
        shared_ptr<int64_t> dimensionId_ {};
        // The creation time.
        shared_ptr<string> gmtCreate_ {};
        // The last modification time.
        shared_ptr<string> gmtModified_ {};
        // Indicates whether a downstream dependency exists.
        shared_ptr<bool> hasChildDependence_ {};
        // Indicates whether online attributes exist.
        shared_ptr<bool> hasOnline_ {};
        // The popularity of the field.
        shared_ptr<float> hotVal_ {};
        // The ID of the field.
        shared_ptr<int64_t> id_ {};
        // Indicates whether the field is a foreign key.
        shared_ptr<bool> isFk_ {};
        // Indicates whether the field has a non-null constraint.
        shared_ptr<bool> isNotNull_ {};
        // Indicates whether the field is a physical field.
        shared_ptr<bool> isPhysical_ {};
        // Indicates whether the field is a primary key.
        shared_ptr<bool> isPk_ {};
        // Indicates whether the field is duplicated with the parent dimension.
        shared_ptr<bool> isRepeat_ {};
        // Indicates whether the field has a unique constraint.
        shared_ptr<bool> isUnique_ {};
        // The ID of the last modifier.
        shared_ptr<string> lastModifier_ {};
        // The name of the last modifier.
        shared_ptr<string> lastModifierName_ {};
        // The ID of the model to which the field belongs.
        shared_ptr<int64_t> modelId_ {};
        // The English name of the field.
        shared_ptr<string> name_ {};
        // The ID of the O&M owner.
        shared_ptr<string> opsOwner_ {};
        // The name of the O&M owner.
        shared_ptr<string> opsOwnerName_ {};
        // The ID of the owner.
        shared_ptr<string> owner_ {};
        // The name of the owner.
        shared_ptr<string> ownerName_ {};
        // The partition sequence.
        shared_ptr<int32_t> partitionSeq_ {};
        // The time partition type.
        shared_ptr<int32_t> partitionType_ {};
        // Indicates whether the field is a recommended field.
        shared_ptr<bool> recommend_ {};
        // The remark of the field.
        shared_ptr<string> remark_ {};
        // The validation status of the field.
        shared_ptr<int32_t> status_ {};
        // The name of the source table.
        shared_ptr<string> table_ {};
        // The ID of the tenant to which it belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The dimension attribute type.
        shared_ptr<int32_t> type_ {};
      };

      virtual bool empty() const override { return this->attributeList_ == nullptr
        && this->factTableDTO_ == nullptr && this->logicalTableScheduleConfigJson_ == nullptr; };
      // attributeList Field Functions 
      bool hasAttributeList() const { return this->attributeList_ != nullptr;};
      void deleteAttributeList() { this->attributeList_ = nullptr;};
      inline const vector<Data::AttributeList> & getAttributeList() const { DARABONBA_PTR_GET_CONST(attributeList_, vector<Data::AttributeList>) };
      inline vector<Data::AttributeList> getAttributeList() { DARABONBA_PTR_GET(attributeList_, vector<Data::AttributeList>) };
      inline Data& setAttributeList(const vector<Data::AttributeList> & attributeList) { DARABONBA_PTR_SET_VALUE(attributeList_, attributeList) };
      inline Data& setAttributeList(vector<Data::AttributeList> && attributeList) { DARABONBA_PTR_SET_RVALUE(attributeList_, attributeList) };


      // factTableDTO Field Functions 
      bool hasFactTableDTO() const { return this->factTableDTO_ != nullptr;};
      void deleteFactTableDTO() { this->factTableDTO_ = nullptr;};
      inline const Data::FactTableDTO & getFactTableDTO() const { DARABONBA_PTR_GET_CONST(factTableDTO_, Data::FactTableDTO) };
      inline Data::FactTableDTO getFactTableDTO() { DARABONBA_PTR_GET(factTableDTO_, Data::FactTableDTO) };
      inline Data& setFactTableDTO(const Data::FactTableDTO & factTableDTO) { DARABONBA_PTR_SET_VALUE(factTableDTO_, factTableDTO) };
      inline Data& setFactTableDTO(Data::FactTableDTO && factTableDTO) { DARABONBA_PTR_SET_RVALUE(factTableDTO_, factTableDTO) };


      // logicalTableScheduleConfigJson Field Functions 
      bool hasLogicalTableScheduleConfigJson() const { return this->logicalTableScheduleConfigJson_ != nullptr;};
      void deleteLogicalTableScheduleConfigJson() { this->logicalTableScheduleConfigJson_ = nullptr;};
      inline string getLogicalTableScheduleConfigJson() const { DARABONBA_PTR_GET_DEFAULT(logicalTableScheduleConfigJson_, "") };
      inline Data& setLogicalTableScheduleConfigJson(string logicalTableScheduleConfigJson) { DARABONBA_PTR_SET_VALUE(logicalTableScheduleConfigJson_, logicalTableScheduleConfigJson) };


    protected:
      // The list of fields in the fact table.
      shared_ptr<vector<Data::AttributeList>> attributeList_ {};
      // The fact table information.
      shared_ptr<Data::FactTableDTO> factTableDTO_ {};
      // The scheduling configuration string.
      shared_ptr<string> logicalTableScheduleConfigJson_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetFactTableResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetFactTableResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetFactTableResponseBody::Data) };
    inline GetFactTableResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetFactTableResponseBody::Data) };
    inline GetFactTableResponseBody& setData(const GetFactTableResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetFactTableResponseBody& setData(GetFactTableResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetFactTableResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetFactTableResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFactTableResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetFactTableResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The query result for the fact table details, including the field list, fact table information, and scheduling configuration.
    shared_ptr<GetFactTableResponseBody::Data> data_ {};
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
