// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSQLJOBDIAGNOSISRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSQLJOBDIAGNOSISRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetSQLJobDiagnosisResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSQLJobDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSQLJobDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetSQLJobDiagnosisResponseBody() = default ;
    GetSQLJobDiagnosisResponseBody(const GetSQLJobDiagnosisResponseBody &) = default ;
    GetSQLJobDiagnosisResponseBody(GetSQLJobDiagnosisResponseBody &&) = default ;
    GetSQLJobDiagnosisResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSQLJobDiagnosisResponseBody() = default ;
    GetSQLJobDiagnosisResponseBody& operator=(const GetSQLJobDiagnosisResponseBody &) = default ;
    GetSQLJobDiagnosisResponseBody& operator=(GetSQLJobDiagnosisResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(jobInsightId, jobInsightId_);
        DARABONBA_PTR_TO_JSON(projectName, projectName_);
        DARABONBA_PTR_TO_JSON(sceneResults, sceneResults_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(jobInsightId, jobInsightId_);
        DARABONBA_PTR_FROM_JSON(projectName, projectName_);
        DARABONBA_PTR_FROM_JSON(sceneResults, sceneResults_);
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
      class SceneResults : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SceneResults& obj) { 
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(params, params_);
          DARABONBA_PTR_TO_JSON(scene, scene_);
          DARABONBA_PTR_TO_JSON(sceneTag, sceneTag_);
          DARABONBA_PTR_TO_JSON(summary, summary_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, SceneResults& obj) { 
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(params, params_);
          DARABONBA_PTR_FROM_JSON(scene, scene_);
          DARABONBA_PTR_FROM_JSON(sceneTag, sceneTag_);
          DARABONBA_PTR_FROM_JSON(summary, summary_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        SceneResults() = default ;
        SceneResults(const SceneResults &) = default ;
        SceneResults(SceneResults &&) = default ;
        SceneResults(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SceneResults() = default ;
        SceneResults& operator=(const SceneResults &) = default ;
        SceneResults& operator=(SceneResults &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->description_ == nullptr
        && this->params_ == nullptr && this->scene_ == nullptr && this->sceneTag_ == nullptr && this->summary_ == nullptr && this->type_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline SceneResults& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // params Field Functions 
        bool hasParams() const { return this->params_ != nullptr;};
        void deleteParams() { this->params_ = nullptr;};
        inline const map<string, string> & getParams() const { DARABONBA_PTR_GET_CONST(params_, map<string, string>) };
        inline map<string, string> getParams() { DARABONBA_PTR_GET(params_, map<string, string>) };
        inline SceneResults& setParams(const map<string, string> & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
        inline SceneResults& setParams(map<string, string> && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


        // scene Field Functions 
        bool hasScene() const { return this->scene_ != nullptr;};
        void deleteScene() { this->scene_ = nullptr;};
        inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
        inline SceneResults& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


        // sceneTag Field Functions 
        bool hasSceneTag() const { return this->sceneTag_ != nullptr;};
        void deleteSceneTag() { this->sceneTag_ = nullptr;};
        inline string getSceneTag() const { DARABONBA_PTR_GET_DEFAULT(sceneTag_, "") };
        inline SceneResults& setSceneTag(string sceneTag) { DARABONBA_PTR_SET_VALUE(sceneTag_, sceneTag) };


        // summary Field Functions 
        bool hasSummary() const { return this->summary_ != nullptr;};
        void deleteSummary() { this->summary_ = nullptr;};
        inline string getSummary() const { DARABONBA_PTR_GET_DEFAULT(summary_, "") };
        inline SceneResults& setSummary(string summary) { DARABONBA_PTR_SET_VALUE(summary_, summary) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline SceneResults& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The detailed diagnostic description for the current scenario.
        shared_ptr<string> description_ {};
        // The parameters of the diagnostic scenario. The key is the parameter name of the description template, and the value is the text used for display.
        shared_ptr<map<string, string>> params_ {};
        // The display name of the diagnostic scenario.
        shared_ptr<string> scene_ {};
        // The identifier of the job diagnostic scenario.
        shared_ptr<string> sceneTag_ {};
        // The summary of the diagnostic results for the current scenario.
        shared_ptr<string> summary_ {};
        // The type of the diagnostic scenario, such as WARNING or ERROR.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->jobInsightId_ == nullptr && this->projectName_ == nullptr && this->sceneResults_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Data& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // jobInsightId Field Functions 
      bool hasJobInsightId() const { return this->jobInsightId_ != nullptr;};
      void deleteJobInsightId() { this->jobInsightId_ = nullptr;};
      inline string getJobInsightId() const { DARABONBA_PTR_GET_DEFAULT(jobInsightId_, "") };
      inline Data& setJobInsightId(string jobInsightId) { DARABONBA_PTR_SET_VALUE(jobInsightId_, jobInsightId) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // sceneResults Field Functions 
      bool hasSceneResults() const { return this->sceneResults_ != nullptr;};
      void deleteSceneResults() { this->sceneResults_ = nullptr;};
      inline const vector<Data::SceneResults> & getSceneResults() const { DARABONBA_PTR_GET_CONST(sceneResults_, vector<Data::SceneResults>) };
      inline vector<Data::SceneResults> getSceneResults() { DARABONBA_PTR_GET(sceneResults_, vector<Data::SceneResults>) };
      inline Data& setSceneResults(const vector<Data::SceneResults> & sceneResults) { DARABONBA_PTR_SET_VALUE(sceneResults_, sceneResults) };
      inline Data& setSceneResults(vector<Data::SceneResults> && sceneResults) { DARABONBA_PTR_SET_RVALUE(sceneResults_, sceneResults) };


    protected:
      // The ID of the diagnosed job instance.
      shared_ptr<string> instanceId_ {};
      // The real-time diagnostic task ID.
      shared_ptr<string> jobInsightId_ {};
      // The name of the project to which the diagnosed job belongs.
      shared_ptr<string> projectName_ {};
      // The list of results for job diagnostic scenarios.
      shared_ptr<vector<Data::SceneResults>> sceneResults_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSQLJobDiagnosisResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSQLJobDiagnosisResponseBody::Data) };
    inline GetSQLJobDiagnosisResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSQLJobDiagnosisResponseBody::Data) };
    inline GetSQLJobDiagnosisResponseBody& setData(const GetSQLJobDiagnosisResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSQLJobDiagnosisResponseBody& setData(GetSQLJobDiagnosisResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetSQLJobDiagnosisResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetSQLJobDiagnosisResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetSQLJobDiagnosisResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSQLJobDiagnosisResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The diagnostic results of the SQL job.
    shared_ptr<GetSQLJobDiagnosisResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the request is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the request is successful.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code in the response body. This parameter is empty if the query is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
