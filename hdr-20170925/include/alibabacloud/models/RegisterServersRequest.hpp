// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REGISTERSERVERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REGISTERSERVERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class RegisterServersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RegisterServersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_TO_JSON(ServerInstancesInfo, serverInstancesInfo_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, RegisterServersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_FROM_JSON(ServerInstancesInfo, serverInstancesInfo_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    RegisterServersRequest() = default ;
    RegisterServersRequest(const RegisterServersRequest &) = default ;
    RegisterServersRequest(RegisterServersRequest &&) = default ;
    RegisterServersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RegisterServersRequest() = default ;
    RegisterServersRequest& operator=(const RegisterServersRequest &) = default ;
    RegisterServersRequest& operator=(RegisterServersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentPort_ == nullptr
        && this->serverInstancesInfo_ == nullptr && this->sitePairId_ == nullptr; };
    // agentPort Field Functions 
    bool hasAgentPort() const { return this->agentPort_ != nullptr;};
    void deleteAgentPort() { this->agentPort_ = nullptr;};
    inline int32_t getAgentPort() const { DARABONBA_PTR_GET_DEFAULT(agentPort_, 0) };
    inline RegisterServersRequest& setAgentPort(int32_t agentPort) { DARABONBA_PTR_SET_VALUE(agentPort_, agentPort) };


    // serverInstancesInfo Field Functions 
    bool hasServerInstancesInfo() const { return this->serverInstancesInfo_ != nullptr;};
    void deleteServerInstancesInfo() { this->serverInstancesInfo_ = nullptr;};
    inline string getServerInstancesInfo() const { DARABONBA_PTR_GET_DEFAULT(serverInstancesInfo_, "") };
    inline RegisterServersRequest& setServerInstancesInfo(string serverInstancesInfo) { DARABONBA_PTR_SET_VALUE(serverInstancesInfo_, serverInstancesInfo) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline RegisterServersRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // Agent service port. Default is 9080.
    shared_ptr<int32_t> agentPort_ {};
    // Server registration information
    shared_ptr<string> serverInstancesInfo_ {};
    // Site pair ID
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
