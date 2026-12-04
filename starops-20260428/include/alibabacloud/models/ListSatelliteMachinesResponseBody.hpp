// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSATELLITEMACHINESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSATELLITEMACHINESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class ListSatelliteMachinesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSatelliteMachinesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(machines, machines_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListSatelliteMachinesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(machines, machines_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListSatelliteMachinesResponseBody() = default ;
    ListSatelliteMachinesResponseBody(const ListSatelliteMachinesResponseBody &) = default ;
    ListSatelliteMachinesResponseBody(ListSatelliteMachinesResponseBody &&) = default ;
    ListSatelliteMachinesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSatelliteMachinesResponseBody() = default ;
    ListSatelliteMachinesResponseBody& operator=(const ListSatelliteMachinesResponseBody &) = default ;
    ListSatelliteMachinesResponseBody& operator=(ListSatelliteMachinesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Machines : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Machines& obj) { 
        DARABONBA_PTR_TO_JSON(boundAt, boundAt_);
        DARABONBA_PTR_TO_JSON(capabilities, capabilities_);
        DARABONBA_PTR_TO_JSON(lastSeenTime, lastSeenTime_);
        DARABONBA_PTR_TO_JSON(machineId, machineId_);
        DARABONBA_PTR_TO_JSON(machineInfo, machineInfo_);
        DARABONBA_PTR_TO_JSON(offlineReason, offlineReason_);
        DARABONBA_PTR_TO_JSON(online, online_);
      };
      friend void from_json(const Darabonba::Json& j, Machines& obj) { 
        DARABONBA_PTR_FROM_JSON(boundAt, boundAt_);
        DARABONBA_PTR_FROM_JSON(capabilities, capabilities_);
        DARABONBA_PTR_FROM_JSON(lastSeenTime, lastSeenTime_);
        DARABONBA_PTR_FROM_JSON(machineId, machineId_);
        DARABONBA_PTR_FROM_JSON(machineInfo, machineInfo_);
        DARABONBA_PTR_FROM_JSON(offlineReason, offlineReason_);
        DARABONBA_PTR_FROM_JSON(online, online_);
      };
      Machines() = default ;
      Machines(const Machines &) = default ;
      Machines(Machines &&) = default ;
      Machines(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Machines() = default ;
      Machines& operator=(const Machines &) = default ;
      Machines& operator=(Machines &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->boundAt_ == nullptr
        && this->capabilities_ == nullptr && this->lastSeenTime_ == nullptr && this->machineId_ == nullptr && this->machineInfo_ == nullptr && this->offlineReason_ == nullptr
        && this->online_ == nullptr; };
      // boundAt Field Functions 
      bool hasBoundAt() const { return this->boundAt_ != nullptr;};
      void deleteBoundAt() { this->boundAt_ = nullptr;};
      inline string getBoundAt() const { DARABONBA_PTR_GET_DEFAULT(boundAt_, "") };
      inline Machines& setBoundAt(string boundAt) { DARABONBA_PTR_SET_VALUE(boundAt_, boundAt) };


      // capabilities Field Functions 
      bool hasCapabilities() const { return this->capabilities_ != nullptr;};
      void deleteCapabilities() { this->capabilities_ = nullptr;};
      inline const vector<Darabonba::Json> & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getCapabilities() { DARABONBA_PTR_GET(capabilities_, vector<Darabonba::Json>) };
      inline Machines& setCapabilities(const vector<Darabonba::Json> & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
      inline Machines& setCapabilities(vector<Darabonba::Json> && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


      // lastSeenTime Field Functions 
      bool hasLastSeenTime() const { return this->lastSeenTime_ != nullptr;};
      void deleteLastSeenTime() { this->lastSeenTime_ = nullptr;};
      inline string getLastSeenTime() const { DARABONBA_PTR_GET_DEFAULT(lastSeenTime_, "") };
      inline Machines& setLastSeenTime(string lastSeenTime) { DARABONBA_PTR_SET_VALUE(lastSeenTime_, lastSeenTime) };


      // machineId Field Functions 
      bool hasMachineId() const { return this->machineId_ != nullptr;};
      void deleteMachineId() { this->machineId_ = nullptr;};
      inline string getMachineId() const { DARABONBA_PTR_GET_DEFAULT(machineId_, "") };
      inline Machines& setMachineId(string machineId) { DARABONBA_PTR_SET_VALUE(machineId_, machineId) };


      // machineInfo Field Functions 
      bool hasMachineInfo() const { return this->machineInfo_ != nullptr;};
      void deleteMachineInfo() { this->machineInfo_ = nullptr;};
      inline const map<string, string> & getMachineInfo() const { DARABONBA_PTR_GET_CONST(machineInfo_, map<string, string>) };
      inline map<string, string> getMachineInfo() { DARABONBA_PTR_GET(machineInfo_, map<string, string>) };
      inline Machines& setMachineInfo(const map<string, string> & machineInfo) { DARABONBA_PTR_SET_VALUE(machineInfo_, machineInfo) };
      inline Machines& setMachineInfo(map<string, string> && machineInfo) { DARABONBA_PTR_SET_RVALUE(machineInfo_, machineInfo) };


      // offlineReason Field Functions 
      bool hasOfflineReason() const { return this->offlineReason_ != nullptr;};
      void deleteOfflineReason() { this->offlineReason_ = nullptr;};
      inline string getOfflineReason() const { DARABONBA_PTR_GET_DEFAULT(offlineReason_, "") };
      inline Machines& setOfflineReason(string offlineReason) { DARABONBA_PTR_SET_VALUE(offlineReason_, offlineReason) };


      // online Field Functions 
      bool hasOnline() const { return this->online_ != nullptr;};
      void deleteOnline() { this->online_ = nullptr;};
      inline bool getOnline() const { DARABONBA_PTR_GET_DEFAULT(online_, false) };
      inline Machines& setOnline(bool online) { DARABONBA_PTR_SET_VALUE(online_, online) };


    protected:
      // The time when the machine was bound to the environment agent. The time is in ISO 8601 format (UTC) and accurate to seconds.
      shared_ptr<string> boundAt_ {};
      // The list of capabilities reported by the machine. This is an empty array if no capabilities are reported.
      shared_ptr<vector<Darabonba::Json>> capabilities_ {};
      // The time when the machine was last online. The time is in ISO 8601 format (UTC) and accurate to seconds. This is an empty string if the machine has never reported status.
      shared_ptr<string> lastSeenTime_ {};
      // The machine ID.
      shared_ptr<string> machineId_ {};
      // The basic information reported by the machine, such as the hostname, IP address, and operating system. This is an empty object if the machine has not reported any information.
      shared_ptr<map<string, string>> machineInfo_ {};
      // The reason why the machine is offline. Valid values: NEVER_REPORTED (the machine has never reported status), DISCONNECTED (the connection is disconnected), and HEARTBEAT_TIMEOUT (the heartbeat timed out). This is an empty string when the machine is online.
      shared_ptr<string> offlineReason_ {};
      // Indicates whether the machine is currently online.
      shared_ptr<bool> online_ {};
    };

    virtual bool empty() const override { return this->machines_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // machines Field Functions 
    bool hasMachines() const { return this->machines_ != nullptr;};
    void deleteMachines() { this->machines_ = nullptr;};
    inline const vector<ListSatelliteMachinesResponseBody::Machines> & getMachines() const { DARABONBA_PTR_GET_CONST(machines_, vector<ListSatelliteMachinesResponseBody::Machines>) };
    inline vector<ListSatelliteMachinesResponseBody::Machines> getMachines() { DARABONBA_PTR_GET(machines_, vector<ListSatelliteMachinesResponseBody::Machines>) };
    inline ListSatelliteMachinesResponseBody& setMachines(const vector<ListSatelliteMachinesResponseBody::Machines> & machines) { DARABONBA_PTR_SET_VALUE(machines_, machines) };
    inline ListSatelliteMachinesResponseBody& setMachines(vector<ListSatelliteMachinesResponseBody::Machines> && machines) { DARABONBA_PTR_SET_RVALUE(machines_, machines) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSatelliteMachinesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSatelliteMachinesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSatelliteMachinesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListSatelliteMachinesResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The list of machines bound to the environment agent. Currently, an environment agent can be bound to at most one machine.
    shared_ptr<vector<ListSatelliteMachinesResponseBody::Machines>> machines_ {};
    // The maximum number of entries per page used for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. An empty string indicates that no more results are available.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of bound machines.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
