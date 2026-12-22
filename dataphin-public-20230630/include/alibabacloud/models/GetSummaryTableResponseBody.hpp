// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUMMARYTABLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSUMMARYTABLERESPONSEBODY_HPP_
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
  class GetSummaryTableResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSummaryTableResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetSummaryTableResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetSummaryTableResponseBody() = default ;
    GetSummaryTableResponseBody(const GetSummaryTableResponseBody &) = default ;
    GetSummaryTableResponseBody(GetSummaryTableResponseBody &&) = default ;
    GetSummaryTableResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSummaryTableResponseBody() = default ;
    GetSummaryTableResponseBody& operator=(const GetSummaryTableResponseBody &) = default ;
    GetSummaryTableResponseBody& operator=(GetSummaryTableResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DevStatus, devStatus_);
        DARABONBA_PTR_TO_JSON(DimIds, dimIds_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(GranularityDisplayName, granularityDisplayName_);
        DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_TO_JSON(GranularityName, granularityName_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelLifecycle, modelLifecycle_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Partitions, partitions_);
        DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
        DARABONBA_PTR_TO_JSON(PhysicalColumns, physicalColumns_);
        DARABONBA_PTR_TO_JSON(PrimaryKeys, primaryKeys_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DevStatus, devStatus_);
        DARABONBA_PTR_FROM_JSON(DimIds, dimIds_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(GranularityDisplayName, granularityDisplayName_);
        DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
        DARABONBA_PTR_FROM_JSON(GranularityName, granularityName_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelLifecycle, modelLifecycle_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Partitions, partitions_);
        DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
        DARABONBA_PTR_FROM_JSON(PhysicalColumns, physicalColumns_);
        DARABONBA_PTR_FROM_JSON(PrimaryKeys, primaryKeys_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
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
      class PrimaryKeys : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PrimaryKeys& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RefDimensionId, refDimensionId_);
          DARABONBA_PTR_TO_JSON(RefDimensionRole, refDimensionRole_);
          DARABONBA_PTR_TO_JSON(RefDimensionRoleDisplayName, refDimensionRoleDisplayName_);
          DARABONBA_PTR_TO_JSON(Sequence, sequence_);
          DARABONBA_PTR_TO_JSON(TimePartitionType, timePartitionType_);
        };
        friend void from_json(const Darabonba::Json& j, PrimaryKeys& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RefDimensionId, refDimensionId_);
          DARABONBA_PTR_FROM_JSON(RefDimensionRole, refDimensionRole_);
          DARABONBA_PTR_FROM_JSON(RefDimensionRoleDisplayName, refDimensionRoleDisplayName_);
          DARABONBA_PTR_FROM_JSON(Sequence, sequence_);
          DARABONBA_PTR_FROM_JSON(TimePartitionType, timePartitionType_);
        };
        PrimaryKeys() = default ;
        PrimaryKeys(const PrimaryKeys &) = default ;
        PrimaryKeys(PrimaryKeys &&) = default ;
        PrimaryKeys(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PrimaryKeys() = default ;
        PrimaryKeys& operator=(const PrimaryKeys &) = default ;
        PrimaryKeys& operator=(PrimaryKeys &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->attributeId_ == nullptr
        && this->dataType_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr && this->refDimensionId_ == nullptr && this->refDimensionRole_ == nullptr
        && this->refDimensionRoleDisplayName_ == nullptr && this->sequence_ == nullptr && this->timePartitionType_ == nullptr; };
        // attributeId Field Functions 
        bool hasAttributeId() const { return this->attributeId_ != nullptr;};
        void deleteAttributeId() { this->attributeId_ = nullptr;};
        inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
        inline PrimaryKeys& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline PrimaryKeys& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline PrimaryKeys& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline PrimaryKeys& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // refDimensionId Field Functions 
        bool hasRefDimensionId() const { return this->refDimensionId_ != nullptr;};
        void deleteRefDimensionId() { this->refDimensionId_ = nullptr;};
        inline int64_t getRefDimensionId() const { DARABONBA_PTR_GET_DEFAULT(refDimensionId_, 0L) };
        inline PrimaryKeys& setRefDimensionId(int64_t refDimensionId) { DARABONBA_PTR_SET_VALUE(refDimensionId_, refDimensionId) };


        // refDimensionRole Field Functions 
        bool hasRefDimensionRole() const { return this->refDimensionRole_ != nullptr;};
        void deleteRefDimensionRole() { this->refDimensionRole_ = nullptr;};
        inline string getRefDimensionRole() const { DARABONBA_PTR_GET_DEFAULT(refDimensionRole_, "") };
        inline PrimaryKeys& setRefDimensionRole(string refDimensionRole) { DARABONBA_PTR_SET_VALUE(refDimensionRole_, refDimensionRole) };


        // refDimensionRoleDisplayName Field Functions 
        bool hasRefDimensionRoleDisplayName() const { return this->refDimensionRoleDisplayName_ != nullptr;};
        void deleteRefDimensionRoleDisplayName() { this->refDimensionRoleDisplayName_ = nullptr;};
        inline string getRefDimensionRoleDisplayName() const { DARABONBA_PTR_GET_DEFAULT(refDimensionRoleDisplayName_, "") };
        inline PrimaryKeys& setRefDimensionRoleDisplayName(string refDimensionRoleDisplayName) { DARABONBA_PTR_SET_VALUE(refDimensionRoleDisplayName_, refDimensionRoleDisplayName) };


        // sequence Field Functions 
        bool hasSequence() const { return this->sequence_ != nullptr;};
        void deleteSequence() { this->sequence_ = nullptr;};
        inline int32_t getSequence() const { DARABONBA_PTR_GET_DEFAULT(sequence_, 0) };
        inline PrimaryKeys& setSequence(int32_t sequence) { DARABONBA_PTR_SET_VALUE(sequence_, sequence) };


        // timePartitionType Field Functions 
        bool hasTimePartitionType() const { return this->timePartitionType_ != nullptr;};
        void deleteTimePartitionType() { this->timePartitionType_ = nullptr;};
        inline int32_t getTimePartitionType() const { DARABONBA_PTR_GET_DEFAULT(timePartitionType_, 0) };
        inline PrimaryKeys& setTimePartitionType(int32_t timePartitionType) { DARABONBA_PTR_SET_VALUE(timePartitionType_, timePartitionType) };


      protected:
        // The ID of the logical field, which is used to identify a primary key or partition field.
        shared_ptr<int64_t> attributeId_ {};
        // The data type of the field. The specific type depends on the computing engine and field definition.
        shared_ptr<string> dataType_ {};
        // The Chinese name of the primary key field.
        shared_ptr<string> displayName_ {};
        // The English name of the primary key field.
        shared_ptr<string> name_ {};
        // The ID of the associated dimension table. This field can be empty if no dimension table is associated.
        shared_ptr<int64_t> refDimensionId_ {};
        // The English name of the role of the same dimension table in the current association.
        shared_ptr<string> refDimensionRole_ {};
        // The Chinese name of the associated dimension role.
        shared_ptr<string> refDimensionRoleDisplayName_ {};
        // The sequence of the field within its field group.
        shared_ptr<int32_t> sequence_ {};
        // The time partition type. Valid values: 1 (day), 2 (hour), and 3 (minute). This field can be empty for non-time partition fields.
        shared_ptr<int32_t> timePartitionType_ {};
      };

      class PhysicalColumns : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PhysicalColumns& obj) { 
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(JoinDimId, joinDimId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(PartitionName, partitionName_);
          DARABONBA_PTR_TO_JSON(SourceColumnName, sourceColumnName_);
          DARABONBA_PTR_TO_JSON(SourceTableName, sourceTableName_);
        };
        friend void from_json(const Darabonba::Json& j, PhysicalColumns& obj) { 
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(JoinDimId, joinDimId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(PartitionName, partitionName_);
          DARABONBA_PTR_FROM_JSON(SourceColumnName, sourceColumnName_);
          DARABONBA_PTR_FROM_JSON(SourceTableName, sourceTableName_);
        };
        PhysicalColumns() = default ;
        PhysicalColumns(const PhysicalColumns &) = default ;
        PhysicalColumns(PhysicalColumns &&) = default ;
        PhysicalColumns(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PhysicalColumns() = default ;
        PhysicalColumns& operator=(const PhysicalColumns &) = default ;
        PhysicalColumns& operator=(PhysicalColumns &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dataType_ == nullptr
        && this->displayName_ == nullptr && this->id_ == nullptr && this->joinDimId_ == nullptr && this->name_ == nullptr && this->partitionName_ == nullptr
        && this->sourceColumnName_ == nullptr && this->sourceTableName_ == nullptr; };
        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline PhysicalColumns& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline PhysicalColumns& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline PhysicalColumns& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // joinDimId Field Functions 
        bool hasJoinDimId() const { return this->joinDimId_ != nullptr;};
        void deleteJoinDimId() { this->joinDimId_ = nullptr;};
        inline int64_t getJoinDimId() const { DARABONBA_PTR_GET_DEFAULT(joinDimId_, 0L) };
        inline PhysicalColumns& setJoinDimId(int64_t joinDimId) { DARABONBA_PTR_SET_VALUE(joinDimId_, joinDimId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline PhysicalColumns& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // partitionName Field Functions 
        bool hasPartitionName() const { return this->partitionName_ != nullptr;};
        void deletePartitionName() { this->partitionName_ = nullptr;};
        inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
        inline PhysicalColumns& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


        // sourceColumnName Field Functions 
        bool hasSourceColumnName() const { return this->sourceColumnName_ != nullptr;};
        void deleteSourceColumnName() { this->sourceColumnName_ = nullptr;};
        inline string getSourceColumnName() const { DARABONBA_PTR_GET_DEFAULT(sourceColumnName_, "") };
        inline PhysicalColumns& setSourceColumnName(string sourceColumnName) { DARABONBA_PTR_SET_VALUE(sourceColumnName_, sourceColumnName) };


        // sourceTableName Field Functions 
        bool hasSourceTableName() const { return this->sourceTableName_ != nullptr;};
        void deleteSourceTableName() { this->sourceTableName_ = nullptr;};
        inline string getSourceTableName() const { DARABONBA_PTR_GET_DEFAULT(sourceTableName_, "") };
        inline PhysicalColumns& setSourceTableName(string sourceTableName) { DARABONBA_PTR_SET_VALUE(sourceTableName_, sourceTableName) };


      protected:
        // The data type of the field. The specific type depends on the computing engine and field definition.
        shared_ptr<string> dataType_ {};
        // The Chinese name of the physical column.
        shared_ptr<string> displayName_ {};
        // The ID of the physical column, used to identify the physical field.
        shared_ptr<int64_t> id_ {};
        // The ID of the dimension table associated with the physical column. This field is empty if no association exists.
        shared_ptr<int64_t> joinDimId_ {};
        // The English name of the physical column.
        shared_ptr<string> name_ {};
        // The name of the corresponding partition field.
        shared_ptr<string> partitionName_ {};
        // The name of the source column for the physical column.
        shared_ptr<string> sourceColumnName_ {};
        // The name of the source table for the physical column.
        shared_ptr<string> sourceTableName_ {};
      };

      class Partitions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Partitions& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RefDimensionId, refDimensionId_);
          DARABONBA_PTR_TO_JSON(RefDimensionRole, refDimensionRole_);
          DARABONBA_PTR_TO_JSON(RefDimensionRoleDisplayName, refDimensionRoleDisplayName_);
          DARABONBA_PTR_TO_JSON(Sequence, sequence_);
          DARABONBA_PTR_TO_JSON(TimePartitionType, timePartitionType_);
        };
        friend void from_json(const Darabonba::Json& j, Partitions& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeId, attributeId_);
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RefDimensionId, refDimensionId_);
          DARABONBA_PTR_FROM_JSON(RefDimensionRole, refDimensionRole_);
          DARABONBA_PTR_FROM_JSON(RefDimensionRoleDisplayName, refDimensionRoleDisplayName_);
          DARABONBA_PTR_FROM_JSON(Sequence, sequence_);
          DARABONBA_PTR_FROM_JSON(TimePartitionType, timePartitionType_);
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
        && this->dataType_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr && this->refDimensionId_ == nullptr && this->refDimensionRole_ == nullptr
        && this->refDimensionRoleDisplayName_ == nullptr && this->sequence_ == nullptr && this->timePartitionType_ == nullptr; };
        // attributeId Field Functions 
        bool hasAttributeId() const { return this->attributeId_ != nullptr;};
        void deleteAttributeId() { this->attributeId_ = nullptr;};
        inline int64_t getAttributeId() const { DARABONBA_PTR_GET_DEFAULT(attributeId_, 0L) };
        inline Partitions& setAttributeId(int64_t attributeId) { DARABONBA_PTR_SET_VALUE(attributeId_, attributeId) };


        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline Partitions& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Partitions& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Partitions& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // refDimensionId Field Functions 
        bool hasRefDimensionId() const { return this->refDimensionId_ != nullptr;};
        void deleteRefDimensionId() { this->refDimensionId_ = nullptr;};
        inline int64_t getRefDimensionId() const { DARABONBA_PTR_GET_DEFAULT(refDimensionId_, 0L) };
        inline Partitions& setRefDimensionId(int64_t refDimensionId) { DARABONBA_PTR_SET_VALUE(refDimensionId_, refDimensionId) };


        // refDimensionRole Field Functions 
        bool hasRefDimensionRole() const { return this->refDimensionRole_ != nullptr;};
        void deleteRefDimensionRole() { this->refDimensionRole_ = nullptr;};
        inline string getRefDimensionRole() const { DARABONBA_PTR_GET_DEFAULT(refDimensionRole_, "") };
        inline Partitions& setRefDimensionRole(string refDimensionRole) { DARABONBA_PTR_SET_VALUE(refDimensionRole_, refDimensionRole) };


        // refDimensionRoleDisplayName Field Functions 
        bool hasRefDimensionRoleDisplayName() const { return this->refDimensionRoleDisplayName_ != nullptr;};
        void deleteRefDimensionRoleDisplayName() { this->refDimensionRoleDisplayName_ = nullptr;};
        inline string getRefDimensionRoleDisplayName() const { DARABONBA_PTR_GET_DEFAULT(refDimensionRoleDisplayName_, "") };
        inline Partitions& setRefDimensionRoleDisplayName(string refDimensionRoleDisplayName) { DARABONBA_PTR_SET_VALUE(refDimensionRoleDisplayName_, refDimensionRoleDisplayName) };


        // sequence Field Functions 
        bool hasSequence() const { return this->sequence_ != nullptr;};
        void deleteSequence() { this->sequence_ = nullptr;};
        inline int32_t getSequence() const { DARABONBA_PTR_GET_DEFAULT(sequence_, 0) };
        inline Partitions& setSequence(int32_t sequence) { DARABONBA_PTR_SET_VALUE(sequence_, sequence) };


        // timePartitionType Field Functions 
        bool hasTimePartitionType() const { return this->timePartitionType_ != nullptr;};
        void deleteTimePartitionType() { this->timePartitionType_ = nullptr;};
        inline int32_t getTimePartitionType() const { DARABONBA_PTR_GET_DEFAULT(timePartitionType_, 0) };
        inline Partitions& setTimePartitionType(int32_t timePartitionType) { DARABONBA_PTR_SET_VALUE(timePartitionType_, timePartitionType) };


      protected:
        // The ID of the logical field, which is used to identify a primary key or partition field.
        shared_ptr<int64_t> attributeId_ {};
        // The data type of the field. The specific type depends on the computing engine and field definition.
        shared_ptr<string> dataType_ {};
        // The Chinese name of the partition field.
        shared_ptr<string> displayName_ {};
        // The English name of the partition field.
        shared_ptr<string> name_ {};
        // The ID of the associated dimension table. This field can be empty if no dimension table is associated.
        shared_ptr<int64_t> refDimensionId_ {};
        // The English name of the role of the same dimension table in the current association.
        shared_ptr<string> refDimensionRole_ {};
        // The Chinese name of the associated dimension role.
        shared_ptr<string> refDimensionRoleDisplayName_ {};
        // The sequence of the field within its field group.
        shared_ptr<int32_t> sequence_ {};
        // The time partition type. Valid values: 1 (day), 2 (hour), and 3 (minute). This field can be empty for non-time partition fields.
        shared_ptr<int32_t> timePartitionType_ {};
      };

      virtual bool empty() const override { return this->bizUnitId_ == nullptr
        && this->description_ == nullptr && this->devStatus_ == nullptr && this->dimIds_ == nullptr && this->displayName_ == nullptr && this->granularityDisplayName_ == nullptr
        && this->granularityId_ == nullptr && this->granularityName_ == nullptr && this->modelId_ == nullptr && this->modelLifecycle_ == nullptr && this->name_ == nullptr
        && this->partitions_ == nullptr && this->periodType_ == nullptr && this->physicalColumns_ == nullptr && this->primaryKeys_ == nullptr && this->projectId_ == nullptr; };
      // bizUnitId Field Functions 
      bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
      void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
      inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
      inline Data& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // devStatus Field Functions 
      bool hasDevStatus() const { return this->devStatus_ != nullptr;};
      void deleteDevStatus() { this->devStatus_ = nullptr;};
      inline string getDevStatus() const { DARABONBA_PTR_GET_DEFAULT(devStatus_, "") };
      inline Data& setDevStatus(string devStatus) { DARABONBA_PTR_SET_VALUE(devStatus_, devStatus) };


      // dimIds Field Functions 
      bool hasDimIds() const { return this->dimIds_ != nullptr;};
      void deleteDimIds() { this->dimIds_ = nullptr;};
      inline const vector<int64_t> & getDimIds() const { DARABONBA_PTR_GET_CONST(dimIds_, vector<int64_t>) };
      inline vector<int64_t> getDimIds() { DARABONBA_PTR_GET(dimIds_, vector<int64_t>) };
      inline Data& setDimIds(const vector<int64_t> & dimIds) { DARABONBA_PTR_SET_VALUE(dimIds_, dimIds) };
      inline Data& setDimIds(vector<int64_t> && dimIds) { DARABONBA_PTR_SET_RVALUE(dimIds_, dimIds) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Data& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // granularityDisplayName Field Functions 
      bool hasGranularityDisplayName() const { return this->granularityDisplayName_ != nullptr;};
      void deleteGranularityDisplayName() { this->granularityDisplayName_ = nullptr;};
      inline string getGranularityDisplayName() const { DARABONBA_PTR_GET_DEFAULT(granularityDisplayName_, "") };
      inline Data& setGranularityDisplayName(string granularityDisplayName) { DARABONBA_PTR_SET_VALUE(granularityDisplayName_, granularityDisplayName) };


      // granularityId Field Functions 
      bool hasGranularityId() const { return this->granularityId_ != nullptr;};
      void deleteGranularityId() { this->granularityId_ = nullptr;};
      inline int64_t getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, 0L) };
      inline Data& setGranularityId(int64_t granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


      // granularityName Field Functions 
      bool hasGranularityName() const { return this->granularityName_ != nullptr;};
      void deleteGranularityName() { this->granularityName_ = nullptr;};
      inline string getGranularityName() const { DARABONBA_PTR_GET_DEFAULT(granularityName_, "") };
      inline Data& setGranularityName(string granularityName) { DARABONBA_PTR_SET_VALUE(granularityName_, granularityName) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
      inline Data& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // modelLifecycle Field Functions 
      bool hasModelLifecycle() const { return this->modelLifecycle_ != nullptr;};
      void deleteModelLifecycle() { this->modelLifecycle_ = nullptr;};
      inline int32_t getModelLifecycle() const { DARABONBA_PTR_GET_DEFAULT(modelLifecycle_, 0) };
      inline Data& setModelLifecycle(int32_t modelLifecycle) { DARABONBA_PTR_SET_VALUE(modelLifecycle_, modelLifecycle) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // partitions Field Functions 
      bool hasPartitions() const { return this->partitions_ != nullptr;};
      void deletePartitions() { this->partitions_ = nullptr;};
      inline const vector<Data::Partitions> & getPartitions() const { DARABONBA_PTR_GET_CONST(partitions_, vector<Data::Partitions>) };
      inline vector<Data::Partitions> getPartitions() { DARABONBA_PTR_GET(partitions_, vector<Data::Partitions>) };
      inline Data& setPartitions(const vector<Data::Partitions> & partitions) { DARABONBA_PTR_SET_VALUE(partitions_, partitions) };
      inline Data& setPartitions(vector<Data::Partitions> && partitions) { DARABONBA_PTR_SET_RVALUE(partitions_, partitions) };


      // periodType Field Functions 
      bool hasPeriodType() const { return this->periodType_ != nullptr;};
      void deletePeriodType() { this->periodType_ = nullptr;};
      inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
      inline Data& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


      // physicalColumns Field Functions 
      bool hasPhysicalColumns() const { return this->physicalColumns_ != nullptr;};
      void deletePhysicalColumns() { this->physicalColumns_ = nullptr;};
      inline const vector<Data::PhysicalColumns> & getPhysicalColumns() const { DARABONBA_PTR_GET_CONST(physicalColumns_, vector<Data::PhysicalColumns>) };
      inline vector<Data::PhysicalColumns> getPhysicalColumns() { DARABONBA_PTR_GET(physicalColumns_, vector<Data::PhysicalColumns>) };
      inline Data& setPhysicalColumns(const vector<Data::PhysicalColumns> & physicalColumns) { DARABONBA_PTR_SET_VALUE(physicalColumns_, physicalColumns) };
      inline Data& setPhysicalColumns(vector<Data::PhysicalColumns> && physicalColumns) { DARABONBA_PTR_SET_RVALUE(physicalColumns_, physicalColumns) };


      // primaryKeys Field Functions 
      bool hasPrimaryKeys() const { return this->primaryKeys_ != nullptr;};
      void deletePrimaryKeys() { this->primaryKeys_ = nullptr;};
      inline const vector<Data::PrimaryKeys> & getPrimaryKeys() const { DARABONBA_PTR_GET_CONST(primaryKeys_, vector<Data::PrimaryKeys>) };
      inline vector<Data::PrimaryKeys> getPrimaryKeys() { DARABONBA_PTR_GET(primaryKeys_, vector<Data::PrimaryKeys>) };
      inline Data& setPrimaryKeys(const vector<Data::PrimaryKeys> & primaryKeys) { DARABONBA_PTR_SET_VALUE(primaryKeys_, primaryKeys) };
      inline Data& setPrimaryKeys(vector<Data::PrimaryKeys> && primaryKeys) { DARABONBA_PTR_SET_RVALUE(primaryKeys_, primaryKeys) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline Data& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    protected:
      // The ID of the business unit to which the aggregate table belongs. Use this value when calling GetSummaryTable.
      shared_ptr<int64_t> bizUnitId_ {};
      // The business description of the aggregate table.
      shared_ptr<string> description_ {};
      // The development status of the aggregate table. Valid values: DRAFT (draft), DEVELOPING (developing), and SUBMITTED (submitted).
      shared_ptr<string> devStatus_ {};
      // The array of dimension table IDs that make up the statistical granularity.
      shared_ptr<vector<int64_t>> dimIds_ {};
      // The Chinese name of the aggregate table.
      shared_ptr<string> displayName_ {};
      // The Chinese name of the statistical granularity.
      shared_ptr<string> granularityDisplayName_ {};
      // The ID of the statistical granularity. You can use this ID to identify aggregate tables of the same granularity. Do not use it as a ModelId.
      shared_ptr<int64_t> granularityId_ {};
      // The English name of the statistical granularity.
      shared_ptr<string> granularityName_ {};
      // The ID of the aggregate table. You can use this ID together with BizUnitId and Env to query details, or use it with ProjectId when taking the table offline or deleting it.
      shared_ptr<int64_t> modelId_ {};
      // The lifecycle settings of the aggregate table. This field is empty if not configured.
      shared_ptr<int32_t> modelLifecycle_ {};
      // The English name of the aggregate table.
      shared_ptr<string> name_ {};
      // The list of partition fields. For the time partition type, see TimePartitionType.
      shared_ptr<vector<Data::Partitions>> partitions_ {};
      // The period type of the aggregate table. Valid values: DAY (day), HOUR (hour), and MINUTE (minute).
      shared_ptr<string> periodType_ {};
      // The physical columns and source mappings of the current aggregate table.
      shared_ptr<vector<Data::PhysicalColumns>> physicalColumns_ {};
      // The list of primary key fields of the aggregate table. The field order is identified by Sequence.
      shared_ptr<vector<Data::PrimaryKeys>> primaryKeys_ {};
      // The ID of the project to which the aggregate table belongs. Use this value when calling OfflineSummaryTable, DeleteSummaryTable, and the subsequent GetModelAsyncResult.
      shared_ptr<int64_t> projectId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSummaryTableResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSummaryTableResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSummaryTableResponseBody::Data) };
    inline GetSummaryTableResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSummaryTableResponseBody::Data) };
    inline GetSummaryTableResponseBody& setData(const GetSummaryTableResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSummaryTableResponseBody& setData(GetSummaryTableResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetSummaryTableResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSummaryTableResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSummaryTableResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetSummaryTableResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, use this code together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The basic information, granularity, and field structure of the specified aggregate table.
    shared_ptr<GetSummaryTableResponseBody::Data> data_ {};
    // The HTTP status code of the current request. The success of the business operation is determined by the Success field and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the request result. If the request fails, use this message together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the current request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the current request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
