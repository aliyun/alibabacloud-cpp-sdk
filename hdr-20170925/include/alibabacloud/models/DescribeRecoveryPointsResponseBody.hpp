// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERECOVERYPOINTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERECOVERYPOINTSRESPONSEBODY_HPP_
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
  class DescribeRecoveryPointsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRecoveryPointsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RecoveryPoints, recoveryPoints_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRecoveryPointsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RecoveryPoints, recoveryPoints_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeRecoveryPointsResponseBody() = default ;
    DescribeRecoveryPointsResponseBody(const DescribeRecoveryPointsResponseBody &) = default ;
    DescribeRecoveryPointsResponseBody(DescribeRecoveryPointsResponseBody &&) = default ;
    DescribeRecoveryPointsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRecoveryPointsResponseBody() = default ;
    DescribeRecoveryPointsResponseBody& operator=(const DescribeRecoveryPointsResponseBody &) = default ;
    DescribeRecoveryPointsResponseBody& operator=(DescribeRecoveryPointsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RecoveryPoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RecoveryPoints& obj) { 
        DARABONBA_PTR_TO_JSON(recoveryPoint, recoveryPoint_);
      };
      friend void from_json(const Darabonba::Json& j, RecoveryPoints& obj) { 
        DARABONBA_PTR_FROM_JSON(recoveryPoint, recoveryPoint_);
      };
      RecoveryPoints() = default ;
      RecoveryPoints(const RecoveryPoints &) = default ;
      RecoveryPoints(RecoveryPoints &&) = default ;
      RecoveryPoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RecoveryPoints() = default ;
      RecoveryPoints& operator=(const RecoveryPoints &) = default ;
      RecoveryPoints& operator=(RecoveryPoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RecoveryPoint : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RecoveryPoint& obj) { 
          DARABONBA_PTR_TO_JSON(ApplicationConsistent, applicationConsistent_);
          DARABONBA_PTR_TO_JSON(DisableReason, disableReason_);
          DARABONBA_PTR_TO_JSON(Disabled, disabled_);
          DARABONBA_PTR_TO_JSON(RecoveryPointId, recoveryPointId_);
          DARABONBA_PTR_TO_JSON(RecoveryPointTime, recoveryPointTime_);
          DARABONBA_PTR_TO_JSON(Used, used_);
        };
        friend void from_json(const Darabonba::Json& j, RecoveryPoint& obj) { 
          DARABONBA_PTR_FROM_JSON(ApplicationConsistent, applicationConsistent_);
          DARABONBA_PTR_FROM_JSON(DisableReason, disableReason_);
          DARABONBA_PTR_FROM_JSON(Disabled, disabled_);
          DARABONBA_PTR_FROM_JSON(RecoveryPointId, recoveryPointId_);
          DARABONBA_PTR_FROM_JSON(RecoveryPointTime, recoveryPointTime_);
          DARABONBA_PTR_FROM_JSON(Used, used_);
        };
        RecoveryPoint() = default ;
        RecoveryPoint(const RecoveryPoint &) = default ;
        RecoveryPoint(RecoveryPoint &&) = default ;
        RecoveryPoint(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RecoveryPoint() = default ;
        RecoveryPoint& operator=(const RecoveryPoint &) = default ;
        RecoveryPoint& operator=(RecoveryPoint &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->applicationConsistent_ == nullptr
        && this->disableReason_ == nullptr && this->disabled_ == nullptr && this->recoveryPointId_ == nullptr && this->recoveryPointTime_ == nullptr && this->used_ == nullptr; };
        // applicationConsistent Field Functions 
        bool hasApplicationConsistent() const { return this->applicationConsistent_ != nullptr;};
        void deleteApplicationConsistent() { this->applicationConsistent_ = nullptr;};
        inline bool getApplicationConsistent() const { DARABONBA_PTR_GET_DEFAULT(applicationConsistent_, false) };
        inline RecoveryPoint& setApplicationConsistent(bool applicationConsistent) { DARABONBA_PTR_SET_VALUE(applicationConsistent_, applicationConsistent) };


        // disableReason Field Functions 
        bool hasDisableReason() const { return this->disableReason_ != nullptr;};
        void deleteDisableReason() { this->disableReason_ = nullptr;};
        inline string getDisableReason() const { DARABONBA_PTR_GET_DEFAULT(disableReason_, "") };
        inline RecoveryPoint& setDisableReason(string disableReason) { DARABONBA_PTR_SET_VALUE(disableReason_, disableReason) };


        // disabled Field Functions 
        bool hasDisabled() const { return this->disabled_ != nullptr;};
        void deleteDisabled() { this->disabled_ = nullptr;};
        inline bool getDisabled() const { DARABONBA_PTR_GET_DEFAULT(disabled_, false) };
        inline RecoveryPoint& setDisabled(bool disabled) { DARABONBA_PTR_SET_VALUE(disabled_, disabled) };


        // recoveryPointId Field Functions 
        bool hasRecoveryPointId() const { return this->recoveryPointId_ != nullptr;};
        void deleteRecoveryPointId() { this->recoveryPointId_ = nullptr;};
        inline string getRecoveryPointId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointId_, "") };
        inline RecoveryPoint& setRecoveryPointId(string recoveryPointId) { DARABONBA_PTR_SET_VALUE(recoveryPointId_, recoveryPointId) };


        // recoveryPointTime Field Functions 
        bool hasRecoveryPointTime() const { return this->recoveryPointTime_ != nullptr;};
        void deleteRecoveryPointTime() { this->recoveryPointTime_ = nullptr;};
        inline int64_t getRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointTime_, 0L) };
        inline RecoveryPoint& setRecoveryPointTime(int64_t recoveryPointTime) { DARABONBA_PTR_SET_VALUE(recoveryPointTime_, recoveryPointTime) };


        // used Field Functions 
        bool hasUsed() const { return this->used_ != nullptr;};
        void deleteUsed() { this->used_ = nullptr;};
        inline bool getUsed() const { DARABONBA_PTR_GET_DEFAULT(used_, false) };
        inline RecoveryPoint& setUsed(bool used) { DARABONBA_PTR_SET_VALUE(used_, used) };


      protected:
        shared_ptr<bool> applicationConsistent_ {};
        shared_ptr<string> disableReason_ {};
        shared_ptr<bool> disabled_ {};
        shared_ptr<string> recoveryPointId_ {};
        shared_ptr<int64_t> recoveryPointTime_ {};
        shared_ptr<bool> used_ {};
      };

      virtual bool empty() const override { return this->recoveryPoint_ == nullptr; };
      // recoveryPoint Field Functions 
      bool hasRecoveryPoint() const { return this->recoveryPoint_ != nullptr;};
      void deleteRecoveryPoint() { this->recoveryPoint_ = nullptr;};
      inline const vector<RecoveryPoints::RecoveryPoint> & getRecoveryPoint() const { DARABONBA_PTR_GET_CONST(recoveryPoint_, vector<RecoveryPoints::RecoveryPoint>) };
      inline vector<RecoveryPoints::RecoveryPoint> getRecoveryPoint() { DARABONBA_PTR_GET(recoveryPoint_, vector<RecoveryPoints::RecoveryPoint>) };
      inline RecoveryPoints& setRecoveryPoint(const vector<RecoveryPoints::RecoveryPoint> & recoveryPoint) { DARABONBA_PTR_SET_VALUE(recoveryPoint_, recoveryPoint) };
      inline RecoveryPoints& setRecoveryPoint(vector<RecoveryPoints::RecoveryPoint> && recoveryPoint) { DARABONBA_PTR_SET_RVALUE(recoveryPoint_, recoveryPoint) };


    protected:
      shared_ptr<vector<RecoveryPoints::RecoveryPoint>> recoveryPoint_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->recoveryPoints_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeRecoveryPointsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeRecoveryPointsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // recoveryPoints Field Functions 
    bool hasRecoveryPoints() const { return this->recoveryPoints_ != nullptr;};
    void deleteRecoveryPoints() { this->recoveryPoints_ = nullptr;};
    inline const DescribeRecoveryPointsResponseBody::RecoveryPoints & getRecoveryPoints() const { DARABONBA_PTR_GET_CONST(recoveryPoints_, DescribeRecoveryPointsResponseBody::RecoveryPoints) };
    inline DescribeRecoveryPointsResponseBody::RecoveryPoints getRecoveryPoints() { DARABONBA_PTR_GET(recoveryPoints_, DescribeRecoveryPointsResponseBody::RecoveryPoints) };
    inline DescribeRecoveryPointsResponseBody& setRecoveryPoints(const DescribeRecoveryPointsResponseBody::RecoveryPoints & recoveryPoints) { DARABONBA_PTR_SET_VALUE(recoveryPoints_, recoveryPoints) };
    inline DescribeRecoveryPointsResponseBody& setRecoveryPoints(DescribeRecoveryPointsResponseBody::RecoveryPoints && recoveryPoints) { DARABONBA_PTR_SET_RVALUE(recoveryPoints_, recoveryPoints) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRecoveryPointsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeRecoveryPointsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeRecoveryPointsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The error code.
    shared_ptr<string> code_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    shared_ptr<DescribeRecoveryPointsResponseBody::RecoveryPoints> recoveryPoints_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of available recovery points.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
