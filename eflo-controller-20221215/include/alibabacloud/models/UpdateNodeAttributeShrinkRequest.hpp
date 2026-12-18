// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENODEATTRIBUTESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENODEATTRIBUTESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class UpdateNodeAttributeShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNodeAttributeShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_TO_JSON(KeyPairName, keyPairName_);
      DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
      DARABONBA_PTR_TO_JSON(NetworkOptions, networkOptionsShrink_);
      DARABONBA_PTR_TO_JSON(NodeIds, nodeIdsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNodeAttributeShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_FROM_JSON(KeyPairName, keyPairName_);
      DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
      DARABONBA_PTR_FROM_JSON(NetworkOptions, networkOptionsShrink_);
      DARABONBA_PTR_FROM_JSON(NodeIds, nodeIdsShrink_);
    };
    UpdateNodeAttributeShrinkRequest() = default ;
    UpdateNodeAttributeShrinkRequest(const UpdateNodeAttributeShrinkRequest &) = default ;
    UpdateNodeAttributeShrinkRequest(UpdateNodeAttributeShrinkRequest &&) = default ;
    UpdateNodeAttributeShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNodeAttributeShrinkRequest() = default ;
    UpdateNodeAttributeShrinkRequest& operator=(const UpdateNodeAttributeShrinkRequest &) = default ;
    UpdateNodeAttributeShrinkRequest& operator=(UpdateNodeAttributeShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ignoreFailedNodeTasks_ == nullptr
        && this->keyPairName_ == nullptr && this->loginPassword_ == nullptr && this->networkOptionsShrink_ == nullptr && this->nodeIdsShrink_ == nullptr; };
    // ignoreFailedNodeTasks Field Functions 
    bool hasIgnoreFailedNodeTasks() const { return this->ignoreFailedNodeTasks_ != nullptr;};
    void deleteIgnoreFailedNodeTasks() { this->ignoreFailedNodeTasks_ = nullptr;};
    inline bool getIgnoreFailedNodeTasks() const { DARABONBA_PTR_GET_DEFAULT(ignoreFailedNodeTasks_, false) };
    inline UpdateNodeAttributeShrinkRequest& setIgnoreFailedNodeTasks(bool ignoreFailedNodeTasks) { DARABONBA_PTR_SET_VALUE(ignoreFailedNodeTasks_, ignoreFailedNodeTasks) };


    // keyPairName Field Functions 
    bool hasKeyPairName() const { return this->keyPairName_ != nullptr;};
    void deleteKeyPairName() { this->keyPairName_ = nullptr;};
    inline string getKeyPairName() const { DARABONBA_PTR_GET_DEFAULT(keyPairName_, "") };
    inline UpdateNodeAttributeShrinkRequest& setKeyPairName(string keyPairName) { DARABONBA_PTR_SET_VALUE(keyPairName_, keyPairName) };


    // loginPassword Field Functions 
    bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
    void deleteLoginPassword() { this->loginPassword_ = nullptr;};
    inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
    inline UpdateNodeAttributeShrinkRequest& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


    // networkOptionsShrink Field Functions 
    bool hasNetworkOptionsShrink() const { return this->networkOptionsShrink_ != nullptr;};
    void deleteNetworkOptionsShrink() { this->networkOptionsShrink_ = nullptr;};
    inline string getNetworkOptionsShrink() const { DARABONBA_PTR_GET_DEFAULT(networkOptionsShrink_, "") };
    inline UpdateNodeAttributeShrinkRequest& setNetworkOptionsShrink(string networkOptionsShrink) { DARABONBA_PTR_SET_VALUE(networkOptionsShrink_, networkOptionsShrink) };


    // nodeIdsShrink Field Functions 
    bool hasNodeIdsShrink() const { return this->nodeIdsShrink_ != nullptr;};
    void deleteNodeIdsShrink() { this->nodeIdsShrink_ = nullptr;};
    inline string getNodeIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(nodeIdsShrink_, "") };
    inline UpdateNodeAttributeShrinkRequest& setNodeIdsShrink(string nodeIdsShrink) { DARABONBA_PTR_SET_VALUE(nodeIdsShrink_, nodeIdsShrink) };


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
    shared_ptr<string> networkOptionsShrink_ {};
    // The list of node IDs. The nodes must be Lingjun nodes in the running state. You can call the ListClusterNodes operation to query the nodes. You can specify a maximum of 500 nodes at a time.
    // 
    // This parameter is required.
    shared_ptr<string> nodeIdsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
