// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTUNNELROUTESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTUNNELROUTESRESPONSEBODY_HPP_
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
  class ListTunnelRoutesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTunnelRoutesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(TotalPage, totalPage_);
      DARABONBA_PTR_TO_JSON(TunnelRoutes, tunnelRoutes_);
    };
    friend void from_json(const Darabonba::Json& j, ListTunnelRoutesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(TotalPage, totalPage_);
      DARABONBA_PTR_FROM_JSON(TunnelRoutes, tunnelRoutes_);
    };
    ListTunnelRoutesResponseBody() = default ;
    ListTunnelRoutesResponseBody(const ListTunnelRoutesResponseBody &) = default ;
    ListTunnelRoutesResponseBody(ListTunnelRoutesResponseBody &&) = default ;
    ListTunnelRoutesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTunnelRoutesResponseBody() = default ;
    ListTunnelRoutesResponseBody& operator=(const ListTunnelRoutesResponseBody &) = default ;
    ListTunnelRoutesResponseBody& operator=(ListTunnelRoutesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TunnelRoutes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TunnelRoutes& obj) { 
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
      friend void from_json(const Darabonba::Json& j, TunnelRoutes& obj) { 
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
      TunnelRoutes() = default ;
      TunnelRoutes(const TunnelRoutes &) = default ;
      TunnelRoutes(TunnelRoutes &&) = default ;
      TunnelRoutes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TunnelRoutes() = default ;
      TunnelRoutes& operator=(const TunnelRoutes &) = default ;
      TunnelRoutes& operator=(TunnelRoutes &&) = default ;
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
      inline TunnelRoutes& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline TunnelRoutes& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline TunnelRoutes& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // references Field Functions 
      bool hasReferences() const { return this->references_ != nullptr;};
      void deleteReferences() { this->references_ = nullptr;};
      inline const vector<TunnelRoutes::References> & getReferences() const { DARABONBA_PTR_GET_CONST(references_, vector<TunnelRoutes::References>) };
      inline vector<TunnelRoutes::References> getReferences() { DARABONBA_PTR_GET(references_, vector<TunnelRoutes::References>) };
      inline TunnelRoutes& setReferences(const vector<TunnelRoutes::References> & references) { DARABONBA_PTR_SET_VALUE(references_, references) };
      inline TunnelRoutes& setReferences(vector<TunnelRoutes::References> && references) { DARABONBA_PTR_SET_RVALUE(references_, references) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline TunnelRoutes& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline TunnelRoutes& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tunnelRouteId Field Functions 
      bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
      void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
      inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
      inline TunnelRoutes& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline TunnelRoutes& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline TunnelRoutes& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // vSwitchIds Field Functions 
      bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
      void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
      inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
      inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
      inline TunnelRoutes& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
      inline TunnelRoutes& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline TunnelRoutes& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // vpcTunnelId Field Functions 
      bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
      void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
      inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
      inline TunnelRoutes& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


    protected:
      // The creation time in UTC.
      shared_ptr<string> createTime_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The cloud resource identity. For ECS, ALB, NLB, CLB, and ENI, this is the instance ID. For OSS, this is the bucket name. For IpTarget, this is the destination IP address in the VPC. For VpcDomain, this is the domain name that can be parsed in the VPC. For RDS, this is the internal network connection domain name of the RDS instance.
      shared_ptr<string> endpoint_ {};
      // The resources that reference the tunnel route, grouped by site. An empty array is returned if no resources reference the route.
      shared_ptr<vector<TunnelRoutes::References>> references_ {};
      // The region where the cloud resource resides.
      shared_ptr<string> region_ {};
      // The status of the tunnel route.
      shared_ptr<string> status_ {};
      // The tunnel route ID.
      shared_ptr<int64_t> tunnelRouteId_ {};
      // The type of the cloud resource.
      shared_ptr<string> type_ {};
      // The update time in UTC.
      shared_ptr<string> updateTime_ {};
      // The list of vSwitch IDs.
      shared_ptr<vector<string>> vSwitchIds_ {};
      // The instance ID of the VPC-connected instance where the cloud resource resides. This parameter is empty if not specified.
      shared_ptr<string> vpcId_ {};
      // The parent VPC tunnel ID.
      shared_ptr<int64_t> vpcTunnelId_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->totalPage_ == nullptr && this->tunnelRoutes_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListTunnelRoutesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListTunnelRoutesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTunnelRoutesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListTunnelRoutesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // totalPage Field Functions 
    bool hasTotalPage() const { return this->totalPage_ != nullptr;};
    void deleteTotalPage() { this->totalPage_ = nullptr;};
    inline int32_t getTotalPage() const { DARABONBA_PTR_GET_DEFAULT(totalPage_, 0) };
    inline ListTunnelRoutesResponseBody& setTotalPage(int32_t totalPage) { DARABONBA_PTR_SET_VALUE(totalPage_, totalPage) };


    // tunnelRoutes Field Functions 
    bool hasTunnelRoutes() const { return this->tunnelRoutes_ != nullptr;};
    void deleteTunnelRoutes() { this->tunnelRoutes_ = nullptr;};
    inline const vector<ListTunnelRoutesResponseBody::TunnelRoutes> & getTunnelRoutes() const { DARABONBA_PTR_GET_CONST(tunnelRoutes_, vector<ListTunnelRoutesResponseBody::TunnelRoutes>) };
    inline vector<ListTunnelRoutesResponseBody::TunnelRoutes> getTunnelRoutes() { DARABONBA_PTR_GET(tunnelRoutes_, vector<ListTunnelRoutesResponseBody::TunnelRoutes>) };
    inline ListTunnelRoutesResponseBody& setTunnelRoutes(const vector<ListTunnelRoutesResponseBody::TunnelRoutes> & tunnelRoutes) { DARABONBA_PTR_SET_VALUE(tunnelRoutes_, tunnelRoutes) };
    inline ListTunnelRoutesResponseBody& setTunnelRoutes(vector<ListTunnelRoutesResponseBody::TunnelRoutes> && tunnelRoutes) { DARABONBA_PTR_SET_RVALUE(tunnelRoutes_, tunnelRoutes) };


  protected:
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
    // The total number of pages.
    shared_ptr<int32_t> totalPage_ {};
    // The tunnel routes.
    shared_ptr<vector<ListTunnelRoutesResponseBody::TunnelRoutes>> tunnelRoutes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
