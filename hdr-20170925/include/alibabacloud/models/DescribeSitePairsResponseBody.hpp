// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEPAIRSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSitePairsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSitePairsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SitePairs, sitePairs_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSitePairsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SitePairs, sitePairs_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSitePairsResponseBody() = default ;
    DescribeSitePairsResponseBody(const DescribeSitePairsResponseBody &) = default ;
    DescribeSitePairsResponseBody(DescribeSitePairsResponseBody &&) = default ;
    DescribeSitePairsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSitePairsResponseBody() = default ;
    DescribeSitePairsResponseBody& operator=(const DescribeSitePairsResponseBody &) = default ;
    DescribeSitePairsResponseBody& operator=(DescribeSitePairsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SitePairs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SitePairs& obj) { 
        DARABONBA_PTR_TO_JSON(sitePair, sitePair_);
      };
      friend void from_json(const Darabonba::Json& j, SitePairs& obj) { 
        DARABONBA_PTR_FROM_JSON(sitePair, sitePair_);
      };
      SitePairs() = default ;
      SitePairs(const SitePairs &) = default ;
      SitePairs(SitePairs &&) = default ;
      SitePairs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SitePairs() = default ;
      SitePairs& operator=(const SitePairs &) = default ;
      SitePairs& operator=(SitePairs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SitePair : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SitePair& obj) { 
          DARABONBA_PTR_TO_JSON(CloudSiteName, cloudSiteName_);
          DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_TO_JSON(LocalSiteName, localSiteName_);
          DARABONBA_PTR_TO_JSON(PrimarySiteId, primarySiteId_);
          DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
          DARABONBA_PTR_TO_JSON(ReplicationStatistics, replicationStatistics_);
          DARABONBA_PTR_TO_JSON(SecondarySiteId, secondarySiteId_);
          DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
          DARABONBA_PTR_TO_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, SitePair& obj) { 
          DARABONBA_PTR_FROM_JSON(CloudSiteName, cloudSiteName_);
          DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_FROM_JSON(LocalSiteName, localSiteName_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteId, primarySiteId_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
          DARABONBA_PTR_FROM_JSON(ReplicationStatistics, replicationStatistics_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteId, secondarySiteId_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
          DARABONBA_PTR_FROM_JSON(ServerCount, serverCount_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        SitePair() = default ;
        SitePair(const SitePair &) = default ;
        SitePair(SitePair &&) = default ;
        SitePair(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SitePair() = default ;
        SitePair& operator=(const SitePair &) = default ;
        SitePair& operator=(SitePair &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ReplicationStatistics : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ReplicationStatistics& obj) { 
            DARABONBA_PTR_TO_JSON(Critical, critical_);
            DARABONBA_PTR_TO_JSON(Healthy, healthy_);
            DARABONBA_PTR_TO_JSON(NotApplicable, notApplicable_);
            DARABONBA_PTR_TO_JSON(Warning, warning_);
          };
          friend void from_json(const Darabonba::Json& j, ReplicationStatistics& obj) { 
            DARABONBA_PTR_FROM_JSON(Critical, critical_);
            DARABONBA_PTR_FROM_JSON(Healthy, healthy_);
            DARABONBA_PTR_FROM_JSON(NotApplicable, notApplicable_);
            DARABONBA_PTR_FROM_JSON(Warning, warning_);
          };
          ReplicationStatistics() = default ;
          ReplicationStatistics(const ReplicationStatistics &) = default ;
          ReplicationStatistics(ReplicationStatistics &&) = default ;
          ReplicationStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ReplicationStatistics() = default ;
          ReplicationStatistics& operator=(const ReplicationStatistics &) = default ;
          ReplicationStatistics& operator=(ReplicationStatistics &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->critical_ == nullptr
        && this->healthy_ == nullptr && this->notApplicable_ == nullptr && this->warning_ == nullptr; };
          // critical Field Functions 
          bool hasCritical() const { return this->critical_ != nullptr;};
          void deleteCritical() { this->critical_ = nullptr;};
          inline int64_t getCritical() const { DARABONBA_PTR_GET_DEFAULT(critical_, 0L) };
          inline ReplicationStatistics& setCritical(int64_t critical) { DARABONBA_PTR_SET_VALUE(critical_, critical) };


          // healthy Field Functions 
          bool hasHealthy() const { return this->healthy_ != nullptr;};
          void deleteHealthy() { this->healthy_ = nullptr;};
          inline int64_t getHealthy() const { DARABONBA_PTR_GET_DEFAULT(healthy_, 0L) };
          inline ReplicationStatistics& setHealthy(int64_t healthy) { DARABONBA_PTR_SET_VALUE(healthy_, healthy) };


          // notApplicable Field Functions 
          bool hasNotApplicable() const { return this->notApplicable_ != nullptr;};
          void deleteNotApplicable() { this->notApplicable_ = nullptr;};
          inline int64_t getNotApplicable() const { DARABONBA_PTR_GET_DEFAULT(notApplicable_, 0L) };
          inline ReplicationStatistics& setNotApplicable(int64_t notApplicable) { DARABONBA_PTR_SET_VALUE(notApplicable_, notApplicable) };


          // warning Field Functions 
          bool hasWarning() const { return this->warning_ != nullptr;};
          void deleteWarning() { this->warning_ = nullptr;};
          inline int64_t getWarning() const { DARABONBA_PTR_GET_DEFAULT(warning_, 0L) };
          inline ReplicationStatistics& setWarning(int64_t warning) { DARABONBA_PTR_SET_VALUE(warning_, warning) };


        protected:
          shared_ptr<int64_t> critical_ {};
          shared_ptr<int64_t> healthy_ {};
          shared_ptr<int64_t> notApplicable_ {};
          shared_ptr<int64_t> warning_ {};
        };

        virtual bool empty() const override { return this->cloudSiteName_ == nullptr
        && this->createdTime_ == nullptr && this->localSiteName_ == nullptr && this->primarySiteId_ == nullptr && this->primarySiteName_ == nullptr && this->replicationStatistics_ == nullptr
        && this->secondarySiteId_ == nullptr && this->secondarySiteName_ == nullptr && this->serverCount_ == nullptr && this->sitePairId_ == nullptr && this->sitePairType_ == nullptr
        && this->version_ == nullptr; };
        // cloudSiteName Field Functions 
        bool hasCloudSiteName() const { return this->cloudSiteName_ != nullptr;};
        void deleteCloudSiteName() { this->cloudSiteName_ = nullptr;};
        inline string getCloudSiteName() const { DARABONBA_PTR_GET_DEFAULT(cloudSiteName_, "") };
        inline SitePair& setCloudSiteName(string cloudSiteName) { DARABONBA_PTR_SET_VALUE(cloudSiteName_, cloudSiteName) };


        // createdTime Field Functions 
        bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
        void deleteCreatedTime() { this->createdTime_ = nullptr;};
        inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
        inline SitePair& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


        // localSiteName Field Functions 
        bool hasLocalSiteName() const { return this->localSiteName_ != nullptr;};
        void deleteLocalSiteName() { this->localSiteName_ = nullptr;};
        inline string getLocalSiteName() const { DARABONBA_PTR_GET_DEFAULT(localSiteName_, "") };
        inline SitePair& setLocalSiteName(string localSiteName) { DARABONBA_PTR_SET_VALUE(localSiteName_, localSiteName) };


        // primarySiteId Field Functions 
        bool hasPrimarySiteId() const { return this->primarySiteId_ != nullptr;};
        void deletePrimarySiteId() { this->primarySiteId_ = nullptr;};
        inline string getPrimarySiteId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteId_, "") };
        inline SitePair& setPrimarySiteId(string primarySiteId) { DARABONBA_PTR_SET_VALUE(primarySiteId_, primarySiteId) };


        // primarySiteName Field Functions 
        bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
        void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
        inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
        inline SitePair& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


        // replicationStatistics Field Functions 
        bool hasReplicationStatistics() const { return this->replicationStatistics_ != nullptr;};
        void deleteReplicationStatistics() { this->replicationStatistics_ = nullptr;};
        inline const SitePair::ReplicationStatistics & getReplicationStatistics() const { DARABONBA_PTR_GET_CONST(replicationStatistics_, SitePair::ReplicationStatistics) };
        inline SitePair::ReplicationStatistics getReplicationStatistics() { DARABONBA_PTR_GET(replicationStatistics_, SitePair::ReplicationStatistics) };
        inline SitePair& setReplicationStatistics(const SitePair::ReplicationStatistics & replicationStatistics) { DARABONBA_PTR_SET_VALUE(replicationStatistics_, replicationStatistics) };
        inline SitePair& setReplicationStatistics(SitePair::ReplicationStatistics && replicationStatistics) { DARABONBA_PTR_SET_RVALUE(replicationStatistics_, replicationStatistics) };


        // secondarySiteId Field Functions 
        bool hasSecondarySiteId() const { return this->secondarySiteId_ != nullptr;};
        void deleteSecondarySiteId() { this->secondarySiteId_ = nullptr;};
        inline string getSecondarySiteId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteId_, "") };
        inline SitePair& setSecondarySiteId(string secondarySiteId) { DARABONBA_PTR_SET_VALUE(secondarySiteId_, secondarySiteId) };


        // secondarySiteName Field Functions 
        bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
        void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
        inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
        inline SitePair& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


        // serverCount Field Functions 
        bool hasServerCount() const { return this->serverCount_ != nullptr;};
        void deleteServerCount() { this->serverCount_ = nullptr;};
        inline int32_t getServerCount() const { DARABONBA_PTR_GET_DEFAULT(serverCount_, 0) };
        inline SitePair& setServerCount(int32_t serverCount) { DARABONBA_PTR_SET_VALUE(serverCount_, serverCount) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline SitePair& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // sitePairType Field Functions 
        bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
        void deleteSitePairType() { this->sitePairType_ = nullptr;};
        inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
        inline SitePair& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline SitePair& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        shared_ptr<string> cloudSiteName_ {};
        shared_ptr<int64_t> createdTime_ {};
        shared_ptr<string> localSiteName_ {};
        shared_ptr<string> primarySiteId_ {};
        shared_ptr<string> primarySiteName_ {};
        shared_ptr<SitePair::ReplicationStatistics> replicationStatistics_ {};
        shared_ptr<string> secondarySiteId_ {};
        shared_ptr<string> secondarySiteName_ {};
        shared_ptr<int32_t> serverCount_ {};
        shared_ptr<string> sitePairId_ {};
        shared_ptr<string> sitePairType_ {};
        shared_ptr<string> version_ {};
      };

      virtual bool empty() const override { return this->sitePair_ == nullptr; };
      // sitePair Field Functions 
      bool hasSitePair() const { return this->sitePair_ != nullptr;};
      void deleteSitePair() { this->sitePair_ = nullptr;};
      inline const vector<SitePairs::SitePair> & getSitePair() const { DARABONBA_PTR_GET_CONST(sitePair_, vector<SitePairs::SitePair>) };
      inline vector<SitePairs::SitePair> getSitePair() { DARABONBA_PTR_GET(sitePair_, vector<SitePairs::SitePair>) };
      inline SitePairs& setSitePair(const vector<SitePairs::SitePair> & sitePair) { DARABONBA_PTR_SET_VALUE(sitePair_, sitePair) };
      inline SitePairs& setSitePair(vector<SitePairs::SitePair> && sitePair) { DARABONBA_PTR_SET_RVALUE(sitePair_, sitePair) };


    protected:
      shared_ptr<vector<SitePairs::SitePair>> sitePair_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->sitePairs_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeSitePairsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeSitePairsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeSitePairsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeSitePairsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSitePairsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sitePairs Field Functions 
    bool hasSitePairs() const { return this->sitePairs_ != nullptr;};
    void deleteSitePairs() { this->sitePairs_ = nullptr;};
    inline const DescribeSitePairsResponseBody::SitePairs & getSitePairs() const { DARABONBA_PTR_GET_CONST(sitePairs_, DescribeSitePairsResponseBody::SitePairs) };
    inline DescribeSitePairsResponseBody::SitePairs getSitePairs() { DARABONBA_PTR_GET(sitePairs_, DescribeSitePairsResponseBody::SitePairs) };
    inline DescribeSitePairsResponseBody& setSitePairs(const DescribeSitePairsResponseBody::SitePairs & sitePairs) { DARABONBA_PTR_SET_VALUE(sitePairs_, sitePairs) };
    inline DescribeSitePairsResponseBody& setSitePairs(DescribeSitePairsResponseBody::SitePairs && sitePairs) { DARABONBA_PTR_SET_RVALUE(sitePairs_, sitePairs) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSitePairsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeSitePairsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // Status code.
    shared_ptr<string> code_ {};
    // Error message.
    shared_ptr<string> message_ {};
    // Current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // Number of entries per page for paged query. Default value is 10.
    shared_ptr<int32_t> pageSize_ {};
    // Request ID
    shared_ptr<string> requestId_ {};
    shared_ptr<DescribeSitePairsResponseBody::SitePairs> sitePairs_ {};
    // Indicates whether the operation succeeded.
    shared_ptr<bool> success_ {};
    // Total quantity.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
