// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENETTESTTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENETTESTTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class CreateNetTestTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNetTestTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(CommTest, commTestShrink_);
      DARABONBA_PTR_TO_JSON(DelayTest, delayTestShrink_);
      DARABONBA_PTR_TO_JSON(NetTestType, netTestType_);
      DARABONBA_PTR_TO_JSON(NetworkMode, networkMode_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(TrafficTest, trafficTestShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNetTestTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(CommTest, commTestShrink_);
      DARABONBA_PTR_FROM_JSON(DelayTest, delayTestShrink_);
      DARABONBA_PTR_FROM_JSON(NetTestType, netTestType_);
      DARABONBA_PTR_FROM_JSON(NetworkMode, networkMode_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(TrafficTest, trafficTestShrink_);
    };
    CreateNetTestTaskShrinkRequest() = default ;
    CreateNetTestTaskShrinkRequest(const CreateNetTestTaskShrinkRequest &) = default ;
    CreateNetTestTaskShrinkRequest(CreateNetTestTaskShrinkRequest &&) = default ;
    CreateNetTestTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNetTestTaskShrinkRequest() = default ;
    CreateNetTestTaskShrinkRequest& operator=(const CreateNetTestTaskShrinkRequest &) = default ;
    CreateNetTestTaskShrinkRequest& operator=(CreateNetTestTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->clusterName_ == nullptr && this->commTestShrink_ == nullptr && this->delayTestShrink_ == nullptr && this->netTestType_ == nullptr && this->networkMode_ == nullptr
        && this->port_ == nullptr && this->trafficTestShrink_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline CreateNetTestTaskShrinkRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline CreateNetTestTaskShrinkRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // commTestShrink Field Functions 
    bool hasCommTestShrink() const { return this->commTestShrink_ != nullptr;};
    void deleteCommTestShrink() { this->commTestShrink_ = nullptr;};
    inline string getCommTestShrink() const { DARABONBA_PTR_GET_DEFAULT(commTestShrink_, "") };
    inline CreateNetTestTaskShrinkRequest& setCommTestShrink(string commTestShrink) { DARABONBA_PTR_SET_VALUE(commTestShrink_, commTestShrink) };


    // delayTestShrink Field Functions 
    bool hasDelayTestShrink() const { return this->delayTestShrink_ != nullptr;};
    void deleteDelayTestShrink() { this->delayTestShrink_ = nullptr;};
    inline string getDelayTestShrink() const { DARABONBA_PTR_GET_DEFAULT(delayTestShrink_, "") };
    inline CreateNetTestTaskShrinkRequest& setDelayTestShrink(string delayTestShrink) { DARABONBA_PTR_SET_VALUE(delayTestShrink_, delayTestShrink) };


    // netTestType Field Functions 
    bool hasNetTestType() const { return this->netTestType_ != nullptr;};
    void deleteNetTestType() { this->netTestType_ = nullptr;};
    inline string getNetTestType() const { DARABONBA_PTR_GET_DEFAULT(netTestType_, "") };
    inline CreateNetTestTaskShrinkRequest& setNetTestType(string netTestType) { DARABONBA_PTR_SET_VALUE(netTestType_, netTestType) };


    // networkMode Field Functions 
    bool hasNetworkMode() const { return this->networkMode_ != nullptr;};
    void deleteNetworkMode() { this->networkMode_ = nullptr;};
    inline string getNetworkMode() const { DARABONBA_PTR_GET_DEFAULT(networkMode_, "") };
    inline CreateNetTestTaskShrinkRequest& setNetworkMode(string networkMode) { DARABONBA_PTR_SET_VALUE(networkMode_, networkMode) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline string getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, "") };
    inline CreateNetTestTaskShrinkRequest& setPort(string port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // trafficTestShrink Field Functions 
    bool hasTrafficTestShrink() const { return this->trafficTestShrink_ != nullptr;};
    void deleteTrafficTestShrink() { this->trafficTestShrink_ = nullptr;};
    inline string getTrafficTestShrink() const { DARABONBA_PTR_GET_DEFAULT(trafficTestShrink_, "") };
    inline CreateNetTestTaskShrinkRequest& setTrafficTestShrink(string trafficTestShrink) { DARABONBA_PTR_SET_VALUE(trafficTestShrink_, trafficTestShrink) };


  protected:
    // The cluster ID.
    shared_ptr<string> clusterId_ {};
    // The cluster name.
    shared_ptr<string> clusterName_ {};
    // The communication test configurations. This field is required when the network test type is communication library testing.
    shared_ptr<string> commTestShrink_ {};
    // The delay test configurations. This field is required when the network test type is latency testing.
    shared_ptr<string> delayTestShrink_ {};
    // The network test type. Examples: DelayTest for latency testing, TrafficTest for traffic testing, and CommTest for communication library testing.
    shared_ptr<string> netTestType_ {};
    // The network mode. This parameter is required. If you do not specify this parameter, the API returns a 400 error and prompts that the field is missing (NetworkMode field required).
    shared_ptr<string> networkMode_ {};
    // The test port number. This parameter is required. If you do not specify this parameter, the API returns a 400 error and prompts that the field is missing (Port field required).
    shared_ptr<string> port_ {};
    // The traffic test configurations. If the traffic model TrafficModel is Fullmesh, leave this field empty.
    shared_ptr<string> trafficTestShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
