// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEGRESSPROXYRULEGROUPATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEGRESSPROXYRULEGROUPATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EPG20260715
{
namespace Models
{
  class UpdateEgressProxyRuleGroupAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEgressProxyRuleGroupAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
      DARABONBA_PTR_TO_JSON(EgressProxyRuleGroupId, egressProxyRuleGroupId_);
      DARABONBA_PTR_TO_JSON(EgressProxyRuleGroupName, egressProxyRuleGroupName_);
      DARABONBA_PTR_TO_JSON(ForwardPolicy, forwardPolicy_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEgressProxyRuleGroupAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
      DARABONBA_PTR_FROM_JSON(EgressProxyRuleGroupId, egressProxyRuleGroupId_);
      DARABONBA_PTR_FROM_JSON(EgressProxyRuleGroupName, egressProxyRuleGroupName_);
      DARABONBA_PTR_FROM_JSON(ForwardPolicy, forwardPolicy_);
    };
    UpdateEgressProxyRuleGroupAttributeRequest() = default ;
    UpdateEgressProxyRuleGroupAttributeRequest(const UpdateEgressProxyRuleGroupAttributeRequest &) = default ;
    UpdateEgressProxyRuleGroupAttributeRequest(UpdateEgressProxyRuleGroupAttributeRequest &&) = default ;
    UpdateEgressProxyRuleGroupAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEgressProxyRuleGroupAttributeRequest() = default ;
    UpdateEgressProxyRuleGroupAttributeRequest& operator=(const UpdateEgressProxyRuleGroupAttributeRequest &) = default ;
    UpdateEgressProxyRuleGroupAttributeRequest& operator=(UpdateEgressProxyRuleGroupAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ForwardPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ForwardPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(AddUpstreamProxies, addUpstreamProxies_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(RemoveUpstreamProxies, removeUpstreamProxies_);
      };
      friend void from_json(const Darabonba::Json& j, ForwardPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(AddUpstreamProxies, addUpstreamProxies_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(RemoveUpstreamProxies, removeUpstreamProxies_);
      };
      ForwardPolicy() = default ;
      ForwardPolicy(const ForwardPolicy &) = default ;
      ForwardPolicy(ForwardPolicy &&) = default ;
      ForwardPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ForwardPolicy() = default ;
      ForwardPolicy& operator=(const ForwardPolicy &) = default ;
      ForwardPolicy& operator=(ForwardPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RemoveUpstreamProxies : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RemoveUpstreamProxies& obj) { 
          DARABONBA_PTR_TO_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
        };
        friend void from_json(const Darabonba::Json& j, RemoveUpstreamProxies& obj) { 
          DARABONBA_PTR_FROM_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
        };
        RemoveUpstreamProxies() = default ;
        RemoveUpstreamProxies(const RemoveUpstreamProxies &) = default ;
        RemoveUpstreamProxies(RemoveUpstreamProxies &&) = default ;
        RemoveUpstreamProxies(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RemoveUpstreamProxies() = default ;
        RemoveUpstreamProxies& operator=(const RemoveUpstreamProxies &) = default ;
        RemoveUpstreamProxies& operator=(RemoveUpstreamProxies &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->egressProxyUpstreamId_ == nullptr; };
        // egressProxyUpstreamId Field Functions 
        bool hasEgressProxyUpstreamId() const { return this->egressProxyUpstreamId_ != nullptr;};
        void deleteEgressProxyUpstreamId() { this->egressProxyUpstreamId_ = nullptr;};
        inline string getEgressProxyUpstreamId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyUpstreamId_, "") };
        inline RemoveUpstreamProxies& setEgressProxyUpstreamId(string egressProxyUpstreamId) { DARABONBA_PTR_SET_VALUE(egressProxyUpstreamId_, egressProxyUpstreamId) };


      protected:
        // The ID of the upstream proxy. This ID is required for each list item when RemoveUpstreamProxies is specified.
        shared_ptr<string> egressProxyUpstreamId_ {};
      };

      class AddUpstreamProxies : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AddUpstreamProxies& obj) { 
          DARABONBA_PTR_TO_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
        };
        friend void from_json(const Darabonba::Json& j, AddUpstreamProxies& obj) { 
          DARABONBA_PTR_FROM_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
        };
        AddUpstreamProxies() = default ;
        AddUpstreamProxies(const AddUpstreamProxies &) = default ;
        AddUpstreamProxies(AddUpstreamProxies &&) = default ;
        AddUpstreamProxies(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AddUpstreamProxies() = default ;
        AddUpstreamProxies& operator=(const AddUpstreamProxies &) = default ;
        AddUpstreamProxies& operator=(AddUpstreamProxies &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->egressProxyUpstreamId_ == nullptr; };
        // egressProxyUpstreamId Field Functions 
        bool hasEgressProxyUpstreamId() const { return this->egressProxyUpstreamId_ != nullptr;};
        void deleteEgressProxyUpstreamId() { this->egressProxyUpstreamId_ = nullptr;};
        inline string getEgressProxyUpstreamId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyUpstreamId_, "") };
        inline AddUpstreamProxies& setEgressProxyUpstreamId(string egressProxyUpstreamId) { DARABONBA_PTR_SET_VALUE(egressProxyUpstreamId_, egressProxyUpstreamId) };


      protected:
        // The ID of the upstream proxy. This ID is required for each list item when AddUpstreamProxies is specified.
        shared_ptr<string> egressProxyUpstreamId_ {};
      };

      virtual bool empty() const override { return this->addUpstreamProxies_ == nullptr
        && this->mode_ == nullptr && this->removeUpstreamProxies_ == nullptr; };
      // addUpstreamProxies Field Functions 
      bool hasAddUpstreamProxies() const { return this->addUpstreamProxies_ != nullptr;};
      void deleteAddUpstreamProxies() { this->addUpstreamProxies_ = nullptr;};
      inline const vector<ForwardPolicy::AddUpstreamProxies> & getAddUpstreamProxies() const { DARABONBA_PTR_GET_CONST(addUpstreamProxies_, vector<ForwardPolicy::AddUpstreamProxies>) };
      inline vector<ForwardPolicy::AddUpstreamProxies> getAddUpstreamProxies() { DARABONBA_PTR_GET(addUpstreamProxies_, vector<ForwardPolicy::AddUpstreamProxies>) };
      inline ForwardPolicy& setAddUpstreamProxies(const vector<ForwardPolicy::AddUpstreamProxies> & addUpstreamProxies) { DARABONBA_PTR_SET_VALUE(addUpstreamProxies_, addUpstreamProxies) };
      inline ForwardPolicy& setAddUpstreamProxies(vector<ForwardPolicy::AddUpstreamProxies> && addUpstreamProxies) { DARABONBA_PTR_SET_RVALUE(addUpstreamProxies_, addUpstreamProxies) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline ForwardPolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // removeUpstreamProxies Field Functions 
      bool hasRemoveUpstreamProxies() const { return this->removeUpstreamProxies_ != nullptr;};
      void deleteRemoveUpstreamProxies() { this->removeUpstreamProxies_ = nullptr;};
      inline const vector<ForwardPolicy::RemoveUpstreamProxies> & getRemoveUpstreamProxies() const { DARABONBA_PTR_GET_CONST(removeUpstreamProxies_, vector<ForwardPolicy::RemoveUpstreamProxies>) };
      inline vector<ForwardPolicy::RemoveUpstreamProxies> getRemoveUpstreamProxies() { DARABONBA_PTR_GET(removeUpstreamProxies_, vector<ForwardPolicy::RemoveUpstreamProxies>) };
      inline ForwardPolicy& setRemoveUpstreamProxies(const vector<ForwardPolicy::RemoveUpstreamProxies> & removeUpstreamProxies) { DARABONBA_PTR_SET_VALUE(removeUpstreamProxies_, removeUpstreamProxies) };
      inline ForwardPolicy& setRemoveUpstreamProxies(vector<ForwardPolicy::RemoveUpstreamProxies> && removeUpstreamProxies) { DARABONBA_PTR_SET_RVALUE(removeUpstreamProxies_, removeUpstreamProxies) };


    protected:
      // The list of upstream proxies to be added.
      shared_ptr<vector<ForwardPolicy::AddUpstreamProxies>> addUpstreamProxies_ {};
      // Required when ForwardPolicy is specified. Direct indicates direct forwarding and clears all upstream proxy associations. UpstreamProxy indicates forwarding through an upstream proxy. You must specify AddUpstreamProxies or RemoveUpstreamProxies, and at least one upstream proxy must be retained after the update.
      shared_ptr<string> mode_ {};
      // The list of upstream proxies to be disassociated.
      shared_ptr<vector<ForwardPolicy::RemoveUpstreamProxies>> removeUpstreamProxies_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->description_ == nullptr && this->dryRun_ == nullptr && this->egressProxyIpPoolId_ == nullptr && this->egressProxyRuleGroupId_ == nullptr && this->egressProxyRuleGroupName_ == nullptr
        && this->forwardPolicy_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // egressProxyIpPoolId Field Functions 
    bool hasEgressProxyIpPoolId() const { return this->egressProxyIpPoolId_ != nullptr;};
    void deleteEgressProxyIpPoolId() { this->egressProxyIpPoolId_ = nullptr;};
    inline string getEgressProxyIpPoolId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyIpPoolId_, "") };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setEgressProxyIpPoolId(string egressProxyIpPoolId) { DARABONBA_PTR_SET_VALUE(egressProxyIpPoolId_, egressProxyIpPoolId) };


    // egressProxyRuleGroupId Field Functions 
    bool hasEgressProxyRuleGroupId() const { return this->egressProxyRuleGroupId_ != nullptr;};
    void deleteEgressProxyRuleGroupId() { this->egressProxyRuleGroupId_ = nullptr;};
    inline string getEgressProxyRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyRuleGroupId_, "") };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setEgressProxyRuleGroupId(string egressProxyRuleGroupId) { DARABONBA_PTR_SET_VALUE(egressProxyRuleGroupId_, egressProxyRuleGroupId) };


    // egressProxyRuleGroupName Field Functions 
    bool hasEgressProxyRuleGroupName() const { return this->egressProxyRuleGroupName_ != nullptr;};
    void deleteEgressProxyRuleGroupName() { this->egressProxyRuleGroupName_ = nullptr;};
    inline string getEgressProxyRuleGroupName() const { DARABONBA_PTR_GET_DEFAULT(egressProxyRuleGroupName_, "") };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setEgressProxyRuleGroupName(string egressProxyRuleGroupName) { DARABONBA_PTR_SET_VALUE(egressProxyRuleGroupName_, egressProxyRuleGroupName) };


    // forwardPolicy Field Functions 
    bool hasForwardPolicy() const { return this->forwardPolicy_ != nullptr;};
    void deleteForwardPolicy() { this->forwardPolicy_ = nullptr;};
    inline const UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy & getForwardPolicy() const { DARABONBA_PTR_GET_CONST(forwardPolicy_, UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy) };
    inline UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy getForwardPolicy() { DARABONBA_PTR_GET(forwardPolicy_, UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy) };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setForwardPolicy(const UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy & forwardPolicy) { DARABONBA_PTR_SET_VALUE(forwardPolicy_, forwardPolicy) };
    inline UpdateEgressProxyRuleGroupAttributeRequest& setForwardPolicy(UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy && forwardPolicy) { DARABONBA_PTR_SET_RVALUE(forwardPolicy_, forwardPolicy) };


  protected:
    // The client token that is used to ensure the idempotence of the request.
    // 
    // You can use the client to generate the value. Make sure that the value is unique across different requests. The ClientToken parameter can contain only ASCII characters.
    // 
    // > Note If you do not specify this parameter, the system automatically uses the RequestId of the API request as the ClientToken. The RequestId of each API request is different.
    shared_ptr<string> clientToken_ {};
    // The description of the egress rule group. The description must be 2 to 256 characters in length and can contain Chinese characters, letters, digits, hyphens (-), forward slashes (/), periods (.), and underscores (_).
    shared_ptr<string> description_ {};
    // Specifies whether to perform only a dry run on the request. Valid values:
    // 
    // - **true**: sends a check request and does not update the rule group. The system checks whether the required parameters are specified, the request format is valid, and the service limits are met. If the request fails the check, the system returns an error. If the request passes the check, the system returns the DryRunOperation error code.
    // 
    // - **false** (default): sends a regular request. If the request passes the check, the system returns an HTTP 2xx status code and performs the operation.
    shared_ptr<bool> dryRun_ {};
    // The ID of the egress IP pool associated with the egress rule group. After you specify this parameter, the egress IP pool is associated with the egress rule group.
    shared_ptr<string> egressProxyIpPoolId_ {};
    // The ID of the egress rule group to be updated.
    // 
    // This parameter is required.
    shared_ptr<string> egressProxyRuleGroupId_ {};
    // The name of the egress proxy rule group. The name must be 2 to 128 characters in length and must start with a letter or a Chinese character. It can contain digits, periods (.), underscores (_), and hyphens (-).
    shared_ptr<string> egressProxyRuleGroupName_ {};
    // The forwarding rule.
    shared_ptr<UpdateEgressProxyRuleGroupAttributeRequest::ForwardPolicy> forwardPolicy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EPG20260715
#endif
