// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVPCTUNNELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVPCTUNNELRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class GetVpcTunnelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Routes, routes_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
      DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
    };
    friend void from_json(const Darabonba::Json& j, GetVpcTunnelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Routes, routes_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
      DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
    };
    GetVpcTunnelResponseBody() = default ;
    GetVpcTunnelResponseBody(const GetVpcTunnelResponseBody &) = default ;
    GetVpcTunnelResponseBody(GetVpcTunnelResponseBody &&) = default ;
    GetVpcTunnelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVpcTunnelResponseBody() = default ;
    GetVpcTunnelResponseBody& operator=(const GetVpcTunnelResponseBody &) = default ;
    GetVpcTunnelResponseBody& operator=(GetVpcTunnelResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Routes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Routes& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(References, references_);
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
      };
      friend void from_json(const Darabonba::Json& j, Routes& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(References, references_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
      };
      Routes() = default ;
      Routes(const Routes &) = default ;
      Routes(Routes &&) = default ;
      Routes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Routes() = default ;
      Routes& operator=(const Routes &) = default ;
      Routes& operator=(Routes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class References : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const References& obj) { 
          DARABONBA_PTR_TO_JSON(OriginPools, originPools_);
          DARABONBA_PTR_TO_JSON(Records, records_);
          DARABONBA_PTR_TO_JSON(SiteId, siteId_);
          DARABONBA_PTR_TO_JSON(SiteName, siteName_);
        };
        friend void from_json(const Darabonba::Json& j, References& obj) { 
          DARABONBA_PTR_FROM_JSON(OriginPools, originPools_);
          DARABONBA_PTR_FROM_JSON(Records, records_);
          DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
          DARABONBA_PTR_FROM_JSON(SiteName, siteName_);
        };
        References() = default ;
        References(const References &) = default ;
        References(References &&) = default ;
        References(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~References() = default ;
        References& operator=(const References &) = default ;
        References& operator=(References &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Records : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Records& obj) { 
            DARABONBA_PTR_TO_JSON(RecordId, recordId_);
            DARABONBA_PTR_TO_JSON(RecordName, recordName_);
          };
          friend void from_json(const Darabonba::Json& j, Records& obj) { 
            DARABONBA_PTR_FROM_JSON(RecordId, recordId_);
            DARABONBA_PTR_FROM_JSON(RecordName, recordName_);
          };
          Records() = default ;
          Records(const Records &) = default ;
          Records(Records &&) = default ;
          Records(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Records() = default ;
          Records& operator=(const Records &) = default ;
          Records& operator=(Records &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->recordId_ == nullptr
        && this->recordName_ == nullptr; };
          // recordId Field Functions 
          bool hasRecordId() const { return this->recordId_ != nullptr;};
          void deleteRecordId() { this->recordId_ = nullptr;};
          inline int64_t getRecordId() const { DARABONBA_PTR_GET_DEFAULT(recordId_, 0L) };
          inline Records& setRecordId(int64_t recordId) { DARABONBA_PTR_SET_VALUE(recordId_, recordId) };


          // recordName Field Functions 
          bool hasRecordName() const { return this->recordName_ != nullptr;};
          void deleteRecordName() { this->recordName_ = nullptr;};
          inline string getRecordName() const { DARABONBA_PTR_GET_DEFAULT(recordName_, "") };
          inline Records& setRecordName(string recordName) { DARABONBA_PTR_SET_VALUE(recordName_, recordName) };


        protected:
          // The record ID.
          shared_ptr<int64_t> recordId_ {};
          // The record name.
          shared_ptr<string> recordName_ {};
        };

        class OriginPools : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OriginPools& obj) { 
            DARABONBA_PTR_TO_JSON(OriginPoolId, originPoolId_);
            DARABONBA_PTR_TO_JSON(OriginPoolName, originPoolName_);
          };
          friend void from_json(const Darabonba::Json& j, OriginPools& obj) { 
            DARABONBA_PTR_FROM_JSON(OriginPoolId, originPoolId_);
            DARABONBA_PTR_FROM_JSON(OriginPoolName, originPoolName_);
          };
          OriginPools() = default ;
          OriginPools(const OriginPools &) = default ;
          OriginPools(OriginPools &&) = default ;
          OriginPools(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OriginPools() = default ;
          OriginPools& operator=(const OriginPools &) = default ;
          OriginPools& operator=(OriginPools &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->originPoolId_ == nullptr
        && this->originPoolName_ == nullptr; };
          // originPoolId Field Functions 
          bool hasOriginPoolId() const { return this->originPoolId_ != nullptr;};
          void deleteOriginPoolId() { this->originPoolId_ = nullptr;};
          inline int64_t getOriginPoolId() const { DARABONBA_PTR_GET_DEFAULT(originPoolId_, 0L) };
          inline OriginPools& setOriginPoolId(int64_t originPoolId) { DARABONBA_PTR_SET_VALUE(originPoolId_, originPoolId) };


          // originPoolName Field Functions 
          bool hasOriginPoolName() const { return this->originPoolName_ != nullptr;};
          void deleteOriginPoolName() { this->originPoolName_ = nullptr;};
          inline string getOriginPoolName() const { DARABONBA_PTR_GET_DEFAULT(originPoolName_, "") };
          inline OriginPools& setOriginPoolName(string originPoolName) { DARABONBA_PTR_SET_VALUE(originPoolName_, originPoolName) };


        protected:
          // The origin pool ID.
          shared_ptr<int64_t> originPoolId_ {};
          // The origin pool name.
          shared_ptr<string> originPoolName_ {};
        };

        virtual bool empty() const override { return this->originPools_ == nullptr
        && this->records_ == nullptr && this->siteId_ == nullptr && this->siteName_ == nullptr; };
        // originPools Field Functions 
        bool hasOriginPools() const { return this->originPools_ != nullptr;};
        void deleteOriginPools() { this->originPools_ = nullptr;};
        inline const vector<References::OriginPools> & getOriginPools() const { DARABONBA_PTR_GET_CONST(originPools_, vector<References::OriginPools>) };
        inline vector<References::OriginPools> getOriginPools() { DARABONBA_PTR_GET(originPools_, vector<References::OriginPools>) };
        inline References& setOriginPools(const vector<References::OriginPools> & originPools) { DARABONBA_PTR_SET_VALUE(originPools_, originPools) };
        inline References& setOriginPools(vector<References::OriginPools> && originPools) { DARABONBA_PTR_SET_RVALUE(originPools_, originPools) };


        // records Field Functions 
        bool hasRecords() const { return this->records_ != nullptr;};
        void deleteRecords() { this->records_ = nullptr;};
        inline const vector<References::Records> & getRecords() const { DARABONBA_PTR_GET_CONST(records_, vector<References::Records>) };
        inline vector<References::Records> getRecords() { DARABONBA_PTR_GET(records_, vector<References::Records>) };
        inline References& setRecords(const vector<References::Records> & records) { DARABONBA_PTR_SET_VALUE(records_, records) };
        inline References& setRecords(vector<References::Records> && records) { DARABONBA_PTR_SET_RVALUE(records_, records) };


        // siteId Field Functions 
        bool hasSiteId() const { return this->siteId_ != nullptr;};
        void deleteSiteId() { this->siteId_ = nullptr;};
        inline int64_t getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, 0L) };
        inline References& setSiteId(int64_t siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


        // siteName Field Functions 
        bool hasSiteName() const { return this->siteName_ != nullptr;};
        void deleteSiteName() { this->siteName_ = nullptr;};
        inline string getSiteName() const { DARABONBA_PTR_GET_DEFAULT(siteName_, "") };
        inline References& setSiteName(string siteName) { DARABONBA_PTR_SET_VALUE(siteName_, siteName) };


      protected:
        // The list of origin pools that reference the tunnel route.
        shared_ptr<vector<References::OriginPools>> originPools_ {};
        // The list of DNS records that reference the tunnel route.
        shared_ptr<vector<References::Records>> records_ {};
        // The site ID.
        shared_ptr<int64_t> siteId_ {};
        // The site name.
        shared_ptr<string> siteName_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->endpoint_ == nullptr && this->references_ == nullptr && this->region_ == nullptr && this->status_ == nullptr
        && this->tunnelRouteId_ == nullptr && this->type_ == nullptr && this->updateTime_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr
        && this->vpcTunnelId_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Routes& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Routes& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline Routes& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // references Field Functions 
      bool hasReferences() const { return this->references_ != nullptr;};
      void deleteReferences() { this->references_ = nullptr;};
      inline const vector<Routes::References> & getReferences() const { DARABONBA_PTR_GET_CONST(references_, vector<Routes::References>) };
      inline vector<Routes::References> getReferences() { DARABONBA_PTR_GET(references_, vector<Routes::References>) };
      inline Routes& setReferences(const vector<Routes::References> & references) { DARABONBA_PTR_SET_VALUE(references_, references) };
      inline Routes& setReferences(vector<Routes::References> && references) { DARABONBA_PTR_SET_RVALUE(references_, references) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Routes& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Routes& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tunnelRouteId Field Functions 
      bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
      void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
      inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
      inline Routes& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Routes& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Routes& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // vSwitchIds Field Functions 
      bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
      void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
      inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
      inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
      inline Routes& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
      inline Routes& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Routes& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // vpcTunnelId Field Functions 
      bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
      void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
      inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
      inline Routes& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


    protected:
      // The creation time in UTC.
      shared_ptr<string> createTime_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The cloud resource identity. For ECS, ALB, NLB, CLB, and ENI, it is the instance ID. For OSS, it is the bucket name. For IpTarget, it is the destination IP address in the VPC. For VpcDomain, it is the domain name that can be parsed in the VPC. For RDS, it is the RDS internal network connection domain name.
      shared_ptr<string> endpoint_ {};
      // The resources that reference the tunnel route, grouped by site. An empty array is returned if no resources reference the route.
      shared_ptr<vector<Routes::References>> references_ {};
      // The region where the cloud resource is located.
      shared_ptr<string> region_ {};
      // The tunnel route status.
      shared_ptr<string> status_ {};
      // The tunnel route ID.
      shared_ptr<int64_t> tunnelRouteId_ {};
      // The cloud resource type.
      shared_ptr<string> type_ {};
      // The update time in UTC.
      shared_ptr<string> updateTime_ {};
      // The list of vSwitch IDs.
      shared_ptr<vector<string>> vSwitchIds_ {};
      // The instance ID of the VPC-connected instance where the cloud resource resides. This field is empty if not specified.
      shared_ptr<string> vpcId_ {};
      // The parent VPC tunnel ID.
      shared_ptr<int64_t> vpcTunnelId_ {};
    };

    virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr && this->routes_ == nullptr && this->status_ == nullptr
        && this->updateTime_ == nullptr && this->vpcTunnelId_ == nullptr; };
    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetVpcTunnelResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetVpcTunnelResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetVpcTunnelResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVpcTunnelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // routes Field Functions 
    bool hasRoutes() const { return this->routes_ != nullptr;};
    void deleteRoutes() { this->routes_ = nullptr;};
    inline const vector<GetVpcTunnelResponseBody::Routes> & getRoutes() const { DARABONBA_PTR_GET_CONST(routes_, vector<GetVpcTunnelResponseBody::Routes>) };
    inline vector<GetVpcTunnelResponseBody::Routes> getRoutes() { DARABONBA_PTR_GET(routes_, vector<GetVpcTunnelResponseBody::Routes>) };
    inline GetVpcTunnelResponseBody& setRoutes(const vector<GetVpcTunnelResponseBody::Routes> & routes) { DARABONBA_PTR_SET_VALUE(routes_, routes) };
    inline GetVpcTunnelResponseBody& setRoutes(vector<GetVpcTunnelResponseBody::Routes> && routes) { DARABONBA_PTR_SET_RVALUE(routes_, routes) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetVpcTunnelResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetVpcTunnelResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    // vpcTunnelId Field Functions 
    bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
    void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
    inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
    inline GetVpcTunnelResponseBody& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


  protected:
    // The creation time in UTC.
    shared_ptr<string> createTime_ {};
    // The description.
    shared_ptr<string> description_ {};
    // The VPC tunnel name.
    shared_ptr<string> name_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of tunnel routes, including the referenced resources for each route.
    shared_ptr<vector<GetVpcTunnelResponseBody::Routes>> routes_ {};
    // The VPC tunnel status.
    shared_ptr<string> status_ {};
    // The update time in UTC.
    shared_ptr<string> updateTime_ {};
    // The VPC tunnel ID.
    shared_ptr<int64_t> vpcTunnelId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
