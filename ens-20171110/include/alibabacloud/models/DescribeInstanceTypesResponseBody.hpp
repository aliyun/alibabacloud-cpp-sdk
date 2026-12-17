// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINSTANCETYPESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINSTANCETYPESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ens20171110
{
namespace Models
{
  class DescribeInstanceTypesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInstanceTypesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInstanceTypesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(InstanceTypes, instanceTypes_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeInstanceTypesResponseBody() = default ;
    DescribeInstanceTypesResponseBody(const DescribeInstanceTypesResponseBody &) = default ;
    DescribeInstanceTypesResponseBody(DescribeInstanceTypesResponseBody &&) = default ;
    DescribeInstanceTypesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInstanceTypesResponseBody() = default ;
    DescribeInstanceTypesResponseBody& operator=(const DescribeInstanceTypesResponseBody &) = default ;
    DescribeInstanceTypesResponseBody& operator=(DescribeInstanceTypesResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(CpuCoreCount, cpuCoreCount_);
          DARABONBA_PTR_TO_JSON(InstanceBandwidthRx, instanceBandwidthRx_);
          DARABONBA_PTR_TO_JSON(InstanceBandwidthTx, instanceBandwidthTx_);
          DARABONBA_PTR_TO_JSON(InstancePpsRx, instancePpsRx_);
          DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_TO_JSON(InstanceTypeId, instanceTypeId_);
          DARABONBA_PTR_TO_JSON(InstanceTypeName, instanceTypeName_);
          DARABONBA_PTR_TO_JSON(MemorySize, memorySize_);
          DARABONBA_PTR_TO_JSON(QueueNumber, queueNumber_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceType& obj) { 
          DARABONBA_PTR_FROM_JSON(CpuCoreCount, cpuCoreCount_);
          DARABONBA_PTR_FROM_JSON(InstanceBandwidthRx, instanceBandwidthRx_);
          DARABONBA_PTR_FROM_JSON(InstanceBandwidthTx, instanceBandwidthTx_);
          DARABONBA_PTR_FROM_JSON(InstancePpsRx, instancePpsRx_);
          DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_FROM_JSON(InstanceTypeId, instanceTypeId_);
          DARABONBA_PTR_FROM_JSON(InstanceTypeName, instanceTypeName_);
          DARABONBA_PTR_FROM_JSON(MemorySize, memorySize_);
          DARABONBA_PTR_FROM_JSON(QueueNumber, queueNumber_);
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
        virtual bool empty() const override { return this->cpuCoreCount_ == nullptr
        && this->instanceBandwidthRx_ == nullptr && this->instanceBandwidthTx_ == nullptr && this->instancePpsRx_ == nullptr && this->instanceType_ == nullptr && this->instanceTypeId_ == nullptr
        && this->instanceTypeName_ == nullptr && this->memorySize_ == nullptr && this->queueNumber_ == nullptr; };
        // cpuCoreCount Field Functions 
        bool hasCpuCoreCount() const { return this->cpuCoreCount_ != nullptr;};
        void deleteCpuCoreCount() { this->cpuCoreCount_ = nullptr;};
        inline int32_t getCpuCoreCount() const { DARABONBA_PTR_GET_DEFAULT(cpuCoreCount_, 0) };
        inline InstanceType& setCpuCoreCount(int32_t cpuCoreCount) { DARABONBA_PTR_SET_VALUE(cpuCoreCount_, cpuCoreCount) };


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


        // instancePpsRx Field Functions 
        bool hasInstancePpsRx() const { return this->instancePpsRx_ != nullptr;};
        void deleteInstancePpsRx() { this->instancePpsRx_ = nullptr;};
        inline int64_t getInstancePpsRx() const { DARABONBA_PTR_GET_DEFAULT(instancePpsRx_, 0L) };
        inline InstanceType& setInstancePpsRx(int64_t instancePpsRx) { DARABONBA_PTR_SET_VALUE(instancePpsRx_, instancePpsRx) };


        // instanceType Field Functions 
        bool hasInstanceType() const { return this->instanceType_ != nullptr;};
        void deleteInstanceType() { this->instanceType_ = nullptr;};
        inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
        inline InstanceType& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


        // instanceTypeId Field Functions 
        bool hasInstanceTypeId() const { return this->instanceTypeId_ != nullptr;};
        void deleteInstanceTypeId() { this->instanceTypeId_ = nullptr;};
        inline string getInstanceTypeId() const { DARABONBA_PTR_GET_DEFAULT(instanceTypeId_, "") };
        inline InstanceType& setInstanceTypeId(string instanceTypeId) { DARABONBA_PTR_SET_VALUE(instanceTypeId_, instanceTypeId) };


        // instanceTypeName Field Functions 
        bool hasInstanceTypeName() const { return this->instanceTypeName_ != nullptr;};
        void deleteInstanceTypeName() { this->instanceTypeName_ = nullptr;};
        inline string getInstanceTypeName() const { DARABONBA_PTR_GET_DEFAULT(instanceTypeName_, "") };
        inline InstanceType& setInstanceTypeName(string instanceTypeName) { DARABONBA_PTR_SET_VALUE(instanceTypeName_, instanceTypeName) };


        // memorySize Field Functions 
        bool hasMemorySize() const { return this->memorySize_ != nullptr;};
        void deleteMemorySize() { this->memorySize_ = nullptr;};
        inline int32_t getMemorySize() const { DARABONBA_PTR_GET_DEFAULT(memorySize_, 0) };
        inline InstanceType& setMemorySize(int32_t memorySize) { DARABONBA_PTR_SET_VALUE(memorySize_, memorySize) };


        // queueNumber Field Functions 
        bool hasQueueNumber() const { return this->queueNumber_ != nullptr;};
        void deleteQueueNumber() { this->queueNumber_ = nullptr;};
        inline int64_t getQueueNumber() const { DARABONBA_PTR_GET_DEFAULT(queueNumber_, 0L) };
        inline InstanceType& setQueueNumber(int64_t queueNumber) { DARABONBA_PTR_SET_VALUE(queueNumber_, queueNumber) };


      protected:
        shared_ptr<int32_t> cpuCoreCount_ {};
        shared_ptr<int64_t> instanceBandwidthRx_ {};
        shared_ptr<int64_t> instanceBandwidthTx_ {};
        shared_ptr<int64_t> instancePpsRx_ {};
        shared_ptr<string> instanceType_ {};
        shared_ptr<string> instanceTypeId_ {};
        shared_ptr<string> instanceTypeName_ {};
        shared_ptr<int32_t> memorySize_ {};
        shared_ptr<int64_t> queueNumber_ {};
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

    virtual bool empty() const override { return this->code_ == nullptr
        && this->instanceTypes_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline DescribeInstanceTypesResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // instanceTypes Field Functions 
    bool hasInstanceTypes() const { return this->instanceTypes_ != nullptr;};
    void deleteInstanceTypes() { this->instanceTypes_ = nullptr;};
    inline const DescribeInstanceTypesResponseBody::InstanceTypes & getInstanceTypes() const { DARABONBA_PTR_GET_CONST(instanceTypes_, DescribeInstanceTypesResponseBody::InstanceTypes) };
    inline DescribeInstanceTypesResponseBody::InstanceTypes getInstanceTypes() { DARABONBA_PTR_GET(instanceTypes_, DescribeInstanceTypesResponseBody::InstanceTypes) };
    inline DescribeInstanceTypesResponseBody& setInstanceTypes(const DescribeInstanceTypesResponseBody::InstanceTypes & instanceTypes) { DARABONBA_PTR_SET_VALUE(instanceTypes_, instanceTypes) };
    inline DescribeInstanceTypesResponseBody& setInstanceTypes(DescribeInstanceTypesResponseBody::InstanceTypes && instanceTypes) { DARABONBA_PTR_SET_RVALUE(instanceTypes_, instanceTypes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInstanceTypesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The business code. Returns 0 for a successful call and an error code for a failed call.
    shared_ptr<int32_t> code_ {};
    shared_ptr<DescribeInstanceTypesResponseBody::InstanceTypes> instanceTypes_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ens20171110
#endif
