// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCROSSREGIONREPLICATIONTRENDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCROSSREGIONREPLICATIONTRENDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetCrossRegionReplicationTrendsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCrossRegionReplicationTrendsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCrossRegionReplicationTrendsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetCrossRegionReplicationTrendsResponseBody() = default ;
    GetCrossRegionReplicationTrendsResponseBody(const GetCrossRegionReplicationTrendsResponseBody &) = default ;
    GetCrossRegionReplicationTrendsResponseBody(GetCrossRegionReplicationTrendsResponseBody &&) = default ;
    GetCrossRegionReplicationTrendsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCrossRegionReplicationTrendsResponseBody() = default ;
    GetCrossRegionReplicationTrendsResponseBody& operator=(const GetCrossRegionReplicationTrendsResponseBody &) = default ;
    GetCrossRegionReplicationTrendsResponseBody& operator=(GetCrossRegionReplicationTrendsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(crossRegionReplicationTrends, crossRegionReplicationTrends_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(crossRegionReplicationTrends, crossRegionReplicationTrends_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class CrossRegionReplicationTrends : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CrossRegionReplicationTrends& obj) { 
          DARABONBA_PTR_TO_JSON(dateTime, dateTime_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(replicatedDataSize, replicatedDataSize_);
          DARABONBA_PTR_TO_JSON(replicationFlowSize, replicationFlowSize_);
          DARABONBA_PTR_TO_JSON(totalDataSize, totalDataSize_);
        };
        friend void from_json(const Darabonba::Json& j, CrossRegionReplicationTrends& obj) { 
          DARABONBA_PTR_FROM_JSON(dateTime, dateTime_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(replicatedDataSize, replicatedDataSize_);
          DARABONBA_PTR_FROM_JSON(replicationFlowSize, replicationFlowSize_);
          DARABONBA_PTR_FROM_JSON(totalDataSize, totalDataSize_);
        };
        CrossRegionReplicationTrends() = default ;
        CrossRegionReplicationTrends(const CrossRegionReplicationTrends &) = default ;
        CrossRegionReplicationTrends(CrossRegionReplicationTrends &&) = default ;
        CrossRegionReplicationTrends(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CrossRegionReplicationTrends() = default ;
        CrossRegionReplicationTrends& operator=(const CrossRegionReplicationTrends &) = default ;
        CrossRegionReplicationTrends& operator=(CrossRegionReplicationTrends &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dateTime_ == nullptr
        && this->projectName_ == nullptr && this->replicatedDataSize_ == nullptr && this->replicationFlowSize_ == nullptr && this->totalDataSize_ == nullptr; };
        // dateTime Field Functions 
        bool hasDateTime() const { return this->dateTime_ != nullptr;};
        void deleteDateTime() { this->dateTime_ = nullptr;};
        inline string getDateTime() const { DARABONBA_PTR_GET_DEFAULT(dateTime_, "") };
        inline CrossRegionReplicationTrends& setDateTime(string dateTime) { DARABONBA_PTR_SET_VALUE(dateTime_, dateTime) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline CrossRegionReplicationTrends& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // replicatedDataSize Field Functions 
        bool hasReplicatedDataSize() const { return this->replicatedDataSize_ != nullptr;};
        void deleteReplicatedDataSize() { this->replicatedDataSize_ = nullptr;};
        inline int64_t getReplicatedDataSize() const { DARABONBA_PTR_GET_DEFAULT(replicatedDataSize_, 0L) };
        inline CrossRegionReplicationTrends& setReplicatedDataSize(int64_t replicatedDataSize) { DARABONBA_PTR_SET_VALUE(replicatedDataSize_, replicatedDataSize) };


        // replicationFlowSize Field Functions 
        bool hasReplicationFlowSize() const { return this->replicationFlowSize_ != nullptr;};
        void deleteReplicationFlowSize() { this->replicationFlowSize_ = nullptr;};
        inline int64_t getReplicationFlowSize() const { DARABONBA_PTR_GET_DEFAULT(replicationFlowSize_, 0L) };
        inline CrossRegionReplicationTrends& setReplicationFlowSize(int64_t replicationFlowSize) { DARABONBA_PTR_SET_VALUE(replicationFlowSize_, replicationFlowSize) };


        // totalDataSize Field Functions 
        bool hasTotalDataSize() const { return this->totalDataSize_ != nullptr;};
        void deleteTotalDataSize() { this->totalDataSize_ = nullptr;};
        inline int64_t getTotalDataSize() const { DARABONBA_PTR_GET_DEFAULT(totalDataSize_, 0L) };
        inline CrossRegionReplicationTrends& setTotalDataSize(int64_t totalDataSize) { DARABONBA_PTR_SET_VALUE(totalDataSize_, totalDataSize) };


      protected:
        // The statistical date to which the trend record belongs.
        shared_ptr<string> dateTime_ {};
        // The name of the MaxCompute project that serves as the replication source.
        shared_ptr<string> projectName_ {};
        // The amount of replicated data in the backup region on the statistical date.
        shared_ptr<int64_t> replicatedDataSize_ {};
        // The cross-region replication traffic corresponding to the trend record. If no transmission record is matched for the day within the query range, 0 is returned.
        shared_ptr<int64_t> replicationFlowSize_ {};
        // The total data volume of the source project on the statistical date.
        shared_ptr<int64_t> totalDataSize_ {};
      };

      virtual bool empty() const override { return this->crossRegionReplicationTrends_ == nullptr; };
      // crossRegionReplicationTrends Field Functions 
      bool hasCrossRegionReplicationTrends() const { return this->crossRegionReplicationTrends_ != nullptr;};
      void deleteCrossRegionReplicationTrends() { this->crossRegionReplicationTrends_ = nullptr;};
      inline const vector<Data::CrossRegionReplicationTrends> & getCrossRegionReplicationTrends() const { DARABONBA_PTR_GET_CONST(crossRegionReplicationTrends_, vector<Data::CrossRegionReplicationTrends>) };
      inline vector<Data::CrossRegionReplicationTrends> getCrossRegionReplicationTrends() { DARABONBA_PTR_GET(crossRegionReplicationTrends_, vector<Data::CrossRegionReplicationTrends>) };
      inline Data& setCrossRegionReplicationTrends(const vector<Data::CrossRegionReplicationTrends> & crossRegionReplicationTrends) { DARABONBA_PTR_SET_VALUE(crossRegionReplicationTrends_, crossRegionReplicationTrends) };
      inline Data& setCrossRegionReplicationTrends(vector<Data::CrossRegionReplicationTrends> && crossRegionReplicationTrends) { DARABONBA_PTR_SET_RVALUE(crossRegionReplicationTrends_, crossRegionReplicationTrends) };


    protected:
      // The list of cross-region replication trend records. If no matching replication tasks exist, the list is empty.
      shared_ptr<vector<Data::CrossRegionReplicationTrends>> crossRegionReplicationTrends_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetCrossRegionReplicationTrendsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetCrossRegionReplicationTrendsResponseBody::Data) };
    inline GetCrossRegionReplicationTrendsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetCrossRegionReplicationTrendsResponseBody::Data) };
    inline GetCrossRegionReplicationTrendsResponseBody& setData(const GetCrossRegionReplicationTrendsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCrossRegionReplicationTrendsResponseBody& setData(GetCrossRegionReplicationTrendsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetCrossRegionReplicationTrendsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetCrossRegionReplicationTrendsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetCrossRegionReplicationTrendsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCrossRegionReplicationTrendsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query result, which contains a list of daily cross-region replication trends.
    shared_ptr<GetCrossRegionReplicationTrendsResponseBody::Data> data_ {};
    // The error code returned when the request fails. If the date is not a valid yyyy-MM-dd date, ILLEGAL_ARGUMENT is returned.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request. The value is 200 if the query is successful, or 400 if the date format is invalid.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request. You can provide this value for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
