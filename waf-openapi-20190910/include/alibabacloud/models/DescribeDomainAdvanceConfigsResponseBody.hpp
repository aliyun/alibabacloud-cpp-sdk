// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINADVANCECONFIGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINADVANCECONFIGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeDomainAdvanceConfigsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainAdvanceConfigsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DomainConfigs, domainConfigs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainAdvanceConfigsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainConfigs, domainConfigs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeDomainAdvanceConfigsResponseBody() = default ;
    DescribeDomainAdvanceConfigsResponseBody(const DescribeDomainAdvanceConfigsResponseBody &) = default ;
    DescribeDomainAdvanceConfigsResponseBody(DescribeDomainAdvanceConfigsResponseBody &&) = default ;
    DescribeDomainAdvanceConfigsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainAdvanceConfigsResponseBody() = default ;
    DescribeDomainAdvanceConfigsResponseBody& operator=(const DescribeDomainAdvanceConfigsResponseBody &) = default ;
    DescribeDomainAdvanceConfigsResponseBody& operator=(DescribeDomainAdvanceConfigsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DomainConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DomainConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(Profile, profile_);
      };
      friend void from_json(const Darabonba::Json& j, DomainConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(Profile, profile_);
      };
      DomainConfigs() = default ;
      DomainConfigs(const DomainConfigs &) = default ;
      DomainConfigs(DomainConfigs &&) = default ;
      DomainConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DomainConfigs() = default ;
      DomainConfigs& operator=(const DomainConfigs &) = default ;
      DomainConfigs& operator=(DomainConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Profile : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Profile& obj) { 
          DARABONBA_PTR_TO_JSON(CertStatus, certStatus_);
          DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
          DARABONBA_PTR_TO_JSON(Cname, cname_);
          DARABONBA_PTR_TO_JSON(ExclusiveVipStatus, exclusiveVipStatus_);
          DARABONBA_PTR_TO_JSON(GSLBStatus, GSLBStatus_);
          DARABONBA_PTR_TO_JSON(Http2Port, http2Port_);
          DARABONBA_PTR_TO_JSON(HttpPort, httpPort_);
          DARABONBA_PTR_TO_JSON(HttpsPort, httpsPort_);
          DARABONBA_PTR_TO_JSON(Ipv6Status, ipv6Status_);
          DARABONBA_PTR_TO_JSON(ResolvedType, resolvedType_);
          DARABONBA_PTR_TO_JSON(Rs, rs_);
          DARABONBA_PTR_TO_JSON(VipServiceStatus, vipServiceStatus_);
        };
        friend void from_json(const Darabonba::Json& j, Profile& obj) { 
          DARABONBA_PTR_FROM_JSON(CertStatus, certStatus_);
          DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
          DARABONBA_PTR_FROM_JSON(Cname, cname_);
          DARABONBA_PTR_FROM_JSON(ExclusiveVipStatus, exclusiveVipStatus_);
          DARABONBA_PTR_FROM_JSON(GSLBStatus, GSLBStatus_);
          DARABONBA_PTR_FROM_JSON(Http2Port, http2Port_);
          DARABONBA_PTR_FROM_JSON(HttpPort, httpPort_);
          DARABONBA_PTR_FROM_JSON(HttpsPort, httpsPort_);
          DARABONBA_PTR_FROM_JSON(Ipv6Status, ipv6Status_);
          DARABONBA_PTR_FROM_JSON(ResolvedType, resolvedType_);
          DARABONBA_PTR_FROM_JSON(Rs, rs_);
          DARABONBA_PTR_FROM_JSON(VipServiceStatus, vipServiceStatus_);
        };
        Profile() = default ;
        Profile(const Profile &) = default ;
        Profile(Profile &&) = default ;
        Profile(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Profile() = default ;
        Profile& operator=(const Profile &) = default ;
        Profile& operator=(Profile &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->certStatus_ == nullptr
        && this->clusterType_ == nullptr && this->cname_ == nullptr && this->exclusiveVipStatus_ == nullptr && this->GSLBStatus_ == nullptr && this->http2Port_ == nullptr
        && this->httpPort_ == nullptr && this->httpsPort_ == nullptr && this->ipv6Status_ == nullptr && this->resolvedType_ == nullptr && this->rs_ == nullptr
        && this->vipServiceStatus_ == nullptr; };
        // certStatus Field Functions 
        bool hasCertStatus() const { return this->certStatus_ != nullptr;};
        void deleteCertStatus() { this->certStatus_ = nullptr;};
        inline int32_t getCertStatus() const { DARABONBA_PTR_GET_DEFAULT(certStatus_, 0) };
        inline Profile& setCertStatus(int32_t certStatus) { DARABONBA_PTR_SET_VALUE(certStatus_, certStatus) };


        // clusterType Field Functions 
        bool hasClusterType() const { return this->clusterType_ != nullptr;};
        void deleteClusterType() { this->clusterType_ = nullptr;};
        inline int32_t getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, 0) };
        inline Profile& setClusterType(int32_t clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


        // cname Field Functions 
        bool hasCname() const { return this->cname_ != nullptr;};
        void deleteCname() { this->cname_ = nullptr;};
        inline string getCname() const { DARABONBA_PTR_GET_DEFAULT(cname_, "") };
        inline Profile& setCname(string cname) { DARABONBA_PTR_SET_VALUE(cname_, cname) };


        // exclusiveVipStatus Field Functions 
        bool hasExclusiveVipStatus() const { return this->exclusiveVipStatus_ != nullptr;};
        void deleteExclusiveVipStatus() { this->exclusiveVipStatus_ = nullptr;};
        inline int32_t getExclusiveVipStatus() const { DARABONBA_PTR_GET_DEFAULT(exclusiveVipStatus_, 0) };
        inline Profile& setExclusiveVipStatus(int32_t exclusiveVipStatus) { DARABONBA_PTR_SET_VALUE(exclusiveVipStatus_, exclusiveVipStatus) };


        // GSLBStatus Field Functions 
        bool hasGSLBStatus() const { return this->GSLBStatus_ != nullptr;};
        void deleteGSLBStatus() { this->GSLBStatus_ = nullptr;};
        inline string getGSLBStatus() const { DARABONBA_PTR_GET_DEFAULT(GSLBStatus_, "") };
        inline Profile& setGSLBStatus(string GSLBStatus) { DARABONBA_PTR_SET_VALUE(GSLBStatus_, GSLBStatus) };


        // http2Port Field Functions 
        bool hasHttp2Port() const { return this->http2Port_ != nullptr;};
        void deleteHttp2Port() { this->http2Port_ = nullptr;};
        inline const vector<int32_t> & getHttp2Port() const { DARABONBA_PTR_GET_CONST(http2Port_, vector<int32_t>) };
        inline vector<int32_t> getHttp2Port() { DARABONBA_PTR_GET(http2Port_, vector<int32_t>) };
        inline Profile& setHttp2Port(const vector<int32_t> & http2Port) { DARABONBA_PTR_SET_VALUE(http2Port_, http2Port) };
        inline Profile& setHttp2Port(vector<int32_t> && http2Port) { DARABONBA_PTR_SET_RVALUE(http2Port_, http2Port) };


        // httpPort Field Functions 
        bool hasHttpPort() const { return this->httpPort_ != nullptr;};
        void deleteHttpPort() { this->httpPort_ = nullptr;};
        inline const vector<int32_t> & getHttpPort() const { DARABONBA_PTR_GET_CONST(httpPort_, vector<int32_t>) };
        inline vector<int32_t> getHttpPort() { DARABONBA_PTR_GET(httpPort_, vector<int32_t>) };
        inline Profile& setHttpPort(const vector<int32_t> & httpPort) { DARABONBA_PTR_SET_VALUE(httpPort_, httpPort) };
        inline Profile& setHttpPort(vector<int32_t> && httpPort) { DARABONBA_PTR_SET_RVALUE(httpPort_, httpPort) };


        // httpsPort Field Functions 
        bool hasHttpsPort() const { return this->httpsPort_ != nullptr;};
        void deleteHttpsPort() { this->httpsPort_ = nullptr;};
        inline const vector<int32_t> & getHttpsPort() const { DARABONBA_PTR_GET_CONST(httpsPort_, vector<int32_t>) };
        inline vector<int32_t> getHttpsPort() { DARABONBA_PTR_GET(httpsPort_, vector<int32_t>) };
        inline Profile& setHttpsPort(const vector<int32_t> & httpsPort) { DARABONBA_PTR_SET_VALUE(httpsPort_, httpsPort) };
        inline Profile& setHttpsPort(vector<int32_t> && httpsPort) { DARABONBA_PTR_SET_RVALUE(httpsPort_, httpsPort) };


        // ipv6Status Field Functions 
        bool hasIpv6Status() const { return this->ipv6Status_ != nullptr;};
        void deleteIpv6Status() { this->ipv6Status_ = nullptr;};
        inline int32_t getIpv6Status() const { DARABONBA_PTR_GET_DEFAULT(ipv6Status_, 0) };
        inline Profile& setIpv6Status(int32_t ipv6Status) { DARABONBA_PTR_SET_VALUE(ipv6Status_, ipv6Status) };


        // resolvedType Field Functions 
        bool hasResolvedType() const { return this->resolvedType_ != nullptr;};
        void deleteResolvedType() { this->resolvedType_ = nullptr;};
        inline int32_t getResolvedType() const { DARABONBA_PTR_GET_DEFAULT(resolvedType_, 0) };
        inline Profile& setResolvedType(int32_t resolvedType) { DARABONBA_PTR_SET_VALUE(resolvedType_, resolvedType) };


        // rs Field Functions 
        bool hasRs() const { return this->rs_ != nullptr;};
        void deleteRs() { this->rs_ = nullptr;};
        inline const vector<string> & getRs() const { DARABONBA_PTR_GET_CONST(rs_, vector<string>) };
        inline vector<string> getRs() { DARABONBA_PTR_GET(rs_, vector<string>) };
        inline Profile& setRs(const vector<string> & rs) { DARABONBA_PTR_SET_VALUE(rs_, rs) };
        inline Profile& setRs(vector<string> && rs) { DARABONBA_PTR_SET_RVALUE(rs_, rs) };


        // vipServiceStatus Field Functions 
        bool hasVipServiceStatus() const { return this->vipServiceStatus_ != nullptr;};
        void deleteVipServiceStatus() { this->vipServiceStatus_ = nullptr;};
        inline int32_t getVipServiceStatus() const { DARABONBA_PTR_GET_DEFAULT(vipServiceStatus_, 0) };
        inline Profile& setVipServiceStatus(int32_t vipServiceStatus) { DARABONBA_PTR_SET_VALUE(vipServiceStatus_, vipServiceStatus) };


      protected:
        // The certificate status, which indicates the HTTPS protocol status. Valid values:
        // 
        // - **0**: abnormal, such as no certificate uploaded or the uploaded certificate is invalid
        // 
        // - **1**: normal, which indicates that a valid certificate is uploaded
        shared_ptr<int32_t> certStatus_ {};
        // The cluster type of the WAF instance. Valid values:
        // 
        // - **0** (default): physical cluster
        // 
        // - **1**: virtual cluster, which refers to a WAF exclusive cluster
        shared_ptr<int32_t> clusterType_ {};
        // The CNAME address assigned by the WAF instance for the domain name configuration.
        shared_ptr<string> cname_ {};
        // Specifies whether an exclusive IP address is used. Valid values:
        // 
        // - **0**: no
        // 
        // - **1**: yes
        shared_ptr<int32_t> exclusiveVipStatus_ {};
        // Specifies whether intelligent load balancing is enabled. Valid values:
        // 
        // - **off**: no
        // 
        // - **on**: yes
        shared_ptr<string> GSLBStatus_ {};
        // The list of HTTP 2.0 ports.
        shared_ptr<vector<int32_t>> http2Port_ {};
        // The list of HTTP ports.
        shared_ptr<vector<int32_t>> httpPort_ {};
        // The list of HTTPS ports.
        shared_ptr<vector<int32_t>> httpsPort_ {};
        // Specifies whether IPv6 security protection is started. Valid values:
        // 
        // - **0**: shutdown
        // 
        // - **1**: started
        shared_ptr<int32_t> ipv6Status_ {};
        // The type of the CNAME parse record. Valid values:
        // 
        // - **-1**: points to the origin server
        // 
        // - **0**: points to the IP address of the WAF instance
        // 
        // - **1**: points to the virtual cluster IP address of WAF
        shared_ptr<int32_t> resolvedType_ {};
        // The list of origin server addresses.
        shared_ptr<vector<string>> rs_ {};
        // The service status of the IP address of the WAF instance or the virtual cluster IP address of WAF that is currently in use. Valid values:
        // 
        // - **0**: normal
        // 
        // - **1**: scrubs traffic
        // 
        // - **2**: blackhole filtering status
        shared_ptr<int32_t> vipServiceStatus_ {};
      };

      virtual bool empty() const override { return this->domain_ == nullptr
        && this->profile_ == nullptr; };
      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline DomainConfigs& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // profile Field Functions 
      bool hasProfile() const { return this->profile_ != nullptr;};
      void deleteProfile() { this->profile_ = nullptr;};
      inline const DomainConfigs::Profile & getProfile() const { DARABONBA_PTR_GET_CONST(profile_, DomainConfigs::Profile) };
      inline DomainConfigs::Profile getProfile() { DARABONBA_PTR_GET(profile_, DomainConfigs::Profile) };
      inline DomainConfigs& setProfile(const DomainConfigs::Profile & profile) { DARABONBA_PTR_SET_VALUE(profile_, profile) };
      inline DomainConfigs& setProfile(DomainConfigs::Profile && profile) { DARABONBA_PTR_SET_RVALUE(profile_, profile) };


    protected:
      // The domain name.
      shared_ptr<string> domain_ {};
      // The domain configuration.
      shared_ptr<DomainConfigs::Profile> profile_ {};
    };

    virtual bool empty() const override { return this->domainConfigs_ == nullptr
        && this->requestId_ == nullptr; };
    // domainConfigs Field Functions 
    bool hasDomainConfigs() const { return this->domainConfigs_ != nullptr;};
    void deleteDomainConfigs() { this->domainConfigs_ = nullptr;};
    inline const vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs> & getDomainConfigs() const { DARABONBA_PTR_GET_CONST(domainConfigs_, vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs>) };
    inline vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs> getDomainConfigs() { DARABONBA_PTR_GET(domainConfigs_, vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs>) };
    inline DescribeDomainAdvanceConfigsResponseBody& setDomainConfigs(const vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs> & domainConfigs) { DARABONBA_PTR_SET_VALUE(domainConfigs_, domainConfigs) };
    inline DescribeDomainAdvanceConfigsResponseBody& setDomainConfigs(vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs> && domainConfigs) { DARABONBA_PTR_SET_RVALUE(domainConfigs_, domainConfigs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDomainAdvanceConfigsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The detailed configuration information of the domain names.
    shared_ptr<vector<DescribeDomainAdvanceConfigsResponseBody::DomainConfigs>> domainConfigs_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
