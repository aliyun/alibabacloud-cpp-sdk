// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECLOUDGTMINSTANCECONFIGFULLINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECLOUDGTMINSTANCECONFIGFULLINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class DescribeCloudGtmInstanceConfigFullInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCloudGtmInstanceConfigFullInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AddressPoolLbStrategy, addressPoolLbStrategy_);
      DARABONBA_PTR_TO_JSON(AddressPools, addressPools_);
      DARABONBA_PTR_TO_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_TO_JSON(AlertGroup, alertGroup_);
      DARABONBA_PTR_TO_JSON(AvailableStatus, availableStatus_);
      DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_TO_JSON(ConfigId, configId_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(CreateTimestamp, createTimestamp_);
      DARABONBA_PTR_TO_JSON(EnableStatus, enableStatus_);
      DARABONBA_PTR_TO_JSON(HealthStatus, healthStatus_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ScheduleDomainName, scheduleDomainName_);
      DARABONBA_PTR_TO_JSON(ScheduleHostname, scheduleHostname_);
      DARABONBA_PTR_TO_JSON(ScheduleRrType, scheduleRrType_);
      DARABONBA_PTR_TO_JSON(ScheduleZoneMode, scheduleZoneMode_);
      DARABONBA_PTR_TO_JSON(ScheduleZoneName, scheduleZoneName_);
      DARABONBA_PTR_TO_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
      DARABONBA_PTR_TO_JSON(Ttl, ttl_);
      DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
      DARABONBA_PTR_TO_JSON(UpdateTimestamp, updateTimestamp_);
      DARABONBA_PTR_TO_JSON(VersionCode, versionCode_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCloudGtmInstanceConfigFullInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AddressPoolLbStrategy, addressPoolLbStrategy_);
      DARABONBA_PTR_FROM_JSON(AddressPools, addressPools_);
      DARABONBA_PTR_FROM_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_FROM_JSON(AlertGroup, alertGroup_);
      DARABONBA_PTR_FROM_JSON(AvailableStatus, availableStatus_);
      DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(CreateTimestamp, createTimestamp_);
      DARABONBA_PTR_FROM_JSON(EnableStatus, enableStatus_);
      DARABONBA_PTR_FROM_JSON(HealthStatus, healthStatus_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ScheduleDomainName, scheduleDomainName_);
      DARABONBA_PTR_FROM_JSON(ScheduleHostname, scheduleHostname_);
      DARABONBA_PTR_FROM_JSON(ScheduleRrType, scheduleRrType_);
      DARABONBA_PTR_FROM_JSON(ScheduleZoneMode, scheduleZoneMode_);
      DARABONBA_PTR_FROM_JSON(ScheduleZoneName, scheduleZoneName_);
      DARABONBA_PTR_FROM_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
      DARABONBA_PTR_FROM_JSON(Ttl, ttl_);
      DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
      DARABONBA_PTR_FROM_JSON(UpdateTimestamp, updateTimestamp_);
      DARABONBA_PTR_FROM_JSON(VersionCode, versionCode_);
    };
    DescribeCloudGtmInstanceConfigFullInfoResponseBody() = default ;
    DescribeCloudGtmInstanceConfigFullInfoResponseBody(const DescribeCloudGtmInstanceConfigFullInfoResponseBody &) = default ;
    DescribeCloudGtmInstanceConfigFullInfoResponseBody(DescribeCloudGtmInstanceConfigFullInfoResponseBody &&) = default ;
    DescribeCloudGtmInstanceConfigFullInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCloudGtmInstanceConfigFullInfoResponseBody() = default ;
    DescribeCloudGtmInstanceConfigFullInfoResponseBody& operator=(const DescribeCloudGtmInstanceConfigFullInfoResponseBody &) = default ;
    DescribeCloudGtmInstanceConfigFullInfoResponseBody& operator=(DescribeCloudGtmInstanceConfigFullInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AddressPools : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AddressPools& obj) { 
        DARABONBA_PTR_TO_JSON(AddressPool, addressPool_);
      };
      friend void from_json(const Darabonba::Json& j, AddressPools& obj) { 
        DARABONBA_PTR_FROM_JSON(AddressPool, addressPool_);
      };
      AddressPools() = default ;
      AddressPools(const AddressPools &) = default ;
      AddressPools(AddressPools &&) = default ;
      AddressPools(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AddressPools() = default ;
      AddressPools& operator=(const AddressPools &) = default ;
      AddressPools& operator=(AddressPools &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class AddressPool : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AddressPool& obj) { 
          DARABONBA_PTR_TO_JSON(AddressLbStrategy, addressLbStrategy_);
          DARABONBA_PTR_TO_JSON(AddressPoolId, addressPoolId_);
          DARABONBA_PTR_TO_JSON(AddressPoolName, addressPoolName_);
          DARABONBA_PTR_TO_JSON(AddressPoolType, addressPoolType_);
          DARABONBA_PTR_TO_JSON(Addresses, addresses_);
          DARABONBA_PTR_TO_JSON(AvailableStatus, availableStatus_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(CreateTimestamp, createTimestamp_);
          DARABONBA_PTR_TO_JSON(EnableStatus, enableStatus_);
          DARABONBA_PTR_TO_JSON(HealthJudgement, healthJudgement_);
          DARABONBA_PTR_TO_JSON(HealthStatus, healthStatus_);
          DARABONBA_PTR_TO_JSON(RequestSource, requestSource_);
          DARABONBA_PTR_TO_JSON(SeqNonPreemptiveSchedule, seqNonPreemptiveSchedule_);
          DARABONBA_PTR_TO_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
          DARABONBA_PTR_TO_JSON(SerialNumber, serialNumber_);
          DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
          DARABONBA_PTR_TO_JSON(UpdateTimestamp, updateTimestamp_);
          DARABONBA_PTR_TO_JSON(WeightValue, weightValue_);
        };
        friend void from_json(const Darabonba::Json& j, AddressPool& obj) { 
          DARABONBA_PTR_FROM_JSON(AddressLbStrategy, addressLbStrategy_);
          DARABONBA_PTR_FROM_JSON(AddressPoolId, addressPoolId_);
          DARABONBA_PTR_FROM_JSON(AddressPoolName, addressPoolName_);
          DARABONBA_PTR_FROM_JSON(AddressPoolType, addressPoolType_);
          DARABONBA_PTR_FROM_JSON(Addresses, addresses_);
          DARABONBA_PTR_FROM_JSON(AvailableStatus, availableStatus_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(CreateTimestamp, createTimestamp_);
          DARABONBA_PTR_FROM_JSON(EnableStatus, enableStatus_);
          DARABONBA_PTR_FROM_JSON(HealthJudgement, healthJudgement_);
          DARABONBA_PTR_FROM_JSON(HealthStatus, healthStatus_);
          DARABONBA_PTR_FROM_JSON(RequestSource, requestSource_);
          DARABONBA_PTR_FROM_JSON(SeqNonPreemptiveSchedule, seqNonPreemptiveSchedule_);
          DARABONBA_PTR_FROM_JSON(SequenceLbStrategyMode, sequenceLbStrategyMode_);
          DARABONBA_PTR_FROM_JSON(SerialNumber, serialNumber_);
          DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
          DARABONBA_PTR_FROM_JSON(UpdateTimestamp, updateTimestamp_);
          DARABONBA_PTR_FROM_JSON(WeightValue, weightValue_);
        };
        AddressPool() = default ;
        AddressPool(const AddressPool &) = default ;
        AddressPool(AddressPool &&) = default ;
        AddressPool(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AddressPool() = default ;
        AddressPool& operator=(const AddressPool &) = default ;
        AddressPool& operator=(AddressPool &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class RequestSource : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RequestSource& obj) { 
            DARABONBA_PTR_TO_JSON(RequestSource, requestSource_);
          };
          friend void from_json(const Darabonba::Json& j, RequestSource& obj) { 
            DARABONBA_PTR_FROM_JSON(RequestSource, requestSource_);
          };
          RequestSource() = default ;
          RequestSource(const RequestSource &) = default ;
          RequestSource(RequestSource &&) = default ;
          RequestSource(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RequestSource() = default ;
          RequestSource& operator=(const RequestSource &) = default ;
          RequestSource& operator=(RequestSource &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->requestSource_ == nullptr; };
          // requestSource Field Functions 
          bool hasRequestSource() const { return this->requestSource_ != nullptr;};
          void deleteRequestSource() { this->requestSource_ = nullptr;};
          inline const vector<string> & getRequestSource() const { DARABONBA_PTR_GET_CONST(requestSource_, vector<string>) };
          inline vector<string> getRequestSource() { DARABONBA_PTR_GET(requestSource_, vector<string>) };
          inline RequestSource& setRequestSource(const vector<string> & requestSource) { DARABONBA_PTR_SET_VALUE(requestSource_, requestSource) };
          inline RequestSource& setRequestSource(vector<string> && requestSource) { DARABONBA_PTR_SET_RVALUE(requestSource_, requestSource) };


        protected:
          shared_ptr<vector<string>> requestSource_ {};
        };

        class Addresses : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Addresses& obj) { 
            DARABONBA_PTR_TO_JSON(Address, address_);
          };
          friend void from_json(const Darabonba::Json& j, Addresses& obj) { 
            DARABONBA_PTR_FROM_JSON(Address, address_);
          };
          Addresses() = default ;
          Addresses(const Addresses &) = default ;
          Addresses(Addresses &&) = default ;
          Addresses(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Addresses() = default ;
          Addresses& operator=(const Addresses &) = default ;
          Addresses& operator=(Addresses &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Address : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Address& obj) { 
              DARABONBA_PTR_TO_JSON(Address, address_);
              DARABONBA_PTR_TO_JSON(AddressId, addressId_);
              DARABONBA_PTR_TO_JSON(AttributeInfo, attributeInfo_);
              DARABONBA_PTR_TO_JSON(AvailableMode, availableMode_);
              DARABONBA_PTR_TO_JSON(AvailableStatus, availableStatus_);
              DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
              DARABONBA_PTR_TO_JSON(CreateTimestamp, createTimestamp_);
              DARABONBA_PTR_TO_JSON(EnableStatus, enableStatus_);
              DARABONBA_PTR_TO_JSON(HealthJudgement, healthJudgement_);
              DARABONBA_PTR_TO_JSON(HealthStatus, healthStatus_);
              DARABONBA_PTR_TO_JSON(ManualAvailableStatus, manualAvailableStatus_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Remark, remark_);
              DARABONBA_PTR_TO_JSON(RequestSource, requestSource_);
              DARABONBA_PTR_TO_JSON(SeqNonPreemptiveSchedule, seqNonPreemptiveSchedule_);
              DARABONBA_PTR_TO_JSON(SerialNumber, serialNumber_);
              DARABONBA_PTR_TO_JSON(Type, type_);
              DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
              DARABONBA_PTR_TO_JSON(UpdateTimestamp, updateTimestamp_);
              DARABONBA_PTR_TO_JSON(WeightValue, weightValue_);
            };
            friend void from_json(const Darabonba::Json& j, Address& obj) { 
              DARABONBA_PTR_FROM_JSON(Address, address_);
              DARABONBA_PTR_FROM_JSON(AddressId, addressId_);
              DARABONBA_PTR_FROM_JSON(AttributeInfo, attributeInfo_);
              DARABONBA_PTR_FROM_JSON(AvailableMode, availableMode_);
              DARABONBA_PTR_FROM_JSON(AvailableStatus, availableStatus_);
              DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
              DARABONBA_PTR_FROM_JSON(CreateTimestamp, createTimestamp_);
              DARABONBA_PTR_FROM_JSON(EnableStatus, enableStatus_);
              DARABONBA_PTR_FROM_JSON(HealthJudgement, healthJudgement_);
              DARABONBA_PTR_FROM_JSON(HealthStatus, healthStatus_);
              DARABONBA_PTR_FROM_JSON(ManualAvailableStatus, manualAvailableStatus_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Remark, remark_);
              DARABONBA_PTR_FROM_JSON(RequestSource, requestSource_);
              DARABONBA_PTR_FROM_JSON(SeqNonPreemptiveSchedule, seqNonPreemptiveSchedule_);
              DARABONBA_PTR_FROM_JSON(SerialNumber, serialNumber_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
              DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
              DARABONBA_PTR_FROM_JSON(UpdateTimestamp, updateTimestamp_);
              DARABONBA_PTR_FROM_JSON(WeightValue, weightValue_);
            };
            Address() = default ;
            Address(const Address &) = default ;
            Address(Address &&) = default ;
            Address(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Address() = default ;
            Address& operator=(const Address &) = default ;
            Address& operator=(Address &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class RequestSource : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const RequestSource& obj) { 
                DARABONBA_PTR_TO_JSON(RequestSource, requestSource_);
              };
              friend void from_json(const Darabonba::Json& j, RequestSource& obj) { 
                DARABONBA_PTR_FROM_JSON(RequestSource, requestSource_);
              };
              RequestSource() = default ;
              RequestSource(const RequestSource &) = default ;
              RequestSource(RequestSource &&) = default ;
              RequestSource(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~RequestSource() = default ;
              RequestSource& operator=(const RequestSource &) = default ;
              RequestSource& operator=(RequestSource &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->requestSource_ == nullptr; };
              // requestSource Field Functions 
              bool hasRequestSource() const { return this->requestSource_ != nullptr;};
              void deleteRequestSource() { this->requestSource_ = nullptr;};
              inline const vector<string> & getRequestSource() const { DARABONBA_PTR_GET_CONST(requestSource_, vector<string>) };
              inline vector<string> getRequestSource() { DARABONBA_PTR_GET(requestSource_, vector<string>) };
              inline RequestSource& setRequestSource(const vector<string> & requestSource) { DARABONBA_PTR_SET_VALUE(requestSource_, requestSource) };
              inline RequestSource& setRequestSource(vector<string> && requestSource) { DARABONBA_PTR_SET_RVALUE(requestSource_, requestSource) };


            protected:
              shared_ptr<vector<string>> requestSource_ {};
            };

            virtual bool empty() const override { return this->address_ == nullptr
        && this->addressId_ == nullptr && this->attributeInfo_ == nullptr && this->availableMode_ == nullptr && this->availableStatus_ == nullptr && this->createTime_ == nullptr
        && this->createTimestamp_ == nullptr && this->enableStatus_ == nullptr && this->healthJudgement_ == nullptr && this->healthStatus_ == nullptr && this->manualAvailableStatus_ == nullptr
        && this->name_ == nullptr && this->remark_ == nullptr && this->requestSource_ == nullptr && this->seqNonPreemptiveSchedule_ == nullptr && this->serialNumber_ == nullptr
        && this->type_ == nullptr && this->updateTime_ == nullptr && this->updateTimestamp_ == nullptr && this->weightValue_ == nullptr; };
            // address Field Functions 
            bool hasAddress() const { return this->address_ != nullptr;};
            void deleteAddress() { this->address_ = nullptr;};
            inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
            inline Address& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


            // addressId Field Functions 
            bool hasAddressId() const { return this->addressId_ != nullptr;};
            void deleteAddressId() { this->addressId_ = nullptr;};
            inline string getAddressId() const { DARABONBA_PTR_GET_DEFAULT(addressId_, "") };
            inline Address& setAddressId(string addressId) { DARABONBA_PTR_SET_VALUE(addressId_, addressId) };


            // attributeInfo Field Functions 
            bool hasAttributeInfo() const { return this->attributeInfo_ != nullptr;};
            void deleteAttributeInfo() { this->attributeInfo_ = nullptr;};
            inline string getAttributeInfo() const { DARABONBA_PTR_GET_DEFAULT(attributeInfo_, "") };
            inline Address& setAttributeInfo(string attributeInfo) { DARABONBA_PTR_SET_VALUE(attributeInfo_, attributeInfo) };


            // availableMode Field Functions 
            bool hasAvailableMode() const { return this->availableMode_ != nullptr;};
            void deleteAvailableMode() { this->availableMode_ = nullptr;};
            inline string getAvailableMode() const { DARABONBA_PTR_GET_DEFAULT(availableMode_, "") };
            inline Address& setAvailableMode(string availableMode) { DARABONBA_PTR_SET_VALUE(availableMode_, availableMode) };


            // availableStatus Field Functions 
            bool hasAvailableStatus() const { return this->availableStatus_ != nullptr;};
            void deleteAvailableStatus() { this->availableStatus_ = nullptr;};
            inline string getAvailableStatus() const { DARABONBA_PTR_GET_DEFAULT(availableStatus_, "") };
            inline Address& setAvailableStatus(string availableStatus) { DARABONBA_PTR_SET_VALUE(availableStatus_, availableStatus) };


            // createTime Field Functions 
            bool hasCreateTime() const { return this->createTime_ != nullptr;};
            void deleteCreateTime() { this->createTime_ = nullptr;};
            inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
            inline Address& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


            // createTimestamp Field Functions 
            bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
            void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
            inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
            inline Address& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


            // enableStatus Field Functions 
            bool hasEnableStatus() const { return this->enableStatus_ != nullptr;};
            void deleteEnableStatus() { this->enableStatus_ = nullptr;};
            inline string getEnableStatus() const { DARABONBA_PTR_GET_DEFAULT(enableStatus_, "") };
            inline Address& setEnableStatus(string enableStatus) { DARABONBA_PTR_SET_VALUE(enableStatus_, enableStatus) };


            // healthJudgement Field Functions 
            bool hasHealthJudgement() const { return this->healthJudgement_ != nullptr;};
            void deleteHealthJudgement() { this->healthJudgement_ = nullptr;};
            inline string getHealthJudgement() const { DARABONBA_PTR_GET_DEFAULT(healthJudgement_, "") };
            inline Address& setHealthJudgement(string healthJudgement) { DARABONBA_PTR_SET_VALUE(healthJudgement_, healthJudgement) };


            // healthStatus Field Functions 
            bool hasHealthStatus() const { return this->healthStatus_ != nullptr;};
            void deleteHealthStatus() { this->healthStatus_ = nullptr;};
            inline string getHealthStatus() const { DARABONBA_PTR_GET_DEFAULT(healthStatus_, "") };
            inline Address& setHealthStatus(string healthStatus) { DARABONBA_PTR_SET_VALUE(healthStatus_, healthStatus) };


            // manualAvailableStatus Field Functions 
            bool hasManualAvailableStatus() const { return this->manualAvailableStatus_ != nullptr;};
            void deleteManualAvailableStatus() { this->manualAvailableStatus_ = nullptr;};
            inline string getManualAvailableStatus() const { DARABONBA_PTR_GET_DEFAULT(manualAvailableStatus_, "") };
            inline Address& setManualAvailableStatus(string manualAvailableStatus) { DARABONBA_PTR_SET_VALUE(manualAvailableStatus_, manualAvailableStatus) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Address& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // remark Field Functions 
            bool hasRemark() const { return this->remark_ != nullptr;};
            void deleteRemark() { this->remark_ = nullptr;};
            inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
            inline Address& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


            // requestSource Field Functions 
            bool hasRequestSource() const { return this->requestSource_ != nullptr;};
            void deleteRequestSource() { this->requestSource_ = nullptr;};
            inline const Address::RequestSource & getRequestSource() const { DARABONBA_PTR_GET_CONST(requestSource_, Address::RequestSource) };
            inline Address::RequestSource getRequestSource() { DARABONBA_PTR_GET(requestSource_, Address::RequestSource) };
            inline Address& setRequestSource(const Address::RequestSource & requestSource) { DARABONBA_PTR_SET_VALUE(requestSource_, requestSource) };
            inline Address& setRequestSource(Address::RequestSource && requestSource) { DARABONBA_PTR_SET_RVALUE(requestSource_, requestSource) };


            // seqNonPreemptiveSchedule Field Functions 
            bool hasSeqNonPreemptiveSchedule() const { return this->seqNonPreemptiveSchedule_ != nullptr;};
            void deleteSeqNonPreemptiveSchedule() { this->seqNonPreemptiveSchedule_ = nullptr;};
            inline bool getSeqNonPreemptiveSchedule() const { DARABONBA_PTR_GET_DEFAULT(seqNonPreemptiveSchedule_, false) };
            inline Address& setSeqNonPreemptiveSchedule(bool seqNonPreemptiveSchedule) { DARABONBA_PTR_SET_VALUE(seqNonPreemptiveSchedule_, seqNonPreemptiveSchedule) };


            // serialNumber Field Functions 
            bool hasSerialNumber() const { return this->serialNumber_ != nullptr;};
            void deleteSerialNumber() { this->serialNumber_ = nullptr;};
            inline int32_t getSerialNumber() const { DARABONBA_PTR_GET_DEFAULT(serialNumber_, 0) };
            inline Address& setSerialNumber(int32_t serialNumber) { DARABONBA_PTR_SET_VALUE(serialNumber_, serialNumber) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline Address& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


            // updateTime Field Functions 
            bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
            void deleteUpdateTime() { this->updateTime_ = nullptr;};
            inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
            inline Address& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


            // updateTimestamp Field Functions 
            bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
            void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
            inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
            inline Address& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


            // weightValue Field Functions 
            bool hasWeightValue() const { return this->weightValue_ != nullptr;};
            void deleteWeightValue() { this->weightValue_ = nullptr;};
            inline int32_t getWeightValue() const { DARABONBA_PTR_GET_DEFAULT(weightValue_, 0) };
            inline Address& setWeightValue(int32_t weightValue) { DARABONBA_PTR_SET_VALUE(weightValue_, weightValue) };


          protected:
            shared_ptr<string> address_ {};
            shared_ptr<string> addressId_ {};
            shared_ptr<string> attributeInfo_ {};
            shared_ptr<string> availableMode_ {};
            shared_ptr<string> availableStatus_ {};
            shared_ptr<string> createTime_ {};
            shared_ptr<int64_t> createTimestamp_ {};
            shared_ptr<string> enableStatus_ {};
            shared_ptr<string> healthJudgement_ {};
            shared_ptr<string> healthStatus_ {};
            shared_ptr<string> manualAvailableStatus_ {};
            shared_ptr<string> name_ {};
            shared_ptr<string> remark_ {};
            shared_ptr<Address::RequestSource> requestSource_ {};
            shared_ptr<bool> seqNonPreemptiveSchedule_ {};
            shared_ptr<int32_t> serialNumber_ {};
            shared_ptr<string> type_ {};
            shared_ptr<string> updateTime_ {};
            shared_ptr<int64_t> updateTimestamp_ {};
            shared_ptr<int32_t> weightValue_ {};
          };

          virtual bool empty() const override { return this->address_ == nullptr; };
          // address Field Functions 
          bool hasAddress() const { return this->address_ != nullptr;};
          void deleteAddress() { this->address_ = nullptr;};
          inline const vector<Addresses::Address> & getAddress() const { DARABONBA_PTR_GET_CONST(address_, vector<Addresses::Address>) };
          inline vector<Addresses::Address> getAddress() { DARABONBA_PTR_GET(address_, vector<Addresses::Address>) };
          inline Addresses& setAddress(const vector<Addresses::Address> & address) { DARABONBA_PTR_SET_VALUE(address_, address) };
          inline Addresses& setAddress(vector<Addresses::Address> && address) { DARABONBA_PTR_SET_RVALUE(address_, address) };


        protected:
          shared_ptr<vector<Addresses::Address>> address_ {};
        };

        virtual bool empty() const override { return this->addressLbStrategy_ == nullptr
        && this->addressPoolId_ == nullptr && this->addressPoolName_ == nullptr && this->addressPoolType_ == nullptr && this->addresses_ == nullptr && this->availableStatus_ == nullptr
        && this->createTime_ == nullptr && this->createTimestamp_ == nullptr && this->enableStatus_ == nullptr && this->healthJudgement_ == nullptr && this->healthStatus_ == nullptr
        && this->requestSource_ == nullptr && this->seqNonPreemptiveSchedule_ == nullptr && this->sequenceLbStrategyMode_ == nullptr && this->serialNumber_ == nullptr && this->updateTime_ == nullptr
        && this->updateTimestamp_ == nullptr && this->weightValue_ == nullptr; };
        // addressLbStrategy Field Functions 
        bool hasAddressLbStrategy() const { return this->addressLbStrategy_ != nullptr;};
        void deleteAddressLbStrategy() { this->addressLbStrategy_ = nullptr;};
        inline string getAddressLbStrategy() const { DARABONBA_PTR_GET_DEFAULT(addressLbStrategy_, "") };
        inline AddressPool& setAddressLbStrategy(string addressLbStrategy) { DARABONBA_PTR_SET_VALUE(addressLbStrategy_, addressLbStrategy) };


        // addressPoolId Field Functions 
        bool hasAddressPoolId() const { return this->addressPoolId_ != nullptr;};
        void deleteAddressPoolId() { this->addressPoolId_ = nullptr;};
        inline string getAddressPoolId() const { DARABONBA_PTR_GET_DEFAULT(addressPoolId_, "") };
        inline AddressPool& setAddressPoolId(string addressPoolId) { DARABONBA_PTR_SET_VALUE(addressPoolId_, addressPoolId) };


        // addressPoolName Field Functions 
        bool hasAddressPoolName() const { return this->addressPoolName_ != nullptr;};
        void deleteAddressPoolName() { this->addressPoolName_ = nullptr;};
        inline string getAddressPoolName() const { DARABONBA_PTR_GET_DEFAULT(addressPoolName_, "") };
        inline AddressPool& setAddressPoolName(string addressPoolName) { DARABONBA_PTR_SET_VALUE(addressPoolName_, addressPoolName) };


        // addressPoolType Field Functions 
        bool hasAddressPoolType() const { return this->addressPoolType_ != nullptr;};
        void deleteAddressPoolType() { this->addressPoolType_ = nullptr;};
        inline string getAddressPoolType() const { DARABONBA_PTR_GET_DEFAULT(addressPoolType_, "") };
        inline AddressPool& setAddressPoolType(string addressPoolType) { DARABONBA_PTR_SET_VALUE(addressPoolType_, addressPoolType) };


        // addresses Field Functions 
        bool hasAddresses() const { return this->addresses_ != nullptr;};
        void deleteAddresses() { this->addresses_ = nullptr;};
        inline const AddressPool::Addresses & getAddresses() const { DARABONBA_PTR_GET_CONST(addresses_, AddressPool::Addresses) };
        inline AddressPool::Addresses getAddresses() { DARABONBA_PTR_GET(addresses_, AddressPool::Addresses) };
        inline AddressPool& setAddresses(const AddressPool::Addresses & addresses) { DARABONBA_PTR_SET_VALUE(addresses_, addresses) };
        inline AddressPool& setAddresses(AddressPool::Addresses && addresses) { DARABONBA_PTR_SET_RVALUE(addresses_, addresses) };


        // availableStatus Field Functions 
        bool hasAvailableStatus() const { return this->availableStatus_ != nullptr;};
        void deleteAvailableStatus() { this->availableStatus_ = nullptr;};
        inline string getAvailableStatus() const { DARABONBA_PTR_GET_DEFAULT(availableStatus_, "") };
        inline AddressPool& setAvailableStatus(string availableStatus) { DARABONBA_PTR_SET_VALUE(availableStatus_, availableStatus) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline AddressPool& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // createTimestamp Field Functions 
        bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
        void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
        inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
        inline AddressPool& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


        // enableStatus Field Functions 
        bool hasEnableStatus() const { return this->enableStatus_ != nullptr;};
        void deleteEnableStatus() { this->enableStatus_ = nullptr;};
        inline string getEnableStatus() const { DARABONBA_PTR_GET_DEFAULT(enableStatus_, "") };
        inline AddressPool& setEnableStatus(string enableStatus) { DARABONBA_PTR_SET_VALUE(enableStatus_, enableStatus) };


        // healthJudgement Field Functions 
        bool hasHealthJudgement() const { return this->healthJudgement_ != nullptr;};
        void deleteHealthJudgement() { this->healthJudgement_ = nullptr;};
        inline string getHealthJudgement() const { DARABONBA_PTR_GET_DEFAULT(healthJudgement_, "") };
        inline AddressPool& setHealthJudgement(string healthJudgement) { DARABONBA_PTR_SET_VALUE(healthJudgement_, healthJudgement) };


        // healthStatus Field Functions 
        bool hasHealthStatus() const { return this->healthStatus_ != nullptr;};
        void deleteHealthStatus() { this->healthStatus_ = nullptr;};
        inline string getHealthStatus() const { DARABONBA_PTR_GET_DEFAULT(healthStatus_, "") };
        inline AddressPool& setHealthStatus(string healthStatus) { DARABONBA_PTR_SET_VALUE(healthStatus_, healthStatus) };


        // requestSource Field Functions 
        bool hasRequestSource() const { return this->requestSource_ != nullptr;};
        void deleteRequestSource() { this->requestSource_ = nullptr;};
        inline const AddressPool::RequestSource & getRequestSource() const { DARABONBA_PTR_GET_CONST(requestSource_, AddressPool::RequestSource) };
        inline AddressPool::RequestSource getRequestSource() { DARABONBA_PTR_GET(requestSource_, AddressPool::RequestSource) };
        inline AddressPool& setRequestSource(const AddressPool::RequestSource & requestSource) { DARABONBA_PTR_SET_VALUE(requestSource_, requestSource) };
        inline AddressPool& setRequestSource(AddressPool::RequestSource && requestSource) { DARABONBA_PTR_SET_RVALUE(requestSource_, requestSource) };


        // seqNonPreemptiveSchedule Field Functions 
        bool hasSeqNonPreemptiveSchedule() const { return this->seqNonPreemptiveSchedule_ != nullptr;};
        void deleteSeqNonPreemptiveSchedule() { this->seqNonPreemptiveSchedule_ = nullptr;};
        inline bool getSeqNonPreemptiveSchedule() const { DARABONBA_PTR_GET_DEFAULT(seqNonPreemptiveSchedule_, false) };
        inline AddressPool& setSeqNonPreemptiveSchedule(bool seqNonPreemptiveSchedule) { DARABONBA_PTR_SET_VALUE(seqNonPreemptiveSchedule_, seqNonPreemptiveSchedule) };


        // sequenceLbStrategyMode Field Functions 
        bool hasSequenceLbStrategyMode() const { return this->sequenceLbStrategyMode_ != nullptr;};
        void deleteSequenceLbStrategyMode() { this->sequenceLbStrategyMode_ = nullptr;};
        inline string getSequenceLbStrategyMode() const { DARABONBA_PTR_GET_DEFAULT(sequenceLbStrategyMode_, "") };
        inline AddressPool& setSequenceLbStrategyMode(string sequenceLbStrategyMode) { DARABONBA_PTR_SET_VALUE(sequenceLbStrategyMode_, sequenceLbStrategyMode) };


        // serialNumber Field Functions 
        bool hasSerialNumber() const { return this->serialNumber_ != nullptr;};
        void deleteSerialNumber() { this->serialNumber_ = nullptr;};
        inline int32_t getSerialNumber() const { DARABONBA_PTR_GET_DEFAULT(serialNumber_, 0) };
        inline AddressPool& setSerialNumber(int32_t serialNumber) { DARABONBA_PTR_SET_VALUE(serialNumber_, serialNumber) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
        inline AddressPool& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


        // updateTimestamp Field Functions 
        bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
        void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
        inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
        inline AddressPool& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


        // weightValue Field Functions 
        bool hasWeightValue() const { return this->weightValue_ != nullptr;};
        void deleteWeightValue() { this->weightValue_ = nullptr;};
        inline int32_t getWeightValue() const { DARABONBA_PTR_GET_DEFAULT(weightValue_, 0) };
        inline AddressPool& setWeightValue(int32_t weightValue) { DARABONBA_PTR_SET_VALUE(weightValue_, weightValue) };


      protected:
        shared_ptr<string> addressLbStrategy_ {};
        shared_ptr<string> addressPoolId_ {};
        shared_ptr<string> addressPoolName_ {};
        shared_ptr<string> addressPoolType_ {};
        shared_ptr<AddressPool::Addresses> addresses_ {};
        shared_ptr<string> availableStatus_ {};
        shared_ptr<string> createTime_ {};
        shared_ptr<int64_t> createTimestamp_ {};
        shared_ptr<string> enableStatus_ {};
        shared_ptr<string> healthJudgement_ {};
        shared_ptr<string> healthStatus_ {};
        shared_ptr<AddressPool::RequestSource> requestSource_ {};
        shared_ptr<bool> seqNonPreemptiveSchedule_ {};
        shared_ptr<string> sequenceLbStrategyMode_ {};
        shared_ptr<int32_t> serialNumber_ {};
        shared_ptr<string> updateTime_ {};
        shared_ptr<int64_t> updateTimestamp_ {};
        shared_ptr<int32_t> weightValue_ {};
      };

      virtual bool empty() const override { return this->addressPool_ == nullptr; };
      // addressPool Field Functions 
      bool hasAddressPool() const { return this->addressPool_ != nullptr;};
      void deleteAddressPool() { this->addressPool_ = nullptr;};
      inline const vector<AddressPools::AddressPool> & getAddressPool() const { DARABONBA_PTR_GET_CONST(addressPool_, vector<AddressPools::AddressPool>) };
      inline vector<AddressPools::AddressPool> getAddressPool() { DARABONBA_PTR_GET(addressPool_, vector<AddressPools::AddressPool>) };
      inline AddressPools& setAddressPool(const vector<AddressPools::AddressPool> & addressPool) { DARABONBA_PTR_SET_VALUE(addressPool_, addressPool) };
      inline AddressPools& setAddressPool(vector<AddressPools::AddressPool> && addressPool) { DARABONBA_PTR_SET_RVALUE(addressPool_, addressPool) };


    protected:
      shared_ptr<vector<AddressPools::AddressPool>> addressPool_ {};
    };

    virtual bool empty() const override { return this->addressPoolLbStrategy_ == nullptr
        && this->addressPools_ == nullptr && this->alertConfig_ == nullptr && this->alertGroup_ == nullptr && this->availableStatus_ == nullptr && this->commodityCode_ == nullptr
        && this->configId_ == nullptr && this->createTime_ == nullptr && this->createTimestamp_ == nullptr && this->enableStatus_ == nullptr && this->healthStatus_ == nullptr
        && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->remark_ == nullptr && this->requestId_ == nullptr && this->scheduleDomainName_ == nullptr
        && this->scheduleHostname_ == nullptr && this->scheduleRrType_ == nullptr && this->scheduleZoneMode_ == nullptr && this->scheduleZoneName_ == nullptr && this->sequenceLbStrategyMode_ == nullptr
        && this->ttl_ == nullptr && this->updateTime_ == nullptr && this->updateTimestamp_ == nullptr && this->versionCode_ == nullptr; };
    // addressPoolLbStrategy Field Functions 
    bool hasAddressPoolLbStrategy() const { return this->addressPoolLbStrategy_ != nullptr;};
    void deleteAddressPoolLbStrategy() { this->addressPoolLbStrategy_ = nullptr;};
    inline string getAddressPoolLbStrategy() const { DARABONBA_PTR_GET_DEFAULT(addressPoolLbStrategy_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAddressPoolLbStrategy(string addressPoolLbStrategy) { DARABONBA_PTR_SET_VALUE(addressPoolLbStrategy_, addressPoolLbStrategy) };


    // addressPools Field Functions 
    bool hasAddressPools() const { return this->addressPools_ != nullptr;};
    void deleteAddressPools() { this->addressPools_ = nullptr;};
    inline const DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools & getAddressPools() const { DARABONBA_PTR_GET_CONST(addressPools_, DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools getAddressPools() { DARABONBA_PTR_GET(addressPools_, DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAddressPools(const DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools & addressPools) { DARABONBA_PTR_SET_VALUE(addressPools_, addressPools) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAddressPools(DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools && addressPools) { DARABONBA_PTR_SET_RVALUE(addressPools_, addressPools) };


    // alertConfig Field Functions 
    bool hasAlertConfig() const { return this->alertConfig_ != nullptr;};
    void deleteAlertConfig() { this->alertConfig_ = nullptr;};
    inline string getAlertConfig() const { DARABONBA_PTR_GET_DEFAULT(alertConfig_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAlertConfig(string alertConfig) { DARABONBA_PTR_SET_VALUE(alertConfig_, alertConfig) };


    // alertGroup Field Functions 
    bool hasAlertGroup() const { return this->alertGroup_ != nullptr;};
    void deleteAlertGroup() { this->alertGroup_ = nullptr;};
    inline string getAlertGroup() const { DARABONBA_PTR_GET_DEFAULT(alertGroup_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAlertGroup(string alertGroup) { DARABONBA_PTR_SET_VALUE(alertGroup_, alertGroup) };


    // availableStatus Field Functions 
    bool hasAvailableStatus() const { return this->availableStatus_ != nullptr;};
    void deleteAvailableStatus() { this->availableStatus_ = nullptr;};
    inline string getAvailableStatus() const { DARABONBA_PTR_GET_DEFAULT(availableStatus_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setAvailableStatus(string availableStatus) { DARABONBA_PTR_SET_VALUE(availableStatus_, availableStatus) };


    // commodityCode Field Functions 
    bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
    void deleteCommodityCode() { this->commodityCode_ = nullptr;};
    inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


    // configId Field Functions 
    bool hasConfigId() const { return this->configId_ != nullptr;};
    void deleteConfigId() { this->configId_ = nullptr;};
    inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // createTimestamp Field Functions 
    bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
    void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
    inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


    // enableStatus Field Functions 
    bool hasEnableStatus() const { return this->enableStatus_ != nullptr;};
    void deleteEnableStatus() { this->enableStatus_ = nullptr;};
    inline string getEnableStatus() const { DARABONBA_PTR_GET_DEFAULT(enableStatus_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setEnableStatus(string enableStatus) { DARABONBA_PTR_SET_VALUE(enableStatus_, enableStatus) };


    // healthStatus Field Functions 
    bool hasHealthStatus() const { return this->healthStatus_ != nullptr;};
    void deleteHealthStatus() { this->healthStatus_ = nullptr;};
    inline string getHealthStatus() const { DARABONBA_PTR_GET_DEFAULT(healthStatus_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setHealthStatus(string healthStatus) { DARABONBA_PTR_SET_VALUE(healthStatus_, healthStatus) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scheduleDomainName Field Functions 
    bool hasScheduleDomainName() const { return this->scheduleDomainName_ != nullptr;};
    void deleteScheduleDomainName() { this->scheduleDomainName_ = nullptr;};
    inline string getScheduleDomainName() const { DARABONBA_PTR_GET_DEFAULT(scheduleDomainName_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setScheduleDomainName(string scheduleDomainName) { DARABONBA_PTR_SET_VALUE(scheduleDomainName_, scheduleDomainName) };


    // scheduleHostname Field Functions 
    bool hasScheduleHostname() const { return this->scheduleHostname_ != nullptr;};
    void deleteScheduleHostname() { this->scheduleHostname_ = nullptr;};
    inline string getScheduleHostname() const { DARABONBA_PTR_GET_DEFAULT(scheduleHostname_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setScheduleHostname(string scheduleHostname) { DARABONBA_PTR_SET_VALUE(scheduleHostname_, scheduleHostname) };


    // scheduleRrType Field Functions 
    bool hasScheduleRrType() const { return this->scheduleRrType_ != nullptr;};
    void deleteScheduleRrType() { this->scheduleRrType_ = nullptr;};
    inline string getScheduleRrType() const { DARABONBA_PTR_GET_DEFAULT(scheduleRrType_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setScheduleRrType(string scheduleRrType) { DARABONBA_PTR_SET_VALUE(scheduleRrType_, scheduleRrType) };


    // scheduleZoneMode Field Functions 
    bool hasScheduleZoneMode() const { return this->scheduleZoneMode_ != nullptr;};
    void deleteScheduleZoneMode() { this->scheduleZoneMode_ = nullptr;};
    inline string getScheduleZoneMode() const { DARABONBA_PTR_GET_DEFAULT(scheduleZoneMode_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setScheduleZoneMode(string scheduleZoneMode) { DARABONBA_PTR_SET_VALUE(scheduleZoneMode_, scheduleZoneMode) };


    // scheduleZoneName Field Functions 
    bool hasScheduleZoneName() const { return this->scheduleZoneName_ != nullptr;};
    void deleteScheduleZoneName() { this->scheduleZoneName_ = nullptr;};
    inline string getScheduleZoneName() const { DARABONBA_PTR_GET_DEFAULT(scheduleZoneName_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setScheduleZoneName(string scheduleZoneName) { DARABONBA_PTR_SET_VALUE(scheduleZoneName_, scheduleZoneName) };


    // sequenceLbStrategyMode Field Functions 
    bool hasSequenceLbStrategyMode() const { return this->sequenceLbStrategyMode_ != nullptr;};
    void deleteSequenceLbStrategyMode() { this->sequenceLbStrategyMode_ = nullptr;};
    inline string getSequenceLbStrategyMode() const { DARABONBA_PTR_GET_DEFAULT(sequenceLbStrategyMode_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setSequenceLbStrategyMode(string sequenceLbStrategyMode) { DARABONBA_PTR_SET_VALUE(sequenceLbStrategyMode_, sequenceLbStrategyMode) };


    // ttl Field Functions 
    bool hasTtl() const { return this->ttl_ != nullptr;};
    void deleteTtl() { this->ttl_ = nullptr;};
    inline int32_t getTtl() const { DARABONBA_PTR_GET_DEFAULT(ttl_, 0) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setTtl(int32_t ttl) { DARABONBA_PTR_SET_VALUE(ttl_, ttl) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    // updateTimestamp Field Functions 
    bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
    void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
    inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


    // versionCode Field Functions 
    bool hasVersionCode() const { return this->versionCode_ != nullptr;};
    void deleteVersionCode() { this->versionCode_ = nullptr;};
    inline string getVersionCode() const { DARABONBA_PTR_GET_DEFAULT(versionCode_, "") };
    inline DescribeCloudGtmInstanceConfigFullInfoResponseBody& setVersionCode(string versionCode) { DARABONBA_PTR_SET_VALUE(versionCode_, versionCode) };


  protected:
    // The load balancing policy among address pools. Valid values:
    // 
    // - round_robin: round-robin. For DNS queries from any source, all address pools are returned, and the address pools are rotated and sorted each time.
    // 
    // - sequence: sequence. For DNS queries from any source, the address pool with the smaller sequence number is returned. The sequence number indicates the priority of the address pool. A smaller sequence number indicates a higher priority. If the address pool with the smaller sequence number is unavailable, the address pool with the next smaller sequence number is returned.
    // 
    // - weight: weight. You can set different weight values for each address pool to return address pools based on the weight ratio for DNS queries.
    // 
    // - source_nearest: nearest access. This is the intelligent DNS resolution feature. GTM can return different address pools based on the source of the DNS query to achieve nearest access for users.
    shared_ptr<string> addressPoolLbStrategy_ {};
    shared_ptr<DescribeCloudGtmInstanceConfigFullInfoResponseBody::AddressPools> addressPools_ {};
    // The alert notification configuration.
    shared_ptr<string> alertConfig_ {};
    // The alert notification group.
    shared_ptr<string> alertGroup_ {};
    // The service availability status of the domain name instance. Valid values:
    // 
    // - available: available. The domain name is **enabled** and its health status is **normal**. The service availability status of the access domain name is **available**.
    // 
    // - unavailable: unavailable. The domain name is **disabled** or its health status is **abnormal**. The service availability status of the access domain name is **unavailable**.
    shared_ptr<string> availableStatus_ {};
    // The commodity code. Valid values:
    // 
    // - dns_gtm_public_cn: the commodity code for the China site.
    // 
    // - dns_gtm_public_intl: the commodity code for the international site.
    shared_ptr<string> commodityCode_ {};
    // The ID of the domain name instance configuration.
    // If the same access domain name and the same GTM instance are configured with both A and AAAA records, two domain name instance configurations are generated for the GTM instance. The ConfigId uniquely identifies a domain name instance configuration.
    shared_ptr<string> configId_ {};
    // The time when the instance was created. The time is displayed in UTC in the YYYY-MM-DDTHH:mmZ format.
    shared_ptr<string> createTime_ {};
    // The timestamp of when the instance was created.
    shared_ptr<int64_t> createTimestamp_ {};
    // The enablement status of the domain name instance. Valid values:
    // 
    // - enable: enabled. The intelligent scheduling policy of the GTM instance takes effect.
    // 
    // - disable: disabled. The intelligent scheduling policy of the GTM instance is unavailable.
    shared_ptr<string> enableStatus_ {};
    // The health status of the domain name instance. Valid values:
    // 
    // - ok: normal. All address pools referenced by the access domain name are available.
    // 
    // - ok_alert: warning. Some address pools referenced by the access domain name are unavailable. In the warning state, available address pools are resolved normally, and unavailable address pools stop being resolved.
    // 
    // - exceptional: abnormal. All address pools referenced by the access domain name are unavailable. In this case, addresses in the non-empty address pool with the smaller sequence number referenced by the instance are used for fallback resolution to help the client obtain the resolution result as much as possible.
    shared_ptr<string> healthStatus_ {};
    // The instance ID of the Global Traffic Manager (GTM) 3.0.
    shared_ptr<string> instanceId_ {};
    // The name of the scheduling instance.
    shared_ptr<string> instanceName_ {};
    // The remark of the domain name instance configuration.
    shared_ptr<string> remark_ {};
    // The unique request ID.
    shared_ptr<string> requestId_ {};
    // The GTM access domain name. The format is the host record of the access domain name (the value of the ScheduleHostname parameter) plus the primary domain or subdomain (the value of the ScheduleZoneName parameter).
    shared_ptr<string> scheduleDomainName_ {};
    // The host record of the GTM access domain name.
    shared_ptr<string> scheduleHostname_ {};
    // The DNS record type of the scheduling domain name. Valid values:
    // 
    // - A: IPv4 address
    // 
    // - AAAA: IPv6 address
    // 
    // - CNAME: domain name
    shared_ptr<string> scheduleRrType_ {};
    // The allocation mode for the access domain name. Valid values:
    // 
    // - custom: custom access domain name. You can specify a custom host record and associate it with the primary domain or subdomain under the account to which the GTM instance belongs to generate the access domain name.
    // 
    // - sys_assign: system-allocated access domain name. This feature is no longer supported. Do not select this mode.
    shared_ptr<string> scheduleZoneMode_ {};
    // The primary domain (example.com) or subdomain (a.example.com) of the GTM access domain name. Generally, this is a domain name hosted in the authoritative resolution of the Alibaba Cloud DNS console under the account to which the GTM instance belongs.
    shared_ptr<string> scheduleZoneName_ {};
    // The service mode when a preceding resource recovers from an exception and the load balancing policy among address pools is set to sequence. Valid values:
    // 
    // - preemptive: preemptive mode. When the preceding resource recovers, the address pool with the smaller sequence number is preferentially used.
    // 
    // - non_preemptive: non-preemptive mode. When the preceding resource recovers, the current address pool is still used.
    shared_ptr<string> sequenceLbStrategyMode_ {};
    // The global time-to-live (TTL) in seconds. This is the TTL value for resolving the access domain name to the addresses in the address pool. It affects the cache duration of the DNS record in the local DNS of the ISP. Custom TTL values are supported.
    shared_ptr<int32_t> ttl_ {};
    // The time when the instance was last updated. The time is displayed in UTC in the YYYY-MM-DDTHH:mmZ format.
    shared_ptr<string> updateTime_ {};
    // The timestamp of when the instance was last updated.
    shared_ptr<int64_t> updateTimestamp_ {};
    // The edition of the GTM 3.0 instance. Valid values:
    // 
    // - standard: Standard Edition
    // 
    // - ultimate: Ultimate Edition
    shared_ptr<string> versionCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
