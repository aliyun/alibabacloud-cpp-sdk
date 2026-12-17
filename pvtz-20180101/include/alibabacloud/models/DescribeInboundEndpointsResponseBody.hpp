// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINBOUNDENDPOINTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINBOUNDENDPOINTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Pvtz20180101
{
namespace Models
{
  class DescribeInboundEndpointsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInboundEndpointsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(InboundEndpoints, inboundEndpoints_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalItems, totalItems_);
      DARABONBA_PTR_TO_JSON(TotalPages, totalPages_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInboundEndpointsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(InboundEndpoints, inboundEndpoints_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalItems, totalItems_);
      DARABONBA_PTR_FROM_JSON(TotalPages, totalPages_);
    };
    DescribeInboundEndpointsResponseBody() = default ;
    DescribeInboundEndpointsResponseBody(const DescribeInboundEndpointsResponseBody &) = default ;
    DescribeInboundEndpointsResponseBody(DescribeInboundEndpointsResponseBody &&) = default ;
    DescribeInboundEndpointsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInboundEndpointsResponseBody() = default ;
    DescribeInboundEndpointsResponseBody& operator=(const DescribeInboundEndpointsResponseBody &) = default ;
    DescribeInboundEndpointsResponseBody& operator=(DescribeInboundEndpointsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class InboundEndpoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InboundEndpoints& obj) { 
        DARABONBA_PTR_TO_JSON(InboundEndpoint, inboundEndpoint_);
      };
      friend void from_json(const Darabonba::Json& j, InboundEndpoints& obj) { 
        DARABONBA_PTR_FROM_JSON(InboundEndpoint, inboundEndpoint_);
      };
      InboundEndpoints() = default ;
      InboundEndpoints(const InboundEndpoints &) = default ;
      InboundEndpoints(InboundEndpoints &&) = default ;
      InboundEndpoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InboundEndpoints() = default ;
      InboundEndpoints& operator=(const InboundEndpoints &) = default ;
      InboundEndpoints& operator=(InboundEndpoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class InboundEndpoint : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InboundEndpoint& obj) { 
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(CreateTimestamp, createTimestamp_);
          DARABONBA_PTR_TO_JSON(EndpointType, endpointType_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IpConfigs, ipConfigs_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
          DARABONBA_PTR_TO_JSON(SpecVersion, specVersion_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
          DARABONBA_PTR_TO_JSON(UpdateTimestamp, updateTimestamp_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
          DARABONBA_PTR_TO_JSON(VpcName, vpcName_);
          DARABONBA_PTR_TO_JSON(VpcRegionId, vpcRegionId_);
        };
        friend void from_json(const Darabonba::Json& j, InboundEndpoint& obj) { 
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(CreateTimestamp, createTimestamp_);
          DARABONBA_PTR_FROM_JSON(EndpointType, endpointType_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IpConfigs, ipConfigs_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
          DARABONBA_PTR_FROM_JSON(SpecVersion, specVersion_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
          DARABONBA_PTR_FROM_JSON(UpdateTimestamp, updateTimestamp_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
          DARABONBA_PTR_FROM_JSON(VpcName, vpcName_);
          DARABONBA_PTR_FROM_JSON(VpcRegionId, vpcRegionId_);
        };
        InboundEndpoint() = default ;
        InboundEndpoint(const InboundEndpoint &) = default ;
        InboundEndpoint(InboundEndpoint &&) = default ;
        InboundEndpoint(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InboundEndpoint() = default ;
        InboundEndpoint& operator=(const InboundEndpoint &) = default ;
        InboundEndpoint& operator=(InboundEndpoint &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class IpConfigs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const IpConfigs& obj) { 
            DARABONBA_PTR_TO_JSON(IpConfig, ipConfig_);
          };
          friend void from_json(const Darabonba::Json& j, IpConfigs& obj) { 
            DARABONBA_PTR_FROM_JSON(IpConfig, ipConfig_);
          };
          IpConfigs() = default ;
          IpConfigs(const IpConfigs &) = default ;
          IpConfigs(IpConfigs &&) = default ;
          IpConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~IpConfigs() = default ;
          IpConfigs& operator=(const IpConfigs &) = default ;
          IpConfigs& operator=(IpConfigs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class IpConfig : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IpConfig& obj) { 
              DARABONBA_PTR_TO_JSON(AzId, azId_);
              DARABONBA_PTR_TO_JSON(CidrBlock, cidrBlock_);
              DARABONBA_PTR_TO_JSON(Ip, ip_);
              DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
            };
            friend void from_json(const Darabonba::Json& j, IpConfig& obj) { 
              DARABONBA_PTR_FROM_JSON(AzId, azId_);
              DARABONBA_PTR_FROM_JSON(CidrBlock, cidrBlock_);
              DARABONBA_PTR_FROM_JSON(Ip, ip_);
              DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
            };
            IpConfig() = default ;
            IpConfig(const IpConfig &) = default ;
            IpConfig(IpConfig &&) = default ;
            IpConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IpConfig() = default ;
            IpConfig& operator=(const IpConfig &) = default ;
            IpConfig& operator=(IpConfig &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->azId_ == nullptr
        && this->cidrBlock_ == nullptr && this->ip_ == nullptr && this->vSwitchId_ == nullptr; };
            // azId Field Functions 
            bool hasAzId() const { return this->azId_ != nullptr;};
            void deleteAzId() { this->azId_ = nullptr;};
            inline string getAzId() const { DARABONBA_PTR_GET_DEFAULT(azId_, "") };
            inline IpConfig& setAzId(string azId) { DARABONBA_PTR_SET_VALUE(azId_, azId) };


            // cidrBlock Field Functions 
            bool hasCidrBlock() const { return this->cidrBlock_ != nullptr;};
            void deleteCidrBlock() { this->cidrBlock_ = nullptr;};
            inline string getCidrBlock() const { DARABONBA_PTR_GET_DEFAULT(cidrBlock_, "") };
            inline IpConfig& setCidrBlock(string cidrBlock) { DARABONBA_PTR_SET_VALUE(cidrBlock_, cidrBlock) };


            // ip Field Functions 
            bool hasIp() const { return this->ip_ != nullptr;};
            void deleteIp() { this->ip_ = nullptr;};
            inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
            inline IpConfig& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


            // vSwitchId Field Functions 
            bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
            void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
            inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
            inline IpConfig& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


          protected:
            shared_ptr<string> azId_ {};
            shared_ptr<string> cidrBlock_ {};
            shared_ptr<string> ip_ {};
            shared_ptr<string> vSwitchId_ {};
          };

          virtual bool empty() const override { return this->ipConfig_ == nullptr; };
          // ipConfig Field Functions 
          bool hasIpConfig() const { return this->ipConfig_ != nullptr;};
          void deleteIpConfig() { this->ipConfig_ = nullptr;};
          inline const vector<IpConfigs::IpConfig> & getIpConfig() const { DARABONBA_PTR_GET_CONST(ipConfig_, vector<IpConfigs::IpConfig>) };
          inline vector<IpConfigs::IpConfig> getIpConfig() { DARABONBA_PTR_GET(ipConfig_, vector<IpConfigs::IpConfig>) };
          inline IpConfigs& setIpConfig(const vector<IpConfigs::IpConfig> & ipConfig) { DARABONBA_PTR_SET_VALUE(ipConfig_, ipConfig) };
          inline IpConfigs& setIpConfig(vector<IpConfigs::IpConfig> && ipConfig) { DARABONBA_PTR_SET_RVALUE(ipConfig_, ipConfig) };


        protected:
          shared_ptr<vector<IpConfigs::IpConfig>> ipConfig_ {};
        };

        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->createTimestamp_ == nullptr && this->endpointType_ == nullptr && this->id_ == nullptr && this->ipConfigs_ == nullptr && this->name_ == nullptr
        && this->securityGroupId_ == nullptr && this->specVersion_ == nullptr && this->status_ == nullptr && this->updateTime_ == nullptr && this->updateTimestamp_ == nullptr
        && this->vpcId_ == nullptr && this->vpcName_ == nullptr && this->vpcRegionId_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline InboundEndpoint& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // createTimestamp Field Functions 
        bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
        void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
        inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
        inline InboundEndpoint& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


        // endpointType Field Functions 
        bool hasEndpointType() const { return this->endpointType_ != nullptr;};
        void deleteEndpointType() { this->endpointType_ = nullptr;};
        inline string getEndpointType() const { DARABONBA_PTR_GET_DEFAULT(endpointType_, "") };
        inline InboundEndpoint& setEndpointType(string endpointType) { DARABONBA_PTR_SET_VALUE(endpointType_, endpointType) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline InboundEndpoint& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // ipConfigs Field Functions 
        bool hasIpConfigs() const { return this->ipConfigs_ != nullptr;};
        void deleteIpConfigs() { this->ipConfigs_ = nullptr;};
        inline const InboundEndpoint::IpConfigs & getIpConfigs() const { DARABONBA_PTR_GET_CONST(ipConfigs_, InboundEndpoint::IpConfigs) };
        inline InboundEndpoint::IpConfigs getIpConfigs() { DARABONBA_PTR_GET(ipConfigs_, InboundEndpoint::IpConfigs) };
        inline InboundEndpoint& setIpConfigs(const InboundEndpoint::IpConfigs & ipConfigs) { DARABONBA_PTR_SET_VALUE(ipConfigs_, ipConfigs) };
        inline InboundEndpoint& setIpConfigs(InboundEndpoint::IpConfigs && ipConfigs) { DARABONBA_PTR_SET_RVALUE(ipConfigs_, ipConfigs) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline InboundEndpoint& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // securityGroupId Field Functions 
        bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
        void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
        inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
        inline InboundEndpoint& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


        // specVersion Field Functions 
        bool hasSpecVersion() const { return this->specVersion_ != nullptr;};
        void deleteSpecVersion() { this->specVersion_ = nullptr;};
        inline string getSpecVersion() const { DARABONBA_PTR_GET_DEFAULT(specVersion_, "") };
        inline InboundEndpoint& setSpecVersion(string specVersion) { DARABONBA_PTR_SET_VALUE(specVersion_, specVersion) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline InboundEndpoint& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
        inline InboundEndpoint& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


        // updateTimestamp Field Functions 
        bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
        void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
        inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
        inline InboundEndpoint& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline InboundEndpoint& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


        // vpcName Field Functions 
        bool hasVpcName() const { return this->vpcName_ != nullptr;};
        void deleteVpcName() { this->vpcName_ = nullptr;};
        inline string getVpcName() const { DARABONBA_PTR_GET_DEFAULT(vpcName_, "") };
        inline InboundEndpoint& setVpcName(string vpcName) { DARABONBA_PTR_SET_VALUE(vpcName_, vpcName) };


        // vpcRegionId Field Functions 
        bool hasVpcRegionId() const { return this->vpcRegionId_ != nullptr;};
        void deleteVpcRegionId() { this->vpcRegionId_ = nullptr;};
        inline string getVpcRegionId() const { DARABONBA_PTR_GET_DEFAULT(vpcRegionId_, "") };
        inline InboundEndpoint& setVpcRegionId(string vpcRegionId) { DARABONBA_PTR_SET_VALUE(vpcRegionId_, vpcRegionId) };


      protected:
        shared_ptr<string> createTime_ {};
        shared_ptr<int64_t> createTimestamp_ {};
        shared_ptr<string> endpointType_ {};
        shared_ptr<string> id_ {};
        shared_ptr<InboundEndpoint::IpConfigs> ipConfigs_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> securityGroupId_ {};
        shared_ptr<string> specVersion_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> updateTime_ {};
        shared_ptr<int64_t> updateTimestamp_ {};
        shared_ptr<string> vpcId_ {};
        shared_ptr<string> vpcName_ {};
        shared_ptr<string> vpcRegionId_ {};
      };

      virtual bool empty() const override { return this->inboundEndpoint_ == nullptr; };
      // inboundEndpoint Field Functions 
      bool hasInboundEndpoint() const { return this->inboundEndpoint_ != nullptr;};
      void deleteInboundEndpoint() { this->inboundEndpoint_ = nullptr;};
      inline const vector<InboundEndpoints::InboundEndpoint> & getInboundEndpoint() const { DARABONBA_PTR_GET_CONST(inboundEndpoint_, vector<InboundEndpoints::InboundEndpoint>) };
      inline vector<InboundEndpoints::InboundEndpoint> getInboundEndpoint() { DARABONBA_PTR_GET(inboundEndpoint_, vector<InboundEndpoints::InboundEndpoint>) };
      inline InboundEndpoints& setInboundEndpoint(const vector<InboundEndpoints::InboundEndpoint> & inboundEndpoint) { DARABONBA_PTR_SET_VALUE(inboundEndpoint_, inboundEndpoint) };
      inline InboundEndpoints& setInboundEndpoint(vector<InboundEndpoints::InboundEndpoint> && inboundEndpoint) { DARABONBA_PTR_SET_RVALUE(inboundEndpoint_, inboundEndpoint) };


    protected:
      shared_ptr<vector<InboundEndpoints::InboundEndpoint>> inboundEndpoint_ {};
    };

    virtual bool empty() const override { return this->inboundEndpoints_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalItems_ == nullptr && this->totalPages_ == nullptr; };
    // inboundEndpoints Field Functions 
    bool hasInboundEndpoints() const { return this->inboundEndpoints_ != nullptr;};
    void deleteInboundEndpoints() { this->inboundEndpoints_ = nullptr;};
    inline const DescribeInboundEndpointsResponseBody::InboundEndpoints & getInboundEndpoints() const { DARABONBA_PTR_GET_CONST(inboundEndpoints_, DescribeInboundEndpointsResponseBody::InboundEndpoints) };
    inline DescribeInboundEndpointsResponseBody::InboundEndpoints getInboundEndpoints() { DARABONBA_PTR_GET(inboundEndpoints_, DescribeInboundEndpointsResponseBody::InboundEndpoints) };
    inline DescribeInboundEndpointsResponseBody& setInboundEndpoints(const DescribeInboundEndpointsResponseBody::InboundEndpoints & inboundEndpoints) { DARABONBA_PTR_SET_VALUE(inboundEndpoints_, inboundEndpoints) };
    inline DescribeInboundEndpointsResponseBody& setInboundEndpoints(DescribeInboundEndpointsResponseBody::InboundEndpoints && inboundEndpoints) { DARABONBA_PTR_SET_RVALUE(inboundEndpoints_, inboundEndpoints) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeInboundEndpointsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeInboundEndpointsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInboundEndpointsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalItems Field Functions 
    bool hasTotalItems() const { return this->totalItems_ != nullptr;};
    void deleteTotalItems() { this->totalItems_ = nullptr;};
    inline int32_t getTotalItems() const { DARABONBA_PTR_GET_DEFAULT(totalItems_, 0) };
    inline DescribeInboundEndpointsResponseBody& setTotalItems(int32_t totalItems) { DARABONBA_PTR_SET_VALUE(totalItems_, totalItems) };


    // totalPages Field Functions 
    bool hasTotalPages() const { return this->totalPages_ != nullptr;};
    void deleteTotalPages() { this->totalPages_ = nullptr;};
    inline int32_t getTotalPages() const { DARABONBA_PTR_GET_DEFAULT(totalPages_, 0) };
    inline DescribeInboundEndpointsResponseBody& setTotalPages(int32_t totalPages) { DARABONBA_PTR_SET_VALUE(totalPages_, totalPages) };


  protected:
    shared_ptr<DescribeInboundEndpointsResponseBody::InboundEndpoints> inboundEndpoints_ {};
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of items.
    shared_ptr<int32_t> totalItems_ {};
    // The total number of pages.
    shared_ptr<int32_t> totalPages_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
