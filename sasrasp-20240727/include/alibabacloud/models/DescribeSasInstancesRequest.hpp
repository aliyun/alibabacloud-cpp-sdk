// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessMethod, accessMethod_);
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_TO_JSON(CircuitSwitch, circuitSwitch_);
      DARABONBA_PTR_TO_JSON(HostIdList, hostIdList_);
      DARABONBA_PTR_TO_JSON(HostName, hostName_);
      DARABONBA_PTR_TO_JSON(Hostname, hostname_);
      DARABONBA_PTR_TO_JSON(Ip, ip_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RaspType, raspType_);
      DARABONBA_PTR_TO_JSON(SaleValidity, saleValidity_);
      DARABONBA_PTR_TO_JSON(State, state_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessMethod, accessMethod_);
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_FROM_JSON(CircuitSwitch, circuitSwitch_);
      DARABONBA_PTR_FROM_JSON(HostIdList, hostIdList_);
      DARABONBA_PTR_FROM_JSON(HostName, hostName_);
      DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
      DARABONBA_PTR_FROM_JSON(Ip, ip_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RaspType, raspType_);
      DARABONBA_PTR_FROM_JSON(SaleValidity, saleValidity_);
      DARABONBA_PTR_FROM_JSON(State, state_);
    };
    DescribeSasInstancesRequest() = default ;
    DescribeSasInstancesRequest(const DescribeSasInstancesRequest &) = default ;
    DescribeSasInstancesRequest(DescribeSasInstancesRequest &&) = default ;
    DescribeSasInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasInstancesRequest() = default ;
    DescribeSasInstancesRequest& operator=(const DescribeSasInstancesRequest &) = default ;
    DescribeSasInstancesRequest& operator=(DescribeSasInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessMethod_ == nullptr
        && this->agentVersion_ == nullptr && this->applicationId_ == nullptr && this->circuitSwitch_ == nullptr && this->hostIdList_ == nullptr && this->hostName_ == nullptr
        && this->hostname_ == nullptr && this->ip_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->raspType_ == nullptr
        && this->saleValidity_ == nullptr && this->state_ == nullptr; };
    // accessMethod Field Functions 
    bool hasAccessMethod() const { return this->accessMethod_ != nullptr;};
    void deleteAccessMethod() { this->accessMethod_ = nullptr;};
    inline string getAccessMethod() const { DARABONBA_PTR_GET_DEFAULT(accessMethod_, "") };
    inline DescribeSasInstancesRequest& setAccessMethod(string accessMethod) { DARABONBA_PTR_SET_VALUE(accessMethod_, accessMethod) };


    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline DescribeSasInstancesRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // applicationId Field Functions 
    bool hasApplicationId() const { return this->applicationId_ != nullptr;};
    void deleteApplicationId() { this->applicationId_ = nullptr;};
    inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
    inline DescribeSasInstancesRequest& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


    // circuitSwitch Field Functions 
    bool hasCircuitSwitch() const { return this->circuitSwitch_ != nullptr;};
    void deleteCircuitSwitch() { this->circuitSwitch_ = nullptr;};
    inline bool getCircuitSwitch() const { DARABONBA_PTR_GET_DEFAULT(circuitSwitch_, false) };
    inline DescribeSasInstancesRequest& setCircuitSwitch(bool circuitSwitch) { DARABONBA_PTR_SET_VALUE(circuitSwitch_, circuitSwitch) };


    // hostIdList Field Functions 
    bool hasHostIdList() const { return this->hostIdList_ != nullptr;};
    void deleteHostIdList() { this->hostIdList_ = nullptr;};
    inline const vector<string> & getHostIdList() const { DARABONBA_PTR_GET_CONST(hostIdList_, vector<string>) };
    inline vector<string> getHostIdList() { DARABONBA_PTR_GET(hostIdList_, vector<string>) };
    inline DescribeSasInstancesRequest& setHostIdList(const vector<string> & hostIdList) { DARABONBA_PTR_SET_VALUE(hostIdList_, hostIdList) };
    inline DescribeSasInstancesRequest& setHostIdList(vector<string> && hostIdList) { DARABONBA_PTR_SET_RVALUE(hostIdList_, hostIdList) };


    // hostName Field Functions 
    bool hasHostName() const { return this->hostName_ != nullptr;};
    void deleteHostName() { this->hostName_ = nullptr;};
    inline string getHostName() const { DARABONBA_PTR_GET_DEFAULT(hostName_, "") };
    inline DescribeSasInstancesRequest& setHostName(string hostName) { DARABONBA_PTR_SET_VALUE(hostName_, hostName) };


    // hostname Field Functions 
    bool hasHostname() const { return this->hostname_ != nullptr;};
    void deleteHostname() { this->hostname_ = nullptr;};
    inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
    inline DescribeSasInstancesRequest& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


    // ip Field Functions 
    bool hasIp() const { return this->ip_ != nullptr;};
    void deleteIp() { this->ip_ = nullptr;};
    inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
    inline DescribeSasInstancesRequest& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline DescribeSasInstancesRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline DescribeSasInstancesRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // raspType Field Functions 
    bool hasRaspType() const { return this->raspType_ != nullptr;};
    void deleteRaspType() { this->raspType_ = nullptr;};
    inline string getRaspType() const { DARABONBA_PTR_GET_DEFAULT(raspType_, "") };
    inline DescribeSasInstancesRequest& setRaspType(string raspType) { DARABONBA_PTR_SET_VALUE(raspType_, raspType) };


    // saleValidity Field Functions 
    bool hasSaleValidity() const { return this->saleValidity_ != nullptr;};
    void deleteSaleValidity() { this->saleValidity_ = nullptr;};
    inline int32_t getSaleValidity() const { DARABONBA_PTR_GET_DEFAULT(saleValidity_, 0) };
    inline DescribeSasInstancesRequest& setSaleValidity(int32_t saleValidity) { DARABONBA_PTR_SET_VALUE(saleValidity_, saleValidity) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline DescribeSasInstancesRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // The access method of the instance. Valid values:
    // - ATTACH: Automatic access.
    // - MANUAL: Manual access.
    // - ACK: ACK access.
    // - SAE: SAE access.
    shared_ptr<string> accessMethod_ {};
    // The version of the RASP agent.
    shared_ptr<string> agentVersion_ {};
    // The application ID.
    shared_ptr<string> applicationId_ {};
    // Specifies whether to query only instances for which protection circuit breaking is triggered. If you set this parameter to true, only instances for which circuit breaking is triggered are returned. If you set this parameter to false or leave it empty, instances are not filtered by circuit breaking status.
    shared_ptr<bool> circuitSwitch_ {};
    // The list of host IDs.
    shared_ptr<vector<string>> hostIdList_ {};
    // The hostname.
    shared_ptr<string> hostName_ {};
    // A compatibility parameter that does not take effect. Use HostName instead.
    shared_ptr<string> hostname_ {};
    // The IP address.
    shared_ptr<string> ip_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries to return on each page. Valid values: 1 to 100.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The programming language used by the application. Valid values:
    // - java: Java.
    // - nodejs: Node.js.
    // - php: PHP.
    // - python: Python.
    shared_ptr<string> raspType_ {};
    // The authorization status of the instance. Valid values:
    // - 0: Authorized.
    // - 1: Unauthorized.
    shared_ptr<int32_t> saleValidity_ {};
    // The instance status. Valid values:
    // - online: Online.
    // - offline: Offline.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
