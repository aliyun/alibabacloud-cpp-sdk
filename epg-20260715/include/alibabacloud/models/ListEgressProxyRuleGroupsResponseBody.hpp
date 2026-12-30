// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEGRESSPROXYRULEGROUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEGRESSPROXYRULEGROUPSRESPONSEBODY_HPP_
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
  class ListEgressProxyRuleGroupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEgressProxyRuleGroupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EgressProxyRuleGroups, egressProxyRuleGroups_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListEgressProxyRuleGroupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EgressProxyRuleGroups, egressProxyRuleGroups_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListEgressProxyRuleGroupsResponseBody() = default ;
    ListEgressProxyRuleGroupsResponseBody(const ListEgressProxyRuleGroupsResponseBody &) = default ;
    ListEgressProxyRuleGroupsResponseBody(ListEgressProxyRuleGroupsResponseBody &&) = default ;
    ListEgressProxyRuleGroupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEgressProxyRuleGroupsResponseBody() = default ;
    ListEgressProxyRuleGroupsResponseBody& operator=(const ListEgressProxyRuleGroupsResponseBody &) = default ;
    ListEgressProxyRuleGroupsResponseBody& operator=(ListEgressProxyRuleGroupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EgressProxyRuleGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EgressProxyRuleGroups& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
        DARABONBA_PTR_TO_JSON(EgressProxyRuleGroupId, egressProxyRuleGroupId_);
        DARABONBA_PTR_TO_JSON(EgressProxyRuleGroupName, egressProxyRuleGroupName_);
        DARABONBA_PTR_TO_JSON(ForwardPolicy, forwardPolicy_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
      };
      friend void from_json(const Darabonba::Json& j, EgressProxyRuleGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
        DARABONBA_PTR_FROM_JSON(EgressProxyRuleGroupId, egressProxyRuleGroupId_);
        DARABONBA_PTR_FROM_JSON(EgressProxyRuleGroupName, egressProxyRuleGroupName_);
        DARABONBA_PTR_FROM_JSON(ForwardPolicy, forwardPolicy_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
      };
      EgressProxyRuleGroups() = default ;
      EgressProxyRuleGroups(const EgressProxyRuleGroups &) = default ;
      EgressProxyRuleGroups(EgressProxyRuleGroups &&) = default ;
      EgressProxyRuleGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EgressProxyRuleGroups() = default ;
      EgressProxyRuleGroups& operator=(const EgressProxyRuleGroups &) = default ;
      EgressProxyRuleGroups& operator=(EgressProxyRuleGroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The tag key. The key can be up to 128 characters in length. It cannot start with `aliyun` or `acs:`, and cannot contain `http://` or `https://`.
        shared_ptr<string> key_ {};
        // The tag value. The value can be up to 256 characters in length and cannot contain `http://` or `https://`.
        shared_ptr<string> value_ {};
      };

      class ForwardPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ForwardPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(Mode, mode_);
          DARABONBA_PTR_TO_JSON(UpstreamProxies, upstreamProxies_);
        };
        friend void from_json(const Darabonba::Json& j, ForwardPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(Mode, mode_);
          DARABONBA_PTR_FROM_JSON(UpstreamProxies, upstreamProxies_);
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
        class UpstreamProxies : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const UpstreamProxies& obj) { 
            DARABONBA_PTR_TO_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
          };
          friend void from_json(const Darabonba::Json& j, UpstreamProxies& obj) { 
            DARABONBA_PTR_FROM_JSON(EgressProxyUpstreamId, egressProxyUpstreamId_);
          };
          UpstreamProxies() = default ;
          UpstreamProxies(const UpstreamProxies &) = default ;
          UpstreamProxies(UpstreamProxies &&) = default ;
          UpstreamProxies(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~UpstreamProxies() = default ;
          UpstreamProxies& operator=(const UpstreamProxies &) = default ;
          UpstreamProxies& operator=(UpstreamProxies &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->egressProxyUpstreamId_ == nullptr; };
          // egressProxyUpstreamId Field Functions 
          bool hasEgressProxyUpstreamId() const { return this->egressProxyUpstreamId_ != nullptr;};
          void deleteEgressProxyUpstreamId() { this->egressProxyUpstreamId_ = nullptr;};
          inline string getEgressProxyUpstreamId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyUpstreamId_, "") };
          inline UpstreamProxies& setEgressProxyUpstreamId(string egressProxyUpstreamId) { DARABONBA_PTR_SET_VALUE(egressProxyUpstreamId_, egressProxyUpstreamId) };


        protected:
          // The ID of the upstream proxy.
          shared_ptr<string> egressProxyUpstreamId_ {};
        };

        virtual bool empty() const override { return this->mode_ == nullptr
        && this->upstreamProxies_ == nullptr; };
        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline ForwardPolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // upstreamProxies Field Functions 
        bool hasUpstreamProxies() const { return this->upstreamProxies_ != nullptr;};
        void deleteUpstreamProxies() { this->upstreamProxies_ = nullptr;};
        inline const vector<ForwardPolicy::UpstreamProxies> & getUpstreamProxies() const { DARABONBA_PTR_GET_CONST(upstreamProxies_, vector<ForwardPolicy::UpstreamProxies>) };
        inline vector<ForwardPolicy::UpstreamProxies> getUpstreamProxies() { DARABONBA_PTR_GET(upstreamProxies_, vector<ForwardPolicy::UpstreamProxies>) };
        inline ForwardPolicy& setUpstreamProxies(const vector<ForwardPolicy::UpstreamProxies> & upstreamProxies) { DARABONBA_PTR_SET_VALUE(upstreamProxies_, upstreamProxies) };
        inline ForwardPolicy& setUpstreamProxies(vector<ForwardPolicy::UpstreamProxies> && upstreamProxies) { DARABONBA_PTR_SET_RVALUE(upstreamProxies_, upstreamProxies) };


      protected:
        // The forwarding mode. Valid values: Direct (direct forwarding) and UpstreamProxy (forwarding through an upstream proxy).
        shared_ptr<string> mode_ {};
        // The list of associated upstream proxies.
        shared_ptr<vector<ForwardPolicy::UpstreamProxies>> upstreamProxies_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->egressProxyIpPoolId_ == nullptr && this->egressProxyRuleGroupId_ == nullptr && this->egressProxyRuleGroupName_ == nullptr && this->forwardPolicy_ == nullptr
        && this->resourceGroupId_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline EgressProxyRuleGroups& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline EgressProxyRuleGroups& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // egressProxyIpPoolId Field Functions 
      bool hasEgressProxyIpPoolId() const { return this->egressProxyIpPoolId_ != nullptr;};
      void deleteEgressProxyIpPoolId() { this->egressProxyIpPoolId_ = nullptr;};
      inline string getEgressProxyIpPoolId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyIpPoolId_, "") };
      inline EgressProxyRuleGroups& setEgressProxyIpPoolId(string egressProxyIpPoolId) { DARABONBA_PTR_SET_VALUE(egressProxyIpPoolId_, egressProxyIpPoolId) };


      // egressProxyRuleGroupId Field Functions 
      bool hasEgressProxyRuleGroupId() const { return this->egressProxyRuleGroupId_ != nullptr;};
      void deleteEgressProxyRuleGroupId() { this->egressProxyRuleGroupId_ = nullptr;};
      inline string getEgressProxyRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyRuleGroupId_, "") };
      inline EgressProxyRuleGroups& setEgressProxyRuleGroupId(string egressProxyRuleGroupId) { DARABONBA_PTR_SET_VALUE(egressProxyRuleGroupId_, egressProxyRuleGroupId) };


      // egressProxyRuleGroupName Field Functions 
      bool hasEgressProxyRuleGroupName() const { return this->egressProxyRuleGroupName_ != nullptr;};
      void deleteEgressProxyRuleGroupName() { this->egressProxyRuleGroupName_ = nullptr;};
      inline string getEgressProxyRuleGroupName() const { DARABONBA_PTR_GET_DEFAULT(egressProxyRuleGroupName_, "") };
      inline EgressProxyRuleGroups& setEgressProxyRuleGroupName(string egressProxyRuleGroupName) { DARABONBA_PTR_SET_VALUE(egressProxyRuleGroupName_, egressProxyRuleGroupName) };


      // forwardPolicy Field Functions 
      bool hasForwardPolicy() const { return this->forwardPolicy_ != nullptr;};
      void deleteForwardPolicy() { this->forwardPolicy_ = nullptr;};
      inline const EgressProxyRuleGroups::ForwardPolicy & getForwardPolicy() const { DARABONBA_PTR_GET_CONST(forwardPolicy_, EgressProxyRuleGroups::ForwardPolicy) };
      inline EgressProxyRuleGroups::ForwardPolicy getForwardPolicy() { DARABONBA_PTR_GET(forwardPolicy_, EgressProxyRuleGroups::ForwardPolicy) };
      inline EgressProxyRuleGroups& setForwardPolicy(const EgressProxyRuleGroups::ForwardPolicy & forwardPolicy) { DARABONBA_PTR_SET_VALUE(forwardPolicy_, forwardPolicy) };
      inline EgressProxyRuleGroups& setForwardPolicy(EgressProxyRuleGroups::ForwardPolicy && forwardPolicy) { DARABONBA_PTR_SET_RVALUE(forwardPolicy_, forwardPolicy) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline EgressProxyRuleGroups& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline EgressProxyRuleGroups& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<EgressProxyRuleGroups::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<EgressProxyRuleGroups::Tags>) };
      inline vector<EgressProxyRuleGroups::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<EgressProxyRuleGroups::Tags>) };
      inline EgressProxyRuleGroups& setTags(const vector<EgressProxyRuleGroups::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline EgressProxyRuleGroups& setTags(vector<EgressProxyRuleGroups::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    protected:
      // The time when the egress proxy rule group was created. The time is displayed in UTC in the yyyy-MM-ddTHH:mm:ssZ format.
      shared_ptr<string> createTime_ {};
      // The description of the egress proxy rule group. The description must be 2 to 256 characters in length, and can contain Chinese characters, letters, digits, hyphens (-), forward slashes (/), periods (.), and underscores (_).
      shared_ptr<string> description_ {};
      // The ID of the egress IP pool associated with the egress proxy rule group.
      shared_ptr<string> egressProxyIpPoolId_ {};
      // The ID of the egress proxy rule group.
      shared_ptr<string> egressProxyRuleGroupId_ {};
      // The name of the egress proxy rule group. The name must be 2 to 128 characters in length, and must start with a letter or a Chinese character. It can contain digits, periods (.), underscores (_), and hyphens (-).
      shared_ptr<string> egressProxyRuleGroupName_ {};
      // The forwarding policy. This field is not returned when the forwarding mode is Direct and no upstream proxy is associated.
      shared_ptr<EgressProxyRuleGroups::ForwardPolicy> forwardPolicy_ {};
      // The ID of the resource group.
      shared_ptr<string> resourceGroupId_ {};
      // The status of the egress proxy rule group. Valid values:
      // 
      // - **Provisioning**: being created
      // 
      // - **Available**: available
      // 
      // - **Configuring**: being modified
      // 
      // - **Attaching**: being associated
      // 
      // - **Detaching**: being disassociated
      shared_ptr<string> status_ {};
      // The list of tags.
      shared_ptr<vector<EgressProxyRuleGroups::Tags>> tags_ {};
    };

    virtual bool empty() const override { return this->egressProxyRuleGroups_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // egressProxyRuleGroups Field Functions 
    bool hasEgressProxyRuleGroups() const { return this->egressProxyRuleGroups_ != nullptr;};
    void deleteEgressProxyRuleGroups() { this->egressProxyRuleGroups_ = nullptr;};
    inline const vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups> & getEgressProxyRuleGroups() const { DARABONBA_PTR_GET_CONST(egressProxyRuleGroups_, vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups>) };
    inline vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups> getEgressProxyRuleGroups() { DARABONBA_PTR_GET(egressProxyRuleGroups_, vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups>) };
    inline ListEgressProxyRuleGroupsResponseBody& setEgressProxyRuleGroups(const vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups> & egressProxyRuleGroups) { DARABONBA_PTR_SET_VALUE(egressProxyRuleGroups_, egressProxyRuleGroups) };
    inline ListEgressProxyRuleGroupsResponseBody& setEgressProxyRuleGroups(vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups> && egressProxyRuleGroups) { DARABONBA_PTR_SET_RVALUE(egressProxyRuleGroups_, egressProxyRuleGroups) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEgressProxyRuleGroupsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEgressProxyRuleGroupsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEgressProxyRuleGroupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListEgressProxyRuleGroupsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of egress proxy rule groups.
    shared_ptr<vector<ListEgressProxyRuleGroupsResponseBody::EgressProxyRuleGroups>> egressProxyRuleGroups_ {};
    // The maximum number of entries returned for this request.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next query. Valid values:
    // 
    // - If NextToken is empty, no next query is required.
    // - If NextToken has a value, the value is the token used to start the next query.
    shared_ptr<string> nextToken_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of egress proxy rule groups that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EPG20260715
#endif
