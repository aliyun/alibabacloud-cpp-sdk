// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDIMTABLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDIMTABLERESPONSEBODY_HPP_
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
  class GetDimTableResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDimTableResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetDimTableResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetDimTableResponseBody() = default ;
    GetDimTableResponseBody(const GetDimTableResponseBody &) = default ;
    GetDimTableResponseBody(GetDimTableResponseBody &&) = default ;
    GetDimTableResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDimTableResponseBody() = default ;
    GetDimTableResponseBody& operator=(const GetDimTableResponseBody &) = default ;
    GetDimTableResponseBody& operator=(GetDimTableResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AttributeList, attributeList_);
        DARABONBA_PTR_TO_JSON(ChildDims, childDims_);
        DARABONBA_PTR_TO_JSON(DimDTO, dimDTO_);
        DARABONBA_PTR_TO_JSON(LogicalTableScheduleConfigJson, logicalTableScheduleConfigJson_);
        DARABONBA_PTR_TO_JSON(ParentDim, parentDim_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AttributeList, attributeList_);
        DARABONBA_PTR_FROM_JSON(ChildDims, childDims_);
        DARABONBA_PTR_FROM_JSON(DimDTO, dimDTO_);
        DARABONBA_PTR_FROM_JSON(LogicalTableScheduleConfigJson, logicalTableScheduleConfigJson_);
        DARABONBA_PTR_FROM_JSON(ParentDim, parentDim_);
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
      class ParentDim : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ParentDim& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeList, attributeList_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, ParentDim& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeList, attributeList_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        ParentDim() = default ;
        ParentDim(const ParentDim &) = default ;
        ParentDim(ParentDim &&) = default ;
        ParentDim(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ParentDim() = default ;
        ParentDim& operator=(const ParentDim &) = default ;
        ParentDim& operator=(ParentDim &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
            // The ID of the associated dimension.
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
            // The ID of the tenant to which the item belongs.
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
          // The ID of the business process to which the event belongs.
          shared_ptr<int64_t> bizProcessId_ {};
          // The Chinese name of the field.
          shared_ptr<string> cn_ {};
          // The ID of the data owner.
          shared_ptr<string> dataOwner_ {};
          // The name of the data owner.
          shared_ptr<string> dataOwnerName_ {};
          // The description of the field.
          shared_ptr<string> des_ {};
          // The list of dimension relation information for the parent dimension field.
          shared_ptr<vector<AttributeList::DimRelationDTOList>> dimRelationDTOList_ {};
          // The ID of the dimension.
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
          // Indicates whether the field has a not null constraint.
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
          // The sequence of the partition.
          shared_ptr<int32_t> partitionSeq_ {};
          // The type of the time partition.
          shared_ptr<int32_t> partitionType_ {};
          // Indicates whether the field is a recommended field.
          shared_ptr<bool> recommend_ {};
          // The remark of the field.
          shared_ptr<string> remark_ {};
          // The validation status of the field.
          shared_ptr<int32_t> status_ {};
          // The name of the source table.
          shared_ptr<string> table_ {};
          // The ID of the tenant to which the item belongs.
          shared_ptr<int64_t> tenantId_ {};
          // The type code of the field.
          shared_ptr<int32_t> type_ {};
        };

        virtual bool empty() const override { return this->attributeList_ == nullptr
        && this->cn_ == nullptr && this->modelId_ == nullptr && this->name_ == nullptr; };
        // attributeList Field Functions 
        bool hasAttributeList() const { return this->attributeList_ != nullptr;};
        void deleteAttributeList() { this->attributeList_ = nullptr;};
        inline const vector<ParentDim::AttributeList> & getAttributeList() const { DARABONBA_PTR_GET_CONST(attributeList_, vector<ParentDim::AttributeList>) };
        inline vector<ParentDim::AttributeList> getAttributeList() { DARABONBA_PTR_GET(attributeList_, vector<ParentDim::AttributeList>) };
        inline ParentDim& setAttributeList(const vector<ParentDim::AttributeList> & attributeList) { DARABONBA_PTR_SET_VALUE(attributeList_, attributeList) };
        inline ParentDim& setAttributeList(vector<ParentDim::AttributeList> && attributeList) { DARABONBA_PTR_SET_RVALUE(attributeList_, attributeList) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline ParentDim& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline ParentDim& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ParentDim& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The list of fields of the parent dimension.
        shared_ptr<vector<ParentDim::AttributeList>> attributeList_ {};
        // The Chinese name of the parent dimension.
        shared_ptr<string> cn_ {};
        // The parent dimension ID.
        shared_ptr<int64_t> modelId_ {};
        // The English name of the parent dimension.
        shared_ptr<string> name_ {};
      };

      class DimDTO : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DimDTO& obj) { 
          DARABONBA_PTR_TO_JSON(AllowRebuild, allowRebuild_);
          DARABONBA_PTR_TO_JSON(AssetOwnerId, assetOwnerId_);
          DARABONBA_PTR_TO_JSON(AssetOwnerName, assetOwnerName_);
          DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_TO_JSON(BizObjectId, bizObjectId_);
          DARABONBA_PTR_TO_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_TO_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_TO_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_TO_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_TO_JSON(BridgeDimIds, bridgeDimIds_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(ColumnDataType, columnDataType_);
          DARABONBA_PTR_TO_JSON(ComputeType, computeType_);
          DARABONBA_PTR_TO_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_TO_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_TO_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_TO_JSON(DerivedIndexPartition, derivedIndexPartition_);
          DARABONBA_PTR_TO_JSON(Des, des_);
          DARABONBA_PTR_TO_JSON(DesignArchiveLogic, designArchiveLogic_);
          DARABONBA_PTR_TO_JSON(DesignGmtCreate, designGmtCreate_);
          DARABONBA_PTR_TO_JSON(DesignGmtModified, designGmtModified_);
          DARABONBA_PTR_TO_JSON(DesignIsArchive, designIsArchive_);
          DARABONBA_PTR_TO_JSON(DesignLastModifier, designLastModifier_);
          DARABONBA_PTR_TO_JSON(DesignLifecycle, designLifecycle_);
          DARABONBA_PTR_TO_JSON(DesignOwner, designOwner_);
          DARABONBA_PTR_TO_JSON(DesignStatus, designStatus_);
          DARABONBA_PTR_TO_JSON(DevOwnerId, devOwnerId_);
          DARABONBA_PTR_TO_JSON(DevOwnerName, devOwnerName_);
          DARABONBA_PTR_TO_JSON(DimColumnDesc, dimColumnDesc_);
          DARABONBA_PTR_TO_JSON(DimColumnName, dimColumnName_);
          DARABONBA_PTR_TO_JSON(DimensionPk, dimensionPk_);
          DARABONBA_PTR_TO_JSON(DimensionPkCn, dimensionPkCn_);
          DARABONBA_PTR_TO_JSON(DimensionPkDataType, dimensionPkDataType_);
          DARABONBA_PTR_TO_JSON(DimensionPkId, dimensionPkId_);
          DARABONBA_PTR_TO_JSON(DimensionPkLogic, dimensionPkLogic_);
          DARABONBA_PTR_TO_JSON(DimensionPkSourceTable, dimensionPkSourceTable_);
          DARABONBA_PTR_TO_JSON(DimensionType, dimensionType_);
          DARABONBA_PTR_TO_JSON(EnumDimensionValueList, enumDimensionValueList_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_TO_JSON(HasProdDimTable, hasProdDimTable_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IsCompositePk, isCompositePk_);
          DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_TO_JSON(LevelConfig, levelConfig_);
          DARABONBA_PTR_TO_JSON(MainDimId, mainDimId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NeedPublish, needPublish_);
          DARABONBA_PTR_TO_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_TO_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_TO_JSON(Owner, owner_);
          DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_TO_JSON(ParentDimensionId, parentDimensionId_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(PhysicalColumnExist, physicalColumnExist_);
          DARABONBA_PTR_TO_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
          DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
          DARABONBA_PTR_TO_JSON(RoleCnForIndex, roleCnForIndex_);
          DARABONBA_PTR_TO_JSON(RoleForIndex, roleForIndex_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
        };
        friend void from_json(const Darabonba::Json& j, DimDTO& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowRebuild, allowRebuild_);
          DARABONBA_PTR_FROM_JSON(AssetOwnerId, assetOwnerId_);
          DARABONBA_PTR_FROM_JSON(AssetOwnerName, assetOwnerName_);
          DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_FROM_JSON(BizObjectId, bizObjectId_);
          DARABONBA_PTR_FROM_JSON(BizOwner, bizOwner_);
          DARABONBA_PTR_FROM_JSON(BizOwnerName, bizOwnerName_);
          DARABONBA_PTR_FROM_JSON(BizUnitCn, bizUnitCn_);
          DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
          DARABONBA_PTR_FROM_JSON(BizUnitName, bizUnitName_);
          DARABONBA_PTR_FROM_JSON(BridgeDimIds, bridgeDimIds_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(ColumnDataType, columnDataType_);
          DARABONBA_PTR_FROM_JSON(ComputeType, computeType_);
          DARABONBA_PTR_FROM_JSON(DataDomain, dataDomain_);
          DARABONBA_PTR_FROM_JSON(DataOwner, dataOwner_);
          DARABONBA_PTR_FROM_JSON(DataOwnerName, dataOwnerName_);
          DARABONBA_PTR_FROM_JSON(DerivedIndexPartition, derivedIndexPartition_);
          DARABONBA_PTR_FROM_JSON(Des, des_);
          DARABONBA_PTR_FROM_JSON(DesignArchiveLogic, designArchiveLogic_);
          DARABONBA_PTR_FROM_JSON(DesignGmtCreate, designGmtCreate_);
          DARABONBA_PTR_FROM_JSON(DesignGmtModified, designGmtModified_);
          DARABONBA_PTR_FROM_JSON(DesignIsArchive, designIsArchive_);
          DARABONBA_PTR_FROM_JSON(DesignLastModifier, designLastModifier_);
          DARABONBA_PTR_FROM_JSON(DesignLifecycle, designLifecycle_);
          DARABONBA_PTR_FROM_JSON(DesignOwner, designOwner_);
          DARABONBA_PTR_FROM_JSON(DesignStatus, designStatus_);
          DARABONBA_PTR_FROM_JSON(DevOwnerId, devOwnerId_);
          DARABONBA_PTR_FROM_JSON(DevOwnerName, devOwnerName_);
          DARABONBA_PTR_FROM_JSON(DimColumnDesc, dimColumnDesc_);
          DARABONBA_PTR_FROM_JSON(DimColumnName, dimColumnName_);
          DARABONBA_PTR_FROM_JSON(DimensionPk, dimensionPk_);
          DARABONBA_PTR_FROM_JSON(DimensionPkCn, dimensionPkCn_);
          DARABONBA_PTR_FROM_JSON(DimensionPkDataType, dimensionPkDataType_);
          DARABONBA_PTR_FROM_JSON(DimensionPkId, dimensionPkId_);
          DARABONBA_PTR_FROM_JSON(DimensionPkLogic, dimensionPkLogic_);
          DARABONBA_PTR_FROM_JSON(DimensionPkSourceTable, dimensionPkSourceTable_);
          DARABONBA_PTR_FROM_JSON(DimensionType, dimensionType_);
          DARABONBA_PTR_FROM_JSON(EnumDimensionValueList, enumDimensionValueList_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
          DARABONBA_PTR_FROM_JSON(HasProdDimTable, hasProdDimTable_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IsCompositePk, isCompositePk_);
          DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
          DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
          DARABONBA_PTR_FROM_JSON(LevelConfig, levelConfig_);
          DARABONBA_PTR_FROM_JSON(MainDimId, mainDimId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NeedPublish, needPublish_);
          DARABONBA_PTR_FROM_JSON(OpsOwner, opsOwner_);
          DARABONBA_PTR_FROM_JSON(OpsOwnerName, opsOwnerName_);
          DARABONBA_PTR_FROM_JSON(Owner, owner_);
          DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
          DARABONBA_PTR_FROM_JSON(ParentDimensionId, parentDimensionId_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(PhysicalColumnExist, physicalColumnExist_);
          DARABONBA_PTR_FROM_JSON(ProjectCn, projectCn_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
          DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
          DARABONBA_PTR_FROM_JSON(RoleCnForIndex, roleCnForIndex_);
          DARABONBA_PTR_FROM_JSON(RoleForIndex, roleForIndex_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
        };
        DimDTO() = default ;
        DimDTO(const DimDTO &) = default ;
        DimDTO(DimDTO &&) = default ;
        DimDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DimDTO() = default ;
        DimDTO& operator=(const DimDTO &) = default ;
        DimDTO& operator=(DimDTO &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class LevelConfig : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LevelConfig& obj) { 
            DARABONBA_PTR_TO_JSON(ChildFieldName, childFieldName_);
            DARABONBA_PTR_TO_JSON(Cn, cn_);
            DARABONBA_PTR_TO_JSON(Des, des_);
            DARABONBA_PTR_TO_JSON(DimensionList, dimensionList_);
            DARABONBA_PTR_TO_JSON(EmptyLevelDefaultValue, emptyLevelDefaultValue_);
            DARABONBA_PTR_TO_JSON(FilterCondition, filterCondition_);
            DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_TO_JSON(HasLeaf, hasLeaf_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_TO_JSON(MaxLevel, maxLevel_);
            DARABONBA_PTR_TO_JSON(MidTableName, midTableName_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(NamingFieldCn, namingFieldCn_);
            DARABONBA_PTR_TO_JSON(NamingFieldName, namingFieldName_);
            DARABONBA_PTR_TO_JSON(Owner, owner_);
            DARABONBA_PTR_TO_JSON(ParentFieldName, parentFieldName_);
            DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
            DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
            DARABONBA_PTR_TO_JSON(RootCondition, rootCondition_);
            DARABONBA_PTR_TO_JSON(SourcePk, sourcePk_);
            DARABONBA_PTR_TO_JSON(SourcePkCn, sourcePkCn_);
            DARABONBA_PTR_TO_JSON(SourcePkDataType, sourcePkDataType_);
            DARABONBA_PTR_TO_JSON(SourceTableName, sourceTableName_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          };
          friend void from_json(const Darabonba::Json& j, LevelConfig& obj) { 
            DARABONBA_PTR_FROM_JSON(ChildFieldName, childFieldName_);
            DARABONBA_PTR_FROM_JSON(Cn, cn_);
            DARABONBA_PTR_FROM_JSON(Des, des_);
            DARABONBA_PTR_FROM_JSON(DimensionList, dimensionList_);
            DARABONBA_PTR_FROM_JSON(EmptyLevelDefaultValue, emptyLevelDefaultValue_);
            DARABONBA_PTR_FROM_JSON(FilterCondition, filterCondition_);
            DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_FROM_JSON(HasLeaf, hasLeaf_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_FROM_JSON(MaxLevel, maxLevel_);
            DARABONBA_PTR_FROM_JSON(MidTableName, midTableName_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(NamingFieldCn, namingFieldCn_);
            DARABONBA_PTR_FROM_JSON(NamingFieldName, namingFieldName_);
            DARABONBA_PTR_FROM_JSON(Owner, owner_);
            DARABONBA_PTR_FROM_JSON(ParentFieldName, parentFieldName_);
            DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
            DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
            DARABONBA_PTR_FROM_JSON(RootCondition, rootCondition_);
            DARABONBA_PTR_FROM_JSON(SourcePk, sourcePk_);
            DARABONBA_PTR_FROM_JSON(SourcePkCn, sourcePkCn_);
            DARABONBA_PTR_FROM_JSON(SourcePkDataType, sourcePkDataType_);
            DARABONBA_PTR_FROM_JSON(SourceTableName, sourceTableName_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          };
          LevelConfig() = default ;
          LevelConfig(const LevelConfig &) = default ;
          LevelConfig(LevelConfig &&) = default ;
          LevelConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LevelConfig() = default ;
          LevelConfig& operator=(const LevelConfig &) = default ;
          LevelConfig& operator=(LevelConfig &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->childFieldName_ == nullptr
        && this->cn_ == nullptr && this->des_ == nullptr && this->dimensionList_ == nullptr && this->emptyLevelDefaultValue_ == nullptr && this->filterCondition_ == nullptr
        && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->hasLeaf_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr
        && this->maxLevel_ == nullptr && this->midTableName_ == nullptr && this->name_ == nullptr && this->namingFieldCn_ == nullptr && this->namingFieldName_ == nullptr
        && this->owner_ == nullptr && this->parentFieldName_ == nullptr && this->projectId_ == nullptr && this->projectName_ == nullptr && this->rootCondition_ == nullptr
        && this->sourcePk_ == nullptr && this->sourcePkCn_ == nullptr && this->sourcePkDataType_ == nullptr && this->sourceTableName_ == nullptr && this->status_ == nullptr
        && this->tenantId_ == nullptr; };
          // childFieldName Field Functions 
          bool hasChildFieldName() const { return this->childFieldName_ != nullptr;};
          void deleteChildFieldName() { this->childFieldName_ = nullptr;};
          inline string getChildFieldName() const { DARABONBA_PTR_GET_DEFAULT(childFieldName_, "") };
          inline LevelConfig& setChildFieldName(string childFieldName) { DARABONBA_PTR_SET_VALUE(childFieldName_, childFieldName) };


          // cn Field Functions 
          bool hasCn() const { return this->cn_ != nullptr;};
          void deleteCn() { this->cn_ = nullptr;};
          inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
          inline LevelConfig& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


          // des Field Functions 
          bool hasDes() const { return this->des_ != nullptr;};
          void deleteDes() { this->des_ = nullptr;};
          inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
          inline LevelConfig& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


          // dimensionList Field Functions 
          bool hasDimensionList() const { return this->dimensionList_ != nullptr;};
          void deleteDimensionList() { this->dimensionList_ = nullptr;};
          inline const vector<int64_t> & getDimensionList() const { DARABONBA_PTR_GET_CONST(dimensionList_, vector<int64_t>) };
          inline vector<int64_t> getDimensionList() { DARABONBA_PTR_GET(dimensionList_, vector<int64_t>) };
          inline LevelConfig& setDimensionList(const vector<int64_t> & dimensionList) { DARABONBA_PTR_SET_VALUE(dimensionList_, dimensionList) };
          inline LevelConfig& setDimensionList(vector<int64_t> && dimensionList) { DARABONBA_PTR_SET_RVALUE(dimensionList_, dimensionList) };


          // emptyLevelDefaultValue Field Functions 
          bool hasEmptyLevelDefaultValue() const { return this->emptyLevelDefaultValue_ != nullptr;};
          void deleteEmptyLevelDefaultValue() { this->emptyLevelDefaultValue_ = nullptr;};
          inline string getEmptyLevelDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(emptyLevelDefaultValue_, "") };
          inline LevelConfig& setEmptyLevelDefaultValue(string emptyLevelDefaultValue) { DARABONBA_PTR_SET_VALUE(emptyLevelDefaultValue_, emptyLevelDefaultValue) };


          // filterCondition Field Functions 
          bool hasFilterCondition() const { return this->filterCondition_ != nullptr;};
          void deleteFilterCondition() { this->filterCondition_ = nullptr;};
          inline string getFilterCondition() const { DARABONBA_PTR_GET_DEFAULT(filterCondition_, "") };
          inline LevelConfig& setFilterCondition(string filterCondition) { DARABONBA_PTR_SET_VALUE(filterCondition_, filterCondition) };


          // gmtCreate Field Functions 
          bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
          void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
          inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
          inline LevelConfig& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


          // gmtModified Field Functions 
          bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
          void deleteGmtModified() { this->gmtModified_ = nullptr;};
          inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
          inline LevelConfig& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


          // hasLeaf Field Functions 
          bool hasHasLeaf() const { return this->hasLeaf_ != nullptr;};
          void deleteHasLeaf() { this->hasLeaf_ = nullptr;};
          inline bool getHasLeaf() const { DARABONBA_PTR_GET_DEFAULT(hasLeaf_, false) };
          inline LevelConfig& setHasLeaf(bool hasLeaf) { DARABONBA_PTR_SET_VALUE(hasLeaf_, hasLeaf) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline LevelConfig& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // lastModifier Field Functions 
          bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
          void deleteLastModifier() { this->lastModifier_ = nullptr;};
          inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
          inline LevelConfig& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


          // maxLevel Field Functions 
          bool hasMaxLevel() const { return this->maxLevel_ != nullptr;};
          void deleteMaxLevel() { this->maxLevel_ = nullptr;};
          inline int32_t getMaxLevel() const { DARABONBA_PTR_GET_DEFAULT(maxLevel_, 0) };
          inline LevelConfig& setMaxLevel(int32_t maxLevel) { DARABONBA_PTR_SET_VALUE(maxLevel_, maxLevel) };


          // midTableName Field Functions 
          bool hasMidTableName() const { return this->midTableName_ != nullptr;};
          void deleteMidTableName() { this->midTableName_ = nullptr;};
          inline string getMidTableName() const { DARABONBA_PTR_GET_DEFAULT(midTableName_, "") };
          inline LevelConfig& setMidTableName(string midTableName) { DARABONBA_PTR_SET_VALUE(midTableName_, midTableName) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline LevelConfig& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // namingFieldCn Field Functions 
          bool hasNamingFieldCn() const { return this->namingFieldCn_ != nullptr;};
          void deleteNamingFieldCn() { this->namingFieldCn_ = nullptr;};
          inline string getNamingFieldCn() const { DARABONBA_PTR_GET_DEFAULT(namingFieldCn_, "") };
          inline LevelConfig& setNamingFieldCn(string namingFieldCn) { DARABONBA_PTR_SET_VALUE(namingFieldCn_, namingFieldCn) };


          // namingFieldName Field Functions 
          bool hasNamingFieldName() const { return this->namingFieldName_ != nullptr;};
          void deleteNamingFieldName() { this->namingFieldName_ = nullptr;};
          inline string getNamingFieldName() const { DARABONBA_PTR_GET_DEFAULT(namingFieldName_, "") };
          inline LevelConfig& setNamingFieldName(string namingFieldName) { DARABONBA_PTR_SET_VALUE(namingFieldName_, namingFieldName) };


          // owner Field Functions 
          bool hasOwner() const { return this->owner_ != nullptr;};
          void deleteOwner() { this->owner_ = nullptr;};
          inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
          inline LevelConfig& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


          // parentFieldName Field Functions 
          bool hasParentFieldName() const { return this->parentFieldName_ != nullptr;};
          void deleteParentFieldName() { this->parentFieldName_ = nullptr;};
          inline string getParentFieldName() const { DARABONBA_PTR_GET_DEFAULT(parentFieldName_, "") };
          inline LevelConfig& setParentFieldName(string parentFieldName) { DARABONBA_PTR_SET_VALUE(parentFieldName_, parentFieldName) };


          // projectId Field Functions 
          bool hasProjectId() const { return this->projectId_ != nullptr;};
          void deleteProjectId() { this->projectId_ = nullptr;};
          inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
          inline LevelConfig& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


          // projectName Field Functions 
          bool hasProjectName() const { return this->projectName_ != nullptr;};
          void deleteProjectName() { this->projectName_ = nullptr;};
          inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
          inline LevelConfig& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


          // rootCondition Field Functions 
          bool hasRootCondition() const { return this->rootCondition_ != nullptr;};
          void deleteRootCondition() { this->rootCondition_ = nullptr;};
          inline string getRootCondition() const { DARABONBA_PTR_GET_DEFAULT(rootCondition_, "") };
          inline LevelConfig& setRootCondition(string rootCondition) { DARABONBA_PTR_SET_VALUE(rootCondition_, rootCondition) };


          // sourcePk Field Functions 
          bool hasSourcePk() const { return this->sourcePk_ != nullptr;};
          void deleteSourcePk() { this->sourcePk_ = nullptr;};
          inline string getSourcePk() const { DARABONBA_PTR_GET_DEFAULT(sourcePk_, "") };
          inline LevelConfig& setSourcePk(string sourcePk) { DARABONBA_PTR_SET_VALUE(sourcePk_, sourcePk) };


          // sourcePkCn Field Functions 
          bool hasSourcePkCn() const { return this->sourcePkCn_ != nullptr;};
          void deleteSourcePkCn() { this->sourcePkCn_ = nullptr;};
          inline string getSourcePkCn() const { DARABONBA_PTR_GET_DEFAULT(sourcePkCn_, "") };
          inline LevelConfig& setSourcePkCn(string sourcePkCn) { DARABONBA_PTR_SET_VALUE(sourcePkCn_, sourcePkCn) };


          // sourcePkDataType Field Functions 
          bool hasSourcePkDataType() const { return this->sourcePkDataType_ != nullptr;};
          void deleteSourcePkDataType() { this->sourcePkDataType_ = nullptr;};
          inline string getSourcePkDataType() const { DARABONBA_PTR_GET_DEFAULT(sourcePkDataType_, "") };
          inline LevelConfig& setSourcePkDataType(string sourcePkDataType) { DARABONBA_PTR_SET_VALUE(sourcePkDataType_, sourcePkDataType) };


          // sourceTableName Field Functions 
          bool hasSourceTableName() const { return this->sourceTableName_ != nullptr;};
          void deleteSourceTableName() { this->sourceTableName_ = nullptr;};
          inline string getSourceTableName() const { DARABONBA_PTR_GET_DEFAULT(sourceTableName_, "") };
          inline LevelConfig& setSourceTableName(string sourceTableName) { DARABONBA_PTR_SET_VALUE(sourceTableName_, sourceTableName) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
          inline LevelConfig& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
          inline LevelConfig& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        protected:
          // The name of the child node field.
          shared_ptr<string> childFieldName_ {};
          // The Chinese name of the hierarchy configuration.
          shared_ptr<string> cn_ {};
          // The description of the hierarchy configuration.
          shared_ptr<string> des_ {};
          // The list of dimensions.
          shared_ptr<vector<int64_t>> dimensionList_ {};
          // The default value for empty hierarchy levels.
          shared_ptr<string> emptyLevelDefaultValue_ {};
          // The filter condition for the hierarchy.
          shared_ptr<string> filterCondition_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // Specifies whether the hierarchy includes leaf nodes.
          shared_ptr<bool> hasLeaf_ {};
          // The ID of the hierarchy configuration.
          shared_ptr<int64_t> id_ {};
          // The ID of the last modifier.
          shared_ptr<string> lastModifier_ {};
          // The maximum number of levels.
          shared_ptr<int32_t> maxLevel_ {};
          // The name of the intermediate table for the hierarchy.
          shared_ptr<string> midTableName_ {};
          // The English name of the hierarchy configuration.
          shared_ptr<string> name_ {};
          // The Chinese name of the naming field.
          shared_ptr<string> namingFieldCn_ {};
          // The English name of the naming field.
          shared_ptr<string> namingFieldName_ {};
          // The ID of the owner.
          shared_ptr<string> owner_ {};
          // The name of the parent node field.
          shared_ptr<string> parentFieldName_ {};
          // The ID of the project.
          shared_ptr<int64_t> projectId_ {};
          // The English name of the project.
          shared_ptr<string> projectName_ {};
          // The condition for the root node.
          shared_ptr<string> rootCondition_ {};
          // The source primary key field.
          shared_ptr<string> sourcePk_ {};
          // The Chinese name of the source primary key.
          shared_ptr<string> sourcePkCn_ {};
          // The data type of the source primary key.
          shared_ptr<string> sourcePkDataType_ {};
          // The source table for the hierarchy.
          shared_ptr<string> sourceTableName_ {};
          // The development status.
          shared_ptr<int32_t> status_ {};
          // The ID of the tenant to which the item belongs.
          shared_ptr<int64_t> tenantId_ {};
        };

        class EnumDimensionValueList : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const EnumDimensionValueList& obj) { 
            DARABONBA_PTR_TO_JSON(Cn, cn_);
            DARABONBA_PTR_TO_JSON(Des, des_);
            DARABONBA_PTR_TO_JSON(DimensionId, dimensionId_);
            DARABONBA_PTR_TO_JSON(EnumDesc, enumDesc_);
            DARABONBA_PTR_TO_JSON(EnumValue, enumValue_);
            DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_TO_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Owner, owner_);
            DARABONBA_PTR_TO_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
          };
          friend void from_json(const Darabonba::Json& j, EnumDimensionValueList& obj) { 
            DARABONBA_PTR_FROM_JSON(Cn, cn_);
            DARABONBA_PTR_FROM_JSON(Des, des_);
            DARABONBA_PTR_FROM_JSON(DimensionId, dimensionId_);
            DARABONBA_PTR_FROM_JSON(EnumDesc, enumDesc_);
            DARABONBA_PTR_FROM_JSON(EnumValue, enumValue_);
            DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
            DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(LastModifier, lastModifier_);
            DARABONBA_PTR_FROM_JSON(LastModifierName, lastModifierName_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Owner, owner_);
            DARABONBA_PTR_FROM_JSON(OwnerName, ownerName_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
          };
          EnumDimensionValueList() = default ;
          EnumDimensionValueList(const EnumDimensionValueList &) = default ;
          EnumDimensionValueList(EnumDimensionValueList &&) = default ;
          EnumDimensionValueList(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~EnumDimensionValueList() = default ;
          EnumDimensionValueList& operator=(const EnumDimensionValueList &) = default ;
          EnumDimensionValueList& operator=(EnumDimensionValueList &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cn_ == nullptr
        && this->des_ == nullptr && this->dimensionId_ == nullptr && this->enumDesc_ == nullptr && this->enumValue_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->id_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr && this->name_ == nullptr
        && this->owner_ == nullptr && this->ownerName_ == nullptr && this->tenantId_ == nullptr; };
          // cn Field Functions 
          bool hasCn() const { return this->cn_ != nullptr;};
          void deleteCn() { this->cn_ = nullptr;};
          inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
          inline EnumDimensionValueList& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


          // des Field Functions 
          bool hasDes() const { return this->des_ != nullptr;};
          void deleteDes() { this->des_ = nullptr;};
          inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
          inline EnumDimensionValueList& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


          // dimensionId Field Functions 
          bool hasDimensionId() const { return this->dimensionId_ != nullptr;};
          void deleteDimensionId() { this->dimensionId_ = nullptr;};
          inline int64_t getDimensionId() const { DARABONBA_PTR_GET_DEFAULT(dimensionId_, 0L) };
          inline EnumDimensionValueList& setDimensionId(int64_t dimensionId) { DARABONBA_PTR_SET_VALUE(dimensionId_, dimensionId) };


          // enumDesc Field Functions 
          bool hasEnumDesc() const { return this->enumDesc_ != nullptr;};
          void deleteEnumDesc() { this->enumDesc_ = nullptr;};
          inline string getEnumDesc() const { DARABONBA_PTR_GET_DEFAULT(enumDesc_, "") };
          inline EnumDimensionValueList& setEnumDesc(string enumDesc) { DARABONBA_PTR_SET_VALUE(enumDesc_, enumDesc) };


          // enumValue Field Functions 
          bool hasEnumValue() const { return this->enumValue_ != nullptr;};
          void deleteEnumValue() { this->enumValue_ = nullptr;};
          inline string getEnumValue() const { DARABONBA_PTR_GET_DEFAULT(enumValue_, "") };
          inline EnumDimensionValueList& setEnumValue(string enumValue) { DARABONBA_PTR_SET_VALUE(enumValue_, enumValue) };


          // gmtCreate Field Functions 
          bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
          void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
          inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
          inline EnumDimensionValueList& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


          // gmtModified Field Functions 
          bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
          void deleteGmtModified() { this->gmtModified_ = nullptr;};
          inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
          inline EnumDimensionValueList& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline EnumDimensionValueList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // lastModifier Field Functions 
          bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
          void deleteLastModifier() { this->lastModifier_ = nullptr;};
          inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
          inline EnumDimensionValueList& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


          // lastModifierName Field Functions 
          bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
          void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
          inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
          inline EnumDimensionValueList& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline EnumDimensionValueList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // owner Field Functions 
          bool hasOwner() const { return this->owner_ != nullptr;};
          void deleteOwner() { this->owner_ = nullptr;};
          inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
          inline EnumDimensionValueList& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


          // ownerName Field Functions 
          bool hasOwnerName() const { return this->ownerName_ != nullptr;};
          void deleteOwnerName() { this->ownerName_ = nullptr;};
          inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
          inline EnumDimensionValueList& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
          inline EnumDimensionValueList& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


        protected:
          // The Chinese name of the enumeration member.
          shared_ptr<string> cn_ {};
          // The description of the enumeration member.
          shared_ptr<string> des_ {};
          // The ID of the dimension.
          shared_ptr<int64_t> dimensionId_ {};
          // The description of the enumeration value.
          shared_ptr<string> enumDesc_ {};
          // The enumeration code.
          shared_ptr<string> enumValue_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // The ID of the enumeration member.
          shared_ptr<int64_t> id_ {};
          // The ID of the last modifier.
          shared_ptr<string> lastModifier_ {};
          // The name of the last modifier.
          shared_ptr<string> lastModifierName_ {};
          // The English name of the enumeration member.
          shared_ptr<string> name_ {};
          // The ID of the owner.
          shared_ptr<string> owner_ {};
          // The name of the owner.
          shared_ptr<string> ownerName_ {};
          // The ID of the tenant to which the item belongs.
          shared_ptr<int64_t> tenantId_ {};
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
          // The ID of the business unit.
          shared_ptr<int64_t> bizUnitId_ {};
          // The Chinese name of the data domain.
          shared_ptr<string> cn_ {};
          // The ID of the data owner.
          shared_ptr<string> dataOwner_ {};
          // The name of the data owner.
          shared_ptr<string> dataOwnerName_ {};
          // The description of the data domain.
          shared_ptr<string> des_ {};
          // The full Chinese name of the data domain.
          shared_ptr<string> fullCn_ {};
          // The full English name of the data domain.
          shared_ptr<string> fullName_ {};
          // The creation time.
          shared_ptr<string> gmtCreate_ {};
          // The last modification time.
          shared_ptr<string> gmtModified_ {};
          // The ID of the data domain.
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
          // The ID of the tenant to which the item belongs.
          shared_ptr<int64_t> tenantId_ {};
        };

        virtual bool empty() const override { return this->allowRebuild_ == nullptr
        && this->assetOwnerId_ == nullptr && this->assetOwnerName_ == nullptr && this->attributeId_ == nullptr && this->bizObjectId_ == nullptr && this->bizOwner_ == nullptr
        && this->bizOwnerName_ == nullptr && this->bizUnitCn_ == nullptr && this->bizUnitId_ == nullptr && this->bizUnitName_ == nullptr && this->bridgeDimIds_ == nullptr
        && this->cn_ == nullptr && this->columnDataType_ == nullptr && this->computeType_ == nullptr && this->dataDomain_ == nullptr && this->dataOwner_ == nullptr
        && this->dataOwnerName_ == nullptr && this->derivedIndexPartition_ == nullptr && this->des_ == nullptr && this->designArchiveLogic_ == nullptr && this->designGmtCreate_ == nullptr
        && this->designGmtModified_ == nullptr && this->designIsArchive_ == nullptr && this->designLastModifier_ == nullptr && this->designLifecycle_ == nullptr && this->designOwner_ == nullptr
        && this->designStatus_ == nullptr && this->devOwnerId_ == nullptr && this->devOwnerName_ == nullptr && this->dimColumnDesc_ == nullptr && this->dimColumnName_ == nullptr
        && this->dimensionPk_ == nullptr && this->dimensionPkCn_ == nullptr && this->dimensionPkDataType_ == nullptr && this->dimensionPkId_ == nullptr && this->dimensionPkLogic_ == nullptr
        && this->dimensionPkSourceTable_ == nullptr && this->dimensionType_ == nullptr && this->enumDimensionValueList_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr
        && this->hasProdDimTable_ == nullptr && this->id_ == nullptr && this->isCompositePk_ == nullptr && this->lastModifier_ == nullptr && this->lastModifierName_ == nullptr
        && this->levelConfig_ == nullptr && this->mainDimId_ == nullptr && this->name_ == nullptr && this->needPublish_ == nullptr && this->opsOwner_ == nullptr
        && this->opsOwnerName_ == nullptr && this->owner_ == nullptr && this->ownerName_ == nullptr && this->parentDimensionId_ == nullptr && this->periodType_ == nullptr
        && this->physicalColumnExist_ == nullptr && this->projectCn_ == nullptr && this->projectId_ == nullptr && this->projectName_ == nullptr && this->roleCnForIndex_ == nullptr
        && this->roleForIndex_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr; };
        // allowRebuild Field Functions 
        bool hasAllowRebuild() const { return this->allowRebuild_ != nullptr;};
        void deleteAllowRebuild() { this->allowRebuild_ = nullptr;};
        inline bool getAllowRebuild() const { DARABONBA_PTR_GET_DEFAULT(allowRebuild_, false) };
        inline DimDTO& setAllowRebuild(bool allowRebuild) { DARABONBA_PTR_SET_VALUE(allowRebuild_, allowRebuild) };


        // assetOwnerId Field Functions 
        bool hasAssetOwnerId() const { return this->assetOwnerId_ != nullptr;};
        void deleteAssetOwnerId() { this->assetOwnerId_ = nullptr;};
        inline string getAssetOwnerId() const { DARABONBA_PTR_GET_DEFAULT(assetOwnerId_, "") };
        inline DimDTO& setAssetOwnerId(string assetOwnerId) { DARABONBA_PTR_SET_VALUE(assetOwnerId_, assetOwnerId) };


        // assetOwnerName Field Functions 
        bool hasAssetOwnerName() const { return this->assetOwnerName_ != nullptr;};
        void deleteAssetOwnerName() { this->assetOwnerName_ = nullptr;};
        inline string getAssetOwnerName() const { DARABONBA_PTR_GET_DEFAULT(assetOwnerName_, "") };
        inline DimDTO& setAssetOwnerName(string assetOwnerName) { DARABONBA_PTR_SET_VALUE(assetOwnerName_, assetOwnerName) };


        // attributeId Field Functions 
        bool hasAttributeId() const { return this->attributeId_ != nullptr;};
        void deleteAttributeId() { this->attributeId_ = nullptr;};
        inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
        inline DimDTO& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


        // bizObjectId Field Functions 
        bool hasBizObjectId() const { return this->bizObjectId_ != nullptr;};
        void deleteBizObjectId() { this->bizObjectId_ = nullptr;};
        inline int64_t getBizObjectId() const { DARABONBA_PTR_GET_DEFAULT(bizObjectId_, 0L) };
        inline DimDTO& setBizObjectId(int64_t bizObjectId) { DARABONBA_PTR_SET_VALUE(bizObjectId_, bizObjectId) };


        // bizOwner Field Functions 
        bool hasBizOwner() const { return this->bizOwner_ != nullptr;};
        void deleteBizOwner() { this->bizOwner_ = nullptr;};
        inline string getBizOwner() const { DARABONBA_PTR_GET_DEFAULT(bizOwner_, "") };
        inline DimDTO& setBizOwner(string bizOwner) { DARABONBA_PTR_SET_VALUE(bizOwner_, bizOwner) };


        // bizOwnerName Field Functions 
        bool hasBizOwnerName() const { return this->bizOwnerName_ != nullptr;};
        void deleteBizOwnerName() { this->bizOwnerName_ = nullptr;};
        inline string getBizOwnerName() const { DARABONBA_PTR_GET_DEFAULT(bizOwnerName_, "") };
        inline DimDTO& setBizOwnerName(string bizOwnerName) { DARABONBA_PTR_SET_VALUE(bizOwnerName_, bizOwnerName) };


        // bizUnitCn Field Functions 
        bool hasBizUnitCn() const { return this->bizUnitCn_ != nullptr;};
        void deleteBizUnitCn() { this->bizUnitCn_ = nullptr;};
        inline string getBizUnitCn() const { DARABONBA_PTR_GET_DEFAULT(bizUnitCn_, "") };
        inline DimDTO& setBizUnitCn(string bizUnitCn) { DARABONBA_PTR_SET_VALUE(bizUnitCn_, bizUnitCn) };


        // bizUnitId Field Functions 
        bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
        void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
        inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
        inline DimDTO& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


        // bizUnitName Field Functions 
        bool hasBizUnitName() const { return this->bizUnitName_ != nullptr;};
        void deleteBizUnitName() { this->bizUnitName_ = nullptr;};
        inline string getBizUnitName() const { DARABONBA_PTR_GET_DEFAULT(bizUnitName_, "") };
        inline DimDTO& setBizUnitName(string bizUnitName) { DARABONBA_PTR_SET_VALUE(bizUnitName_, bizUnitName) };


        // bridgeDimIds Field Functions 
        bool hasBridgeDimIds() const { return this->bridgeDimIds_ != nullptr;};
        void deleteBridgeDimIds() { this->bridgeDimIds_ = nullptr;};
        inline const vector<int64_t> & getBridgeDimIds() const { DARABONBA_PTR_GET_CONST(bridgeDimIds_, vector<int64_t>) };
        inline vector<int64_t> getBridgeDimIds() { DARABONBA_PTR_GET(bridgeDimIds_, vector<int64_t>) };
        inline DimDTO& setBridgeDimIds(const vector<int64_t> & bridgeDimIds) { DARABONBA_PTR_SET_VALUE(bridgeDimIds_, bridgeDimIds) };
        inline DimDTO& setBridgeDimIds(vector<int64_t> && bridgeDimIds) { DARABONBA_PTR_SET_RVALUE(bridgeDimIds_, bridgeDimIds) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline DimDTO& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // columnDataType Field Functions 
        bool hasColumnDataType() const { return this->columnDataType_ != nullptr;};
        void deleteColumnDataType() { this->columnDataType_ = nullptr;};
        inline string getColumnDataType() const { DARABONBA_PTR_GET_DEFAULT(columnDataType_, "") };
        inline DimDTO& setColumnDataType(string columnDataType) { DARABONBA_PTR_SET_VALUE(columnDataType_, columnDataType) };


        // computeType Field Functions 
        bool hasComputeType() const { return this->computeType_ != nullptr;};
        void deleteComputeType() { this->computeType_ = nullptr;};
        inline string getComputeType() const { DARABONBA_PTR_GET_DEFAULT(computeType_, "") };
        inline DimDTO& setComputeType(string computeType) { DARABONBA_PTR_SET_VALUE(computeType_, computeType) };


        // dataDomain Field Functions 
        bool hasDataDomain() const { return this->dataDomain_ != nullptr;};
        void deleteDataDomain() { this->dataDomain_ = nullptr;};
        inline const DimDTO::DataDomain & getDataDomain() const { DARABONBA_PTR_GET_CONST(dataDomain_, DimDTO::DataDomain) };
        inline DimDTO::DataDomain getDataDomain() { DARABONBA_PTR_GET(dataDomain_, DimDTO::DataDomain) };
        inline DimDTO& setDataDomain(const DimDTO::DataDomain & dataDomain) { DARABONBA_PTR_SET_VALUE(dataDomain_, dataDomain) };
        inline DimDTO& setDataDomain(DimDTO::DataDomain && dataDomain) { DARABONBA_PTR_SET_RVALUE(dataDomain_, dataDomain) };


        // dataOwner Field Functions 
        bool hasDataOwner() const { return this->dataOwner_ != nullptr;};
        void deleteDataOwner() { this->dataOwner_ = nullptr;};
        inline string getDataOwner() const { DARABONBA_PTR_GET_DEFAULT(dataOwner_, "") };
        inline DimDTO& setDataOwner(string dataOwner) { DARABONBA_PTR_SET_VALUE(dataOwner_, dataOwner) };


        // dataOwnerName Field Functions 
        bool hasDataOwnerName() const { return this->dataOwnerName_ != nullptr;};
        void deleteDataOwnerName() { this->dataOwnerName_ = nullptr;};
        inline string getDataOwnerName() const { DARABONBA_PTR_GET_DEFAULT(dataOwnerName_, "") };
        inline DimDTO& setDataOwnerName(string dataOwnerName) { DARABONBA_PTR_SET_VALUE(dataOwnerName_, dataOwnerName) };


        // derivedIndexPartition Field Functions 
        bool hasDerivedIndexPartition() const { return this->derivedIndexPartition_ != nullptr;};
        void deleteDerivedIndexPartition() { this->derivedIndexPartition_ = nullptr;};
        inline string getDerivedIndexPartition() const { DARABONBA_PTR_GET_DEFAULT(derivedIndexPartition_, "") };
        inline DimDTO& setDerivedIndexPartition(string derivedIndexPartition) { DARABONBA_PTR_SET_VALUE(derivedIndexPartition_, derivedIndexPartition) };


        // des Field Functions 
        bool hasDes() const { return this->des_ != nullptr;};
        void deleteDes() { this->des_ = nullptr;};
        inline string getDes() const { DARABONBA_PTR_GET_DEFAULT(des_, "") };
        inline DimDTO& setDes(string des) { DARABONBA_PTR_SET_VALUE(des_, des) };


        // designArchiveLogic Field Functions 
        bool hasDesignArchiveLogic() const { return this->designArchiveLogic_ != nullptr;};
        void deleteDesignArchiveLogic() { this->designArchiveLogic_ = nullptr;};
        inline string getDesignArchiveLogic() const { DARABONBA_PTR_GET_DEFAULT(designArchiveLogic_, "") };
        inline DimDTO& setDesignArchiveLogic(string designArchiveLogic) { DARABONBA_PTR_SET_VALUE(designArchiveLogic_, designArchiveLogic) };


        // designGmtCreate Field Functions 
        bool hasDesignGmtCreate() const { return this->designGmtCreate_ != nullptr;};
        void deleteDesignGmtCreate() { this->designGmtCreate_ = nullptr;};
        inline string getDesignGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(designGmtCreate_, "") };
        inline DimDTO& setDesignGmtCreate(string designGmtCreate) { DARABONBA_PTR_SET_VALUE(designGmtCreate_, designGmtCreate) };


        // designGmtModified Field Functions 
        bool hasDesignGmtModified() const { return this->designGmtModified_ != nullptr;};
        void deleteDesignGmtModified() { this->designGmtModified_ = nullptr;};
        inline string getDesignGmtModified() const { DARABONBA_PTR_GET_DEFAULT(designGmtModified_, "") };
        inline DimDTO& setDesignGmtModified(string designGmtModified) { DARABONBA_PTR_SET_VALUE(designGmtModified_, designGmtModified) };


        // designIsArchive Field Functions 
        bool hasDesignIsArchive() const { return this->designIsArchive_ != nullptr;};
        void deleteDesignIsArchive() { this->designIsArchive_ = nullptr;};
        inline bool getDesignIsArchive() const { DARABONBA_PTR_GET_DEFAULT(designIsArchive_, false) };
        inline DimDTO& setDesignIsArchive(bool designIsArchive) { DARABONBA_PTR_SET_VALUE(designIsArchive_, designIsArchive) };


        // designLastModifier Field Functions 
        bool hasDesignLastModifier() const { return this->designLastModifier_ != nullptr;};
        void deleteDesignLastModifier() { this->designLastModifier_ = nullptr;};
        inline string getDesignLastModifier() const { DARABONBA_PTR_GET_DEFAULT(designLastModifier_, "") };
        inline DimDTO& setDesignLastModifier(string designLastModifier) { DARABONBA_PTR_SET_VALUE(designLastModifier_, designLastModifier) };


        // designLifecycle Field Functions 
        bool hasDesignLifecycle() const { return this->designLifecycle_ != nullptr;};
        void deleteDesignLifecycle() { this->designLifecycle_ = nullptr;};
        inline int32_t getDesignLifecycle() const { DARABONBA_PTR_GET_DEFAULT(designLifecycle_, 0) };
        inline DimDTO& setDesignLifecycle(int32_t designLifecycle) { DARABONBA_PTR_SET_VALUE(designLifecycle_, designLifecycle) };


        // designOwner Field Functions 
        bool hasDesignOwner() const { return this->designOwner_ != nullptr;};
        void deleteDesignOwner() { this->designOwner_ = nullptr;};
        inline string getDesignOwner() const { DARABONBA_PTR_GET_DEFAULT(designOwner_, "") };
        inline DimDTO& setDesignOwner(string designOwner) { DARABONBA_PTR_SET_VALUE(designOwner_, designOwner) };


        // designStatus Field Functions 
        bool hasDesignStatus() const { return this->designStatus_ != nullptr;};
        void deleteDesignStatus() { this->designStatus_ = nullptr;};
        inline string getDesignStatus() const { DARABONBA_PTR_GET_DEFAULT(designStatus_, "") };
        inline DimDTO& setDesignStatus(string designStatus) { DARABONBA_PTR_SET_VALUE(designStatus_, designStatus) };


        // devOwnerId Field Functions 
        bool hasDevOwnerId() const { return this->devOwnerId_ != nullptr;};
        void deleteDevOwnerId() { this->devOwnerId_ = nullptr;};
        inline string getDevOwnerId() const { DARABONBA_PTR_GET_DEFAULT(devOwnerId_, "") };
        inline DimDTO& setDevOwnerId(string devOwnerId) { DARABONBA_PTR_SET_VALUE(devOwnerId_, devOwnerId) };


        // devOwnerName Field Functions 
        bool hasDevOwnerName() const { return this->devOwnerName_ != nullptr;};
        void deleteDevOwnerName() { this->devOwnerName_ = nullptr;};
        inline string getDevOwnerName() const { DARABONBA_PTR_GET_DEFAULT(devOwnerName_, "") };
        inline DimDTO& setDevOwnerName(string devOwnerName) { DARABONBA_PTR_SET_VALUE(devOwnerName_, devOwnerName) };


        // dimColumnDesc Field Functions 
        bool hasDimColumnDesc() const { return this->dimColumnDesc_ != nullptr;};
        void deleteDimColumnDesc() { this->dimColumnDesc_ = nullptr;};
        inline string getDimColumnDesc() const { DARABONBA_PTR_GET_DEFAULT(dimColumnDesc_, "") };
        inline DimDTO& setDimColumnDesc(string dimColumnDesc) { DARABONBA_PTR_SET_VALUE(dimColumnDesc_, dimColumnDesc) };


        // dimColumnName Field Functions 
        bool hasDimColumnName() const { return this->dimColumnName_ != nullptr;};
        void deleteDimColumnName() { this->dimColumnName_ = nullptr;};
        inline string getDimColumnName() const { DARABONBA_PTR_GET_DEFAULT(dimColumnName_, "") };
        inline DimDTO& setDimColumnName(string dimColumnName) { DARABONBA_PTR_SET_VALUE(dimColumnName_, dimColumnName) };


        // dimensionPk Field Functions 
        bool hasDimensionPk() const { return this->dimensionPk_ != nullptr;};
        void deleteDimensionPk() { this->dimensionPk_ = nullptr;};
        inline string getDimensionPk() const { DARABONBA_PTR_GET_DEFAULT(dimensionPk_, "") };
        inline DimDTO& setDimensionPk(string dimensionPk) { DARABONBA_PTR_SET_VALUE(dimensionPk_, dimensionPk) };


        // dimensionPkCn Field Functions 
        bool hasDimensionPkCn() const { return this->dimensionPkCn_ != nullptr;};
        void deleteDimensionPkCn() { this->dimensionPkCn_ = nullptr;};
        inline string getDimensionPkCn() const { DARABONBA_PTR_GET_DEFAULT(dimensionPkCn_, "") };
        inline DimDTO& setDimensionPkCn(string dimensionPkCn) { DARABONBA_PTR_SET_VALUE(dimensionPkCn_, dimensionPkCn) };


        // dimensionPkDataType Field Functions 
        bool hasDimensionPkDataType() const { return this->dimensionPkDataType_ != nullptr;};
        void deleteDimensionPkDataType() { this->dimensionPkDataType_ = nullptr;};
        inline string getDimensionPkDataType() const { DARABONBA_PTR_GET_DEFAULT(dimensionPkDataType_, "") };
        inline DimDTO& setDimensionPkDataType(string dimensionPkDataType) { DARABONBA_PTR_SET_VALUE(dimensionPkDataType_, dimensionPkDataType) };


        // dimensionPkId Field Functions 
        bool hasDimensionPkId() const { return this->dimensionPkId_ != nullptr;};
        void deleteDimensionPkId() { this->dimensionPkId_ = nullptr;};
        inline int64_t getDimensionPkId() const { DARABONBA_PTR_GET_DEFAULT(dimensionPkId_, 0L) };
        inline DimDTO& setDimensionPkId(int64_t dimensionPkId) { DARABONBA_PTR_SET_VALUE(dimensionPkId_, dimensionPkId) };


        // dimensionPkLogic Field Functions 
        bool hasDimensionPkLogic() const { return this->dimensionPkLogic_ != nullptr;};
        void deleteDimensionPkLogic() { this->dimensionPkLogic_ = nullptr;};
        inline string getDimensionPkLogic() const { DARABONBA_PTR_GET_DEFAULT(dimensionPkLogic_, "") };
        inline DimDTO& setDimensionPkLogic(string dimensionPkLogic) { DARABONBA_PTR_SET_VALUE(dimensionPkLogic_, dimensionPkLogic) };


        // dimensionPkSourceTable Field Functions 
        bool hasDimensionPkSourceTable() const { return this->dimensionPkSourceTable_ != nullptr;};
        void deleteDimensionPkSourceTable() { this->dimensionPkSourceTable_ = nullptr;};
        inline string getDimensionPkSourceTable() const { DARABONBA_PTR_GET_DEFAULT(dimensionPkSourceTable_, "") };
        inline DimDTO& setDimensionPkSourceTable(string dimensionPkSourceTable) { DARABONBA_PTR_SET_VALUE(dimensionPkSourceTable_, dimensionPkSourceTable) };


        // dimensionType Field Functions 
        bool hasDimensionType() const { return this->dimensionType_ != nullptr;};
        void deleteDimensionType() { this->dimensionType_ = nullptr;};
        inline string getDimensionType() const { DARABONBA_PTR_GET_DEFAULT(dimensionType_, "") };
        inline DimDTO& setDimensionType(string dimensionType) { DARABONBA_PTR_SET_VALUE(dimensionType_, dimensionType) };


        // enumDimensionValueList Field Functions 
        bool hasEnumDimensionValueList() const { return this->enumDimensionValueList_ != nullptr;};
        void deleteEnumDimensionValueList() { this->enumDimensionValueList_ = nullptr;};
        inline const vector<DimDTO::EnumDimensionValueList> & getEnumDimensionValueList() const { DARABONBA_PTR_GET_CONST(enumDimensionValueList_, vector<DimDTO::EnumDimensionValueList>) };
        inline vector<DimDTO::EnumDimensionValueList> getEnumDimensionValueList() { DARABONBA_PTR_GET(enumDimensionValueList_, vector<DimDTO::EnumDimensionValueList>) };
        inline DimDTO& setEnumDimensionValueList(const vector<DimDTO::EnumDimensionValueList> & enumDimensionValueList) { DARABONBA_PTR_SET_VALUE(enumDimensionValueList_, enumDimensionValueList) };
        inline DimDTO& setEnumDimensionValueList(vector<DimDTO::EnumDimensionValueList> && enumDimensionValueList) { DARABONBA_PTR_SET_RVALUE(enumDimensionValueList_, enumDimensionValueList) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline DimDTO& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // gmtModified Field Functions 
        bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
        void deleteGmtModified() { this->gmtModified_ = nullptr;};
        inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
        inline DimDTO& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


        // hasProdDimTable Field Functions 
        bool hasHasProdDimTable() const { return this->hasProdDimTable_ != nullptr;};
        void deleteHasProdDimTable() { this->hasProdDimTable_ = nullptr;};
        inline bool getHasProdDimTable() const { DARABONBA_PTR_GET_DEFAULT(hasProdDimTable_, false) };
        inline DimDTO& setHasProdDimTable(bool hasProdDimTable) { DARABONBA_PTR_SET_VALUE(hasProdDimTable_, hasProdDimTable) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DimDTO& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isCompositePk Field Functions 
        bool hasIsCompositePk() const { return this->isCompositePk_ != nullptr;};
        void deleteIsCompositePk() { this->isCompositePk_ = nullptr;};
        inline bool getIsCompositePk() const { DARABONBA_PTR_GET_DEFAULT(isCompositePk_, false) };
        inline DimDTO& setIsCompositePk(bool isCompositePk) { DARABONBA_PTR_SET_VALUE(isCompositePk_, isCompositePk) };


        // lastModifier Field Functions 
        bool hasLastModifier() const { return this->lastModifier_ != nullptr;};
        void deleteLastModifier() { this->lastModifier_ = nullptr;};
        inline string getLastModifier() const { DARABONBA_PTR_GET_DEFAULT(lastModifier_, "") };
        inline DimDTO& setLastModifier(string lastModifier) { DARABONBA_PTR_SET_VALUE(lastModifier_, lastModifier) };


        // lastModifierName Field Functions 
        bool hasLastModifierName() const { return this->lastModifierName_ != nullptr;};
        void deleteLastModifierName() { this->lastModifierName_ = nullptr;};
        inline string getLastModifierName() const { DARABONBA_PTR_GET_DEFAULT(lastModifierName_, "") };
        inline DimDTO& setLastModifierName(string lastModifierName) { DARABONBA_PTR_SET_VALUE(lastModifierName_, lastModifierName) };


        // levelConfig Field Functions 
        bool hasLevelConfig() const { return this->levelConfig_ != nullptr;};
        void deleteLevelConfig() { this->levelConfig_ = nullptr;};
        inline const DimDTO::LevelConfig & getLevelConfig() const { DARABONBA_PTR_GET_CONST(levelConfig_, DimDTO::LevelConfig) };
        inline DimDTO::LevelConfig getLevelConfig() { DARABONBA_PTR_GET(levelConfig_, DimDTO::LevelConfig) };
        inline DimDTO& setLevelConfig(const DimDTO::LevelConfig & levelConfig) { DARABONBA_PTR_SET_VALUE(levelConfig_, levelConfig) };
        inline DimDTO& setLevelConfig(DimDTO::LevelConfig && levelConfig) { DARABONBA_PTR_SET_RVALUE(levelConfig_, levelConfig) };


        // mainDimId Field Functions 
        bool hasMainDimId() const { return this->mainDimId_ != nullptr;};
        void deleteMainDimId() { this->mainDimId_ = nullptr;};
        inline int64_t getMainDimId() const { DARABONBA_PTR_GET_DEFAULT(mainDimId_, 0L) };
        inline DimDTO& setMainDimId(int64_t mainDimId) { DARABONBA_PTR_SET_VALUE(mainDimId_, mainDimId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline DimDTO& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // needPublish Field Functions 
        bool hasNeedPublish() const { return this->needPublish_ != nullptr;};
        void deleteNeedPublish() { this->needPublish_ = nullptr;};
        inline bool getNeedPublish() const { DARABONBA_PTR_GET_DEFAULT(needPublish_, false) };
        inline DimDTO& setNeedPublish(bool needPublish) { DARABONBA_PTR_SET_VALUE(needPublish_, needPublish) };


        // opsOwner Field Functions 
        bool hasOpsOwner() const { return this->opsOwner_ != nullptr;};
        void deleteOpsOwner() { this->opsOwner_ = nullptr;};
        inline string getOpsOwner() const { DARABONBA_PTR_GET_DEFAULT(opsOwner_, "") };
        inline DimDTO& setOpsOwner(string opsOwner) { DARABONBA_PTR_SET_VALUE(opsOwner_, opsOwner) };


        // opsOwnerName Field Functions 
        bool hasOpsOwnerName() const { return this->opsOwnerName_ != nullptr;};
        void deleteOpsOwnerName() { this->opsOwnerName_ = nullptr;};
        inline string getOpsOwnerName() const { DARABONBA_PTR_GET_DEFAULT(opsOwnerName_, "") };
        inline DimDTO& setOpsOwnerName(string opsOwnerName) { DARABONBA_PTR_SET_VALUE(opsOwnerName_, opsOwnerName) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline DimDTO& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // ownerName Field Functions 
        bool hasOwnerName() const { return this->ownerName_ != nullptr;};
        void deleteOwnerName() { this->ownerName_ = nullptr;};
        inline string getOwnerName() const { DARABONBA_PTR_GET_DEFAULT(ownerName_, "") };
        inline DimDTO& setOwnerName(string ownerName) { DARABONBA_PTR_SET_VALUE(ownerName_, ownerName) };


        // parentDimensionId Field Functions 
        bool hasParentDimensionId() const { return this->parentDimensionId_ != nullptr;};
        void deleteParentDimensionId() { this->parentDimensionId_ = nullptr;};
        inline int64_t getParentDimensionId() const { DARABONBA_PTR_GET_DEFAULT(parentDimensionId_, 0L) };
        inline DimDTO& setParentDimensionId(int64_t parentDimensionId) { DARABONBA_PTR_SET_VALUE(parentDimensionId_, parentDimensionId) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
        inline DimDTO& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // physicalColumnExist Field Functions 
        bool hasPhysicalColumnExist() const { return this->physicalColumnExist_ != nullptr;};
        void deletePhysicalColumnExist() { this->physicalColumnExist_ = nullptr;};
        inline bool getPhysicalColumnExist() const { DARABONBA_PTR_GET_DEFAULT(physicalColumnExist_, false) };
        inline DimDTO& setPhysicalColumnExist(bool physicalColumnExist) { DARABONBA_PTR_SET_VALUE(physicalColumnExist_, physicalColumnExist) };


        // projectCn Field Functions 
        bool hasProjectCn() const { return this->projectCn_ != nullptr;};
        void deleteProjectCn() { this->projectCn_ = nullptr;};
        inline string getProjectCn() const { DARABONBA_PTR_GET_DEFAULT(projectCn_, "") };
        inline DimDTO& setProjectCn(string projectCn) { DARABONBA_PTR_SET_VALUE(projectCn_, projectCn) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline DimDTO& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DimDTO& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // roleCnForIndex Field Functions 
        bool hasRoleCnForIndex() const { return this->roleCnForIndex_ != nullptr;};
        void deleteRoleCnForIndex() { this->roleCnForIndex_ = nullptr;};
        inline string getRoleCnForIndex() const { DARABONBA_PTR_GET_DEFAULT(roleCnForIndex_, "") };
        inline DimDTO& setRoleCnForIndex(string roleCnForIndex) { DARABONBA_PTR_SET_VALUE(roleCnForIndex_, roleCnForIndex) };


        // roleForIndex Field Functions 
        bool hasRoleForIndex() const { return this->roleForIndex_ != nullptr;};
        void deleteRoleForIndex() { this->roleForIndex_ = nullptr;};
        inline string getRoleForIndex() const { DARABONBA_PTR_GET_DEFAULT(roleForIndex_, "") };
        inline DimDTO& setRoleForIndex(string roleForIndex) { DARABONBA_PTR_SET_VALUE(roleForIndex_, roleForIndex) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline DimDTO& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tenantId Field Functions 
        bool hasTenantId() const { return this->tenantId_ != nullptr;};
        void deleteTenantId() { this->tenantId_ = nullptr;};
        inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
        inline DimDTO& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      protected:
        // Specifies whether version upgrade is allowed.
        shared_ptr<bool> allowRebuild_ {};
        // The ID of the asset owner.
        shared_ptr<string> assetOwnerId_ {};
        // The name of the asset owner.
        shared_ptr<string> assetOwnerName_ {};
        // The ID of the dimension mapping attribute.
        shared_ptr<int64_t> attributeId_ {};
        // The business object ID.
        shared_ptr<int64_t> bizObjectId_ {};
        // The ID of the business owner.
        shared_ptr<string> bizOwner_ {};
        // The name of the business owner.
        shared_ptr<string> bizOwnerName_ {};
        // The Chinese name of the business unit.
        shared_ptr<string> bizUnitCn_ {};
        // The ID of the business unit.
        shared_ptr<int64_t> bizUnitId_ {};
        // The English name of the business unit.
        shared_ptr<string> bizUnitName_ {};
        // The list of dimensions.
        shared_ptr<vector<int64_t>> bridgeDimIds_ {};
        // The Chinese name of the dimension table.
        shared_ptr<string> cn_ {};
        // The type of the mapping column.
        shared_ptr<string> columnDataType_ {};
        // The calculation method of the dimension.
        shared_ptr<string> computeType_ {};
        // The data domain information.
        shared_ptr<DimDTO::DataDomain> dataDomain_ {};
        // The ID of the data owner.
        shared_ptr<string> dataOwner_ {};
        // The name of the data owner.
        shared_ptr<string> dataOwnerName_ {};
        // The partitioning policy for derived metrics.
        shared_ptr<string> derivedIndexPartition_ {};
        // The description of the dimension table.
        shared_ptr<string> des_ {};
        // The archiving logic.
        shared_ptr<string> designArchiveLogic_ {};
        // The design creation time.
        shared_ptr<string> designGmtCreate_ {};
        // The design modification time.
        shared_ptr<string> designGmtModified_ {};
        // Specifies whether archiving is enabled.
        shared_ptr<bool> designIsArchive_ {};
        // The ID of the last design modifier.
        shared_ptr<string> designLastModifier_ {};
        // The design lifecycle.
        shared_ptr<int32_t> designLifecycle_ {};
        // The ID of the design owner.
        shared_ptr<string> designOwner_ {};
        // The design status.
        shared_ptr<string> designStatus_ {};
        // The development owner ID.
        shared_ptr<string> devOwnerId_ {};
        // The name of the development owner.
        shared_ptr<string> devOwnerName_ {};
        // The description of the dimension column.
        shared_ptr<string> dimColumnDesc_ {};
        // The name of the dimension column.
        shared_ptr<string> dimColumnName_ {};
        // The name of the dimension primary key.
        shared_ptr<string> dimensionPk_ {};
        // The Chinese name of the dimension primary key.
        shared_ptr<string> dimensionPkCn_ {};
        // The data type of the primary key.
        shared_ptr<string> dimensionPkDataType_ {};
        // The ID of the primary key attribute.
        shared_ptr<int64_t> dimensionPkId_ {};
        // The calculation logic of the primary key.
        shared_ptr<string> dimensionPkLogic_ {};
        // The source table of the primary key.
        shared_ptr<string> dimensionPkSourceTable_ {};
        // The type of the dimension.
        shared_ptr<string> dimensionType_ {};
        // The list of dimension enumeration values.
        shared_ptr<vector<DimDTO::EnumDimensionValueList>> enumDimensionValueList_ {};
        // The creation time.
        shared_ptr<string> gmtCreate_ {};
        // The last modification time.
        shared_ptr<string> gmtModified_ {};
        // Specifies whether a production dimension already exists.
        shared_ptr<bool> hasProdDimTable_ {};
        // The ID of the dimension table.
        shared_ptr<int64_t> id_ {};
        // Specifies whether it is a composite primary key.
        shared_ptr<bool> isCompositePk_ {};
        // The ID of the last modifier.
        shared_ptr<string> lastModifier_ {};
        // The name of the last modifier.
        shared_ptr<string> lastModifierName_ {};
        // The dimension hierarchy configuration information.
        shared_ptr<DimDTO::LevelConfig> levelConfig_ {};
        // The main dimension ID.
        shared_ptr<int64_t> mainDimId_ {};
        // The English name of the dimension table.
        shared_ptr<string> name_ {};
        // Specifies whether publishing is required.
        shared_ptr<bool> needPublish_ {};
        // The ID of the O&M owner.
        shared_ptr<string> opsOwner_ {};
        // The name of the O&M owner.
        shared_ptr<string> opsOwnerName_ {};
        // The ID of the owner.
        shared_ptr<string> owner_ {};
        // The name of the owner.
        shared_ptr<string> ownerName_ {};
        // The parent dimension ID.
        shared_ptr<int64_t> parentDimensionId_ {};
        // The dimension calculation period.
        shared_ptr<string> periodType_ {};
        // Specifies whether the physical column exists.
        shared_ptr<bool> physicalColumnExist_ {};
        // The Chinese name of the project.
        shared_ptr<string> projectCn_ {};
        // The ID of the project.
        shared_ptr<int64_t> projectId_ {};
        // The English name of the project.
        shared_ptr<string> projectName_ {};
        // The Chinese name of the metric dimension role.
        shared_ptr<string> roleCnForIndex_ {};
        // The metric dimension role.
        shared_ptr<string> roleForIndex_ {};
        // The development status.
        shared_ptr<int32_t> status_ {};
        // The ID of the tenant to which the item belongs.
        shared_ptr<int64_t> tenantId_ {};
      };

      class ChildDims : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ChildDims& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeList, attributeList_);
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, ChildDims& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeList, attributeList_);
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        ChildDims() = default ;
        ChildDims(const ChildDims &) = default ;
        ChildDims(ChildDims &&) = default ;
        ChildDims(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ChildDims() = default ;
        ChildDims& operator=(const ChildDims &) = default ;
        ChildDims& operator=(ChildDims &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
            // The ID of the associated dimension.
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
            // The ID of the tenant to which the item belongs.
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
          // The ID of the business process to which the event belongs.
          shared_ptr<int64_t> bizProcessId_ {};
          // The Chinese name of the field.
          shared_ptr<string> cn_ {};
          // The ID of the data owner.
          shared_ptr<string> dataOwner_ {};
          // The name of the data owner.
          shared_ptr<string> dataOwnerName_ {};
          // The description of the field.
          shared_ptr<string> des_ {};
          // The list of dimension relation information for the child dimension field.
          shared_ptr<vector<AttributeList::DimRelationDTOList>> dimRelationDTOList_ {};
          // The ID of the dimension.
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
          // Indicates whether the field has a not null constraint.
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
          // The sequence of the partition.
          shared_ptr<int32_t> partitionSeq_ {};
          // The type of the time partition.
          shared_ptr<int32_t> partitionType_ {};
          // Indicates whether the field is a recommended field.
          shared_ptr<bool> recommend_ {};
          // The remark of the field.
          shared_ptr<string> remark_ {};
          // The validation status of the field.
          shared_ptr<int32_t> status_ {};
          // The name of the source table.
          shared_ptr<string> table_ {};
          // The ID of the tenant to which the item belongs.
          shared_ptr<int64_t> tenantId_ {};
          // The type code of the field.
          shared_ptr<int32_t> type_ {};
        };

        virtual bool empty() const override { return this->attributeList_ == nullptr
        && this->cn_ == nullptr && this->modelId_ == nullptr && this->name_ == nullptr; };
        // attributeList Field Functions 
        bool hasAttributeList() const { return this->attributeList_ != nullptr;};
        void deleteAttributeList() { this->attributeList_ = nullptr;};
        inline const vector<ChildDims::AttributeList> & getAttributeList() const { DARABONBA_PTR_GET_CONST(attributeList_, vector<ChildDims::AttributeList>) };
        inline vector<ChildDims::AttributeList> getAttributeList() { DARABONBA_PTR_GET(attributeList_, vector<ChildDims::AttributeList>) };
        inline ChildDims& setAttributeList(const vector<ChildDims::AttributeList> & attributeList) { DARABONBA_PTR_SET_VALUE(attributeList_, attributeList) };
        inline ChildDims& setAttributeList(vector<ChildDims::AttributeList> && attributeList) { DARABONBA_PTR_SET_RVALUE(attributeList_, attributeList) };


        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline ChildDims& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline ChildDims& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ChildDims& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The list of fields in the child dimension.
        shared_ptr<vector<ChildDims::AttributeList>> attributeList_ {};
        // The Chinese name of the child dimension.
        shared_ptr<string> cn_ {};
        // The ID of the child dimension.
        shared_ptr<int64_t> modelId_ {};
        // The English name of the child dimension.
        shared_ptr<string> name_ {};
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
          // The ID of the associated dimension.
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
          // The ID of the tenant to which the item belongs.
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
        // The ID of the business process to which the event belongs.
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
        // The ID of the dimension.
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
        // Indicates whether the field has a not null constraint.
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
        // The sequence of the partition.
        shared_ptr<int32_t> partitionSeq_ {};
        // The type of the time partition.
        shared_ptr<int32_t> partitionType_ {};
        // Indicates whether the field is a recommended field.
        shared_ptr<bool> recommend_ {};
        // The remark of the field.
        shared_ptr<string> remark_ {};
        // The validation status of the field.
        shared_ptr<int32_t> status_ {};
        // The name of the source table.
        shared_ptr<string> table_ {};
        // The ID of the tenant to which the item belongs.
        shared_ptr<int64_t> tenantId_ {};
        // The type code of the field.
        shared_ptr<int32_t> type_ {};
      };

      virtual bool empty() const override { return this->attributeList_ == nullptr
        && this->childDims_ == nullptr && this->dimDTO_ == nullptr && this->logicalTableScheduleConfigJson_ == nullptr && this->parentDim_ == nullptr; };
      // attributeList Field Functions 
      bool hasAttributeList() const { return this->attributeList_ != nullptr;};
      void deleteAttributeList() { this->attributeList_ = nullptr;};
      inline const vector<Data::AttributeList> & getAttributeList() const { DARABONBA_PTR_GET_CONST(attributeList_, vector<Data::AttributeList>) };
      inline vector<Data::AttributeList> getAttributeList() { DARABONBA_PTR_GET(attributeList_, vector<Data::AttributeList>) };
      inline Data& setAttributeList(const vector<Data::AttributeList> & attributeList) { DARABONBA_PTR_SET_VALUE(attributeList_, attributeList) };
      inline Data& setAttributeList(vector<Data::AttributeList> && attributeList) { DARABONBA_PTR_SET_RVALUE(attributeList_, attributeList) };


      // childDims Field Functions 
      bool hasChildDims() const { return this->childDims_ != nullptr;};
      void deleteChildDims() { this->childDims_ = nullptr;};
      inline const vector<Data::ChildDims> & getChildDims() const { DARABONBA_PTR_GET_CONST(childDims_, vector<Data::ChildDims>) };
      inline vector<Data::ChildDims> getChildDims() { DARABONBA_PTR_GET(childDims_, vector<Data::ChildDims>) };
      inline Data& setChildDims(const vector<Data::ChildDims> & childDims) { DARABONBA_PTR_SET_VALUE(childDims_, childDims) };
      inline Data& setChildDims(vector<Data::ChildDims> && childDims) { DARABONBA_PTR_SET_RVALUE(childDims_, childDims) };


      // dimDTO Field Functions 
      bool hasDimDTO() const { return this->dimDTO_ != nullptr;};
      void deleteDimDTO() { this->dimDTO_ = nullptr;};
      inline const Data::DimDTO & getDimDTO() const { DARABONBA_PTR_GET_CONST(dimDTO_, Data::DimDTO) };
      inline Data::DimDTO getDimDTO() { DARABONBA_PTR_GET(dimDTO_, Data::DimDTO) };
      inline Data& setDimDTO(const Data::DimDTO & dimDTO) { DARABONBA_PTR_SET_VALUE(dimDTO_, dimDTO) };
      inline Data& setDimDTO(Data::DimDTO && dimDTO) { DARABONBA_PTR_SET_RVALUE(dimDTO_, dimDTO) };


      // logicalTableScheduleConfigJson Field Functions 
      bool hasLogicalTableScheduleConfigJson() const { return this->logicalTableScheduleConfigJson_ != nullptr;};
      void deleteLogicalTableScheduleConfigJson() { this->logicalTableScheduleConfigJson_ = nullptr;};
      inline string getLogicalTableScheduleConfigJson() const { DARABONBA_PTR_GET_DEFAULT(logicalTableScheduleConfigJson_, "") };
      inline Data& setLogicalTableScheduleConfigJson(string logicalTableScheduleConfigJson) { DARABONBA_PTR_SET_VALUE(logicalTableScheduleConfigJson_, logicalTableScheduleConfigJson) };


      // parentDim Field Functions 
      bool hasParentDim() const { return this->parentDim_ != nullptr;};
      void deleteParentDim() { this->parentDim_ = nullptr;};
      inline const Data::ParentDim & getParentDim() const { DARABONBA_PTR_GET_CONST(parentDim_, Data::ParentDim) };
      inline Data::ParentDim getParentDim() { DARABONBA_PTR_GET(parentDim_, Data::ParentDim) };
      inline Data& setParentDim(const Data::ParentDim & parentDim) { DARABONBA_PTR_SET_VALUE(parentDim_, parentDim) };
      inline Data& setParentDim(Data::ParentDim && parentDim) { DARABONBA_PTR_SET_RVALUE(parentDim_, parentDim) };


    protected:
      // The list of fields in the dimension table.
      shared_ptr<vector<Data::AttributeList>> attributeList_ {};
      // The list of child dimensions.
      shared_ptr<vector<Data::ChildDims>> childDims_ {};
      // The basic information about the dimension table.
      shared_ptr<Data::DimDTO> dimDTO_ {};
      // The scheduling configuration string.
      shared_ptr<string> logicalTableScheduleConfigJson_ {};
      // The parent dimension information.
      shared_ptr<Data::ParentDim> parentDim_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetDimTableResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetDimTableResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetDimTableResponseBody::Data) };
    inline GetDimTableResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetDimTableResponseBody::Data) };
    inline GetDimTableResponseBody& setData(const GetDimTableResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetDimTableResponseBody& setData(GetDimTableResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetDimTableResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetDimTableResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDimTableResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetDimTableResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The dimension table details.
    shared_ptr<GetDimTableResponseBody::Data> data_ {};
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
