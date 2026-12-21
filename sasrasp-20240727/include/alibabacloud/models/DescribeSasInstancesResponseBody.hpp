// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASINSTANCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASINSTANCESRESPONSEBODY_HPP_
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
  class DescribeSasInstancesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasInstancesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Instances, instances_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasInstancesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Instances, instances_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSasInstancesResponseBody() = default ;
    DescribeSasInstancesResponseBody(const DescribeSasInstancesResponseBody &) = default ;
    DescribeSasInstancesResponseBody(DescribeSasInstancesResponseBody &&) = default ;
    DescribeSasInstancesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasInstancesResponseBody() = default ;
    DescribeSasInstancesResponseBody& operator=(const DescribeSasInstancesResponseBody &) = default ;
    DescribeSasInstancesResponseBody& operator=(DescribeSasInstancesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Instances : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Instances& obj) { 
        DARABONBA_PTR_TO_JSON(AccessMethod, accessMethod_);
        DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
        DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_TO_JSON(ApplicationName, applicationName_);
        DARABONBA_PTR_TO_JSON(CircuitSwitch, circuitSwitch_);
        DARABONBA_PTR_TO_JSON(HostId, hostId_);
        DARABONBA_PTR_TO_JSON(Hostname, hostname_);
        DARABONBA_PTR_TO_JSON(Ip, ip_);
        DARABONBA_PTR_TO_JSON(Language, language_);
        DARABONBA_PTR_TO_JSON(LanguageVersion, languageVersion_);
        DARABONBA_PTR_TO_JSON(OsName, osName_);
        DARABONBA_PTR_TO_JSON(OsVersion, osVersion_);
        DARABONBA_PTR_TO_JSON(Pid, pid_);
        DARABONBA_PTR_TO_JSON(RaspType, raspType_);
        DARABONBA_PTR_TO_JSON(SaleValidity, saleValidity_);
        DARABONBA_PTR_TO_JSON(State, state_);
      };
      friend void from_json(const Darabonba::Json& j, Instances& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessMethod, accessMethod_);
        DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
        DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_FROM_JSON(ApplicationName, applicationName_);
        DARABONBA_PTR_FROM_JSON(CircuitSwitch, circuitSwitch_);
        DARABONBA_PTR_FROM_JSON(HostId, hostId_);
        DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
        DARABONBA_PTR_FROM_JSON(Ip, ip_);
        DARABONBA_PTR_FROM_JSON(Language, language_);
        DARABONBA_PTR_FROM_JSON(LanguageVersion, languageVersion_);
        DARABONBA_PTR_FROM_JSON(OsName, osName_);
        DARABONBA_PTR_FROM_JSON(OsVersion, osVersion_);
        DARABONBA_PTR_FROM_JSON(Pid, pid_);
        DARABONBA_PTR_FROM_JSON(RaspType, raspType_);
        DARABONBA_PTR_FROM_JSON(SaleValidity, saleValidity_);
        DARABONBA_PTR_FROM_JSON(State, state_);
      };
      Instances() = default ;
      Instances(const Instances &) = default ;
      Instances(Instances &&) = default ;
      Instances(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Instances() = default ;
      Instances& operator=(const Instances &) = default ;
      Instances& operator=(Instances &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessMethod_ == nullptr
        && this->agentVersion_ == nullptr && this->applicationId_ == nullptr && this->applicationName_ == nullptr && this->circuitSwitch_ == nullptr && this->hostId_ == nullptr
        && this->hostname_ == nullptr && this->ip_ == nullptr && this->language_ == nullptr && this->languageVersion_ == nullptr && this->osName_ == nullptr
        && this->osVersion_ == nullptr && this->pid_ == nullptr && this->raspType_ == nullptr && this->saleValidity_ == nullptr && this->state_ == nullptr; };
      // accessMethod Field Functions 
      bool hasAccessMethod() const { return this->accessMethod_ != nullptr;};
      void deleteAccessMethod() { this->accessMethod_ = nullptr;};
      inline string getAccessMethod() const { DARABONBA_PTR_GET_DEFAULT(accessMethod_, "") };
      inline Instances& setAccessMethod(string accessMethod) { DARABONBA_PTR_SET_VALUE(accessMethod_, accessMethod) };


      // agentVersion Field Functions 
      bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
      void deleteAgentVersion() { this->agentVersion_ = nullptr;};
      inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
      inline Instances& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


      // applicationId Field Functions 
      bool hasApplicationId() const { return this->applicationId_ != nullptr;};
      void deleteApplicationId() { this->applicationId_ = nullptr;};
      inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
      inline Instances& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


      // applicationName Field Functions 
      bool hasApplicationName() const { return this->applicationName_ != nullptr;};
      void deleteApplicationName() { this->applicationName_ = nullptr;};
      inline string getApplicationName() const { DARABONBA_PTR_GET_DEFAULT(applicationName_, "") };
      inline Instances& setApplicationName(string applicationName) { DARABONBA_PTR_SET_VALUE(applicationName_, applicationName) };


      // circuitSwitch Field Functions 
      bool hasCircuitSwitch() const { return this->circuitSwitch_ != nullptr;};
      void deleteCircuitSwitch() { this->circuitSwitch_ = nullptr;};
      inline bool getCircuitSwitch() const { DARABONBA_PTR_GET_DEFAULT(circuitSwitch_, false) };
      inline Instances& setCircuitSwitch(bool circuitSwitch) { DARABONBA_PTR_SET_VALUE(circuitSwitch_, circuitSwitch) };


      // hostId Field Functions 
      bool hasHostId() const { return this->hostId_ != nullptr;};
      void deleteHostId() { this->hostId_ = nullptr;};
      inline string getHostId() const { DARABONBA_PTR_GET_DEFAULT(hostId_, "") };
      inline Instances& setHostId(string hostId) { DARABONBA_PTR_SET_VALUE(hostId_, hostId) };


      // hostname Field Functions 
      bool hasHostname() const { return this->hostname_ != nullptr;};
      void deleteHostname() { this->hostname_ = nullptr;};
      inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
      inline Instances& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


      // ip Field Functions 
      bool hasIp() const { return this->ip_ != nullptr;};
      void deleteIp() { this->ip_ = nullptr;};
      inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
      inline Instances& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


      // language Field Functions 
      bool hasLanguage() const { return this->language_ != nullptr;};
      void deleteLanguage() { this->language_ = nullptr;};
      inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
      inline Instances& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


      // languageVersion Field Functions 
      bool hasLanguageVersion() const { return this->languageVersion_ != nullptr;};
      void deleteLanguageVersion() { this->languageVersion_ = nullptr;};
      inline string getLanguageVersion() const { DARABONBA_PTR_GET_DEFAULT(languageVersion_, "") };
      inline Instances& setLanguageVersion(string languageVersion) { DARABONBA_PTR_SET_VALUE(languageVersion_, languageVersion) };


      // osName Field Functions 
      bool hasOsName() const { return this->osName_ != nullptr;};
      void deleteOsName() { this->osName_ = nullptr;};
      inline string getOsName() const { DARABONBA_PTR_GET_DEFAULT(osName_, "") };
      inline Instances& setOsName(string osName) { DARABONBA_PTR_SET_VALUE(osName_, osName) };


      // osVersion Field Functions 
      bool hasOsVersion() const { return this->osVersion_ != nullptr;};
      void deleteOsVersion() { this->osVersion_ = nullptr;};
      inline string getOsVersion() const { DARABONBA_PTR_GET_DEFAULT(osVersion_, "") };
      inline Instances& setOsVersion(string osVersion) { DARABONBA_PTR_SET_VALUE(osVersion_, osVersion) };


      // pid Field Functions 
      bool hasPid() const { return this->pid_ != nullptr;};
      void deletePid() { this->pid_ = nullptr;};
      inline string getPid() const { DARABONBA_PTR_GET_DEFAULT(pid_, "") };
      inline Instances& setPid(string pid) { DARABONBA_PTR_SET_VALUE(pid_, pid) };


      // raspType Field Functions 
      bool hasRaspType() const { return this->raspType_ != nullptr;};
      void deleteRaspType() { this->raspType_ = nullptr;};
      inline string getRaspType() const { DARABONBA_PTR_GET_DEFAULT(raspType_, "") };
      inline Instances& setRaspType(string raspType) { DARABONBA_PTR_SET_VALUE(raspType_, raspType) };


      // saleValidity Field Functions 
      bool hasSaleValidity() const { return this->saleValidity_ != nullptr;};
      void deleteSaleValidity() { this->saleValidity_ = nullptr;};
      inline int32_t getSaleValidity() const { DARABONBA_PTR_GET_DEFAULT(saleValidity_, 0) };
      inline Instances& setSaleValidity(int32_t saleValidity) { DARABONBA_PTR_SET_VALUE(saleValidity_, saleValidity) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Instances& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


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
      // The application name.
      shared_ptr<string> applicationName_ {};
      // Specifies whether protection circuit breaking is triggered. Valid values:
      // - true: Circuit breaking is triggered.
      // - false: Circuit breaking is not triggered.
      shared_ptr<bool> circuitSwitch_ {};
      // The host ID.
      shared_ptr<string> hostId_ {};
      // The hostname of the host where the instance resides.
      shared_ptr<string> hostname_ {};
      // The IP address.
      shared_ptr<string> ip_ {};
      // The programming language used by the application. Valid values:
      // - java: Java.
      // - nodejs: Node.js.
      // - php: PHP.
      // - python: Python.
      shared_ptr<string> language_ {};
      // The version of the programming language used by the application.
      shared_ptr<string> languageVersion_ {};
      // The name of the operating system.
      shared_ptr<string> osName_ {};
      // The version of the operating system. This value is not returned currently.
      shared_ptr<string> osVersion_ {};
      // The process ID of the instance.
      shared_ptr<string> pid_ {};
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

    virtual bool empty() const override { return this->instances_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // instances Field Functions 
    bool hasInstances() const { return this->instances_ != nullptr;};
    void deleteInstances() { this->instances_ = nullptr;};
    inline const vector<DescribeSasInstancesResponseBody::Instances> & getInstances() const { DARABONBA_PTR_GET_CONST(instances_, vector<DescribeSasInstancesResponseBody::Instances>) };
    inline vector<DescribeSasInstancesResponseBody::Instances> getInstances() { DARABONBA_PTR_GET(instances_, vector<DescribeSasInstancesResponseBody::Instances>) };
    inline DescribeSasInstancesResponseBody& setInstances(const vector<DescribeSasInstancesResponseBody::Instances> & instances) { DARABONBA_PTR_SET_VALUE(instances_, instances) };
    inline DescribeSasInstancesResponseBody& setInstances(vector<DescribeSasInstancesResponseBody::Instances> && instances) { DARABONBA_PTR_SET_RVALUE(instances_, instances) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasInstancesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeSasInstancesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of application protection instances.
    shared_ptr<vector<DescribeSasInstancesResponseBody::Instances>> instances_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of instances that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
