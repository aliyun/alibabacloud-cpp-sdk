// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class GetAgentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentId, agentId_);
      DARABONBA_PTR_TO_JSON(authMode, authMode_);
      DARABONBA_PTR_TO_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_TO_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_TO_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_TO_JSON(departmentId, departmentId_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(isActive, isActive_);
      DARABONBA_PTR_TO_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_TO_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_TO_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_TO_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_TO_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(skills, skills_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentId, agentId_);
      DARABONBA_PTR_FROM_JSON(authMode, authMode_);
      DARABONBA_PTR_FROM_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_FROM_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_FROM_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_FROM_JSON(departmentId, departmentId_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(isActive, isActive_);
      DARABONBA_PTR_FROM_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_FROM_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_FROM_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_FROM_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_FROM_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(skills, skills_);
    };
    GetAgentResponseBody() = default ;
    GetAgentResponseBody(const GetAgentResponseBody &) = default ;
    GetAgentResponseBody(GetAgentResponseBody &&) = default ;
    GetAgentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentResponseBody() = default ;
    GetAgentResponseBody& operator=(const GetAgentResponseBody &) = default ;
    GetAgentResponseBody& operator=(GetAgentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentId_ == nullptr
        && this->authMode_ == nullptr && this->avatarUrl_ == nullptr && this->businessAnalysis_ == nullptr && this->businessLogics_ == nullptr && this->code_ == nullptr
        && this->connectionCodes_ == nullptr && this->departmentId_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->graphName_ == nullptr && this->isActive_ == nullptr && this->jobDescription_ == nullptr && this->linkedDirectories_ == nullptr
        && this->message_ == nullptr && this->operatingObjectName_ == nullptr && this->primaryObjectType_ == nullptr && this->recommendedSkills_ == nullptr && this->relationObjectTypes_ == nullptr
        && this->requestId_ == nullptr && this->skills_ == nullptr; };
    // agentId Field Functions 
    bool hasAgentId() const { return this->agentId_ != nullptr;};
    void deleteAgentId() { this->agentId_ = nullptr;};
    inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
    inline GetAgentResponseBody& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


    // authMode Field Functions 
    bool hasAuthMode() const { return this->authMode_ != nullptr;};
    void deleteAuthMode() { this->authMode_ = nullptr;};
    inline string getAuthMode() const { DARABONBA_PTR_GET_DEFAULT(authMode_, "") };
    inline GetAgentResponseBody& setAuthMode(string authMode) { DARABONBA_PTR_SET_VALUE(authMode_, authMode) };


    // avatarUrl Field Functions 
    bool hasAvatarUrl() const { return this->avatarUrl_ != nullptr;};
    void deleteAvatarUrl() { this->avatarUrl_ = nullptr;};
    inline string getAvatarUrl() const { DARABONBA_PTR_GET_DEFAULT(avatarUrl_, "") };
    inline GetAgentResponseBody& setAvatarUrl(string avatarUrl) { DARABONBA_PTR_SET_VALUE(avatarUrl_, avatarUrl) };


    // businessAnalysis Field Functions 
    bool hasBusinessAnalysis() const { return this->businessAnalysis_ != nullptr;};
    void deleteBusinessAnalysis() { this->businessAnalysis_ = nullptr;};
    inline const vector<string> & getBusinessAnalysis() const { DARABONBA_PTR_GET_CONST(businessAnalysis_, vector<string>) };
    inline vector<string> getBusinessAnalysis() { DARABONBA_PTR_GET(businessAnalysis_, vector<string>) };
    inline GetAgentResponseBody& setBusinessAnalysis(const vector<string> & businessAnalysis) { DARABONBA_PTR_SET_VALUE(businessAnalysis_, businessAnalysis) };
    inline GetAgentResponseBody& setBusinessAnalysis(vector<string> && businessAnalysis) { DARABONBA_PTR_SET_RVALUE(businessAnalysis_, businessAnalysis) };


    // businessLogics Field Functions 
    bool hasBusinessLogics() const { return this->businessLogics_ != nullptr;};
    void deleteBusinessLogics() { this->businessLogics_ = nullptr;};
    inline const vector<string> & getBusinessLogics() const { DARABONBA_PTR_GET_CONST(businessLogics_, vector<string>) };
    inline vector<string> getBusinessLogics() { DARABONBA_PTR_GET(businessLogics_, vector<string>) };
    inline GetAgentResponseBody& setBusinessLogics(const vector<string> & businessLogics) { DARABONBA_PTR_SET_VALUE(businessLogics_, businessLogics) };
    inline GetAgentResponseBody& setBusinessLogics(vector<string> && businessLogics) { DARABONBA_PTR_SET_RVALUE(businessLogics_, businessLogics) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAgentResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // connectionCodes Field Functions 
    bool hasConnectionCodes() const { return this->connectionCodes_ != nullptr;};
    void deleteConnectionCodes() { this->connectionCodes_ = nullptr;};
    inline const vector<string> & getConnectionCodes() const { DARABONBA_PTR_GET_CONST(connectionCodes_, vector<string>) };
    inline vector<string> getConnectionCodes() { DARABONBA_PTR_GET(connectionCodes_, vector<string>) };
    inline GetAgentResponseBody& setConnectionCodes(const vector<string> & connectionCodes) { DARABONBA_PTR_SET_VALUE(connectionCodes_, connectionCodes) };
    inline GetAgentResponseBody& setConnectionCodes(vector<string> && connectionCodes) { DARABONBA_PTR_SET_RVALUE(connectionCodes_, connectionCodes) };


    // departmentId Field Functions 
    bool hasDepartmentId() const { return this->departmentId_ != nullptr;};
    void deleteDepartmentId() { this->departmentId_ = nullptr;};
    inline string getDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(departmentId_, "") };
    inline GetAgentResponseBody& setDepartmentId(string departmentId) { DARABONBA_PTR_SET_VALUE(departmentId_, departmentId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetAgentResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline GetAgentResponseBody& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // gmtCreate Field Functions 
    bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
    void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
    inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
    inline GetAgentResponseBody& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
    inline GetAgentResponseBody& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline GetAgentResponseBody& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // isActive Field Functions 
    bool hasIsActive() const { return this->isActive_ != nullptr;};
    void deleteIsActive() { this->isActive_ = nullptr;};
    inline bool getIsActive() const { DARABONBA_PTR_GET_DEFAULT(isActive_, false) };
    inline GetAgentResponseBody& setIsActive(bool isActive) { DARABONBA_PTR_SET_VALUE(isActive_, isActive) };


    // jobDescription Field Functions 
    bool hasJobDescription() const { return this->jobDescription_ != nullptr;};
    void deleteJobDescription() { this->jobDescription_ = nullptr;};
    inline string getJobDescription() const { DARABONBA_PTR_GET_DEFAULT(jobDescription_, "") };
    inline GetAgentResponseBody& setJobDescription(string jobDescription) { DARABONBA_PTR_SET_VALUE(jobDescription_, jobDescription) };


    // linkedDirectories Field Functions 
    bool hasLinkedDirectories() const { return this->linkedDirectories_ != nullptr;};
    void deleteLinkedDirectories() { this->linkedDirectories_ = nullptr;};
    inline const vector<string> & getLinkedDirectories() const { DARABONBA_PTR_GET_CONST(linkedDirectories_, vector<string>) };
    inline vector<string> getLinkedDirectories() { DARABONBA_PTR_GET(linkedDirectories_, vector<string>) };
    inline GetAgentResponseBody& setLinkedDirectories(const vector<string> & linkedDirectories) { DARABONBA_PTR_SET_VALUE(linkedDirectories_, linkedDirectories) };
    inline GetAgentResponseBody& setLinkedDirectories(vector<string> && linkedDirectories) { DARABONBA_PTR_SET_RVALUE(linkedDirectories_, linkedDirectories) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAgentResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // operatingObjectName Field Functions 
    bool hasOperatingObjectName() const { return this->operatingObjectName_ != nullptr;};
    void deleteOperatingObjectName() { this->operatingObjectName_ = nullptr;};
    inline string getOperatingObjectName() const { DARABONBA_PTR_GET_DEFAULT(operatingObjectName_, "") };
    inline GetAgentResponseBody& setOperatingObjectName(string operatingObjectName) { DARABONBA_PTR_SET_VALUE(operatingObjectName_, operatingObjectName) };


    // primaryObjectType Field Functions 
    bool hasPrimaryObjectType() const { return this->primaryObjectType_ != nullptr;};
    void deletePrimaryObjectType() { this->primaryObjectType_ = nullptr;};
    inline string getPrimaryObjectType() const { DARABONBA_PTR_GET_DEFAULT(primaryObjectType_, "") };
    inline GetAgentResponseBody& setPrimaryObjectType(string primaryObjectType) { DARABONBA_PTR_SET_VALUE(primaryObjectType_, primaryObjectType) };


    // recommendedSkills Field Functions 
    bool hasRecommendedSkills() const { return this->recommendedSkills_ != nullptr;};
    void deleteRecommendedSkills() { this->recommendedSkills_ = nullptr;};
    inline const vector<string> & getRecommendedSkills() const { DARABONBA_PTR_GET_CONST(recommendedSkills_, vector<string>) };
    inline vector<string> getRecommendedSkills() { DARABONBA_PTR_GET(recommendedSkills_, vector<string>) };
    inline GetAgentResponseBody& setRecommendedSkills(const vector<string> & recommendedSkills) { DARABONBA_PTR_SET_VALUE(recommendedSkills_, recommendedSkills) };
    inline GetAgentResponseBody& setRecommendedSkills(vector<string> && recommendedSkills) { DARABONBA_PTR_SET_RVALUE(recommendedSkills_, recommendedSkills) };


    // relationObjectTypes Field Functions 
    bool hasRelationObjectTypes() const { return this->relationObjectTypes_ != nullptr;};
    void deleteRelationObjectTypes() { this->relationObjectTypes_ = nullptr;};
    inline const vector<string> & getRelationObjectTypes() const { DARABONBA_PTR_GET_CONST(relationObjectTypes_, vector<string>) };
    inline vector<string> getRelationObjectTypes() { DARABONBA_PTR_GET(relationObjectTypes_, vector<string>) };
    inline GetAgentResponseBody& setRelationObjectTypes(const vector<string> & relationObjectTypes) { DARABONBA_PTR_SET_VALUE(relationObjectTypes_, relationObjectTypes) };
    inline GetAgentResponseBody& setRelationObjectTypes(vector<string> && relationObjectTypes) { DARABONBA_PTR_SET_RVALUE(relationObjectTypes_, relationObjectTypes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // skills Field Functions 
    bool hasSkills() const { return this->skills_ != nullptr;};
    void deleteSkills() { this->skills_ = nullptr;};
    inline const vector<string> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<string>) };
    inline vector<string> getSkills() { DARABONBA_PTR_GET(skills_, vector<string>) };
    inline GetAgentResponseBody& setSkills(const vector<string> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
    inline GetAgentResponseBody& setSkills(vector<string> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


  protected:
    // The ID of the digital worker, represented as a decimal string.
    shared_ptr<string> agentId_ {};
    // The authorization mode for using the worker. SPECIFIED_USERS indicates specified users, and ALL_USERS indicates all users.
    shared_ptr<string> authMode_ {};
    // The avatar URL of the digital worker. This field is an empty string if no custom avatar is set.
    shared_ptr<string> avatarUrl_ {};
    // The list of configured business analysis references.
    shared_ptr<vector<string>> businessAnalysis_ {};
    // The list of configured business logic references.
    shared_ptr<vector<string>> businessLogics_ {};
    // The business execution status code. The value is 200 if the request is successful.
    shared_ptr<string> code_ {};
    // The list of codes of associated application connections. If the name bindings of historical workers with the same name cannot be distinguished, this list does not return valid binding values.
    shared_ptr<vector<string>> connectionCodes_ {};
    // The ID of the valid position department to which the worker belongs, represented as a decimal string. This field is empty if the worker does not belong to a valid department.
    shared_ptr<string> departmentId_ {};
    // The business description of the digital worker.
    shared_ptr<string> description_ {};
    // The display name of the digital worker.
    shared_ptr<string> displayName_ {};
    // The creation time of the digital worker, in RFC 3339 format in the UTC time zone, ending with Z.
    shared_ptr<string> gmtCreate_ {};
    // The time when the digital worker was last modified, in RFC 3339 format in the UTC time zone, ending with Z.
    shared_ptr<string> gmtModified_ {};
    // The technical name of the graph bound to the worker. This field is empty if no graph is bound.
    shared_ptr<string> graphName_ {};
    // Indicates whether the digital worker is enabled.
    shared_ptr<bool> isActive_ {};
    // The responsibility or job description of the digital worker.
    shared_ptr<string> jobDescription_ {};
    // The list of root directory IDs of the enterprise knowledge base explicitly bound to the worker.
    shared_ptr<vector<string>> linkedDirectories_ {};
    // The business result description.
    shared_ptr<string> message_ {};
    // The technical name of the digital worker.
    shared_ptr<string> operatingObjectName_ {};
    // The technical name of the configured primary object type.
    shared_ptr<string> primaryObjectType_ {};
    // The list of codes of skills recommended for display. If the name bindings of historical workers with the same name cannot be distinguished, this list does not return valid binding values.
    shared_ptr<vector<string>> recommendedSkills_ {};
    // The list of technical names of associated object types.
    shared_ptr<vector<string>> relationObjectTypes_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The list of codes of associated skills. If the name bindings of historical workers with the same name cannot be distinguished, this list does not return valid binding values.
    shared_ptr<vector<string>> skills_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
