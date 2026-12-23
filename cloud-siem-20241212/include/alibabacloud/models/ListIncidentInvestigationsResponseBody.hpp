// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTINVESTIGATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTINVESTIGATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ListIncidentInvestigationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentInvestigationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(IncidentInvestigations, incidentInvestigations_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentInvestigationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(IncidentInvestigations, incidentInvestigations_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListIncidentInvestigationsResponseBody() = default ;
    ListIncidentInvestigationsResponseBody(const ListIncidentInvestigationsResponseBody &) = default ;
    ListIncidentInvestigationsResponseBody(ListIncidentInvestigationsResponseBody &&) = default ;
    ListIncidentInvestigationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentInvestigationsResponseBody() = default ;
    ListIncidentInvestigationsResponseBody& operator=(const ListIncidentInvestigationsResponseBody &) = default ;
    ListIncidentInvestigationsResponseBody& operator=(ListIncidentInvestigationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class IncidentInvestigations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IncidentInvestigations& obj) { 
        DARABONBA_PTR_TO_JSON(IncidentInvestigationAlertName, incidentInvestigationAlertName_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationConclusion, incidentInvestigationConclusion_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationDisplayId, incidentInvestigationDisplayId_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationEndTime, incidentInvestigationEndTime_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationId, incidentInvestigationId_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationStartTime, incidentInvestigationStartTime_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationStatus, incidentInvestigationStatus_);
        DARABONBA_PTR_TO_JSON(IncidentInvestigationSummary, incidentInvestigationSummary_);
        DARABONBA_PTR_TO_JSON(IncidentUuid, incidentUuid_);
      };
      friend void from_json(const Darabonba::Json& j, IncidentInvestigations& obj) { 
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationAlertName, incidentInvestigationAlertName_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationConclusion, incidentInvestigationConclusion_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationDisplayId, incidentInvestigationDisplayId_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationEndTime, incidentInvestigationEndTime_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationId, incidentInvestigationId_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationStartTime, incidentInvestigationStartTime_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationStatus, incidentInvestigationStatus_);
        DARABONBA_PTR_FROM_JSON(IncidentInvestigationSummary, incidentInvestigationSummary_);
        DARABONBA_PTR_FROM_JSON(IncidentUuid, incidentUuid_);
      };
      IncidentInvestigations() = default ;
      IncidentInvestigations(const IncidentInvestigations &) = default ;
      IncidentInvestigations(IncidentInvestigations &&) = default ;
      IncidentInvestigations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IncidentInvestigations() = default ;
      IncidentInvestigations& operator=(const IncidentInvestigations &) = default ;
      IncidentInvestigations& operator=(IncidentInvestigations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->incidentInvestigationAlertName_ == nullptr
        && this->incidentInvestigationConclusion_ == nullptr && this->incidentInvestigationDisplayId_ == nullptr && this->incidentInvestigationEndTime_ == nullptr && this->incidentInvestigationId_ == nullptr && this->incidentInvestigationStartTime_ == nullptr
        && this->incidentInvestigationStatus_ == nullptr && this->incidentInvestigationSummary_ == nullptr && this->incidentUuid_ == nullptr; };
      // incidentInvestigationAlertName Field Functions 
      bool hasIncidentInvestigationAlertName() const { return this->incidentInvestigationAlertName_ != nullptr;};
      void deleteIncidentInvestigationAlertName() { this->incidentInvestigationAlertName_ = nullptr;};
      inline string getIncidentInvestigationAlertName() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationAlertName_, "") };
      inline IncidentInvestigations& setIncidentInvestigationAlertName(string incidentInvestigationAlertName) { DARABONBA_PTR_SET_VALUE(incidentInvestigationAlertName_, incidentInvestigationAlertName) };


      // incidentInvestigationConclusion Field Functions 
      bool hasIncidentInvestigationConclusion() const { return this->incidentInvestigationConclusion_ != nullptr;};
      void deleteIncidentInvestigationConclusion() { this->incidentInvestigationConclusion_ = nullptr;};
      inline string getIncidentInvestigationConclusion() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationConclusion_, "") };
      inline IncidentInvestigations& setIncidentInvestigationConclusion(string incidentInvestigationConclusion) { DARABONBA_PTR_SET_VALUE(incidentInvestigationConclusion_, incidentInvestigationConclusion) };


      // incidentInvestigationDisplayId Field Functions 
      bool hasIncidentInvestigationDisplayId() const { return this->incidentInvestigationDisplayId_ != nullptr;};
      void deleteIncidentInvestigationDisplayId() { this->incidentInvestigationDisplayId_ = nullptr;};
      inline string getIncidentInvestigationDisplayId() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationDisplayId_, "") };
      inline IncidentInvestigations& setIncidentInvestigationDisplayId(string incidentInvestigationDisplayId) { DARABONBA_PTR_SET_VALUE(incidentInvestigationDisplayId_, incidentInvestigationDisplayId) };


      // incidentInvestigationEndTime Field Functions 
      bool hasIncidentInvestigationEndTime() const { return this->incidentInvestigationEndTime_ != nullptr;};
      void deleteIncidentInvestigationEndTime() { this->incidentInvestigationEndTime_ = nullptr;};
      inline int64_t getIncidentInvestigationEndTime() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationEndTime_, 0L) };
      inline IncidentInvestigations& setIncidentInvestigationEndTime(int64_t incidentInvestigationEndTime) { DARABONBA_PTR_SET_VALUE(incidentInvestigationEndTime_, incidentInvestigationEndTime) };


      // incidentInvestigationId Field Functions 
      bool hasIncidentInvestigationId() const { return this->incidentInvestigationId_ != nullptr;};
      void deleteIncidentInvestigationId() { this->incidentInvestigationId_ = nullptr;};
      inline string getIncidentInvestigationId() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationId_, "") };
      inline IncidentInvestigations& setIncidentInvestigationId(string incidentInvestigationId) { DARABONBA_PTR_SET_VALUE(incidentInvestigationId_, incidentInvestigationId) };


      // incidentInvestigationStartTime Field Functions 
      bool hasIncidentInvestigationStartTime() const { return this->incidentInvestigationStartTime_ != nullptr;};
      void deleteIncidentInvestigationStartTime() { this->incidentInvestigationStartTime_ = nullptr;};
      inline int64_t getIncidentInvestigationStartTime() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationStartTime_, 0L) };
      inline IncidentInvestigations& setIncidentInvestigationStartTime(int64_t incidentInvestigationStartTime) { DARABONBA_PTR_SET_VALUE(incidentInvestigationStartTime_, incidentInvestigationStartTime) };


      // incidentInvestigationStatus Field Functions 
      bool hasIncidentInvestigationStatus() const { return this->incidentInvestigationStatus_ != nullptr;};
      void deleteIncidentInvestigationStatus() { this->incidentInvestigationStatus_ = nullptr;};
      inline string getIncidentInvestigationStatus() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationStatus_, "") };
      inline IncidentInvestigations& setIncidentInvestigationStatus(string incidentInvestigationStatus) { DARABONBA_PTR_SET_VALUE(incidentInvestigationStatus_, incidentInvestigationStatus) };


      // incidentInvestigationSummary Field Functions 
      bool hasIncidentInvestigationSummary() const { return this->incidentInvestigationSummary_ != nullptr;};
      void deleteIncidentInvestigationSummary() { this->incidentInvestigationSummary_ = nullptr;};
      inline string getIncidentInvestigationSummary() const { DARABONBA_PTR_GET_DEFAULT(incidentInvestigationSummary_, "") };
      inline IncidentInvestigations& setIncidentInvestigationSummary(string incidentInvestigationSummary) { DARABONBA_PTR_SET_VALUE(incidentInvestigationSummary_, incidentInvestigationSummary) };


      // incidentUuid Field Functions 
      bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
      void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
      inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
      inline IncidentInvestigations& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    protected:
      // The name of the alert that triggered the current AI investigation.
      shared_ptr<string> incidentInvestigationAlertName_ {};
      // The evaluation conclusion provided by AI based on the investigation results.
      shared_ptr<string> incidentInvestigationConclusion_ {};
      // The display ID of the investigation report. You can pass this value as IncidentInvestigationDisplayId to the GetIncidentInvestigation operation to query the report details.
      shared_ptr<string> incidentInvestigationDisplayId_ {};
      // The end time of the AI investigation. The value is a UNIX timestamp in seconds. If the execution end time is not recorded, the last update time of the investigation record is used. If neither is available, the value is empty.
      shared_ptr<int64_t> incidentInvestigationEndTime_ {};
      // The unique identifier of the investigation report. You can pass this value as IncidentInvestigationId to the GetIncidentInvestigation operation to query the report details.
      shared_ptr<string> incidentInvestigationId_ {};
      // The start time of the AI investigation. The value is a UNIX timestamp in seconds. If the execution start time is not recorded, the creation time of the investigation record is used. If neither is available, the value is empty.
      shared_ptr<int64_t> incidentInvestigationStartTime_ {};
      // The evaluation category of the investigation report. Valid values: real_attack: real attack. blocked: blocked risk. false_positive: suspected false positive. insufficient_information_to_evaluate: insufficient information to evaluate.
      shared_ptr<string> incidentInvestigationStatus_ {};
      // The summary of the investigation report, which outlines the incident clues and analysis results.
      shared_ptr<string> incidentInvestigationSummary_ {};
      // The unique identifier of the incident to which the investigation record belongs.
      shared_ptr<string> incidentUuid_ {};
    };

    virtual bool empty() const override { return this->incidentInvestigations_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // incidentInvestigations Field Functions 
    bool hasIncidentInvestigations() const { return this->incidentInvestigations_ != nullptr;};
    void deleteIncidentInvestigations() { this->incidentInvestigations_ = nullptr;};
    inline const vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations> & getIncidentInvestigations() const { DARABONBA_PTR_GET_CONST(incidentInvestigations_, vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations>) };
    inline vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations> getIncidentInvestigations() { DARABONBA_PTR_GET(incidentInvestigations_, vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations>) };
    inline ListIncidentInvestigationsResponseBody& setIncidentInvestigations(const vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations> & incidentInvestigations) { DARABONBA_PTR_SET_VALUE(incidentInvestigations_, incidentInvestigations) };
    inline ListIncidentInvestigationsResponseBody& setIncidentInvestigations(vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations> && incidentInvestigations) { DARABONBA_PTR_SET_RVALUE(incidentInvestigations_, incidentInvestigations) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentInvestigationsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentInvestigationsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentInvestigationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of AI investigation records for the current incident.
    shared_ptr<vector<ListIncidentInvestigationsResponseBody::IncidentInvestigations>> incidentInvestigations_ {};
    // The reserved field for the number of entries per page. The current operation does not paginate based on this field, and the returned value may be empty.
    shared_ptr<int32_t> maxResults_ {};
    // The reserved token for the next page. The current operation does not support pagination based on this token, and the returned value may be empty.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
