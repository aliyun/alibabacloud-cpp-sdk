// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPROMETHEUSCLUSTERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPROMETHEUSCLUSTERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListPrometheusClustersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPrometheusClustersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(prometheusClusters, prometheusClusters_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListPrometheusClustersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(prometheusClusters, prometheusClusters_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListPrometheusClustersResponseBody() = default ;
    ListPrometheusClustersResponseBody(const ListPrometheusClustersResponseBody &) = default ;
    ListPrometheusClustersResponseBody(ListPrometheusClustersResponseBody &&) = default ;
    ListPrometheusClustersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPrometheusClustersResponseBody() = default ;
    ListPrometheusClustersResponseBody& operator=(const ListPrometheusClustersResponseBody &) = default ;
    ListPrometheusClustersResponseBody& operator=(ListPrometheusClustersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PrometheusClusters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PrometheusClusters& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(etlVersion, etlVersion_);
        DARABONBA_PTR_TO_JSON(paymentType, paymentType_);
        DARABONBA_PTR_TO_JSON(prometheusClusterName, prometheusClusterName_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(replicas, replicas_);
        DARABONBA_PTR_TO_JSON(userId, userId_);
      };
      friend void from_json(const Darabonba::Json& j, PrometheusClusters& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(etlVersion, etlVersion_);
        DARABONBA_PTR_FROM_JSON(paymentType, paymentType_);
        DARABONBA_PTR_FROM_JSON(prometheusClusterName, prometheusClusterName_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(replicas, replicas_);
        DARABONBA_PTR_FROM_JSON(userId, userId_);
      };
      PrometheusClusters() = default ;
      PrometheusClusters(const PrometheusClusters &) = default ;
      PrometheusClusters(PrometheusClusters &&) = default ;
      PrometheusClusters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PrometheusClusters() = default ;
      PrometheusClusters& operator=(const PrometheusClusters &) = default ;
      PrometheusClusters& operator=(PrometheusClusters &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->etlVersion_ == nullptr && this->paymentType_ == nullptr && this->prometheusClusterName_ == nullptr && this->regionId_ == nullptr && this->replicas_ == nullptr
        && this->userId_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline PrometheusClusters& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // etlVersion Field Functions 
      bool hasEtlVersion() const { return this->etlVersion_ != nullptr;};
      void deleteEtlVersion() { this->etlVersion_ = nullptr;};
      inline string getEtlVersion() const { DARABONBA_PTR_GET_DEFAULT(etlVersion_, "") };
      inline PrometheusClusters& setEtlVersion(string etlVersion) { DARABONBA_PTR_SET_VALUE(etlVersion_, etlVersion) };


      // paymentType Field Functions 
      bool hasPaymentType() const { return this->paymentType_ != nullptr;};
      void deletePaymentType() { this->paymentType_ = nullptr;};
      inline string getPaymentType() const { DARABONBA_PTR_GET_DEFAULT(paymentType_, "") };
      inline PrometheusClusters& setPaymentType(string paymentType) { DARABONBA_PTR_SET_VALUE(paymentType_, paymentType) };


      // prometheusClusterName Field Functions 
      bool hasPrometheusClusterName() const { return this->prometheusClusterName_ != nullptr;};
      void deletePrometheusClusterName() { this->prometheusClusterName_ = nullptr;};
      inline string getPrometheusClusterName() const { DARABONBA_PTR_GET_DEFAULT(prometheusClusterName_, "") };
      inline PrometheusClusters& setPrometheusClusterName(string prometheusClusterName) { DARABONBA_PTR_SET_VALUE(prometheusClusterName_, prometheusClusterName) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline PrometheusClusters& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // replicas Field Functions 
      bool hasReplicas() const { return this->replicas_ != nullptr;};
      void deleteReplicas() { this->replicas_ = nullptr;};
      inline int32_t getReplicas() const { DARABONBA_PTR_GET_DEFAULT(replicas_, 0) };
      inline PrometheusClusters& setReplicas(int32_t replicas) { DARABONBA_PTR_SET_VALUE(replicas_, replicas) };


      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
      inline PrometheusClusters& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    protected:
      // The time when the instance was created. The time is in UTC+0 and formatted as yyyy-MM-ddTHH:mmZ.
      shared_ptr<string> createTime_ {};
      // The ETL hash algorithm.
      shared_ptr<string> etlVersion_ {};
      // The billing method. Valid values:
      // - POSTPAY: Pay-as-you-go based on the number of metrics.
      // - POSTPAY_GB: Pay-as-you-go based on the amount of written data.
      shared_ptr<string> paymentType_ {};
      // The name of the Prometheus cluster.
      shared_ptr<string> prometheusClusterName_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The number of replicas.
      shared_ptr<int32_t> replicas_ {};
      // The user ID.
      shared_ptr<string> userId_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->prometheusClusters_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPrometheusClustersResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPrometheusClustersResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // prometheusClusters Field Functions 
    bool hasPrometheusClusters() const { return this->prometheusClusters_ != nullptr;};
    void deletePrometheusClusters() { this->prometheusClusters_ = nullptr;};
    inline const vector<ListPrometheusClustersResponseBody::PrometheusClusters> & getPrometheusClusters() const { DARABONBA_PTR_GET_CONST(prometheusClusters_, vector<ListPrometheusClustersResponseBody::PrometheusClusters>) };
    inline vector<ListPrometheusClustersResponseBody::PrometheusClusters> getPrometheusClusters() { DARABONBA_PTR_GET(prometheusClusters_, vector<ListPrometheusClustersResponseBody::PrometheusClusters>) };
    inline ListPrometheusClustersResponseBody& setPrometheusClusters(const vector<ListPrometheusClustersResponseBody::PrometheusClusters> & prometheusClusters) { DARABONBA_PTR_SET_VALUE(prometheusClusters_, prometheusClusters) };
    inline ListPrometheusClustersResponseBody& setPrometheusClusters(vector<ListPrometheusClustersResponseBody::PrometheusClusters> && prometheusClusters) { DARABONBA_PTR_SET_RVALUE(prometheusClusters_, prometheusClusters) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPrometheusClustersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListPrometheusClustersResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of records to return.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next query.
    shared_ptr<string> nextToken_ {};
    // The list of Prometheus clusters.
    shared_ptr<vector<ListPrometheusClustersResponseBody::PrometheusClusters>> prometheusClusters_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of instances.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
