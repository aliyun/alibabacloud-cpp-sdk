// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSATELLITESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSATELLITESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class ListSatellitesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSatellitesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(satellites, satellites_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListSatellitesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(satellites, satellites_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListSatellitesResponseBody() = default ;
    ListSatellitesResponseBody(const ListSatellitesResponseBody &) = default ;
    ListSatellitesResponseBody(ListSatellitesResponseBody &&) = default ;
    ListSatellitesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSatellitesResponseBody() = default ;
    ListSatellitesResponseBody& operator=(const ListSatellitesResponseBody &) = default ;
    ListSatellitesResponseBody& operator=(ListSatellitesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Satellites : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Satellites& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(satelliteId, satelliteId_);
        DARABONBA_PTR_TO_JSON(satelliteName, satelliteName_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Satellites& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(satelliteId, satelliteId_);
        DARABONBA_PTR_FROM_JSON(satelliteName, satelliteName_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      Satellites() = default ;
      Satellites(const Satellites &) = default ;
      Satellites(Satellites &&) = default ;
      Satellites(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Satellites() = default ;
      Satellites& operator=(const Satellites &) = default ;
      Satellites& operator=(Satellites &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->satelliteId_ == nullptr && this->satelliteName_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Satellites& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Satellites& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // satelliteId Field Functions 
      bool hasSatelliteId() const { return this->satelliteId_ != nullptr;};
      void deleteSatelliteId() { this->satelliteId_ = nullptr;};
      inline string getSatelliteId() const { DARABONBA_PTR_GET_DEFAULT(satelliteId_, "") };
      inline Satellites& setSatelliteId(string satelliteId) { DARABONBA_PTR_SET_VALUE(satelliteId_, satelliteId) };


      // satelliteName Field Functions 
      bool hasSatelliteName() const { return this->satelliteName_ != nullptr;};
      void deleteSatelliteName() { this->satelliteName_ = nullptr;};
      inline string getSatelliteName() const { DARABONBA_PTR_GET_DEFAULT(satelliteName_, "") };
      inline Satellites& setSatelliteName(string satelliteName) { DARABONBA_PTR_SET_VALUE(satelliteName_, satelliteName) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Satellites& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The creation time in ISO 8601 format (UTC), accurate to seconds.
      shared_ptr<string> createTime_ {};
      // The description of the environment agent. If not set, the value is an empty string.
      shared_ptr<string> description_ {};
      // The ID of the environment agent.
      shared_ptr<string> satelliteId_ {};
      // The name of the environment agent.
      shared_ptr<string> satelliteName_ {};
      // The last update time in ISO 8601 format (UTC), accurate to seconds.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->satellites_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSatellitesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSatellitesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSatellitesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // satellites Field Functions 
    bool hasSatellites() const { return this->satellites_ != nullptr;};
    void deleteSatellites() { this->satellites_ = nullptr;};
    inline const vector<ListSatellitesResponseBody::Satellites> & getSatellites() const { DARABONBA_PTR_GET_CONST(satellites_, vector<ListSatellitesResponseBody::Satellites>) };
    inline vector<ListSatellitesResponseBody::Satellites> getSatellites() { DARABONBA_PTR_GET(satellites_, vector<ListSatellitesResponseBody::Satellites>) };
    inline ListSatellitesResponseBody& setSatellites(const vector<ListSatellitesResponseBody::Satellites> & satellites) { DARABONBA_PTR_SET_VALUE(satellites_, satellites) };
    inline ListSatellitesResponseBody& setSatellites(vector<ListSatellitesResponseBody::Satellites> && satellites) { DARABONBA_PTR_SET_RVALUE(satellites_, satellites) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListSatellitesResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The maximum number of entries per page used for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. An empty string indicates that no more results are available.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of environment agents. Bound tokens are not included.
    shared_ptr<vector<ListSatellitesResponseBody::Satellites>> satellites_ {};
    // The total number of environment agents.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
