// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEGRESSPROXYIPPOOLSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEGRESSPROXYIPPOOLSRESPONSEBODY_HPP_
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
  class ListEgressProxyIpPoolsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEgressProxyIpPoolsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EgressProxyIpPools, egressProxyIpPools_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListEgressProxyIpPoolsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EgressProxyIpPools, egressProxyIpPools_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListEgressProxyIpPoolsResponseBody() = default ;
    ListEgressProxyIpPoolsResponseBody(const ListEgressProxyIpPoolsResponseBody &) = default ;
    ListEgressProxyIpPoolsResponseBody(ListEgressProxyIpPoolsResponseBody &&) = default ;
    ListEgressProxyIpPoolsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEgressProxyIpPoolsResponseBody() = default ;
    ListEgressProxyIpPoolsResponseBody& operator=(const ListEgressProxyIpPoolsResponseBody &) = default ;
    ListEgressProxyIpPoolsResponseBody& operator=(ListEgressProxyIpPoolsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EgressProxyIpPools : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EgressProxyIpPools& obj) { 
        DARABONBA_PTR_TO_JSON(AddressType, addressType_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EgressProxyGatewayId, egressProxyGatewayId_);
        DARABONBA_PTR_TO_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
        DARABONBA_PTR_TO_JSON(EgressProxyIpPoolName, egressProxyIpPoolName_);
        DARABONBA_PTR_TO_JSON(HashFactor, hashFactor_);
        DARABONBA_PTR_TO_JSON(HashHeaderName, hashHeaderName_);
        DARABONBA_PTR_TO_JSON(Scheduler, scheduler_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
      };
      friend void from_json(const Darabonba::Json& j, EgressProxyIpPools& obj) { 
        DARABONBA_PTR_FROM_JSON(AddressType, addressType_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EgressProxyGatewayId, egressProxyGatewayId_);
        DARABONBA_PTR_FROM_JSON(EgressProxyIpPoolId, egressProxyIpPoolId_);
        DARABONBA_PTR_FROM_JSON(EgressProxyIpPoolName, egressProxyIpPoolName_);
        DARABONBA_PTR_FROM_JSON(HashFactor, hashFactor_);
        DARABONBA_PTR_FROM_JSON(HashHeaderName, hashHeaderName_);
        DARABONBA_PTR_FROM_JSON(Scheduler, scheduler_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
      };
      EgressProxyIpPools() = default ;
      EgressProxyIpPools(const EgressProxyIpPools &) = default ;
      EgressProxyIpPools(EgressProxyIpPools &&) = default ;
      EgressProxyIpPools(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EgressProxyIpPools() = default ;
      EgressProxyIpPools& operator=(const EgressProxyIpPools &) = default ;
      EgressProxyIpPools& operator=(EgressProxyIpPools &&) = default ;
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
        // The tag key. The key can be up to 128 characters in length, and cannot start with `aliyun` or `acs:`. It cannot contain `http://` or `https://`.
        shared_ptr<string> key_ {};
        // The tag value. The value can be up to 256 characters in length, and cannot contain `http://` or `https://`.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->addressType_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->egressProxyGatewayId_ == nullptr && this->egressProxyIpPoolId_ == nullptr && this->egressProxyIpPoolName_ == nullptr
        && this->hashFactor_ == nullptr && this->hashHeaderName_ == nullptr && this->scheduler_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr; };
      // addressType Field Functions 
      bool hasAddressType() const { return this->addressType_ != nullptr;};
      void deleteAddressType() { this->addressType_ = nullptr;};
      inline string getAddressType() const { DARABONBA_PTR_GET_DEFAULT(addressType_, "") };
      inline EgressProxyIpPools& setAddressType(string addressType) { DARABONBA_PTR_SET_VALUE(addressType_, addressType) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline EgressProxyIpPools& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline EgressProxyIpPools& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // egressProxyGatewayId Field Functions 
      bool hasEgressProxyGatewayId() const { return this->egressProxyGatewayId_ != nullptr;};
      void deleteEgressProxyGatewayId() { this->egressProxyGatewayId_ = nullptr;};
      inline string getEgressProxyGatewayId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyGatewayId_, "") };
      inline EgressProxyIpPools& setEgressProxyGatewayId(string egressProxyGatewayId) { DARABONBA_PTR_SET_VALUE(egressProxyGatewayId_, egressProxyGatewayId) };


      // egressProxyIpPoolId Field Functions 
      bool hasEgressProxyIpPoolId() const { return this->egressProxyIpPoolId_ != nullptr;};
      void deleteEgressProxyIpPoolId() { this->egressProxyIpPoolId_ = nullptr;};
      inline string getEgressProxyIpPoolId() const { DARABONBA_PTR_GET_DEFAULT(egressProxyIpPoolId_, "") };
      inline EgressProxyIpPools& setEgressProxyIpPoolId(string egressProxyIpPoolId) { DARABONBA_PTR_SET_VALUE(egressProxyIpPoolId_, egressProxyIpPoolId) };


      // egressProxyIpPoolName Field Functions 
      bool hasEgressProxyIpPoolName() const { return this->egressProxyIpPoolName_ != nullptr;};
      void deleteEgressProxyIpPoolName() { this->egressProxyIpPoolName_ = nullptr;};
      inline string getEgressProxyIpPoolName() const { DARABONBA_PTR_GET_DEFAULT(egressProxyIpPoolName_, "") };
      inline EgressProxyIpPools& setEgressProxyIpPoolName(string egressProxyIpPoolName) { DARABONBA_PTR_SET_VALUE(egressProxyIpPoolName_, egressProxyIpPoolName) };


      // hashFactor Field Functions 
      bool hasHashFactor() const { return this->hashFactor_ != nullptr;};
      void deleteHashFactor() { this->hashFactor_ = nullptr;};
      inline string getHashFactor() const { DARABONBA_PTR_GET_DEFAULT(hashFactor_, "") };
      inline EgressProxyIpPools& setHashFactor(string hashFactor) { DARABONBA_PTR_SET_VALUE(hashFactor_, hashFactor) };


      // hashHeaderName Field Functions 
      bool hasHashHeaderName() const { return this->hashHeaderName_ != nullptr;};
      void deleteHashHeaderName() { this->hashHeaderName_ = nullptr;};
      inline string getHashHeaderName() const { DARABONBA_PTR_GET_DEFAULT(hashHeaderName_, "") };
      inline EgressProxyIpPools& setHashHeaderName(string hashHeaderName) { DARABONBA_PTR_SET_VALUE(hashHeaderName_, hashHeaderName) };


      // scheduler Field Functions 
      bool hasScheduler() const { return this->scheduler_ != nullptr;};
      void deleteScheduler() { this->scheduler_ = nullptr;};
      inline string getScheduler() const { DARABONBA_PTR_GET_DEFAULT(scheduler_, "") };
      inline EgressProxyIpPools& setScheduler(string scheduler) { DARABONBA_PTR_SET_VALUE(scheduler_, scheduler) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline EgressProxyIpPools& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<EgressProxyIpPools::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<EgressProxyIpPools::Tags>) };
      inline vector<EgressProxyIpPools::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<EgressProxyIpPools::Tags>) };
      inline EgressProxyIpPools& setTags(const vector<EgressProxyIpPools::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline EgressProxyIpPools& setTags(vector<EgressProxyIpPools::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    protected:
      // The address type of the egress proxy IP pool. Valid values:
      // 
      // - **Intranet**: Private network address. Only private network IPv4 addresses (PrivateIpv4Address) in a vSwitch can be added.
      // 
      // - **Internet**: Public IP address. Only elastic IP addresses (EipAllocationId) can be added.
      shared_ptr<string> addressType_ {};
      // The time when the egress proxy IP pool was created. The time is displayed in UTC in the `YYYY-MM-DDThh:mm:ssZ` format.
      shared_ptr<string> createTime_ {};
      // The description of the egress proxy IP pool. The description must be 2 to 256 characters in length and can contain letters and Chinese characters. It can also contain digits, commas (,), periods (.), semicolons (;), forward slashes (/), at signs (@), underscores (_), and hyphens (-).
      shared_ptr<string> description_ {};
      // The ID of the egress proxy gateway to which the egress proxy IP pool belongs.
      shared_ptr<string> egressProxyGatewayId_ {};
      // The ID of the egress proxy IP pool.
      shared_ptr<string> egressProxyIpPoolId_ {};
      // The name of the egress proxy IP pool. The name must be 2 to 128 characters in length, and must start with a letter or a Chinese character. It can contain digits, periods (.), underscores (_), and hyphens (-).
      shared_ptr<string> egressProxyIpPoolName_ {};
      // The hash factor used for consistent hashing scheduling. This parameter is returned only when the Scheduler parameter is set to ConsistentHash. Valid values:
      // 
      // - **SourceIP**: Source IP address.
      // 
      // - **FiveTuple**: 5-tuple.
      // 
      // - **HttpHeader**: HTTP request header.
      shared_ptr<string> hashFactor_ {};
      // The name of the custom hash request header. This parameter is returned only when the HashFactor parameter is set to HttpHeader.
      shared_ptr<string> hashHeaderName_ {};
      // The scheduling algorithm for egress IP addresses, which determines how an egress IP address is selected from the IP pool. Valid values:
      // 
      // - **Random**: Random scheduling.
      // 
      // - **ConsistentHash**: Consistent hashing. If this value is used, the HashFactor parameter is also returned.
      shared_ptr<string> scheduler_ {};
      // The status of the egress proxy IP pool. Valid values:
      // 
      // - **Provisioning**: The IP pool is being created.
      // 
      // - **Available**: The IP pool is available.
      // 
      // - **Configuring**: The IP pool is being modified.
      shared_ptr<string> status_ {};
      // The list of tags.
      shared_ptr<vector<EgressProxyIpPools::Tags>> tags_ {};
    };

    virtual bool empty() const override { return this->egressProxyIpPools_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // egressProxyIpPools Field Functions 
    bool hasEgressProxyIpPools() const { return this->egressProxyIpPools_ != nullptr;};
    void deleteEgressProxyIpPools() { this->egressProxyIpPools_ = nullptr;};
    inline const vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools> & getEgressProxyIpPools() const { DARABONBA_PTR_GET_CONST(egressProxyIpPools_, vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools>) };
    inline vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools> getEgressProxyIpPools() { DARABONBA_PTR_GET(egressProxyIpPools_, vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools>) };
    inline ListEgressProxyIpPoolsResponseBody& setEgressProxyIpPools(const vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools> & egressProxyIpPools) { DARABONBA_PTR_SET_VALUE(egressProxyIpPools_, egressProxyIpPools) };
    inline ListEgressProxyIpPoolsResponseBody& setEgressProxyIpPools(vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools> && egressProxyIpPools) { DARABONBA_PTR_SET_RVALUE(egressProxyIpPools_, egressProxyIpPools) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEgressProxyIpPoolsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEgressProxyIpPoolsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEgressProxyIpPoolsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListEgressProxyIpPoolsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of egress proxy IP pools.
    shared_ptr<vector<ListEgressProxyIpPoolsResponseBody::EgressProxyIpPools>> egressProxyIpPools_ {};
    // The maximum number of entries returned per page in the current query.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next query. Valid values:
    // 
    // - If NextToken is empty, no next query is required.
    // - If NextToken has a value, the value is the token for the next query.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of egress proxy IP pools that meet the conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EPG20260715
#endif
