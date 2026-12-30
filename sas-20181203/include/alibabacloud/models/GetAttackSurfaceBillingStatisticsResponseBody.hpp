// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACKSURFACEBILLINGSTATISTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETATTACKSURFACEBILLINGSTATISTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAttackSurfaceBillingStatisticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttackSurfaceBillingStatisticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Statistics, statistics_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttackSurfaceBillingStatisticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Statistics, statistics_);
    };
    GetAttackSurfaceBillingStatisticsResponseBody() = default ;
    GetAttackSurfaceBillingStatisticsResponseBody(const GetAttackSurfaceBillingStatisticsResponseBody &) = default ;
    GetAttackSurfaceBillingStatisticsResponseBody(GetAttackSurfaceBillingStatisticsResponseBody &&) = default ;
    GetAttackSurfaceBillingStatisticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttackSurfaceBillingStatisticsResponseBody() = default ;
    GetAttackSurfaceBillingStatisticsResponseBody& operator=(const GetAttackSurfaceBillingStatisticsResponseBody &) = default ;
    GetAttackSurfaceBillingStatisticsResponseBody& operator=(GetAttackSurfaceBillingStatisticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Statistics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Statistics& obj) { 
        DARABONBA_PTR_TO_JSON(AssetTotal, assetTotal_);
        DARABONBA_PTR_TO_JSON(PostPaidTrend, postPaidTrend_);
        DARABONBA_PTR_TO_JSON(Scene, scene_);
      };
      friend void from_json(const Darabonba::Json& j, Statistics& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetTotal, assetTotal_);
        DARABONBA_PTR_FROM_JSON(PostPaidTrend, postPaidTrend_);
        DARABONBA_PTR_FROM_JSON(Scene, scene_);
      };
      Statistics() = default ;
      Statistics(const Statistics &) = default ;
      Statistics(Statistics &&) = default ;
      Statistics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Statistics() = default ;
      Statistics& operator=(const Statistics &) = default ;
      Statistics& operator=(Statistics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PostPaidTrend : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PostPaidTrend& obj) { 
          DARABONBA_PTR_TO_JSON(EndDate, endDate_);
          DARABONBA_PTR_TO_JSON(Points, points_);
          DARABONBA_PTR_TO_JSON(StartDate, startDate_);
        };
        friend void from_json(const Darabonba::Json& j, PostPaidTrend& obj) { 
          DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
          DARABONBA_PTR_FROM_JSON(Points, points_);
          DARABONBA_PTR_FROM_JSON(StartDate, startDate_);
        };
        PostPaidTrend() = default ;
        PostPaidTrend(const PostPaidTrend &) = default ;
        PostPaidTrend(PostPaidTrend &&) = default ;
        PostPaidTrend(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PostPaidTrend() = default ;
        PostPaidTrend& operator=(const PostPaidTrend &) = default ;
        PostPaidTrend& operator=(PostPaidTrend &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Points : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Points& obj) { 
            DARABONBA_PTR_TO_JSON(Count, count_);
            DARABONBA_PTR_TO_JSON(Timestamp, timestamp_);
          };
          friend void from_json(const Darabonba::Json& j, Points& obj) { 
            DARABONBA_PTR_FROM_JSON(Count, count_);
            DARABONBA_PTR_FROM_JSON(Timestamp, timestamp_);
          };
          Points() = default ;
          Points(const Points &) = default ;
          Points(Points &&) = default ;
          Points(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Points() = default ;
          Points& operator=(const Points &) = default ;
          Points& operator=(Points &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->count_ == nullptr
        && this->timestamp_ == nullptr; };
          // count Field Functions 
          bool hasCount() const { return this->count_ != nullptr;};
          void deleteCount() { this->count_ = nullptr;};
          inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
          inline Points& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


          // timestamp Field Functions 
          bool hasTimestamp() const { return this->timestamp_ != nullptr;};
          void deleteTimestamp() { this->timestamp_ = nullptr;};
          inline int64_t getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, 0L) };
          inline Points& setTimestamp(int64_t timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


        protected:
          // The usage count on the current day. If the scenario is PostPaidTrendLicense, the value is the number of assets that exceed the purchased quota on the current day (for member accounts in a resource directory, the value is the number of valid billable transactions on the current day). If the scenario is PostPaidTrendCredits, the value is the billed credits on the current day.
          shared_ptr<int64_t> count_ {};
          // The millisecond timestamp that corresponds to 00:00:00 on the date of the trend point.
          shared_ptr<int64_t> timestamp_ {};
        };

        virtual bool empty() const override { return this->endDate_ == nullptr
        && this->points_ == nullptr && this->startDate_ == nullptr; };
        // endDate Field Functions 
        bool hasEndDate() const { return this->endDate_ != nullptr;};
        void deleteEndDate() { this->endDate_ = nullptr;};
        inline int64_t getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, 0L) };
        inline PostPaidTrend& setEndDate(int64_t endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


        // points Field Functions 
        bool hasPoints() const { return this->points_ != nullptr;};
        void deletePoints() { this->points_ = nullptr;};
        inline const vector<PostPaidTrend::Points> & getPoints() const { DARABONBA_PTR_GET_CONST(points_, vector<PostPaidTrend::Points>) };
        inline vector<PostPaidTrend::Points> getPoints() { DARABONBA_PTR_GET(points_, vector<PostPaidTrend::Points>) };
        inline PostPaidTrend& setPoints(const vector<PostPaidTrend::Points> & points) { DARABONBA_PTR_SET_VALUE(points_, points) };
        inline PostPaidTrend& setPoints(vector<PostPaidTrend::Points> && points) { DARABONBA_PTR_SET_RVALUE(points_, points) };


        // startDate Field Functions 
        bool hasStartDate() const { return this->startDate_ != nullptr;};
        void deleteStartDate() { this->startDate_ = nullptr;};
        inline int64_t getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, 0L) };
        inline PostPaidTrend& setStartDate(int64_t startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


      protected:
        // The actual end date when the trend takes effect. The value is a millisecond timestamp that corresponds to 00:00:00 on the specified day.
        shared_ptr<int64_t> endDate_ {};
        // The list of daily usage trend points. One point is generated for each day within the start and end dates, sorted in ascending order by date.
        shared_ptr<vector<PostPaidTrend::Points>> points_ {};
        // The actual start date when the trend takes effect. The value is a millisecond timestamp that corresponds to 00:00:00 on the specified day. If the start date is not specified or the time span exceeds the limit, the actual truncated start date is returned.
        shared_ptr<int64_t> startDate_ {};
      };

      class AssetTotal : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AssetTotal& obj) { 
          DARABONBA_PTR_TO_JSON(BillableAssetCount, billableAssetCount_);
          DARABONBA_PTR_TO_JSON(BillingDate, billingDate_);
          DARABONBA_PTR_TO_JSON(PurchasedAssetCount, purchasedAssetCount_);
        };
        friend void from_json(const Darabonba::Json& j, AssetTotal& obj) { 
          DARABONBA_PTR_FROM_JSON(BillableAssetCount, billableAssetCount_);
          DARABONBA_PTR_FROM_JSON(BillingDate, billingDate_);
          DARABONBA_PTR_FROM_JSON(PurchasedAssetCount, purchasedAssetCount_);
        };
        AssetTotal() = default ;
        AssetTotal(const AssetTotal &) = default ;
        AssetTotal(AssetTotal &&) = default ;
        AssetTotal(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AssetTotal() = default ;
        AssetTotal& operator=(const AssetTotal &) = default ;
        AssetTotal& operator=(AssetTotal &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->billableAssetCount_ == nullptr
        && this->billingDate_ == nullptr && this->purchasedAssetCount_ == nullptr; };
        // billableAssetCount Field Functions 
        bool hasBillableAssetCount() const { return this->billableAssetCount_ != nullptr;};
        void deleteBillableAssetCount() { this->billableAssetCount_ = nullptr;};
        inline int32_t getBillableAssetCount() const { DARABONBA_PTR_GET_DEFAULT(billableAssetCount_, 0) };
        inline AssetTotal& setBillableAssetCount(int32_t billableAssetCount) { DARABONBA_PTR_SET_VALUE(billableAssetCount_, billableAssetCount) };


        // billingDate Field Functions 
        bool hasBillingDate() const { return this->billingDate_ != nullptr;};
        void deleteBillingDate() { this->billingDate_ = nullptr;};
        inline string getBillingDate() const { DARABONBA_PTR_GET_DEFAULT(billingDate_, "") };
        inline AssetTotal& setBillingDate(string billingDate) { DARABONBA_PTR_SET_VALUE(billingDate_, billingDate) };


        // purchasedAssetCount Field Functions 
        bool hasPurchasedAssetCount() const { return this->purchasedAssetCount_ != nullptr;};
        void deletePurchasedAssetCount() { this->purchasedAssetCount_ = nullptr;};
        inline int64_t getPurchasedAssetCount() const { DARABONBA_PTR_GET_DEFAULT(purchasedAssetCount_, 0L) };
        inline AssetTotal& setPurchasedAssetCount(int64_t purchasedAssetCount) { DARABONBA_PTR_SET_VALUE(purchasedAssetCount_, purchasedAssetCount) };


      protected:
        // The total number of billable assets on the current day.
        shared_ptr<int32_t> billableAssetCount_ {};
        // The billing date, which is the current day. The format is yyyy-MM-dd.
        shared_ptr<string> billingDate_ {};
        // The asset quota included in the purchased plan.
        shared_ptr<int64_t> purchasedAssetCount_ {};
      };

      virtual bool empty() const override { return this->assetTotal_ == nullptr
        && this->postPaidTrend_ == nullptr && this->scene_ == nullptr; };
      // assetTotal Field Functions 
      bool hasAssetTotal() const { return this->assetTotal_ != nullptr;};
      void deleteAssetTotal() { this->assetTotal_ = nullptr;};
      inline const Statistics::AssetTotal & getAssetTotal() const { DARABONBA_PTR_GET_CONST(assetTotal_, Statistics::AssetTotal) };
      inline Statistics::AssetTotal getAssetTotal() { DARABONBA_PTR_GET(assetTotal_, Statistics::AssetTotal) };
      inline Statistics& setAssetTotal(const Statistics::AssetTotal & assetTotal) { DARABONBA_PTR_SET_VALUE(assetTotal_, assetTotal) };
      inline Statistics& setAssetTotal(Statistics::AssetTotal && assetTotal) { DARABONBA_PTR_SET_RVALUE(assetTotal_, assetTotal) };


      // postPaidTrend Field Functions 
      bool hasPostPaidTrend() const { return this->postPaidTrend_ != nullptr;};
      void deletePostPaidTrend() { this->postPaidTrend_ = nullptr;};
      inline const Statistics::PostPaidTrend & getPostPaidTrend() const { DARABONBA_PTR_GET_CONST(postPaidTrend_, Statistics::PostPaidTrend) };
      inline Statistics::PostPaidTrend getPostPaidTrend() { DARABONBA_PTR_GET(postPaidTrend_, Statistics::PostPaidTrend) };
      inline Statistics& setPostPaidTrend(const Statistics::PostPaidTrend & postPaidTrend) { DARABONBA_PTR_SET_VALUE(postPaidTrend_, postPaidTrend) };
      inline Statistics& setPostPaidTrend(Statistics::PostPaidTrend && postPaidTrend) { DARABONBA_PTR_SET_RVALUE(postPaidTrend_, postPaidTrend) };


      // scene Field Functions 
      bool hasScene() const { return this->scene_ != nullptr;};
      void deleteScene() { this->scene_ = nullptr;};
      inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
      inline Statistics& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


    protected:
      // The statistics information on the total number of assets. This parameter is returned only when the scenario is AssetTotal.
      shared_ptr<Statistics::AssetTotal> assetTotal_ {};
      // The daily trend of excess usage. This parameter is returned only when the scenario is PostPaidTrendLicense or PostPaidTrendCredits.
      shared_ptr<Statistics::PostPaidTrend> postPaidTrend_ {};
      // The query scenario corresponding to the statistics result. Valid values:
      // - **AssetTotal**: The total number of assets and billable assets.
      // - **PostPaidTrendLicense**: The daily trend of excess usage calculated by asset count.
      // - **PostPaidTrendCredits**: The daily trend of excess usage calculated by credit quota.
      shared_ptr<string> scene_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->statistics_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAttackSurfaceBillingStatisticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // statistics Field Functions 
    bool hasStatistics() const { return this->statistics_ != nullptr;};
    void deleteStatistics() { this->statistics_ = nullptr;};
    inline const vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics> & getStatistics() const { DARABONBA_PTR_GET_CONST(statistics_, vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics>) };
    inline vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics> getStatistics() { DARABONBA_PTR_GET(statistics_, vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics>) };
    inline GetAttackSurfaceBillingStatisticsResponseBody& setStatistics(const vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics> & statistics) { DARABONBA_PTR_SET_VALUE(statistics_, statistics) };
    inline GetAttackSurfaceBillingStatisticsResponseBody& setStatistics(vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics> && statistics) { DARABONBA_PTR_SET_RVALUE(statistics_, statistics) };


  protected:
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // The list of billing statistics results. Each element corresponds to a query scenario in the request.
    shared_ptr<vector<GetAttackSurfaceBillingStatisticsResponseBody::Statistics>> statistics_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
