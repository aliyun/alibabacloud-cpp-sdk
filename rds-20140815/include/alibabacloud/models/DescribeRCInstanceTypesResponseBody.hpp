// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERCINSTANCETYPESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERCINSTANCETYPESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeRCInstanceTypesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRCInstanceTypesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRCInstanceTypesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeRCInstanceTypesResponseBody() = default ;
    DescribeRCInstanceTypesResponseBody(const DescribeRCInstanceTypesResponseBody &) = default ;
    DescribeRCInstanceTypesResponseBody(DescribeRCInstanceTypesResponseBody &&) = default ;
    DescribeRCInstanceTypesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRCInstanceTypesResponseBody() = default ;
    DescribeRCInstanceTypesResponseBody& operator=(const DescribeRCInstanceTypesResponseBody &) = default ;
    DescribeRCInstanceTypesResponseBody& operator=(DescribeRCInstanceTypesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class InstanceTypes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InstanceTypes& obj) { 
        DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      };
      friend void from_json(const Darabonba::Json& j, InstanceTypes& obj) { 
        DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      };
      InstanceTypes() = default ;
      InstanceTypes(const InstanceTypes &) = default ;
      InstanceTypes(InstanceTypes &&) = default ;
      InstanceTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InstanceTypes() = default ;
      InstanceTypes& operator=(const InstanceTypes &) = default ;
      InstanceTypes& operator=(InstanceTypes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class InstanceType : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InstanceType& obj) { 
          DARABONBA_PTR_TO_JSON(BaselineCredit, baselineCredit_);
          DARABONBA_PTR_TO_JSON(CpuCoreCount, cpuCoreCount_);
          DARABONBA_PTR_TO_JSON(DiskQuantity, diskQuantity_);
          DARABONBA_PTR_TO_JSON(EniIpv6AddressQuantity, eniIpv6AddressQuantity_);
          DARABONBA_PTR_TO_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
          DARABONBA_PTR_TO_JSON(EniQuantity, eniQuantity_);
          DARABONBA_PTR_TO_JSON(EniTotalQuantity, eniTotalQuantity_);
          DARABONBA_PTR_TO_JSON(EniTrunkSupported, eniTrunkSupported_);
          DARABONBA_PTR_TO_JSON(EriQuantity, eriQuantity_);
          DARABONBA_PTR_TO_JSON(InitialCredit, initialCredit_);
          DARABONBA_PTR_TO_JSON(InstanceBandwidthRx, instanceBandwidthRx_);
          DARABONBA_PTR_TO_JSON(InstanceBandwidthTx, instanceBandwidthTx_);
          DARABONBA_PTR_TO_JSON(InstanceCategory, instanceCategory_);
          DARABONBA_PTR_TO_JSON(InstanceFamilyLevel, instanceFamilyLevel_);
          DARABONBA_PTR_TO_JSON(InstancePpsRx, instancePpsRx_);
          DARABONBA_PTR_TO_JSON(InstancePpsTx, instancePpsTx_);
          DARABONBA_PTR_TO_JSON(InstanceTypeFamily, instanceTypeFamily_);
          DARABONBA_PTR_TO_JSON(InstanceTypeId, instanceTypeId_);
          DARABONBA_PTR_TO_JSON(JumboFrameSupport, jumboFrameSupport_);
          DARABONBA_PTR_TO_JSON(LocalStorageAmount, localStorageAmount_);
          DARABONBA_PTR_TO_JSON(LocalStorageCapacity, localStorageCapacity_);
          DARABONBA_PTR_TO_JSON(LocalStorageCategory, localStorageCategory_);
          DARABONBA_PTR_TO_JSON(MaximumQueueNumberPerEni, maximumQueueNumberPerEni_);
          DARABONBA_PTR_TO_JSON(MemorySize, memorySize_);
          DARABONBA_PTR_TO_JSON(NetworkCardQuantity, networkCardQuantity_);
          DARABONBA_PTR_TO_JSON(NetworkEncryptionSupport, networkEncryptionSupport_);
          DARABONBA_PTR_TO_JSON(NvmeSupport, nvmeSupport_);
          DARABONBA_PTR_TO_JSON(PrimaryEniQueueNumber, primaryEniQueueNumber_);
          DARABONBA_PTR_TO_JSON(QueuePairNumber, queuePairNumber_);
          DARABONBA_PTR_TO_JSON(SecondaryEniQueueNumber, secondaryEniQueueNumber_);
          DARABONBA_PTR_TO_JSON(SupportedBootModes, supportedBootModes_);
          DARABONBA_PTR_TO_JSON(TotalEniQueueQuantity, totalEniQueueQuantity_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceType& obj) { 
          DARABONBA_PTR_FROM_JSON(BaselineCredit, baselineCredit_);
          DARABONBA_PTR_FROM_JSON(CpuCoreCount, cpuCoreCount_);
          DARABONBA_PTR_FROM_JSON(DiskQuantity, diskQuantity_);
          DARABONBA_PTR_FROM_JSON(EniIpv6AddressQuantity, eniIpv6AddressQuantity_);
          DARABONBA_PTR_FROM_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
          DARABONBA_PTR_FROM_JSON(EniQuantity, eniQuantity_);
          DARABONBA_PTR_FROM_JSON(EniTotalQuantity, eniTotalQuantity_);
          DARABONBA_PTR_FROM_JSON(EniTrunkSupported, eniTrunkSupported_);
          DARABONBA_PTR_FROM_JSON(EriQuantity, eriQuantity_);
          DARABONBA_PTR_FROM_JSON(InitialCredit, initialCredit_);
          DARABONBA_PTR_FROM_JSON(InstanceBandwidthRx, instanceBandwidthRx_);
          DARABONBA_PTR_FROM_JSON(InstanceBandwidthTx, instanceBandwidthTx_);
          DARABONBA_PTR_FROM_JSON(InstanceCategory, instanceCategory_);
          DARABONBA_PTR_FROM_JSON(InstanceFamilyLevel, instanceFamilyLevel_);
          DARABONBA_PTR_FROM_JSON(InstancePpsRx, instancePpsRx_);
          DARABONBA_PTR_FROM_JSON(InstancePpsTx, instancePpsTx_);
          DARABONBA_PTR_FROM_JSON(InstanceTypeFamily, instanceTypeFamily_);
          DARABONBA_PTR_FROM_JSON(InstanceTypeId, instanceTypeId_);
          DARABONBA_PTR_FROM_JSON(JumboFrameSupport, jumboFrameSupport_);
          DARABONBA_PTR_FROM_JSON(LocalStorageAmount, localStorageAmount_);
          DARABONBA_PTR_FROM_JSON(LocalStorageCapacity, localStorageCapacity_);
          DARABONBA_PTR_FROM_JSON(LocalStorageCategory, localStorageCategory_);
          DARABONBA_PTR_FROM_JSON(MaximumQueueNumberPerEni, maximumQueueNumberPerEni_);
          DARABONBA_PTR_FROM_JSON(MemorySize, memorySize_);
          DARABONBA_PTR_FROM_JSON(NetworkCardQuantity, networkCardQuantity_);
          DARABONBA_PTR_FROM_JSON(NetworkEncryptionSupport, networkEncryptionSupport_);
          DARABONBA_PTR_FROM_JSON(NvmeSupport, nvmeSupport_);
          DARABONBA_PTR_FROM_JSON(PrimaryEniQueueNumber, primaryEniQueueNumber_);
          DARABONBA_PTR_FROM_JSON(QueuePairNumber, queuePairNumber_);
          DARABONBA_PTR_FROM_JSON(SecondaryEniQueueNumber, secondaryEniQueueNumber_);
          DARABONBA_PTR_FROM_JSON(SupportedBootModes, supportedBootModes_);
          DARABONBA_PTR_FROM_JSON(TotalEniQueueQuantity, totalEniQueueQuantity_);
        };
        InstanceType() = default ;
        InstanceType(const InstanceType &) = default ;
        InstanceType(InstanceType &&) = default ;
        InstanceType(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InstanceType() = default ;
        InstanceType& operator=(const InstanceType &) = default ;
        InstanceType& operator=(InstanceType &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SupportedBootModes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SupportedBootModes& obj) { 
            DARABONBA_PTR_TO_JSON(SupportedBootMode, supportedBootMode_);
          };
          friend void from_json(const Darabonba::Json& j, SupportedBootModes& obj) { 
            DARABONBA_PTR_FROM_JSON(SupportedBootMode, supportedBootMode_);
          };
          SupportedBootModes() = default ;
          SupportedBootModes(const SupportedBootModes &) = default ;
          SupportedBootModes(SupportedBootModes &&) = default ;
          SupportedBootModes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SupportedBootModes() = default ;
          SupportedBootModes& operator=(const SupportedBootModes &) = default ;
          SupportedBootModes& operator=(SupportedBootModes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->supportedBootMode_ == nullptr; };
          // supportedBootMode Field Functions 
          bool hasSupportedBootMode() const { return this->supportedBootMode_ != nullptr;};
          void deleteSupportedBootMode() { this->supportedBootMode_ = nullptr;};
          inline const vector<string> & getSupportedBootMode() const { DARABONBA_PTR_GET_CONST(supportedBootMode_, vector<string>) };
          inline vector<string> getSupportedBootMode() { DARABONBA_PTR_GET(supportedBootMode_, vector<string>) };
          inline SupportedBootModes& setSupportedBootMode(const vector<string> & supportedBootMode) { DARABONBA_PTR_SET_VALUE(supportedBootMode_, supportedBootMode) };
          inline SupportedBootModes& setSupportedBootMode(vector<string> && supportedBootMode) { DARABONBA_PTR_SET_RVALUE(supportedBootMode_, supportedBootMode) };


        protected:
          shared_ptr<vector<string>> supportedBootMode_ {};
        };

        virtual bool empty() const override { return this->baselineCredit_ == nullptr
        && this->cpuCoreCount_ == nullptr && this->diskQuantity_ == nullptr && this->eniIpv6AddressQuantity_ == nullptr && this->eniPrivateIpAddressQuantity_ == nullptr && this->eniQuantity_ == nullptr
        && this->eniTotalQuantity_ == nullptr && this->eniTrunkSupported_ == nullptr && this->eriQuantity_ == nullptr && this->initialCredit_ == nullptr && this->instanceBandwidthRx_ == nullptr
        && this->instanceBandwidthTx_ == nullptr && this->instanceCategory_ == nullptr && this->instanceFamilyLevel_ == nullptr && this->instancePpsRx_ == nullptr && this->instancePpsTx_ == nullptr
        && this->instanceTypeFamily_ == nullptr && this->instanceTypeId_ == nullptr && this->jumboFrameSupport_ == nullptr && this->localStorageAmount_ == nullptr && this->localStorageCapacity_ == nullptr
        && this->localStorageCategory_ == nullptr && this->maximumQueueNumberPerEni_ == nullptr && this->memorySize_ == nullptr && this->networkCardQuantity_ == nullptr && this->networkEncryptionSupport_ == nullptr
        && this->nvmeSupport_ == nullptr && this->primaryEniQueueNumber_ == nullptr && this->queuePairNumber_ == nullptr && this->secondaryEniQueueNumber_ == nullptr && this->supportedBootModes_ == nullptr
        && this->totalEniQueueQuantity_ == nullptr; };
        // baselineCredit Field Functions 
        bool hasBaselineCredit() const { return this->baselineCredit_ != nullptr;};
        void deleteBaselineCredit() { this->baselineCredit_ = nullptr;};
        inline int32_t getBaselineCredit() const { DARABONBA_PTR_GET_DEFAULT(baselineCredit_, 0) };
        inline InstanceType& setBaselineCredit(int32_t baselineCredit) { DARABONBA_PTR_SET_VALUE(baselineCredit_, baselineCredit) };


        // cpuCoreCount Field Functions 
        bool hasCpuCoreCount() const { return this->cpuCoreCount_ != nullptr;};
        void deleteCpuCoreCount() { this->cpuCoreCount_ = nullptr;};
        inline int32_t getCpuCoreCount() const { DARABONBA_PTR_GET_DEFAULT(cpuCoreCount_, 0) };
        inline InstanceType& setCpuCoreCount(int32_t cpuCoreCount) { DARABONBA_PTR_SET_VALUE(cpuCoreCount_, cpuCoreCount) };


        // diskQuantity Field Functions 
        bool hasDiskQuantity() const { return this->diskQuantity_ != nullptr;};
        void deleteDiskQuantity() { this->diskQuantity_ = nullptr;};
        inline int64_t getDiskQuantity() const { DARABONBA_PTR_GET_DEFAULT(diskQuantity_, 0L) };
        inline InstanceType& setDiskQuantity(int64_t diskQuantity) { DARABONBA_PTR_SET_VALUE(diskQuantity_, diskQuantity) };


        // eniIpv6AddressQuantity Field Functions 
        bool hasEniIpv6AddressQuantity() const { return this->eniIpv6AddressQuantity_ != nullptr;};
        void deleteEniIpv6AddressQuantity() { this->eniIpv6AddressQuantity_ = nullptr;};
        inline int32_t getEniIpv6AddressQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniIpv6AddressQuantity_, 0) };
        inline InstanceType& setEniIpv6AddressQuantity(int32_t eniIpv6AddressQuantity) { DARABONBA_PTR_SET_VALUE(eniIpv6AddressQuantity_, eniIpv6AddressQuantity) };


        // eniPrivateIpAddressQuantity Field Functions 
        bool hasEniPrivateIpAddressQuantity() const { return this->eniPrivateIpAddressQuantity_ != nullptr;};
        void deleteEniPrivateIpAddressQuantity() { this->eniPrivateIpAddressQuantity_ = nullptr;};
        inline int32_t getEniPrivateIpAddressQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniPrivateIpAddressQuantity_, 0) };
        inline InstanceType& setEniPrivateIpAddressQuantity(int32_t eniPrivateIpAddressQuantity) { DARABONBA_PTR_SET_VALUE(eniPrivateIpAddressQuantity_, eniPrivateIpAddressQuantity) };


        // eniQuantity Field Functions 
        bool hasEniQuantity() const { return this->eniQuantity_ != nullptr;};
        void deleteEniQuantity() { this->eniQuantity_ = nullptr;};
        inline int32_t getEniQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniQuantity_, 0) };
        inline InstanceType& setEniQuantity(int32_t eniQuantity) { DARABONBA_PTR_SET_VALUE(eniQuantity_, eniQuantity) };


        // eniTotalQuantity Field Functions 
        bool hasEniTotalQuantity() const { return this->eniTotalQuantity_ != nullptr;};
        void deleteEniTotalQuantity() { this->eniTotalQuantity_ = nullptr;};
        inline int32_t getEniTotalQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniTotalQuantity_, 0) };
        inline InstanceType& setEniTotalQuantity(int32_t eniTotalQuantity) { DARABONBA_PTR_SET_VALUE(eniTotalQuantity_, eniTotalQuantity) };


        // eniTrunkSupported Field Functions 
        bool hasEniTrunkSupported() const { return this->eniTrunkSupported_ != nullptr;};
        void deleteEniTrunkSupported() { this->eniTrunkSupported_ = nullptr;};
        inline bool getEniTrunkSupported() const { DARABONBA_PTR_GET_DEFAULT(eniTrunkSupported_, false) };
        inline InstanceType& setEniTrunkSupported(bool eniTrunkSupported) { DARABONBA_PTR_SET_VALUE(eniTrunkSupported_, eniTrunkSupported) };


        // eriQuantity Field Functions 
        bool hasEriQuantity() const { return this->eriQuantity_ != nullptr;};
        void deleteEriQuantity() { this->eriQuantity_ = nullptr;};
        inline int32_t getEriQuantity() const { DARABONBA_PTR_GET_DEFAULT(eriQuantity_, 0) };
        inline InstanceType& setEriQuantity(int32_t eriQuantity) { DARABONBA_PTR_SET_VALUE(eriQuantity_, eriQuantity) };


        // initialCredit Field Functions 
        bool hasInitialCredit() const { return this->initialCredit_ != nullptr;};
        void deleteInitialCredit() { this->initialCredit_ = nullptr;};
        inline int32_t getInitialCredit() const { DARABONBA_PTR_GET_DEFAULT(initialCredit_, 0) };
        inline InstanceType& setInitialCredit(int32_t initialCredit) { DARABONBA_PTR_SET_VALUE(initialCredit_, initialCredit) };


        // instanceBandwidthRx Field Functions 
        bool hasInstanceBandwidthRx() const { return this->instanceBandwidthRx_ != nullptr;};
        void deleteInstanceBandwidthRx() { this->instanceBandwidthRx_ = nullptr;};
        inline int64_t getInstanceBandwidthRx() const { DARABONBA_PTR_GET_DEFAULT(instanceBandwidthRx_, 0L) };
        inline InstanceType& setInstanceBandwidthRx(int64_t instanceBandwidthRx) { DARABONBA_PTR_SET_VALUE(instanceBandwidthRx_, instanceBandwidthRx) };


        // instanceBandwidthTx Field Functions 
        bool hasInstanceBandwidthTx() const { return this->instanceBandwidthTx_ != nullptr;};
        void deleteInstanceBandwidthTx() { this->instanceBandwidthTx_ = nullptr;};
        inline int64_t getInstanceBandwidthTx() const { DARABONBA_PTR_GET_DEFAULT(instanceBandwidthTx_, 0L) };
        inline InstanceType& setInstanceBandwidthTx(int64_t instanceBandwidthTx) { DARABONBA_PTR_SET_VALUE(instanceBandwidthTx_, instanceBandwidthTx) };


        // instanceCategory Field Functions 
        bool hasInstanceCategory() const { return this->instanceCategory_ != nullptr;};
        void deleteInstanceCategory() { this->instanceCategory_ = nullptr;};
        inline string getInstanceCategory() const { DARABONBA_PTR_GET_DEFAULT(instanceCategory_, "") };
        inline InstanceType& setInstanceCategory(string instanceCategory) { DARABONBA_PTR_SET_VALUE(instanceCategory_, instanceCategory) };


        // instanceFamilyLevel Field Functions 
        bool hasInstanceFamilyLevel() const { return this->instanceFamilyLevel_ != nullptr;};
        void deleteInstanceFamilyLevel() { this->instanceFamilyLevel_ = nullptr;};
        inline string getInstanceFamilyLevel() const { DARABONBA_PTR_GET_DEFAULT(instanceFamilyLevel_, "") };
        inline InstanceType& setInstanceFamilyLevel(string instanceFamilyLevel) { DARABONBA_PTR_SET_VALUE(instanceFamilyLevel_, instanceFamilyLevel) };


        // instancePpsRx Field Functions 
        bool hasInstancePpsRx() const { return this->instancePpsRx_ != nullptr;};
        void deleteInstancePpsRx() { this->instancePpsRx_ = nullptr;};
        inline int64_t getInstancePpsRx() const { DARABONBA_PTR_GET_DEFAULT(instancePpsRx_, 0L) };
        inline InstanceType& setInstancePpsRx(int64_t instancePpsRx) { DARABONBA_PTR_SET_VALUE(instancePpsRx_, instancePpsRx) };


        // instancePpsTx Field Functions 
        bool hasInstancePpsTx() const { return this->instancePpsTx_ != nullptr;};
        void deleteInstancePpsTx() { this->instancePpsTx_ = nullptr;};
        inline int64_t getInstancePpsTx() const { DARABONBA_PTR_GET_DEFAULT(instancePpsTx_, 0L) };
        inline InstanceType& setInstancePpsTx(int64_t instancePpsTx) { DARABONBA_PTR_SET_VALUE(instancePpsTx_, instancePpsTx) };


        // instanceTypeFamily Field Functions 
        bool hasInstanceTypeFamily() const { return this->instanceTypeFamily_ != nullptr;};
        void deleteInstanceTypeFamily() { this->instanceTypeFamily_ = nullptr;};
        inline string getInstanceTypeFamily() const { DARABONBA_PTR_GET_DEFAULT(instanceTypeFamily_, "") };
        inline InstanceType& setInstanceTypeFamily(string instanceTypeFamily) { DARABONBA_PTR_SET_VALUE(instanceTypeFamily_, instanceTypeFamily) };


        // instanceTypeId Field Functions 
        bool hasInstanceTypeId() const { return this->instanceTypeId_ != nullptr;};
        void deleteInstanceTypeId() { this->instanceTypeId_ = nullptr;};
        inline string getInstanceTypeId() const { DARABONBA_PTR_GET_DEFAULT(instanceTypeId_, "") };
        inline InstanceType& setInstanceTypeId(string instanceTypeId) { DARABONBA_PTR_SET_VALUE(instanceTypeId_, instanceTypeId) };


        // jumboFrameSupport Field Functions 
        bool hasJumboFrameSupport() const { return this->jumboFrameSupport_ != nullptr;};
        void deleteJumboFrameSupport() { this->jumboFrameSupport_ = nullptr;};
        inline bool getJumboFrameSupport() const { DARABONBA_PTR_GET_DEFAULT(jumboFrameSupport_, false) };
        inline InstanceType& setJumboFrameSupport(bool jumboFrameSupport) { DARABONBA_PTR_SET_VALUE(jumboFrameSupport_, jumboFrameSupport) };


        // localStorageAmount Field Functions 
        bool hasLocalStorageAmount() const { return this->localStorageAmount_ != nullptr;};
        void deleteLocalStorageAmount() { this->localStorageAmount_ = nullptr;};
        inline int32_t getLocalStorageAmount() const { DARABONBA_PTR_GET_DEFAULT(localStorageAmount_, 0) };
        inline InstanceType& setLocalStorageAmount(int32_t localStorageAmount) { DARABONBA_PTR_SET_VALUE(localStorageAmount_, localStorageAmount) };


        // localStorageCapacity Field Functions 
        bool hasLocalStorageCapacity() const { return this->localStorageCapacity_ != nullptr;};
        void deleteLocalStorageCapacity() { this->localStorageCapacity_ = nullptr;};
        inline int64_t getLocalStorageCapacity() const { DARABONBA_PTR_GET_DEFAULT(localStorageCapacity_, 0L) };
        inline InstanceType& setLocalStorageCapacity(int64_t localStorageCapacity) { DARABONBA_PTR_SET_VALUE(localStorageCapacity_, localStorageCapacity) };


        // localStorageCategory Field Functions 
        bool hasLocalStorageCategory() const { return this->localStorageCategory_ != nullptr;};
        void deleteLocalStorageCategory() { this->localStorageCategory_ = nullptr;};
        inline string getLocalStorageCategory() const { DARABONBA_PTR_GET_DEFAULT(localStorageCategory_, "") };
        inline InstanceType& setLocalStorageCategory(string localStorageCategory) { DARABONBA_PTR_SET_VALUE(localStorageCategory_, localStorageCategory) };


        // maximumQueueNumberPerEni Field Functions 
        bool hasMaximumQueueNumberPerEni() const { return this->maximumQueueNumberPerEni_ != nullptr;};
        void deleteMaximumQueueNumberPerEni() { this->maximumQueueNumberPerEni_ = nullptr;};
        inline int32_t getMaximumQueueNumberPerEni() const { DARABONBA_PTR_GET_DEFAULT(maximumQueueNumberPerEni_, 0) };
        inline InstanceType& setMaximumQueueNumberPerEni(int32_t maximumQueueNumberPerEni) { DARABONBA_PTR_SET_VALUE(maximumQueueNumberPerEni_, maximumQueueNumberPerEni) };


        // memorySize Field Functions 
        bool hasMemorySize() const { return this->memorySize_ != nullptr;};
        void deleteMemorySize() { this->memorySize_ = nullptr;};
        inline int32_t getMemorySize() const { DARABONBA_PTR_GET_DEFAULT(memorySize_, 0) };
        inline InstanceType& setMemorySize(int32_t memorySize) { DARABONBA_PTR_SET_VALUE(memorySize_, memorySize) };


        // networkCardQuantity Field Functions 
        bool hasNetworkCardQuantity() const { return this->networkCardQuantity_ != nullptr;};
        void deleteNetworkCardQuantity() { this->networkCardQuantity_ = nullptr;};
        inline int32_t getNetworkCardQuantity() const { DARABONBA_PTR_GET_DEFAULT(networkCardQuantity_, 0) };
        inline InstanceType& setNetworkCardQuantity(int32_t networkCardQuantity) { DARABONBA_PTR_SET_VALUE(networkCardQuantity_, networkCardQuantity) };


        // networkEncryptionSupport Field Functions 
        bool hasNetworkEncryptionSupport() const { return this->networkEncryptionSupport_ != nullptr;};
        void deleteNetworkEncryptionSupport() { this->networkEncryptionSupport_ = nullptr;};
        inline bool getNetworkEncryptionSupport() const { DARABONBA_PTR_GET_DEFAULT(networkEncryptionSupport_, false) };
        inline InstanceType& setNetworkEncryptionSupport(bool networkEncryptionSupport) { DARABONBA_PTR_SET_VALUE(networkEncryptionSupport_, networkEncryptionSupport) };


        // nvmeSupport Field Functions 
        bool hasNvmeSupport() const { return this->nvmeSupport_ != nullptr;};
        void deleteNvmeSupport() { this->nvmeSupport_ = nullptr;};
        inline string getNvmeSupport() const { DARABONBA_PTR_GET_DEFAULT(nvmeSupport_, "") };
        inline InstanceType& setNvmeSupport(string nvmeSupport) { DARABONBA_PTR_SET_VALUE(nvmeSupport_, nvmeSupport) };


        // primaryEniQueueNumber Field Functions 
        bool hasPrimaryEniQueueNumber() const { return this->primaryEniQueueNumber_ != nullptr;};
        void deletePrimaryEniQueueNumber() { this->primaryEniQueueNumber_ = nullptr;};
        inline int32_t getPrimaryEniQueueNumber() const { DARABONBA_PTR_GET_DEFAULT(primaryEniQueueNumber_, 0) };
        inline InstanceType& setPrimaryEniQueueNumber(int32_t primaryEniQueueNumber) { DARABONBA_PTR_SET_VALUE(primaryEniQueueNumber_, primaryEniQueueNumber) };


        // queuePairNumber Field Functions 
        bool hasQueuePairNumber() const { return this->queuePairNumber_ != nullptr;};
        void deleteQueuePairNumber() { this->queuePairNumber_ = nullptr;};
        inline int32_t getQueuePairNumber() const { DARABONBA_PTR_GET_DEFAULT(queuePairNumber_, 0) };
        inline InstanceType& setQueuePairNumber(int32_t queuePairNumber) { DARABONBA_PTR_SET_VALUE(queuePairNumber_, queuePairNumber) };


        // secondaryEniQueueNumber Field Functions 
        bool hasSecondaryEniQueueNumber() const { return this->secondaryEniQueueNumber_ != nullptr;};
        void deleteSecondaryEniQueueNumber() { this->secondaryEniQueueNumber_ = nullptr;};
        inline int32_t getSecondaryEniQueueNumber() const { DARABONBA_PTR_GET_DEFAULT(secondaryEniQueueNumber_, 0) };
        inline InstanceType& setSecondaryEniQueueNumber(int32_t secondaryEniQueueNumber) { DARABONBA_PTR_SET_VALUE(secondaryEniQueueNumber_, secondaryEniQueueNumber) };


        // supportedBootModes Field Functions 
        bool hasSupportedBootModes() const { return this->supportedBootModes_ != nullptr;};
        void deleteSupportedBootModes() { this->supportedBootModes_ = nullptr;};
        inline const InstanceType::SupportedBootModes & getSupportedBootModes() const { DARABONBA_PTR_GET_CONST(supportedBootModes_, InstanceType::SupportedBootModes) };
        inline InstanceType::SupportedBootModes getSupportedBootModes() { DARABONBA_PTR_GET(supportedBootModes_, InstanceType::SupportedBootModes) };
        inline InstanceType& setSupportedBootModes(const InstanceType::SupportedBootModes & supportedBootModes) { DARABONBA_PTR_SET_VALUE(supportedBootModes_, supportedBootModes) };
        inline InstanceType& setSupportedBootModes(InstanceType::SupportedBootModes && supportedBootModes) { DARABONBA_PTR_SET_RVALUE(supportedBootModes_, supportedBootModes) };


        // totalEniQueueQuantity Field Functions 
        bool hasTotalEniQueueQuantity() const { return this->totalEniQueueQuantity_ != nullptr;};
        void deleteTotalEniQueueQuantity() { this->totalEniQueueQuantity_ = nullptr;};
        inline int32_t getTotalEniQueueQuantity() const { DARABONBA_PTR_GET_DEFAULT(totalEniQueueQuantity_, 0) };
        inline InstanceType& setTotalEniQueueQuantity(int32_t totalEniQueueQuantity) { DARABONBA_PTR_SET_VALUE(totalEniQueueQuantity_, totalEniQueueQuantity) };


      protected:
        shared_ptr<int32_t> baselineCredit_ {};
        shared_ptr<int32_t> cpuCoreCount_ {};
        shared_ptr<int64_t> diskQuantity_ {};
        shared_ptr<int32_t> eniIpv6AddressQuantity_ {};
        shared_ptr<int32_t> eniPrivateIpAddressQuantity_ {};
        shared_ptr<int32_t> eniQuantity_ {};
        shared_ptr<int32_t> eniTotalQuantity_ {};
        shared_ptr<bool> eniTrunkSupported_ {};
        shared_ptr<int32_t> eriQuantity_ {};
        shared_ptr<int32_t> initialCredit_ {};
        shared_ptr<int64_t> instanceBandwidthRx_ {};
        shared_ptr<int64_t> instanceBandwidthTx_ {};
        shared_ptr<string> instanceCategory_ {};
        shared_ptr<string> instanceFamilyLevel_ {};
        shared_ptr<int64_t> instancePpsRx_ {};
        shared_ptr<int64_t> instancePpsTx_ {};
        shared_ptr<string> instanceTypeFamily_ {};
        shared_ptr<string> instanceTypeId_ {};
        shared_ptr<bool> jumboFrameSupport_ {};
        shared_ptr<int32_t> localStorageAmount_ {};
        shared_ptr<int64_t> localStorageCapacity_ {};
        shared_ptr<string> localStorageCategory_ {};
        shared_ptr<int32_t> maximumQueueNumberPerEni_ {};
        shared_ptr<int32_t> memorySize_ {};
        shared_ptr<int32_t> networkCardQuantity_ {};
        shared_ptr<bool> networkEncryptionSupport_ {};
        shared_ptr<string> nvmeSupport_ {};
        shared_ptr<int32_t> primaryEniQueueNumber_ {};
        shared_ptr<int32_t> queuePairNumber_ {};
        shared_ptr<int32_t> secondaryEniQueueNumber_ {};
        shared_ptr<InstanceType::SupportedBootModes> supportedBootModes_ {};
        shared_ptr<int32_t> totalEniQueueQuantity_ {};
      };

      virtual bool empty() const override { return this->instanceType_ == nullptr; };
      // instanceType Field Functions 
      bool hasInstanceType() const { return this->instanceType_ != nullptr;};
      void deleteInstanceType() { this->instanceType_ = nullptr;};
      inline const vector<InstanceTypes::InstanceType> & getInstanceType() const { DARABONBA_PTR_GET_CONST(instanceType_, vector<InstanceTypes::InstanceType>) };
      inline vector<InstanceTypes::InstanceType> getInstanceType() { DARABONBA_PTR_GET(instanceType_, vector<InstanceTypes::InstanceType>) };
      inline InstanceTypes& setInstanceType(const vector<InstanceTypes::InstanceType> & instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };
      inline InstanceTypes& setInstanceType(vector<InstanceTypes::InstanceType> && instanceType) { DARABONBA_PTR_SET_RVALUE(instanceType_, instanceType) };


    protected:
      shared_ptr<vector<InstanceTypes::InstanceType>> instanceType_ {};
    };

    virtual bool empty() const override { return this->instanceTypes_ == nullptr
        && this->requestId_ == nullptr; };
    // instanceTypes Field Functions 
    bool hasInstanceTypes() const { return this->instanceTypes_ != nullptr;};
    void deleteInstanceTypes() { this->instanceTypes_ = nullptr;};
    inline const DescribeRCInstanceTypesResponseBody::InstanceTypes & getInstanceTypes() const { DARABONBA_PTR_GET_CONST(instanceTypes_, DescribeRCInstanceTypesResponseBody::InstanceTypes) };
    inline DescribeRCInstanceTypesResponseBody::InstanceTypes getInstanceTypes() { DARABONBA_PTR_GET(instanceTypes_, DescribeRCInstanceTypesResponseBody::InstanceTypes) };
    inline DescribeRCInstanceTypesResponseBody& setInstanceTypes(const DescribeRCInstanceTypesResponseBody::InstanceTypes & instanceTypes) { DARABONBA_PTR_SET_VALUE(instanceTypes_, instanceTypes) };
    inline DescribeRCInstanceTypesResponseBody& setInstanceTypes(DescribeRCInstanceTypesResponseBody::InstanceTypes && instanceTypes) { DARABONBA_PTR_SET_RVALUE(instanceTypes_, instanceTypes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRCInstanceTypesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<DescribeRCInstanceTypesResponseBody::InstanceTypes> instanceTypes_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
