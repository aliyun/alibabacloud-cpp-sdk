// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTATTACKSURFACEPATHEVENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTATTACKSURFACEPATHEVENTRESPONSEBODY_HPP_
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
  class ListAttackSurfacePathEventResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAttackSurfacePathEventResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AttackSurfacePathEventList, attackSurfacePathEventList_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAttackSurfacePathEventResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AttackSurfacePathEventList, attackSurfacePathEventList_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAttackSurfacePathEventResponseBody() = default ;
    ListAttackSurfacePathEventResponseBody(const ListAttackSurfacePathEventResponseBody &) = default ;
    ListAttackSurfacePathEventResponseBody(ListAttackSurfacePathEventResponseBody &&) = default ;
    ListAttackSurfacePathEventResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAttackSurfacePathEventResponseBody() = default ;
    ListAttackSurfacePathEventResponseBody& operator=(const ListAttackSurfacePathEventResponseBody &) = default ;
    ListAttackSurfacePathEventResponseBody& operator=(ListAttackSurfacePathEventResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries displayed on the current page during paging in a paged query.
      shared_ptr<int32_t> count_ {};
      // The page number of the current page displayed during paging in a paged query.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries returned per page. Default value: 10.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of attack paths that end at the specified asset and meet the filter conditions.
      shared_ptr<int32_t> totalCount_ {};
    };

    class AttackSurfacePathEventList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AttackSurfacePathEventList& obj) { 
        DARABONBA_PTR_TO_JSON(EventId, eventId_);
        DARABONBA_PTR_TO_JSON(LastTime, lastTime_);
        DARABONBA_PTR_TO_JSON(PathLength, pathLength_);
        DARABONBA_PTR_TO_JSON(PathNameDesc, pathNameDesc_);
        DARABONBA_PTR_TO_JSON(PathType, pathType_);
        DARABONBA_PTR_TO_JSON(PathTypeDesc, pathTypeDesc_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(RiskNodeCount, riskNodeCount_);
        DARABONBA_PTR_TO_JSON(SecurityScore, securityScore_);
      };
      friend void from_json(const Darabonba::Json& j, AttackSurfacePathEventList& obj) { 
        DARABONBA_PTR_FROM_JSON(EventId, eventId_);
        DARABONBA_PTR_FROM_JSON(LastTime, lastTime_);
        DARABONBA_PTR_FROM_JSON(PathLength, pathLength_);
        DARABONBA_PTR_FROM_JSON(PathNameDesc, pathNameDesc_);
        DARABONBA_PTR_FROM_JSON(PathType, pathType_);
        DARABONBA_PTR_FROM_JSON(PathTypeDesc, pathTypeDesc_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(RiskNodeCount, riskNodeCount_);
        DARABONBA_PTR_FROM_JSON(SecurityScore, securityScore_);
      };
      AttackSurfacePathEventList() = default ;
      AttackSurfacePathEventList(const AttackSurfacePathEventList &) = default ;
      AttackSurfacePathEventList(AttackSurfacePathEventList &&) = default ;
      AttackSurfacePathEventList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AttackSurfacePathEventList() = default ;
      AttackSurfacePathEventList& operator=(const AttackSurfacePathEventList &) = default ;
      AttackSurfacePathEventList& operator=(AttackSurfacePathEventList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->eventId_ == nullptr
        && this->lastTime_ == nullptr && this->pathLength_ == nullptr && this->pathNameDesc_ == nullptr && this->pathType_ == nullptr && this->pathTypeDesc_ == nullptr
        && this->riskLevel_ == nullptr && this->riskNodeCount_ == nullptr && this->securityScore_ == nullptr; };
      // eventId Field Functions 
      bool hasEventId() const { return this->eventId_ != nullptr;};
      void deleteEventId() { this->eventId_ = nullptr;};
      inline int64_t getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, 0L) };
      inline AttackSurfacePathEventList& setEventId(int64_t eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


      // lastTime Field Functions 
      bool hasLastTime() const { return this->lastTime_ != nullptr;};
      void deleteLastTime() { this->lastTime_ = nullptr;};
      inline int64_t getLastTime() const { DARABONBA_PTR_GET_DEFAULT(lastTime_, 0L) };
      inline AttackSurfacePathEventList& setLastTime(int64_t lastTime) { DARABONBA_PTR_SET_VALUE(lastTime_, lastTime) };


      // pathLength Field Functions 
      bool hasPathLength() const { return this->pathLength_ != nullptr;};
      void deletePathLength() { this->pathLength_ = nullptr;};
      inline int32_t getPathLength() const { DARABONBA_PTR_GET_DEFAULT(pathLength_, 0) };
      inline AttackSurfacePathEventList& setPathLength(int32_t pathLength) { DARABONBA_PTR_SET_VALUE(pathLength_, pathLength) };


      // pathNameDesc Field Functions 
      bool hasPathNameDesc() const { return this->pathNameDesc_ != nullptr;};
      void deletePathNameDesc() { this->pathNameDesc_ = nullptr;};
      inline string getPathNameDesc() const { DARABONBA_PTR_GET_DEFAULT(pathNameDesc_, "") };
      inline AttackSurfacePathEventList& setPathNameDesc(string pathNameDesc) { DARABONBA_PTR_SET_VALUE(pathNameDesc_, pathNameDesc) };


      // pathType Field Functions 
      bool hasPathType() const { return this->pathType_ != nullptr;};
      void deletePathType() { this->pathType_ = nullptr;};
      inline const vector<string> & getPathType() const { DARABONBA_PTR_GET_CONST(pathType_, vector<string>) };
      inline vector<string> getPathType() { DARABONBA_PTR_GET(pathType_, vector<string>) };
      inline AttackSurfacePathEventList& setPathType(const vector<string> & pathType) { DARABONBA_PTR_SET_VALUE(pathType_, pathType) };
      inline AttackSurfacePathEventList& setPathType(vector<string> && pathType) { DARABONBA_PTR_SET_RVALUE(pathType_, pathType) };


      // pathTypeDesc Field Functions 
      bool hasPathTypeDesc() const { return this->pathTypeDesc_ != nullptr;};
      void deletePathTypeDesc() { this->pathTypeDesc_ = nullptr;};
      inline const vector<string> & getPathTypeDesc() const { DARABONBA_PTR_GET_CONST(pathTypeDesc_, vector<string>) };
      inline vector<string> getPathTypeDesc() { DARABONBA_PTR_GET(pathTypeDesc_, vector<string>) };
      inline AttackSurfacePathEventList& setPathTypeDesc(const vector<string> & pathTypeDesc) { DARABONBA_PTR_SET_VALUE(pathTypeDesc_, pathTypeDesc) };
      inline AttackSurfacePathEventList& setPathTypeDesc(vector<string> && pathTypeDesc) { DARABONBA_PTR_SET_RVALUE(pathTypeDesc_, pathTypeDesc) };


      // riskLevel Field Functions 
      bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
      void deleteRiskLevel() { this->riskLevel_ = nullptr;};
      inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
      inline AttackSurfacePathEventList& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      // riskNodeCount Field Functions 
      bool hasRiskNodeCount() const { return this->riskNodeCount_ != nullptr;};
      void deleteRiskNodeCount() { this->riskNodeCount_ = nullptr;};
      inline int32_t getRiskNodeCount() const { DARABONBA_PTR_GET_DEFAULT(riskNodeCount_, 0) };
      inline AttackSurfacePathEventList& setRiskNodeCount(int32_t riskNodeCount) { DARABONBA_PTR_SET_VALUE(riskNodeCount_, riskNodeCount) };


      // securityScore Field Functions 
      bool hasSecurityScore() const { return this->securityScore_ != nullptr;};
      void deleteSecurityScore() { this->securityScore_ = nullptr;};
      inline float getSecurityScore() const { DARABONBA_PTR_GET_DEFAULT(securityScore_, 0.0) };
      inline AttackSurfacePathEventList& setSecurityScore(float securityScore) { DARABONBA_PTR_SET_VALUE(securityScore_, securityScore) };


    protected:
      // The ID of the path event.
      shared_ptr<int64_t> eventId_ {};
      // The time when the path was last discovered. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> lastTime_ {};
      // The length of the path, which is the number of nodes included in the path.
      shared_ptr<int32_t> pathLength_ {};
      // The path name description. The readable text is returned in the language specified by Lang.
      shared_ptr<string> pathNameDesc_ {};
      // The list of path type tags, which indicates the combination of attack techniques used in the path.
      shared_ptr<vector<string>> pathType_ {};
      // The list of path type descriptions, which corresponds to PathType one by one. The readable text is returned in the language specified by Lang.
      shared_ptr<vector<string>> pathTypeDesc_ {};
      // The risk level of the path. Valid values:
      // - **high**: High risk. The score is not lower than the high-risk threshold, which is 80 by default.
      // - **medium**: Medium risk. The score is not lower than the medium-risk threshold, which is 50 by default.
      // - **low**: Low risk. The score is lower than the medium-risk threshold.
      // The thresholds are configurable on the server side.
      shared_ptr<string> riskLevel_ {};
      // The total number of risks on the path, which is the sum of the number of risks at each node on the path.
      shared_ptr<int32_t> riskNodeCount_ {};
      // The security score of the path. A higher score indicates a higher risk. The score is calculated based on the weighted sum of the number of risk nodes, the number of sensitive assets, and the path length. The maximum score is 10, and the score is rounded to two decimal places. The weights are configurable on the server side. The risk level is determined by comparing this score with thresholds.
      shared_ptr<float> securityScore_ {};
    };

    virtual bool empty() const override { return this->attackSurfacePathEventList_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // attackSurfacePathEventList Field Functions 
    bool hasAttackSurfacePathEventList() const { return this->attackSurfacePathEventList_ != nullptr;};
    void deleteAttackSurfacePathEventList() { this->attackSurfacePathEventList_ = nullptr;};
    inline const vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList> & getAttackSurfacePathEventList() const { DARABONBA_PTR_GET_CONST(attackSurfacePathEventList_, vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList>) };
    inline vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList> getAttackSurfacePathEventList() { DARABONBA_PTR_GET(attackSurfacePathEventList_, vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList>) };
    inline ListAttackSurfacePathEventResponseBody& setAttackSurfacePathEventList(const vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList> & attackSurfacePathEventList) { DARABONBA_PTR_SET_VALUE(attackSurfacePathEventList_, attackSurfacePathEventList) };
    inline ListAttackSurfacePathEventResponseBody& setAttackSurfacePathEventList(vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList> && attackSurfacePathEventList) { DARABONBA_PTR_SET_RVALUE(attackSurfacePathEventList_, attackSurfacePathEventList) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListAttackSurfacePathEventResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListAttackSurfacePathEventResponseBody::PageInfo) };
    inline ListAttackSurfacePathEventResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListAttackSurfacePathEventResponseBody::PageInfo) };
    inline ListAttackSurfacePathEventResponseBody& setPageInfo(const ListAttackSurfacePathEventResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListAttackSurfacePathEventResponseBody& setPageInfo(ListAttackSurfacePathEventResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAttackSurfacePathEventResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of attack surface path events. Each item corresponds to an attack path that ends at the specified asset.
    shared_ptr<vector<ListAttackSurfacePathEventResponseBody::AttackSurfacePathEventList>> attackSurfacePathEventList_ {};
    // The pagination information.
    shared_ptr<ListAttackSurfacePathEventResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
