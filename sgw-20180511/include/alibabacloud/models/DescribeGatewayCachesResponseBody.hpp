// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYCACHESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYCACHESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayCachesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayCachesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Caches, caches_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayCachesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Caches, caches_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeGatewayCachesResponseBody() = default ;
    DescribeGatewayCachesResponseBody(const DescribeGatewayCachesResponseBody &) = default ;
    DescribeGatewayCachesResponseBody(DescribeGatewayCachesResponseBody &&) = default ;
    DescribeGatewayCachesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayCachesResponseBody() = default ;
    DescribeGatewayCachesResponseBody& operator=(const DescribeGatewayCachesResponseBody &) = default ;
    DescribeGatewayCachesResponseBody& operator=(DescribeGatewayCachesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Caches : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Caches& obj) { 
        DARABONBA_PTR_TO_JSON(Cache, cache_);
      };
      friend void from_json(const Darabonba::Json& j, Caches& obj) { 
        DARABONBA_PTR_FROM_JSON(Cache, cache_);
      };
      Caches() = default ;
      Caches(const Caches &) = default ;
      Caches(Caches &&) = default ;
      Caches(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Caches() = default ;
      Caches& operator=(const Caches &) = default ;
      Caches& operator=(Caches &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Cache : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Cache& obj) { 
          DARABONBA_PTR_TO_JSON(BuyURL, buyURL_);
          DARABONBA_PTR_TO_JSON(CacheId, cacheId_);
          DARABONBA_PTR_TO_JSON(CacheType, cacheType_);
          DARABONBA_PTR_TO_JSON(ExpireStatus, expireStatus_);
          DARABONBA_PTR_TO_JSON(ExpiredTime, expiredTime_);
          DARABONBA_PTR_TO_JSON(Iops, iops_);
          DARABONBA_PTR_TO_JSON(IsDirectExpand, isDirectExpand_);
          DARABONBA_PTR_TO_JSON(IsNoPartition, isNoPartition_);
          DARABONBA_PTR_TO_JSON(IsUsed, isUsed_);
          DARABONBA_PTR_TO_JSON(LocalFilePath, localFilePath_);
          DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
          DARABONBA_PTR_TO_JSON(RenewURL, renewURL_);
          DARABONBA_PTR_TO_JSON(SizeInGB, sizeInGB_);
          DARABONBA_PTR_TO_JSON(SubscriptionInstanceId, subscriptionInstanceId_);
        };
        friend void from_json(const Darabonba::Json& j, Cache& obj) { 
          DARABONBA_PTR_FROM_JSON(BuyURL, buyURL_);
          DARABONBA_PTR_FROM_JSON(CacheId, cacheId_);
          DARABONBA_PTR_FROM_JSON(CacheType, cacheType_);
          DARABONBA_PTR_FROM_JSON(ExpireStatus, expireStatus_);
          DARABONBA_PTR_FROM_JSON(ExpiredTime, expiredTime_);
          DARABONBA_PTR_FROM_JSON(Iops, iops_);
          DARABONBA_PTR_FROM_JSON(IsDirectExpand, isDirectExpand_);
          DARABONBA_PTR_FROM_JSON(IsNoPartition, isNoPartition_);
          DARABONBA_PTR_FROM_JSON(IsUsed, isUsed_);
          DARABONBA_PTR_FROM_JSON(LocalFilePath, localFilePath_);
          DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
          DARABONBA_PTR_FROM_JSON(RenewURL, renewURL_);
          DARABONBA_PTR_FROM_JSON(SizeInGB, sizeInGB_);
          DARABONBA_PTR_FROM_JSON(SubscriptionInstanceId, subscriptionInstanceId_);
        };
        Cache() = default ;
        Cache(const Cache &) = default ;
        Cache(Cache &&) = default ;
        Cache(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Cache() = default ;
        Cache& operator=(const Cache &) = default ;
        Cache& operator=(Cache &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->buyURL_ == nullptr
        && this->cacheId_ == nullptr && this->cacheType_ == nullptr && this->expireStatus_ == nullptr && this->expiredTime_ == nullptr && this->iops_ == nullptr
        && this->isDirectExpand_ == nullptr && this->isNoPartition_ == nullptr && this->isUsed_ == nullptr && this->localFilePath_ == nullptr && this->performanceLevel_ == nullptr
        && this->renewURL_ == nullptr && this->sizeInGB_ == nullptr && this->subscriptionInstanceId_ == nullptr; };
        // buyURL Field Functions 
        bool hasBuyURL() const { return this->buyURL_ != nullptr;};
        void deleteBuyURL() { this->buyURL_ = nullptr;};
        inline string getBuyURL() const { DARABONBA_PTR_GET_DEFAULT(buyURL_, "") };
        inline Cache& setBuyURL(string buyURL) { DARABONBA_PTR_SET_VALUE(buyURL_, buyURL) };


        // cacheId Field Functions 
        bool hasCacheId() const { return this->cacheId_ != nullptr;};
        void deleteCacheId() { this->cacheId_ = nullptr;};
        inline string getCacheId() const { DARABONBA_PTR_GET_DEFAULT(cacheId_, "") };
        inline Cache& setCacheId(string cacheId) { DARABONBA_PTR_SET_VALUE(cacheId_, cacheId) };


        // cacheType Field Functions 
        bool hasCacheType() const { return this->cacheType_ != nullptr;};
        void deleteCacheType() { this->cacheType_ = nullptr;};
        inline string getCacheType() const { DARABONBA_PTR_GET_DEFAULT(cacheType_, "") };
        inline Cache& setCacheType(string cacheType) { DARABONBA_PTR_SET_VALUE(cacheType_, cacheType) };


        // expireStatus Field Functions 
        bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
        void deleteExpireStatus() { this->expireStatus_ = nullptr;};
        inline int32_t getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, 0) };
        inline Cache& setExpireStatus(int32_t expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


        // expiredTime Field Functions 
        bool hasExpiredTime() const { return this->expiredTime_ != nullptr;};
        void deleteExpiredTime() { this->expiredTime_ = nullptr;};
        inline int64_t getExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(expiredTime_, 0L) };
        inline Cache& setExpiredTime(int64_t expiredTime) { DARABONBA_PTR_SET_VALUE(expiredTime_, expiredTime) };


        // iops Field Functions 
        bool hasIops() const { return this->iops_ != nullptr;};
        void deleteIops() { this->iops_ = nullptr;};
        inline int64_t getIops() const { DARABONBA_PTR_GET_DEFAULT(iops_, 0L) };
        inline Cache& setIops(int64_t iops) { DARABONBA_PTR_SET_VALUE(iops_, iops) };


        // isDirectExpand Field Functions 
        bool hasIsDirectExpand() const { return this->isDirectExpand_ != nullptr;};
        void deleteIsDirectExpand() { this->isDirectExpand_ = nullptr;};
        inline string getIsDirectExpand() const { DARABONBA_PTR_GET_DEFAULT(isDirectExpand_, "") };
        inline Cache& setIsDirectExpand(string isDirectExpand) { DARABONBA_PTR_SET_VALUE(isDirectExpand_, isDirectExpand) };


        // isNoPartition Field Functions 
        bool hasIsNoPartition() const { return this->isNoPartition_ != nullptr;};
        void deleteIsNoPartition() { this->isNoPartition_ = nullptr;};
        inline bool getIsNoPartition() const { DARABONBA_PTR_GET_DEFAULT(isNoPartition_, false) };
        inline Cache& setIsNoPartition(bool isNoPartition) { DARABONBA_PTR_SET_VALUE(isNoPartition_, isNoPartition) };


        // isUsed Field Functions 
        bool hasIsUsed() const { return this->isUsed_ != nullptr;};
        void deleteIsUsed() { this->isUsed_ = nullptr;};
        inline bool getIsUsed() const { DARABONBA_PTR_GET_DEFAULT(isUsed_, false) };
        inline Cache& setIsUsed(bool isUsed) { DARABONBA_PTR_SET_VALUE(isUsed_, isUsed) };


        // localFilePath Field Functions 
        bool hasLocalFilePath() const { return this->localFilePath_ != nullptr;};
        void deleteLocalFilePath() { this->localFilePath_ = nullptr;};
        inline string getLocalFilePath() const { DARABONBA_PTR_GET_DEFAULT(localFilePath_, "") };
        inline Cache& setLocalFilePath(string localFilePath) { DARABONBA_PTR_SET_VALUE(localFilePath_, localFilePath) };


        // performanceLevel Field Functions 
        bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
        void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
        inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
        inline Cache& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


        // renewURL Field Functions 
        bool hasRenewURL() const { return this->renewURL_ != nullptr;};
        void deleteRenewURL() { this->renewURL_ = nullptr;};
        inline string getRenewURL() const { DARABONBA_PTR_GET_DEFAULT(renewURL_, "") };
        inline Cache& setRenewURL(string renewURL) { DARABONBA_PTR_SET_VALUE(renewURL_, renewURL) };


        // sizeInGB Field Functions 
        bool hasSizeInGB() const { return this->sizeInGB_ != nullptr;};
        void deleteSizeInGB() { this->sizeInGB_ = nullptr;};
        inline int64_t getSizeInGB() const { DARABONBA_PTR_GET_DEFAULT(sizeInGB_, 0L) };
        inline Cache& setSizeInGB(int64_t sizeInGB) { DARABONBA_PTR_SET_VALUE(sizeInGB_, sizeInGB) };


        // subscriptionInstanceId Field Functions 
        bool hasSubscriptionInstanceId() const { return this->subscriptionInstanceId_ != nullptr;};
        void deleteSubscriptionInstanceId() { this->subscriptionInstanceId_ = nullptr;};
        inline string getSubscriptionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(subscriptionInstanceId_, "") };
        inline Cache& setSubscriptionInstanceId(string subscriptionInstanceId) { DARABONBA_PTR_SET_VALUE(subscriptionInstanceId_, subscriptionInstanceId) };


      protected:
        shared_ptr<string> buyURL_ {};
        shared_ptr<string> cacheId_ {};
        shared_ptr<string> cacheType_ {};
        shared_ptr<int32_t> expireStatus_ {};
        shared_ptr<int64_t> expiredTime_ {};
        shared_ptr<int64_t> iops_ {};
        shared_ptr<string> isDirectExpand_ {};
        shared_ptr<bool> isNoPartition_ {};
        shared_ptr<bool> isUsed_ {};
        shared_ptr<string> localFilePath_ {};
        shared_ptr<string> performanceLevel_ {};
        shared_ptr<string> renewURL_ {};
        shared_ptr<int64_t> sizeInGB_ {};
        shared_ptr<string> subscriptionInstanceId_ {};
      };

      virtual bool empty() const override { return this->cache_ == nullptr; };
      // cache Field Functions 
      bool hasCache() const { return this->cache_ != nullptr;};
      void deleteCache() { this->cache_ = nullptr;};
      inline const vector<Caches::Cache> & getCache() const { DARABONBA_PTR_GET_CONST(cache_, vector<Caches::Cache>) };
      inline vector<Caches::Cache> getCache() { DARABONBA_PTR_GET(cache_, vector<Caches::Cache>) };
      inline Caches& setCache(const vector<Caches::Cache> & cache) { DARABONBA_PTR_SET_VALUE(cache_, cache) };
      inline Caches& setCache(vector<Caches::Cache> && cache) { DARABONBA_PTR_SET_RVALUE(cache_, cache) };


    protected:
      shared_ptr<vector<Caches::Cache>> cache_ {};
    };

    virtual bool empty() const override { return this->caches_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // caches Field Functions 
    bool hasCaches() const { return this->caches_ != nullptr;};
    void deleteCaches() { this->caches_ = nullptr;};
    inline const DescribeGatewayCachesResponseBody::Caches & getCaches() const { DARABONBA_PTR_GET_CONST(caches_, DescribeGatewayCachesResponseBody::Caches) };
    inline DescribeGatewayCachesResponseBody::Caches getCaches() { DARABONBA_PTR_GET(caches_, DescribeGatewayCachesResponseBody::Caches) };
    inline DescribeGatewayCachesResponseBody& setCaches(const DescribeGatewayCachesResponseBody::Caches & caches) { DARABONBA_PTR_SET_VALUE(caches_, caches) };
    inline DescribeGatewayCachesResponseBody& setCaches(DescribeGatewayCachesResponseBody::Caches && caches) { DARABONBA_PTR_SET_RVALUE(caches_, caches) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayCachesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayCachesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayCachesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayCachesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<DescribeGatewayCachesResponseBody::Caches> caches_ {};
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The message that is returned.
    shared_ptr<string> message_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
