// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETNETWORKLINKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETNETWORKLINKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetNetworkLinkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetNetworkLinkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetNetworkLinkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetNetworkLinkResponseBody() = default ;
    GetNetworkLinkResponseBody(const GetNetworkLinkResponseBody &) = default ;
    GetNetworkLinkResponseBody(GetNetworkLinkResponseBody &&) = default ;
    GetNetworkLinkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetNetworkLinkResponseBody() = default ;
    GetNetworkLinkResponseBody& operator=(const GetNetworkLinkResponseBody &) = default ;
    GetNetworkLinkResponseBody& operator=(GetNetworkLinkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(passthroughProperties, passthroughProperties_);
        DARABONBA_PTR_TO_JSON(region, region_);
        DARABONBA_PTR_TO_JSON(reverseaccessProperties, reverseaccessProperties_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(passthroughProperties, passthroughProperties_);
        DARABONBA_PTR_FROM_JSON(region, region_);
        DARABONBA_PTR_FROM_JSON(reverseaccessProperties, reverseaccessProperties_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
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
      class ReverseaccessProperties : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReverseaccessProperties& obj) { 
          DARABONBA_PTR_TO_JSON(target, target_);
          DARABONBA_PTR_TO_JSON(zoneId, zoneId_);
        };
        friend void from_json(const Darabonba::Json& j, ReverseaccessProperties& obj) { 
          DARABONBA_PTR_FROM_JSON(target, target_);
          DARABONBA_PTR_FROM_JSON(zoneId, zoneId_);
        };
        ReverseaccessProperties() = default ;
        ReverseaccessProperties(const ReverseaccessProperties &) = default ;
        ReverseaccessProperties(ReverseaccessProperties &&) = default ;
        ReverseaccessProperties(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReverseaccessProperties() = default ;
        ReverseaccessProperties& operator=(const ReverseaccessProperties &) = default ;
        ReverseaccessProperties& operator=(ReverseaccessProperties &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->target_ == nullptr
        && this->zoneId_ == nullptr; };
        // target Field Functions 
        bool hasTarget() const { return this->target_ != nullptr;};
        void deleteTarget() { this->target_ = nullptr;};
        inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
        inline ReverseaccessProperties& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


        // zoneId Field Functions 
        bool hasZoneId() const { return this->zoneId_ != nullptr;};
        void deleteZoneId() { this->zoneId_ = nullptr;};
        inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
        inline ReverseaccessProperties& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


      protected:
        // The destination IP address or domain name and port for reverse access. Multiple destinations are separated by semicolons.
        shared_ptr<string> target_ {};
        // The active zone ID of the reverse access network connectivity.
        shared_ptr<string> zoneId_ {};
      };

      class PassthroughProperties : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PassthroughProperties& obj) { 
          DARABONBA_PTR_TO_JSON(securityGroup, securityGroup_);
          DARABONBA_PTR_TO_JSON(vSwitchId, vSwitchId_);
        };
        friend void from_json(const Darabonba::Json& j, PassthroughProperties& obj) { 
          DARABONBA_PTR_FROM_JSON(securityGroup, securityGroup_);
          DARABONBA_PTR_FROM_JSON(vSwitchId, vSwitchId_);
        };
        PassthroughProperties() = default ;
        PassthroughProperties(const PassthroughProperties &) = default ;
        PassthroughProperties(PassthroughProperties &&) = default ;
        PassthroughProperties(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PassthroughProperties() = default ;
        PassthroughProperties& operator=(const PassthroughProperties &) = default ;
        PassthroughProperties& operator=(PassthroughProperties &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->securityGroup_ == nullptr
        && this->vSwitchId_ == nullptr; };
        // securityGroup Field Functions 
        bool hasSecurityGroup() const { return this->securityGroup_ != nullptr;};
        void deleteSecurityGroup() { this->securityGroup_ = nullptr;};
        inline string getSecurityGroup() const { DARABONBA_PTR_GET_DEFAULT(securityGroup_, "") };
        inline PassthroughProperties& setSecurityGroup(string securityGroup) { DARABONBA_PTR_SET_VALUE(securityGroup_, securityGroup) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline PassthroughProperties& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


      protected:
        // The ID of the security group used by the passthrough connection.
        shared_ptr<string> securityGroup_ {};
        // The ID of the vSwitch used by the passthrough connection.
        shared_ptr<string> vSwitchId_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->name_ == nullptr && this->passthroughProperties_ == nullptr && this->region_ == nullptr && this->reverseaccessProperties_ == nullptr && this->status_ == nullptr
        && this->type_ == nullptr && this->vpcId_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Data& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // passthroughProperties Field Functions 
      bool hasPassthroughProperties() const { return this->passthroughProperties_ != nullptr;};
      void deletePassthroughProperties() { this->passthroughProperties_ = nullptr;};
      inline const Data::PassthroughProperties & getPassthroughProperties() const { DARABONBA_PTR_GET_CONST(passthroughProperties_, Data::PassthroughProperties) };
      inline Data::PassthroughProperties getPassthroughProperties() { DARABONBA_PTR_GET(passthroughProperties_, Data::PassthroughProperties) };
      inline Data& setPassthroughProperties(const Data::PassthroughProperties & passthroughProperties) { DARABONBA_PTR_SET_VALUE(passthroughProperties_, passthroughProperties) };
      inline Data& setPassthroughProperties(Data::PassthroughProperties && passthroughProperties) { DARABONBA_PTR_SET_RVALUE(passthroughProperties_, passthroughProperties) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Data& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // reverseaccessProperties Field Functions 
      bool hasReverseaccessProperties() const { return this->reverseaccessProperties_ != nullptr;};
      void deleteReverseaccessProperties() { this->reverseaccessProperties_ = nullptr;};
      inline const Data::ReverseaccessProperties & getReverseaccessProperties() const { DARABONBA_PTR_GET_CONST(reverseaccessProperties_, Data::ReverseaccessProperties) };
      inline Data::ReverseaccessProperties getReverseaccessProperties() { DARABONBA_PTR_GET(reverseaccessProperties_, Data::ReverseaccessProperties) };
      inline Data& setReverseaccessProperties(const Data::ReverseaccessProperties & reverseaccessProperties) { DARABONBA_PTR_SET_VALUE(reverseaccessProperties_, reverseaccessProperties) };
      inline Data& setReverseaccessProperties(Data::ReverseaccessProperties && reverseaccessProperties) { DARABONBA_PTR_SET_RVALUE(reverseaccessProperties_, reverseaccessProperties) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Data& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    protected:
      // The creation time of the network connectivity. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The name of the network connectivity.
      shared_ptr<string> name_ {};
      // The network configurations of the passthrough network connectivity, including the vSwitch and security group.
      shared_ptr<Data::PassthroughProperties> passthroughProperties_ {};
      // The region ID of the network connectivity.
      shared_ptr<string> region_ {};
      // The configurations of the reverse access network connectivity, including the destination address and active zone.
      shared_ptr<Data::ReverseaccessProperties> reverseaccessProperties_ {};
      // The current status of the network connectivity.
      shared_ptr<string> status_ {};
      // The type of the network connectivity, such as PASSTHROUGH or reverse access (REVERSEACCESS).
      shared_ptr<string> type_ {};
      // The ID of the VPC associated with the network connectivity.
      shared_ptr<string> vpcId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetNetworkLinkResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetNetworkLinkResponseBody::Data) };
    inline GetNetworkLinkResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetNetworkLinkResponseBody::Data) };
    inline GetNetworkLinkResponseBody& setData(const GetNetworkLinkResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetNetworkLinkResponseBody& setData(GetNetworkLinkResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetNetworkLinkResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetNetworkLinkResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetNetworkLinkResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetNetworkLinkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The business data of the network connectivity.
    shared_ptr<GetNetworkLinkResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
