// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENODEATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENODEATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class UpdateNodeAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNodeAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_TO_JSON(KeyPairName, keyPairName_);
      DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
      DARABONBA_PTR_TO_JSON(NetworkOptions, networkOptions_);
      DARABONBA_PTR_TO_JSON(NodeIds, nodeIds_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNodeAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_FROM_JSON(KeyPairName, keyPairName_);
      DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
      DARABONBA_PTR_FROM_JSON(NetworkOptions, networkOptions_);
      DARABONBA_PTR_FROM_JSON(NodeIds, nodeIds_);
    };
    UpdateNodeAttributeRequest() = default ;
    UpdateNodeAttributeRequest(const UpdateNodeAttributeRequest &) = default ;
    UpdateNodeAttributeRequest(UpdateNodeAttributeRequest &&) = default ;
    UpdateNodeAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNodeAttributeRequest() = default ;
    UpdateNodeAttributeRequest& operator=(const UpdateNodeAttributeRequest &) = default ;
    UpdateNodeAttributeRequest& operator=(UpdateNodeAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NetworkOptions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NetworkOptions& obj) { 
        DARABONBA_PTR_TO_JSON(EnableJumboFrame, enableJumboFrame_);
      };
      friend void from_json(const Darabonba::Json& j, NetworkOptions& obj) { 
        DARABONBA_PTR_FROM_JSON(EnableJumboFrame, enableJumboFrame_);
      };
      NetworkOptions() = default ;
      NetworkOptions(const NetworkOptions &) = default ;
      NetworkOptions(NetworkOptions &&) = default ;
      NetworkOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NetworkOptions() = default ;
      NetworkOptions& operator=(const NetworkOptions &) = default ;
      NetworkOptions& operator=(NetworkOptions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enableJumboFrame_ == nullptr; };
      // enableJumboFrame Field Functions 
      bool hasEnableJumboFrame() const { return this->enableJumboFrame_ != nullptr;};
      void deleteEnableJumboFrame() { this->enableJumboFrame_ = nullptr;};
      inline bool getEnableJumboFrame() const { DARABONBA_PTR_GET_DEFAULT(enableJumboFrame_, false) };
      inline NetworkOptions& setEnableJumboFrame(bool enableJumboFrame) { DARABONBA_PTR_SET_VALUE(enableJumboFrame_, enableJumboFrame) };


    protected:
      // Specifies whether to enable jumbo frames for the nodes. Valid values:
      // - false: disables jumbo frames.
      // - true: enables jumbo frames.
      // If the instance type supports jumbo frames, you can choose whether to enable them. If jumbo frames are enabled, the maximum transmission unit (MTU) of all elastic network interfaces (ENIs) on the node, including the primary ENI and secondary ENIs, is set to 8500. If jumbo frames are disabled, the MTU of all ENIs on the node is set to 1500.
      // If the instance type does not support jumbo frames, the request is rejected and a 400 InvalidParameter error is returned regardless of whether you set this parameter to true or false.
      // You can call the ListMachineNetworkInfo operation to check whether the instance type supports jumbo frames.
      // 
      // Note: After you modify the jumbo frame configurations, the MTU of newly attached ENIs on the node takes effect based on the latest configurations. For nodes on which eRDMA is disabled, the modifications take effect immediately. For nodes on which eRDMA is enabled, you must run the following dhclient command to update the MTU of the primary ENI, or restart the system for the modifications to take effect:
      // sudo dhclient -r eth0 && sudo dhclient eth0.
      shared_ptr<bool> enableJumboFrame_ {};
    };

    virtual bool empty() const override { return this->ignoreFailedNodeTasks_ == nullptr
        && this->keyPairName_ == nullptr && this->loginPassword_ == nullptr && this->networkOptions_ == nullptr && this->nodeIds_ == nullptr; };
    // ignoreFailedNodeTasks Field Functions 
    bool hasIgnoreFailedNodeTasks() const { return this->ignoreFailedNodeTasks_ != nullptr;};
    void deleteIgnoreFailedNodeTasks() { this->ignoreFailedNodeTasks_ = nullptr;};
    inline bool getIgnoreFailedNodeTasks() const { DARABONBA_PTR_GET_DEFAULT(ignoreFailedNodeTasks_, false) };
    inline UpdateNodeAttributeRequest& setIgnoreFailedNodeTasks(bool ignoreFailedNodeTasks) { DARABONBA_PTR_SET_VALUE(ignoreFailedNodeTasks_, ignoreFailedNodeTasks) };


    // keyPairName Field Functions 
    bool hasKeyPairName() const { return this->keyPairName_ != nullptr;};
    void deleteKeyPairName() { this->keyPairName_ = nullptr;};
    inline string getKeyPairName() const { DARABONBA_PTR_GET_DEFAULT(keyPairName_, "") };
    inline UpdateNodeAttributeRequest& setKeyPairName(string keyPairName) { DARABONBA_PTR_SET_VALUE(keyPairName_, keyPairName) };


    // loginPassword Field Functions 
    bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
    void deleteLoginPassword() { this->loginPassword_ = nullptr;};
    inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
    inline UpdateNodeAttributeRequest& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


    // networkOptions Field Functions 
    bool hasNetworkOptions() const { return this->networkOptions_ != nullptr;};
    void deleteNetworkOptions() { this->networkOptions_ = nullptr;};
    inline const UpdateNodeAttributeRequest::NetworkOptions & getNetworkOptions() const { DARABONBA_PTR_GET_CONST(networkOptions_, UpdateNodeAttributeRequest::NetworkOptions) };
    inline UpdateNodeAttributeRequest::NetworkOptions getNetworkOptions() { DARABONBA_PTR_GET(networkOptions_, UpdateNodeAttributeRequest::NetworkOptions) };
    inline UpdateNodeAttributeRequest& setNetworkOptions(const UpdateNodeAttributeRequest::NetworkOptions & networkOptions) { DARABONBA_PTR_SET_VALUE(networkOptions_, networkOptions) };
    inline UpdateNodeAttributeRequest& setNetworkOptions(UpdateNodeAttributeRequest::NetworkOptions && networkOptions) { DARABONBA_PTR_SET_RVALUE(networkOptions_, networkOptions) };


    // nodeIds Field Functions 
    bool hasNodeIds() const { return this->nodeIds_ != nullptr;};
    void deleteNodeIds() { this->nodeIds_ = nullptr;};
    inline const vector<string> & getNodeIds() const { DARABONBA_PTR_GET_CONST(nodeIds_, vector<string>) };
    inline vector<string> getNodeIds() { DARABONBA_PTR_GET(nodeIds_, vector<string>) };
    inline UpdateNodeAttributeRequest& setNodeIds(const vector<string> & nodeIds) { DARABONBA_PTR_SET_VALUE(nodeIds_, nodeIds) };
    inline UpdateNodeAttributeRequest& setNodeIds(vector<string> && nodeIds) { DARABONBA_PTR_SET_RVALUE(nodeIds_, nodeIds) };


  protected:
    // Specifies whether to ignore the nodes that fail to be modified. Valid values:
    // - true: ignores the failed nodes. The task is considered successful as long as at least one node is modified.
    // - false: does not ignore the failed nodes. The task fails if any node fails to be modified.
    // Default value: false. Failed nodes remain in the operating state and require manual intervention.
    shared_ptr<bool> ignoreFailedNodeTasks_ {};
    // The name of the key pair. A non-empty string replaces the key pair bound to the nodes. An empty string ("") unbinds the key pair from the nodes. If you do not specify this parameter, the current key pair bound to the nodes is not modified.
    shared_ptr<string> keyPairName_ {};
    // The logon password of the nodes. A non-empty string specifies a new password for the nodes. An empty string ("") clears the password of the nodes. If you do not specify this parameter, the current password of the nodes is not modified.
    shared_ptr<string> loginPassword_ {};
    // The network configurations of the nodes. If you do not specify this parameter, the current network configurations of the nodes are not modified.
    shared_ptr<UpdateNodeAttributeRequest::NetworkOptions> networkOptions_ {};
    // The list of node IDs. The nodes must be Lingjun nodes in the running state. You can call the ListClusterNodes operation to query the nodes. You can specify a maximum of 500 nodes at a time.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> nodeIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
