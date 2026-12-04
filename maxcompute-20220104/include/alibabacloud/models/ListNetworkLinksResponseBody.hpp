// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNETWORKLINKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTNETWORKLINKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListNetworkLinksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNetworkLinksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListNetworkLinksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListNetworkLinksResponseBody() = default ;
    ListNetworkLinksResponseBody(const ListNetworkLinksResponseBody &) = default ;
    ListNetworkLinksResponseBody(ListNetworkLinksResponseBody &&) = default ;
    ListNetworkLinksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNetworkLinksResponseBody() = default ;
    ListNetworkLinksResponseBody& operator=(const ListNetworkLinksResponseBody &) = default ;
    ListNetworkLinksResponseBody& operator=(ListNetworkLinksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(networkLinkInfoList, networkLinkInfoList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(networkLinkInfoList, networkLinkInfoList_);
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
      class NetworkLinkInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetworkLinkInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(passthroughProperties, passthroughProperties_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(reverseaccessProperties, reverseaccessProperties_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, NetworkLinkInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(passthroughProperties, passthroughProperties_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(reverseaccessProperties, reverseaccessProperties_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
        };
        NetworkLinkInfoList() = default ;
        NetworkLinkInfoList(const NetworkLinkInfoList &) = default ;
        NetworkLinkInfoList(NetworkLinkInfoList &&) = default ;
        NetworkLinkInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetworkLinkInfoList() = default ;
        NetworkLinkInfoList& operator=(const NetworkLinkInfoList &) = default ;
        NetworkLinkInfoList& operator=(NetworkLinkInfoList &&) = default ;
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
          // The zone ID.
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
          // The security group in the selected VPC.
          shared_ptr<string> securityGroup_ {};
          // The vSwitch ID.
          shared_ptr<string> vSwitchId_ {};
        };

        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->name_ == nullptr && this->passthroughProperties_ == nullptr && this->region_ == nullptr && this->reverseaccessProperties_ == nullptr && this->status_ == nullptr
        && this->type_ == nullptr && this->vpcId_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline NetworkLinkInfoList& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline NetworkLinkInfoList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // passthroughProperties Field Functions 
        bool hasPassthroughProperties() const { return this->passthroughProperties_ != nullptr;};
        void deletePassthroughProperties() { this->passthroughProperties_ = nullptr;};
        inline const NetworkLinkInfoList::PassthroughProperties & getPassthroughProperties() const { DARABONBA_PTR_GET_CONST(passthroughProperties_, NetworkLinkInfoList::PassthroughProperties) };
        inline NetworkLinkInfoList::PassthroughProperties getPassthroughProperties() { DARABONBA_PTR_GET(passthroughProperties_, NetworkLinkInfoList::PassthroughProperties) };
        inline NetworkLinkInfoList& setPassthroughProperties(const NetworkLinkInfoList::PassthroughProperties & passthroughProperties) { DARABONBA_PTR_SET_VALUE(passthroughProperties_, passthroughProperties) };
        inline NetworkLinkInfoList& setPassthroughProperties(NetworkLinkInfoList::PassthroughProperties && passthroughProperties) { DARABONBA_PTR_SET_RVALUE(passthroughProperties_, passthroughProperties) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline NetworkLinkInfoList& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // reverseaccessProperties Field Functions 
        bool hasReverseaccessProperties() const { return this->reverseaccessProperties_ != nullptr;};
        void deleteReverseaccessProperties() { this->reverseaccessProperties_ = nullptr;};
        inline const NetworkLinkInfoList::ReverseaccessProperties & getReverseaccessProperties() const { DARABONBA_PTR_GET_CONST(reverseaccessProperties_, NetworkLinkInfoList::ReverseaccessProperties) };
        inline NetworkLinkInfoList::ReverseaccessProperties getReverseaccessProperties() { DARABONBA_PTR_GET(reverseaccessProperties_, NetworkLinkInfoList::ReverseaccessProperties) };
        inline NetworkLinkInfoList& setReverseaccessProperties(const NetworkLinkInfoList::ReverseaccessProperties & reverseaccessProperties) { DARABONBA_PTR_SET_VALUE(reverseaccessProperties_, reverseaccessProperties) };
        inline NetworkLinkInfoList& setReverseaccessProperties(NetworkLinkInfoList::ReverseaccessProperties && reverseaccessProperties) { DARABONBA_PTR_SET_RVALUE(reverseaccessProperties_, reverseaccessProperties) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline NetworkLinkInfoList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline NetworkLinkInfoList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline NetworkLinkInfoList& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The creation time of the network connectivity. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // The name of the network link.
        shared_ptr<string> name_ {};
        // The network configuration of the pass-through network connectivity, including the vSwitch and security group. To retrieve this configuration, invoke GetNetworkLink.
        shared_ptr<NetworkLinkInfoList::PassthroughProperties> passthroughProperties_ {};
        // The region ID.
        shared_ptr<string> region_ {};
        // The configuration of the reverse access network connectivity, including the destination address and active zone. To retrieve this configuration, invoke GetNetworkLink.
        shared_ptr<NetworkLinkInfoList::ReverseaccessProperties> reverseaccessProperties_ {};
        // The status.
        shared_ptr<string> status_ {};
        // The network type.
        shared_ptr<string> type_ {};
        // The ID of the VPC associated with the network connectivity.
        shared_ptr<string> vpcId_ {};
      };

      virtual bool empty() const override { return this->networkLinkInfoList_ == nullptr; };
      // networkLinkInfoList Field Functions 
      bool hasNetworkLinkInfoList() const { return this->networkLinkInfoList_ != nullptr;};
      void deleteNetworkLinkInfoList() { this->networkLinkInfoList_ = nullptr;};
      inline const vector<Data::NetworkLinkInfoList> & getNetworkLinkInfoList() const { DARABONBA_PTR_GET_CONST(networkLinkInfoList_, vector<Data::NetworkLinkInfoList>) };
      inline vector<Data::NetworkLinkInfoList> getNetworkLinkInfoList() { DARABONBA_PTR_GET(networkLinkInfoList_, vector<Data::NetworkLinkInfoList>) };
      inline Data& setNetworkLinkInfoList(const vector<Data::NetworkLinkInfoList> & networkLinkInfoList) { DARABONBA_PTR_SET_VALUE(networkLinkInfoList_, networkLinkInfoList) };
      inline Data& setNetworkLinkInfoList(vector<Data::NetworkLinkInfoList> && networkLinkInfoList) { DARABONBA_PTR_SET_RVALUE(networkLinkInfoList_, networkLinkInfoList) };


    protected:
      // The list of network link information.
      shared_ptr<vector<Data::NetworkLinkInfoList>> networkLinkInfoList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListNetworkLinksResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListNetworkLinksResponseBody::Data) };
    inline ListNetworkLinksResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListNetworkLinksResponseBody::Data) };
    inline ListNetworkLinksResponseBody& setData(const ListNetworkLinksResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListNetworkLinksResponseBody& setData(ListNetworkLinksResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListNetworkLinksResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListNetworkLinksResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListNetworkLinksResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListNetworkLinksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The returned data.
    shared_ptr<ListNetworkLinksResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
