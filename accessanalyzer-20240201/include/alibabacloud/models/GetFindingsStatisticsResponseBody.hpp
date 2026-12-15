// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFINDINGSSTATISTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFINDINGSSTATISTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetFindingsStatisticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFindingsStatisticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FindingsStatistics, findingsStatistics_);
      DARABONBA_PTR_TO_JSON(LastUpdatedTime, lastUpdatedTime_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFindingsStatisticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FindingsStatistics, findingsStatistics_);
      DARABONBA_PTR_FROM_JSON(LastUpdatedTime, lastUpdatedTime_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetFindingsStatisticsResponseBody() = default ;
    GetFindingsStatisticsResponseBody(const GetFindingsStatisticsResponseBody &) = default ;
    GetFindingsStatisticsResponseBody(GetFindingsStatisticsResponseBody &&) = default ;
    GetFindingsStatisticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFindingsStatisticsResponseBody() = default ;
    GetFindingsStatisticsResponseBody& operator=(const GetFindingsStatisticsResponseBody &) = default ;
    GetFindingsStatisticsResponseBody& operator=(GetFindingsStatisticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FindingsStatistics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FindingsStatistics& obj) { 
        DARABONBA_PTR_TO_JSON(ExternalAccessFindingsStatistics, externalAccessFindingsStatistics_);
        DARABONBA_PTR_TO_JSON(OverPrivilegedFindingsStatistics, overPrivilegedFindingsStatistics_);
      };
      friend void from_json(const Darabonba::Json& j, FindingsStatistics& obj) { 
        DARABONBA_PTR_FROM_JSON(ExternalAccessFindingsStatistics, externalAccessFindingsStatistics_);
        DARABONBA_PTR_FROM_JSON(OverPrivilegedFindingsStatistics, overPrivilegedFindingsStatistics_);
      };
      FindingsStatistics() = default ;
      FindingsStatistics(const FindingsStatistics &) = default ;
      FindingsStatistics(FindingsStatistics &&) = default ;
      FindingsStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FindingsStatistics() = default ;
      FindingsStatistics& operator=(const FindingsStatistics &) = default ;
      FindingsStatistics& operator=(FindingsStatistics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class OverPrivilegedFindingsStatistics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OverPrivilegedFindingsStatistics& obj) { 
          DARABONBA_PTR_TO_JSON(OverPrivilegedTypeStatistics, overPrivilegedTypeStatistics_);
          DARABONBA_PTR_TO_JSON(TopAccounts, topAccounts_);
          DARABONBA_PTR_TO_JSON(TotalActiveFindings, totalActiveFindings_);
          DARABONBA_PTR_TO_JSON(TotalArchivedFindings, totalArchivedFindings_);
          DARABONBA_PTR_TO_JSON(TotalResolvedFindings, totalResolvedFindings_);
        };
        friend void from_json(const Darabonba::Json& j, OverPrivilegedFindingsStatistics& obj) { 
          DARABONBA_PTR_FROM_JSON(OverPrivilegedTypeStatistics, overPrivilegedTypeStatistics_);
          DARABONBA_PTR_FROM_JSON(TopAccounts, topAccounts_);
          DARABONBA_PTR_FROM_JSON(TotalActiveFindings, totalActiveFindings_);
          DARABONBA_PTR_FROM_JSON(TotalArchivedFindings, totalArchivedFindings_);
          DARABONBA_PTR_FROM_JSON(TotalResolvedFindings, totalResolvedFindings_);
        };
        OverPrivilegedFindingsStatistics() = default ;
        OverPrivilegedFindingsStatistics(const OverPrivilegedFindingsStatistics &) = default ;
        OverPrivilegedFindingsStatistics(OverPrivilegedFindingsStatistics &&) = default ;
        OverPrivilegedFindingsStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OverPrivilegedFindingsStatistics() = default ;
        OverPrivilegedFindingsStatistics& operator=(const OverPrivilegedFindingsStatistics &) = default ;
        OverPrivilegedFindingsStatistics& operator=(OverPrivilegedFindingsStatistics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TopAccounts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TopAccounts& obj) { 
            DARABONBA_PTR_TO_JSON(AccountId, accountId_);
            DARABONBA_PTR_TO_JSON(ActiveFindingsCount, activeFindingsCount_);
            DARABONBA_PTR_TO_JSON(Details, details_);
          };
          friend void from_json(const Darabonba::Json& j, TopAccounts& obj) { 
            DARABONBA_PTR_FROM_JSON(AccountId, accountId_);
            DARABONBA_PTR_FROM_JSON(ActiveFindingsCount, activeFindingsCount_);
            DARABONBA_PTR_FROM_JSON(Details, details_);
          };
          TopAccounts() = default ;
          TopAccounts(const TopAccounts &) = default ;
          TopAccounts(TopAccounts &&) = default ;
          TopAccounts(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TopAccounts() = default ;
          TopAccounts& operator=(const TopAccounts &) = default ;
          TopAccounts& operator=(TopAccounts &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->accountId_ == nullptr
        && this->activeFindingsCount_ == nullptr && this->details_ == nullptr; };
          // accountId Field Functions 
          bool hasAccountId() const { return this->accountId_ != nullptr;};
          void deleteAccountId() { this->accountId_ = nullptr;};
          inline string getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, "") };
          inline TopAccounts& setAccountId(string accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


          // activeFindingsCount Field Functions 
          bool hasActiveFindingsCount() const { return this->activeFindingsCount_ != nullptr;};
          void deleteActiveFindingsCount() { this->activeFindingsCount_ = nullptr;};
          inline int64_t getActiveFindingsCount() const { DARABONBA_PTR_GET_DEFAULT(activeFindingsCount_, 0L) };
          inline TopAccounts& setActiveFindingsCount(int64_t activeFindingsCount) { DARABONBA_PTR_SET_VALUE(activeFindingsCount_, activeFindingsCount) };


          // details Field Functions 
          bool hasDetails() const { return this->details_ != nullptr;};
          void deleteDetails() { this->details_ = nullptr;};
          inline const map<string, int64_t> & getDetails() const { DARABONBA_PTR_GET_CONST(details_, map<string, int64_t>) };
          inline map<string, int64_t> getDetails() { DARABONBA_PTR_GET(details_, map<string, int64_t>) };
          inline TopAccounts& setDetails(const map<string, int64_t> & details) { DARABONBA_PTR_SET_VALUE(details_, details) };
          inline TopAccounts& setDetails(map<string, int64_t> && details) { DARABONBA_PTR_SET_RVALUE(details_, details) };


        protected:
          // The ID of the Alibaba Cloud account.
          shared_ptr<string> accountId_ {};
          // The number of active findings for the account.
          shared_ptr<int64_t> activeFindingsCount_ {};
          // The number of active findings for each finding type.
          shared_ptr<map<string, int64_t>> details_ {};
        };

        class OverPrivilegedTypeStatistics : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OverPrivilegedTypeStatistics& obj) { 
            DARABONBA_PTR_TO_JSON(ActiveFindingsCount, activeFindingsCount_);
            DARABONBA_PTR_TO_JSON(OverPrivilegedType, overPrivilegedType_);
          };
          friend void from_json(const Darabonba::Json& j, OverPrivilegedTypeStatistics& obj) { 
            DARABONBA_PTR_FROM_JSON(ActiveFindingsCount, activeFindingsCount_);
            DARABONBA_PTR_FROM_JSON(OverPrivilegedType, overPrivilegedType_);
          };
          OverPrivilegedTypeStatistics() = default ;
          OverPrivilegedTypeStatistics(const OverPrivilegedTypeStatistics &) = default ;
          OverPrivilegedTypeStatistics(OverPrivilegedTypeStatistics &&) = default ;
          OverPrivilegedTypeStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OverPrivilegedTypeStatistics() = default ;
          OverPrivilegedTypeStatistics& operator=(const OverPrivilegedTypeStatistics &) = default ;
          OverPrivilegedTypeStatistics& operator=(OverPrivilegedTypeStatistics &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->activeFindingsCount_ == nullptr
        && this->overPrivilegedType_ == nullptr; };
          // activeFindingsCount Field Functions 
          bool hasActiveFindingsCount() const { return this->activeFindingsCount_ != nullptr;};
          void deleteActiveFindingsCount() { this->activeFindingsCount_ = nullptr;};
          inline int64_t getActiveFindingsCount() const { DARABONBA_PTR_GET_DEFAULT(activeFindingsCount_, 0L) };
          inline OverPrivilegedTypeStatistics& setActiveFindingsCount(int64_t activeFindingsCount) { DARABONBA_PTR_SET_VALUE(activeFindingsCount_, activeFindingsCount) };


          // overPrivilegedType Field Functions 
          bool hasOverPrivilegedType() const { return this->overPrivilegedType_ != nullptr;};
          void deleteOverPrivilegedType() { this->overPrivilegedType_ = nullptr;};
          inline string getOverPrivilegedType() const { DARABONBA_PTR_GET_DEFAULT(overPrivilegedType_, "") };
          inline OverPrivilegedTypeStatistics& setOverPrivilegedType(string overPrivilegedType) { DARABONBA_PTR_SET_VALUE(overPrivilegedType_, overPrivilegedType) };


        protected:
          // The number of active findings for the type.
          shared_ptr<int64_t> activeFindingsCount_ {};
          // The over-privileged finding type.
          shared_ptr<string> overPrivilegedType_ {};
        };

        virtual bool empty() const override { return this->overPrivilegedTypeStatistics_ == nullptr
        && this->topAccounts_ == nullptr && this->totalActiveFindings_ == nullptr && this->totalArchivedFindings_ == nullptr && this->totalResolvedFindings_ == nullptr; };
        // overPrivilegedTypeStatistics Field Functions 
        bool hasOverPrivilegedTypeStatistics() const { return this->overPrivilegedTypeStatistics_ != nullptr;};
        void deleteOverPrivilegedTypeStatistics() { this->overPrivilegedTypeStatistics_ = nullptr;};
        inline const vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics> & getOverPrivilegedTypeStatistics() const { DARABONBA_PTR_GET_CONST(overPrivilegedTypeStatistics_, vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics>) };
        inline vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics> getOverPrivilegedTypeStatistics() { DARABONBA_PTR_GET(overPrivilegedTypeStatistics_, vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics>) };
        inline OverPrivilegedFindingsStatistics& setOverPrivilegedTypeStatistics(const vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics> & overPrivilegedTypeStatistics) { DARABONBA_PTR_SET_VALUE(overPrivilegedTypeStatistics_, overPrivilegedTypeStatistics) };
        inline OverPrivilegedFindingsStatistics& setOverPrivilegedTypeStatistics(vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics> && overPrivilegedTypeStatistics) { DARABONBA_PTR_SET_RVALUE(overPrivilegedTypeStatistics_, overPrivilegedTypeStatistics) };


        // topAccounts Field Functions 
        bool hasTopAccounts() const { return this->topAccounts_ != nullptr;};
        void deleteTopAccounts() { this->topAccounts_ = nullptr;};
        inline const vector<OverPrivilegedFindingsStatistics::TopAccounts> & getTopAccounts() const { DARABONBA_PTR_GET_CONST(topAccounts_, vector<OverPrivilegedFindingsStatistics::TopAccounts>) };
        inline vector<OverPrivilegedFindingsStatistics::TopAccounts> getTopAccounts() { DARABONBA_PTR_GET(topAccounts_, vector<OverPrivilegedFindingsStatistics::TopAccounts>) };
        inline OverPrivilegedFindingsStatistics& setTopAccounts(const vector<OverPrivilegedFindingsStatistics::TopAccounts> & topAccounts) { DARABONBA_PTR_SET_VALUE(topAccounts_, topAccounts) };
        inline OverPrivilegedFindingsStatistics& setTopAccounts(vector<OverPrivilegedFindingsStatistics::TopAccounts> && topAccounts) { DARABONBA_PTR_SET_RVALUE(topAccounts_, topAccounts) };


        // totalActiveFindings Field Functions 
        bool hasTotalActiveFindings() const { return this->totalActiveFindings_ != nullptr;};
        void deleteTotalActiveFindings() { this->totalActiveFindings_ = nullptr;};
        inline int64_t getTotalActiveFindings() const { DARABONBA_PTR_GET_DEFAULT(totalActiveFindings_, 0L) };
        inline OverPrivilegedFindingsStatistics& setTotalActiveFindings(int64_t totalActiveFindings) { DARABONBA_PTR_SET_VALUE(totalActiveFindings_, totalActiveFindings) };


        // totalArchivedFindings Field Functions 
        bool hasTotalArchivedFindings() const { return this->totalArchivedFindings_ != nullptr;};
        void deleteTotalArchivedFindings() { this->totalArchivedFindings_ = nullptr;};
        inline int64_t getTotalArchivedFindings() const { DARABONBA_PTR_GET_DEFAULT(totalArchivedFindings_, 0L) };
        inline OverPrivilegedFindingsStatistics& setTotalArchivedFindings(int64_t totalArchivedFindings) { DARABONBA_PTR_SET_VALUE(totalArchivedFindings_, totalArchivedFindings) };


        // totalResolvedFindings Field Functions 
        bool hasTotalResolvedFindings() const { return this->totalResolvedFindings_ != nullptr;};
        void deleteTotalResolvedFindings() { this->totalResolvedFindings_ = nullptr;};
        inline int64_t getTotalResolvedFindings() const { DARABONBA_PTR_GET_DEFAULT(totalResolvedFindings_, 0L) };
        inline OverPrivilegedFindingsStatistics& setTotalResolvedFindings(int64_t totalResolvedFindings) { DARABONBA_PTR_SET_VALUE(totalResolvedFindings_, totalResolvedFindings) };


      protected:
        // The list of over-privileged finding types and their counts.
        shared_ptr<vector<OverPrivilegedFindingsStatistics::OverPrivilegedTypeStatistics>> overPrivilegedTypeStatistics_ {};
        // The information about the top 10 Alibaba Cloud accounts with the most active findings. This parameter is returned only when the scope is set to RD. If the scope is set to Account, an empty value is returned.
        shared_ptr<vector<OverPrivilegedFindingsStatistics::TopAccounts>> topAccounts_ {};
        // The total number of active findings.
        shared_ptr<int64_t> totalActiveFindings_ {};
        // The total number of archived findings.
        shared_ptr<int64_t> totalArchivedFindings_ {};
        // The total number of resolved findings.
        shared_ptr<int64_t> totalResolvedFindings_ {};
      };

      class ExternalAccessFindingsStatistics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExternalAccessFindingsStatistics& obj) { 
          DARABONBA_PTR_TO_JSON(ResourceTypeStatistics, resourceTypeStatistics_);
          DARABONBA_PTR_TO_JSON(TotalActiveFindings, totalActiveFindings_);
          DARABONBA_PTR_TO_JSON(TotalArchivedFindings, totalArchivedFindings_);
          DARABONBA_PTR_TO_JSON(TotalResolvedFindings, totalResolvedFindings_);
        };
        friend void from_json(const Darabonba::Json& j, ExternalAccessFindingsStatistics& obj) { 
          DARABONBA_PTR_FROM_JSON(ResourceTypeStatistics, resourceTypeStatistics_);
          DARABONBA_PTR_FROM_JSON(TotalActiveFindings, totalActiveFindings_);
          DARABONBA_PTR_FROM_JSON(TotalArchivedFindings, totalArchivedFindings_);
          DARABONBA_PTR_FROM_JSON(TotalResolvedFindings, totalResolvedFindings_);
        };
        ExternalAccessFindingsStatistics() = default ;
        ExternalAccessFindingsStatistics(const ExternalAccessFindingsStatistics &) = default ;
        ExternalAccessFindingsStatistics(ExternalAccessFindingsStatistics &&) = default ;
        ExternalAccessFindingsStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExternalAccessFindingsStatistics() = default ;
        ExternalAccessFindingsStatistics& operator=(const ExternalAccessFindingsStatistics &) = default ;
        ExternalAccessFindingsStatistics& operator=(ExternalAccessFindingsStatistics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->resourceTypeStatistics_ == nullptr
        && this->totalActiveFindings_ == nullptr && this->totalArchivedFindings_ == nullptr && this->totalResolvedFindings_ == nullptr; };
        // resourceTypeStatistics Field Functions 
        bool hasResourceTypeStatistics() const { return this->resourceTypeStatistics_ != nullptr;};
        void deleteResourceTypeStatistics() { this->resourceTypeStatistics_ = nullptr;};
        inline const map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue> & getResourceTypeStatistics() const { DARABONBA_PTR_GET_CONST(resourceTypeStatistics_, map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue>) };
        inline map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue> getResourceTypeStatistics() { DARABONBA_PTR_GET(resourceTypeStatistics_, map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue>) };
        inline ExternalAccessFindingsStatistics& setResourceTypeStatistics(const map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue> & resourceTypeStatistics) { DARABONBA_PTR_SET_VALUE(resourceTypeStatistics_, resourceTypeStatistics) };
        inline ExternalAccessFindingsStatistics& setResourceTypeStatistics(map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue> && resourceTypeStatistics) { DARABONBA_PTR_SET_RVALUE(resourceTypeStatistics_, resourceTypeStatistics) };


        // totalActiveFindings Field Functions 
        bool hasTotalActiveFindings() const { return this->totalActiveFindings_ != nullptr;};
        void deleteTotalActiveFindings() { this->totalActiveFindings_ = nullptr;};
        inline int64_t getTotalActiveFindings() const { DARABONBA_PTR_GET_DEFAULT(totalActiveFindings_, 0L) };
        inline ExternalAccessFindingsStatistics& setTotalActiveFindings(int64_t totalActiveFindings) { DARABONBA_PTR_SET_VALUE(totalActiveFindings_, totalActiveFindings) };


        // totalArchivedFindings Field Functions 
        bool hasTotalArchivedFindings() const { return this->totalArchivedFindings_ != nullptr;};
        void deleteTotalArchivedFindings() { this->totalArchivedFindings_ = nullptr;};
        inline int64_t getTotalArchivedFindings() const { DARABONBA_PTR_GET_DEFAULT(totalArchivedFindings_, 0L) };
        inline ExternalAccessFindingsStatistics& setTotalArchivedFindings(int64_t totalArchivedFindings) { DARABONBA_PTR_SET_VALUE(totalArchivedFindings_, totalArchivedFindings) };


        // totalResolvedFindings Field Functions 
        bool hasTotalResolvedFindings() const { return this->totalResolvedFindings_ != nullptr;};
        void deleteTotalResolvedFindings() { this->totalResolvedFindings_ = nullptr;};
        inline int64_t getTotalResolvedFindings() const { DARABONBA_PTR_GET_DEFAULT(totalResolvedFindings_, 0L) };
        inline ExternalAccessFindingsStatistics& setTotalResolvedFindings(int64_t totalResolvedFindings) { DARABONBA_PTR_SET_VALUE(totalResolvedFindings_, totalResolvedFindings) };


      protected:
        // The statistics information of analysis results for each resource type.
        shared_ptr<map<string, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue>> resourceTypeStatistics_ {};
        // The total number of active findings.
        shared_ptr<int64_t> totalActiveFindings_ {};
        // The total number of archived findings.
        shared_ptr<int64_t> totalArchivedFindings_ {};
        // The total number of resolved findings.
        shared_ptr<int64_t> totalResolvedFindings_ {};
      };

      virtual bool empty() const override { return this->externalAccessFindingsStatistics_ == nullptr
        && this->overPrivilegedFindingsStatistics_ == nullptr; };
      // externalAccessFindingsStatistics Field Functions 
      bool hasExternalAccessFindingsStatistics() const { return this->externalAccessFindingsStatistics_ != nullptr;};
      void deleteExternalAccessFindingsStatistics() { this->externalAccessFindingsStatistics_ = nullptr;};
      inline const FindingsStatistics::ExternalAccessFindingsStatistics & getExternalAccessFindingsStatistics() const { DARABONBA_PTR_GET_CONST(externalAccessFindingsStatistics_, FindingsStatistics::ExternalAccessFindingsStatistics) };
      inline FindingsStatistics::ExternalAccessFindingsStatistics getExternalAccessFindingsStatistics() { DARABONBA_PTR_GET(externalAccessFindingsStatistics_, FindingsStatistics::ExternalAccessFindingsStatistics) };
      inline FindingsStatistics& setExternalAccessFindingsStatistics(const FindingsStatistics::ExternalAccessFindingsStatistics & externalAccessFindingsStatistics) { DARABONBA_PTR_SET_VALUE(externalAccessFindingsStatistics_, externalAccessFindingsStatistics) };
      inline FindingsStatistics& setExternalAccessFindingsStatistics(FindingsStatistics::ExternalAccessFindingsStatistics && externalAccessFindingsStatistics) { DARABONBA_PTR_SET_RVALUE(externalAccessFindingsStatistics_, externalAccessFindingsStatistics) };


      // overPrivilegedFindingsStatistics Field Functions 
      bool hasOverPrivilegedFindingsStatistics() const { return this->overPrivilegedFindingsStatistics_ != nullptr;};
      void deleteOverPrivilegedFindingsStatistics() { this->overPrivilegedFindingsStatistics_ = nullptr;};
      inline const FindingsStatistics::OverPrivilegedFindingsStatistics & getOverPrivilegedFindingsStatistics() const { DARABONBA_PTR_GET_CONST(overPrivilegedFindingsStatistics_, FindingsStatistics::OverPrivilegedFindingsStatistics) };
      inline FindingsStatistics::OverPrivilegedFindingsStatistics getOverPrivilegedFindingsStatistics() { DARABONBA_PTR_GET(overPrivilegedFindingsStatistics_, FindingsStatistics::OverPrivilegedFindingsStatistics) };
      inline FindingsStatistics& setOverPrivilegedFindingsStatistics(const FindingsStatistics::OverPrivilegedFindingsStatistics & overPrivilegedFindingsStatistics) { DARABONBA_PTR_SET_VALUE(overPrivilegedFindingsStatistics_, overPrivilegedFindingsStatistics) };
      inline FindingsStatistics& setOverPrivilegedFindingsStatistics(FindingsStatistics::OverPrivilegedFindingsStatistics && overPrivilegedFindingsStatistics) { DARABONBA_PTR_SET_RVALUE(overPrivilegedFindingsStatistics_, overPrivilegedFindingsStatistics) };


    protected:
      // The statistics information of analysis results for the ExternalAccess analyzer.
      shared_ptr<FindingsStatistics::ExternalAccessFindingsStatistics> externalAccessFindingsStatistics_ {};
      // The statistics information of analysis results for the OverPrivileged analyzer.
      shared_ptr<FindingsStatistics::OverPrivilegedFindingsStatistics> overPrivilegedFindingsStatistics_ {};
    };

    virtual bool empty() const override { return this->findingsStatistics_ == nullptr
        && this->lastUpdatedTime_ == nullptr && this->requestId_ == nullptr; };
    // findingsStatistics Field Functions 
    bool hasFindingsStatistics() const { return this->findingsStatistics_ != nullptr;};
    void deleteFindingsStatistics() { this->findingsStatistics_ = nullptr;};
    inline const GetFindingsStatisticsResponseBody::FindingsStatistics & getFindingsStatistics() const { DARABONBA_PTR_GET_CONST(findingsStatistics_, GetFindingsStatisticsResponseBody::FindingsStatistics) };
    inline GetFindingsStatisticsResponseBody::FindingsStatistics getFindingsStatistics() { DARABONBA_PTR_GET(findingsStatistics_, GetFindingsStatisticsResponseBody::FindingsStatistics) };
    inline GetFindingsStatisticsResponseBody& setFindingsStatistics(const GetFindingsStatisticsResponseBody::FindingsStatistics & findingsStatistics) { DARABONBA_PTR_SET_VALUE(findingsStatistics_, findingsStatistics) };
    inline GetFindingsStatisticsResponseBody& setFindingsStatistics(GetFindingsStatisticsResponseBody::FindingsStatistics && findingsStatistics) { DARABONBA_PTR_SET_RVALUE(findingsStatistics_, findingsStatistics) };


    // lastUpdatedTime Field Functions 
    bool hasLastUpdatedTime() const { return this->lastUpdatedTime_ != nullptr;};
    void deleteLastUpdatedTime() { this->lastUpdatedTime_ = nullptr;};
    inline string getLastUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(lastUpdatedTime_, "") };
    inline GetFindingsStatisticsResponseBody& setLastUpdatedTime(string lastUpdatedTime) { DARABONBA_PTR_SET_VALUE(lastUpdatedTime_, lastUpdatedTime) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFindingsStatisticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The statistics details of the findings.
    shared_ptr<GetFindingsStatisticsResponseBody::FindingsStatistics> findingsStatistics_ {};
    // The last update time of the statistics. The time is in ISO 8601 format and in the UTC time zone.
    shared_ptr<string> lastUpdatedTime_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
