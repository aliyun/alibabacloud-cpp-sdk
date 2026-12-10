// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTFILEUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTFILEUSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetAgentFileUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentFileUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentFileUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetAgentFileUsageResponseBody() = default ;
    GetAgentFileUsageResponseBody(const GetAgentFileUsageResponseBody &) = default ;
    GetAgentFileUsageResponseBody(GetAgentFileUsageResponseBody &&) = default ;
    GetAgentFileUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentFileUsageResponseBody() = default ;
    GetAgentFileUsageResponseBody& operator=(const GetAgentFileUsageResponseBody &) = default ;
    GetAgentFileUsageResponseBody& operator=(GetAgentFileUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(allowedActions, allowedActions_);
        DARABONBA_PTR_TO_JSON(availableBytes, availableBytes_);
        DARABONBA_PTR_TO_JSON(lastCheckedAt, lastCheckedAt_);
        DARABONBA_PTR_TO_JSON(limitBytes, limitBytes_);
        DARABONBA_PTR_TO_JSON(manageUrl, manageUrl_);
        DARABONBA_PTR_TO_JSON(refreshId, refreshId_);
        DARABONBA_PTR_TO_JSON(refreshState, refreshState_);
        DARABONBA_PTR_TO_JSON(reservedBytes, reservedBytes_);
        DARABONBA_PTR_TO_JSON(scopeUsedBytes, scopeUsedBytes_);
        DARABONBA_PTR_TO_JSON(state, state_);
        DARABONBA_PTR_TO_JSON(storageMode, storageMode_);
        DARABONBA_PTR_TO_JSON(usedBytes, usedBytes_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(allowedActions, allowedActions_);
        DARABONBA_PTR_FROM_JSON(availableBytes, availableBytes_);
        DARABONBA_PTR_FROM_JSON(lastCheckedAt, lastCheckedAt_);
        DARABONBA_PTR_FROM_JSON(limitBytes, limitBytes_);
        DARABONBA_PTR_FROM_JSON(manageUrl, manageUrl_);
        DARABONBA_PTR_FROM_JSON(refreshId, refreshId_);
        DARABONBA_PTR_FROM_JSON(refreshState, refreshState_);
        DARABONBA_PTR_FROM_JSON(reservedBytes, reservedBytes_);
        DARABONBA_PTR_FROM_JSON(scopeUsedBytes, scopeUsedBytes_);
        DARABONBA_PTR_FROM_JSON(state, state_);
        DARABONBA_PTR_FROM_JSON(storageMode, storageMode_);
        DARABONBA_PTR_FROM_JSON(usedBytes, usedBytes_);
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
      virtual bool empty() const override { return this->allowedActions_ == nullptr
        && this->availableBytes_ == nullptr && this->lastCheckedAt_ == nullptr && this->limitBytes_ == nullptr && this->manageUrl_ == nullptr && this->refreshId_ == nullptr
        && this->refreshState_ == nullptr && this->reservedBytes_ == nullptr && this->scopeUsedBytes_ == nullptr && this->state_ == nullptr && this->storageMode_ == nullptr
        && this->usedBytes_ == nullptr; };
      // allowedActions Field Functions 
      bool hasAllowedActions() const { return this->allowedActions_ != nullptr;};
      void deleteAllowedActions() { this->allowedActions_ = nullptr;};
      inline const vector<string> & getAllowedActions() const { DARABONBA_PTR_GET_CONST(allowedActions_, vector<string>) };
      inline vector<string> getAllowedActions() { DARABONBA_PTR_GET(allowedActions_, vector<string>) };
      inline Data& setAllowedActions(const vector<string> & allowedActions) { DARABONBA_PTR_SET_VALUE(allowedActions_, allowedActions) };
      inline Data& setAllowedActions(vector<string> && allowedActions) { DARABONBA_PTR_SET_RVALUE(allowedActions_, allowedActions) };


      // availableBytes Field Functions 
      bool hasAvailableBytes() const { return this->availableBytes_ != nullptr;};
      void deleteAvailableBytes() { this->availableBytes_ = nullptr;};
      inline int64_t getAvailableBytes() const { DARABONBA_PTR_GET_DEFAULT(availableBytes_, 0L) };
      inline Data& setAvailableBytes(int64_t availableBytes) { DARABONBA_PTR_SET_VALUE(availableBytes_, availableBytes) };


      // lastCheckedAt Field Functions 
      bool hasLastCheckedAt() const { return this->lastCheckedAt_ != nullptr;};
      void deleteLastCheckedAt() { this->lastCheckedAt_ = nullptr;};
      inline string getLastCheckedAt() const { DARABONBA_PTR_GET_DEFAULT(lastCheckedAt_, "") };
      inline Data& setLastCheckedAt(string lastCheckedAt) { DARABONBA_PTR_SET_VALUE(lastCheckedAt_, lastCheckedAt) };


      // limitBytes Field Functions 
      bool hasLimitBytes() const { return this->limitBytes_ != nullptr;};
      void deleteLimitBytes() { this->limitBytes_ = nullptr;};
      inline int64_t getLimitBytes() const { DARABONBA_PTR_GET_DEFAULT(limitBytes_, 0L) };
      inline Data& setLimitBytes(int64_t limitBytes) { DARABONBA_PTR_SET_VALUE(limitBytes_, limitBytes) };


      // manageUrl Field Functions 
      bool hasManageUrl() const { return this->manageUrl_ != nullptr;};
      void deleteManageUrl() { this->manageUrl_ = nullptr;};
      inline string getManageUrl() const { DARABONBA_PTR_GET_DEFAULT(manageUrl_, "") };
      inline Data& setManageUrl(string manageUrl) { DARABONBA_PTR_SET_VALUE(manageUrl_, manageUrl) };


      // refreshId Field Functions 
      bool hasRefreshId() const { return this->refreshId_ != nullptr;};
      void deleteRefreshId() { this->refreshId_ = nullptr;};
      inline string getRefreshId() const { DARABONBA_PTR_GET_DEFAULT(refreshId_, "") };
      inline Data& setRefreshId(string refreshId) { DARABONBA_PTR_SET_VALUE(refreshId_, refreshId) };


      // refreshState Field Functions 
      bool hasRefreshState() const { return this->refreshState_ != nullptr;};
      void deleteRefreshState() { this->refreshState_ = nullptr;};
      inline string getRefreshState() const { DARABONBA_PTR_GET_DEFAULT(refreshState_, "") };
      inline Data& setRefreshState(string refreshState) { DARABONBA_PTR_SET_VALUE(refreshState_, refreshState) };


      // reservedBytes Field Functions 
      bool hasReservedBytes() const { return this->reservedBytes_ != nullptr;};
      void deleteReservedBytes() { this->reservedBytes_ = nullptr;};
      inline int64_t getReservedBytes() const { DARABONBA_PTR_GET_DEFAULT(reservedBytes_, 0L) };
      inline Data& setReservedBytes(int64_t reservedBytes) { DARABONBA_PTR_SET_VALUE(reservedBytes_, reservedBytes) };


      // scopeUsedBytes Field Functions 
      bool hasScopeUsedBytes() const { return this->scopeUsedBytes_ != nullptr;};
      void deleteScopeUsedBytes() { this->scopeUsedBytes_ = nullptr;};
      inline int64_t getScopeUsedBytes() const { DARABONBA_PTR_GET_DEFAULT(scopeUsedBytes_, 0L) };
      inline Data& setScopeUsedBytes(int64_t scopeUsedBytes) { DARABONBA_PTR_SET_VALUE(scopeUsedBytes_, scopeUsedBytes) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Data& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // storageMode Field Functions 
      bool hasStorageMode() const { return this->storageMode_ != nullptr;};
      void deleteStorageMode() { this->storageMode_ = nullptr;};
      inline string getStorageMode() const { DARABONBA_PTR_GET_DEFAULT(storageMode_, "") };
      inline Data& setStorageMode(string storageMode) { DARABONBA_PTR_SET_VALUE(storageMode_, storageMode) };


      // usedBytes Field Functions 
      bool hasUsedBytes() const { return this->usedBytes_ != nullptr;};
      void deleteUsedBytes() { this->usedBytes_ = nullptr;};
      inline int64_t getUsedBytes() const { DARABONBA_PTR_GET_DEFAULT(usedBytes_, 0L) };
      inline Data& setUsedBytes(int64_t usedBytes) { DARABONBA_PTR_SET_VALUE(usedBytes_, usedBytes) };


    protected:
      // The list of operations allowed under the current capacity and availability state.
      shared_ptr<vector<string>> allowedActions_ {};
      // The number of available bytes for the current agent after deducting the total used and reserved bytes.
      shared_ptr<int64_t> availableBytes_ {};
      // The time when the capacity was last successfully checked, in RFC 3339 format.
      shared_ptr<string> lastCheckedAt_ {};
      // The byte limit shared by the current agent.
      shared_ptr<int64_t> limitBytes_ {};
      // The URL of the storage management page.
      shared_ptr<string> manageUrl_ {};
      // The identifier of the capacity recheck, which can be used to match the recheck in subsequent usage queries.
      shared_ptr<string> refreshId_ {};
      // The state of the latest capacity recheck.
      shared_ptr<string> refreshState_ {};
      // The total number of reserved bytes across all file spaces of the current agent.
      shared_ptr<int64_t> reservedBytes_ {};
      // The number of bytes used in the currently selected space. This field is empty if the value is unknown.
      shared_ptr<int64_t> scopeUsedBytes_ {};
      // The capacity availability state of the current agent.
      shared_ptr<string> state_ {};
      // The storage mode of the file space.
      shared_ptr<string> storageMode_ {};
      // The total number of bytes used across all file spaces of the current agent.
      shared_ptr<int64_t> usedBytes_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAgentFileUsageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentFileUsageResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentFileUsageResponseBody::Data) };
    inline GetAgentFileUsageResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentFileUsageResponseBody::Data) };
    inline GetAgentFileUsageResponseBody& setData(const GetAgentFileUsageResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentFileUsageResponseBody& setData(GetAgentFileUsageResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetAgentFileUsageResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAgentFileUsageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentFileUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetAgentFileUsageResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code.
    shared_ptr<string> code_ {};
    // The business result of querying the file space usage of the agent.
    shared_ptr<GetAgentFileUsageResponseBody::Data> data_ {};
    // The HTTP status code returned by the operation.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result description of the call.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to locate the call record.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
