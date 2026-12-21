// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASECSATTACHMSGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASECSATTACHMSGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasEcsAttachMsgResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasEcsAttachMsgResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EcsAttachMsgList, ecsAttachMsgList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasEcsAttachMsgResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EcsAttachMsgList, ecsAttachMsgList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSasEcsAttachMsgResponseBody() = default ;
    DescribeSasEcsAttachMsgResponseBody(const DescribeSasEcsAttachMsgResponseBody &) = default ;
    DescribeSasEcsAttachMsgResponseBody(DescribeSasEcsAttachMsgResponseBody &&) = default ;
    DescribeSasEcsAttachMsgResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasEcsAttachMsgResponseBody() = default ;
    DescribeSasEcsAttachMsgResponseBody& operator=(const DescribeSasEcsAttachMsgResponseBody &) = default ;
    DescribeSasEcsAttachMsgResponseBody& operator=(DescribeSasEcsAttachMsgResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EcsAttachMsgList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EcsAttachMsgList& obj) { 
        DARABONBA_PTR_TO_JSON(AttachState, attachState_);
        DARABONBA_PTR_TO_JSON(AttachTime, attachTime_);
        DARABONBA_PTR_TO_JSON(CmdLine, cmdLine_);
        DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
        DARABONBA_PTR_TO_JSON(Pid, pid_);
        DARABONBA_PTR_TO_JSON(RawMessage, rawMessage_);
      };
      friend void from_json(const Darabonba::Json& j, EcsAttachMsgList& obj) { 
        DARABONBA_PTR_FROM_JSON(AttachState, attachState_);
        DARABONBA_PTR_FROM_JSON(AttachTime, attachTime_);
        DARABONBA_PTR_FROM_JSON(CmdLine, cmdLine_);
        DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
        DARABONBA_PTR_FROM_JSON(Pid, pid_);
        DARABONBA_PTR_FROM_JSON(RawMessage, rawMessage_);
      };
      EcsAttachMsgList() = default ;
      EcsAttachMsgList(const EcsAttachMsgList &) = default ;
      EcsAttachMsgList(EcsAttachMsgList &&) = default ;
      EcsAttachMsgList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EcsAttachMsgList() = default ;
      EcsAttachMsgList& operator=(const EcsAttachMsgList &) = default ;
      EcsAttachMsgList& operator=(EcsAttachMsgList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attachState_ == nullptr
        && this->attachTime_ == nullptr && this->cmdLine_ == nullptr && this->errorMsg_ == nullptr && this->pid_ == nullptr && this->rawMessage_ == nullptr; };
      // attachState Field Functions 
      bool hasAttachState() const { return this->attachState_ != nullptr;};
      void deleteAttachState() { this->attachState_ = nullptr;};
      inline int32_t getAttachState() const { DARABONBA_PTR_GET_DEFAULT(attachState_, 0) };
      inline EcsAttachMsgList& setAttachState(int32_t attachState) { DARABONBA_PTR_SET_VALUE(attachState_, attachState) };


      // attachTime Field Functions 
      bool hasAttachTime() const { return this->attachTime_ != nullptr;};
      void deleteAttachTime() { this->attachTime_ = nullptr;};
      inline int64_t getAttachTime() const { DARABONBA_PTR_GET_DEFAULT(attachTime_, 0L) };
      inline EcsAttachMsgList& setAttachTime(int64_t attachTime) { DARABONBA_PTR_SET_VALUE(attachTime_, attachTime) };


      // cmdLine Field Functions 
      bool hasCmdLine() const { return this->cmdLine_ != nullptr;};
      void deleteCmdLine() { this->cmdLine_ = nullptr;};
      inline string getCmdLine() const { DARABONBA_PTR_GET_DEFAULT(cmdLine_, "") };
      inline EcsAttachMsgList& setCmdLine(string cmdLine) { DARABONBA_PTR_SET_VALUE(cmdLine_, cmdLine) };


      // errorMsg Field Functions 
      bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
      void deleteErrorMsg() { this->errorMsg_ = nullptr;};
      inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
      inline EcsAttachMsgList& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


      // pid Field Functions 
      bool hasPid() const { return this->pid_ != nullptr;};
      void deletePid() { this->pid_ = nullptr;};
      inline int32_t getPid() const { DARABONBA_PTR_GET_DEFAULT(pid_, 0) };
      inline EcsAttachMsgList& setPid(int32_t pid) { DARABONBA_PTR_SET_VALUE(pid_, pid) };


      // rawMessage Field Functions 
      bool hasRawMessage() const { return this->rawMessage_ != nullptr;};
      void deleteRawMessage() { this->rawMessage_ = nullptr;};
      inline string getRawMessage() const { DARABONBA_PTR_GET_DEFAULT(rawMessage_, "") };
      inline EcsAttachMsgList& setRawMessage(string rawMessage) { DARABONBA_PTR_SET_VALUE(rawMessage_, rawMessage) };


    protected:
      // The RASP accessed state. Valid values:
      // - 0: Success.
      // - -1: Dynamic injection exception.
      // - -2: No RASP instance exists for the corresponding PID.
      // - -11: Dynamic installation timeout.
      shared_ptr<int32_t> attachState_ {};
      // The RASP onboarding time. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> attachTime_ {};
      // The command line used to start the process.
      shared_ptr<string> cmdLine_ {};
      // The exception information during the RASP onboarding process.
      shared_ptr<string> errorMsg_ {};
      // The process ID.
      shared_ptr<int32_t> pid_ {};
      // The raw onboarding information reported by the probe in text format.
      shared_ptr<string> rawMessage_ {};
    };

    virtual bool empty() const override { return this->ecsAttachMsgList_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // ecsAttachMsgList Field Functions 
    bool hasEcsAttachMsgList() const { return this->ecsAttachMsgList_ != nullptr;};
    void deleteEcsAttachMsgList() { this->ecsAttachMsgList_ = nullptr;};
    inline const vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList> & getEcsAttachMsgList() const { DARABONBA_PTR_GET_CONST(ecsAttachMsgList_, vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList>) };
    inline vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList> getEcsAttachMsgList() { DARABONBA_PTR_GET(ecsAttachMsgList_, vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList>) };
    inline DescribeSasEcsAttachMsgResponseBody& setEcsAttachMsgList(const vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList> & ecsAttachMsgList) { DARABONBA_PTR_SET_VALUE(ecsAttachMsgList_, ecsAttachMsgList) };
    inline DescribeSasEcsAttachMsgResponseBody& setEcsAttachMsgList(vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList> && ecsAttachMsgList) { DARABONBA_PTR_SET_RVALUE(ecsAttachMsgList_, ecsAttachMsgList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasEcsAttachMsgResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeSasEcsAttachMsgResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of RASP onboarding details for the ECS asset.
    shared_ptr<vector<DescribeSasEcsAttachMsgResponseBody::EcsAttachMsgList>> ecsAttachMsgList_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of onboarding detail records that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
