// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPIPELINESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPIPELINESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/PipelineOssSource.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListPipelinesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPipelinesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pipelines, pipelines_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListPipelinesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pipelines, pipelines_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListPipelinesResponseBody() = default ;
    ListPipelinesResponseBody(const ListPipelinesResponseBody &) = default ;
    ListPipelinesResponseBody(ListPipelinesResponseBody &&) = default ;
    ListPipelinesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPipelinesResponseBody() = default ;
    ListPipelinesResponseBody& operator=(const ListPipelinesResponseBody &) = default ;
    ListPipelinesResponseBody& operator=(ListPipelinesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Pipelines : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Pipelines& obj) { 
        DARABONBA_PTR_TO_JSON(committedWatermark, committedWatermark_);
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(executePolicy, executePolicy_);
        DARABONBA_PTR_TO_JSON(lastRunId, lastRunId_);
        DARABONBA_PTR_TO_JSON(lastRunStatus, lastRunStatus_);
        DARABONBA_PTR_TO_JSON(nextTriggerTime, nextTriggerTime_);
        DARABONBA_PTR_TO_JSON(pausedReason, pausedReason_);
        DARABONBA_PTR_TO_JSON(pipeline, pipeline_);
        DARABONBA_PTR_TO_JSON(pipelineKind, pipelineKind_);
        DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(scheduleStatus, scheduleStatus_);
        DARABONBA_PTR_TO_JSON(scheduleType, scheduleType_);
        DARABONBA_PTR_TO_JSON(sink, sink_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(version, version_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, Pipelines& obj) { 
        DARABONBA_PTR_FROM_JSON(committedWatermark, committedWatermark_);
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(executePolicy, executePolicy_);
        DARABONBA_PTR_FROM_JSON(lastRunId, lastRunId_);
        DARABONBA_PTR_FROM_JSON(lastRunStatus, lastRunStatus_);
        DARABONBA_PTR_FROM_JSON(nextTriggerTime, nextTriggerTime_);
        DARABONBA_PTR_FROM_JSON(pausedReason, pausedReason_);
        DARABONBA_PTR_FROM_JSON(pipeline, pipeline_);
        DARABONBA_PTR_FROM_JSON(pipelineKind, pipelineKind_);
        DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(scheduleStatus, scheduleStatus_);
        DARABONBA_PTR_FROM_JSON(scheduleType, scheduleType_);
        DARABONBA_PTR_FROM_JSON(sink, sink_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(version, version_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      Pipelines() = default ;
      Pipelines(const Pipelines &) = default ;
      Pipelines(Pipelines &&) = default ;
      Pipelines(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Pipelines() = default ;
      Pipelines& operator=(const Pipelines &) = default ;
      Pipelines& operator=(Pipelines &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Source : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Source& obj) { 
          DARABONBA_PTR_TO_JSON(dataset, dataset_);
          DARABONBA_PTR_TO_JSON(inputFields, inputFields_);
          DARABONBA_PTR_TO_JSON(logstore, logstore_);
          DARABONBA_PTR_TO_JSON(oss, oss_);
          DARABONBA_PTR_TO_JSON(trajectory, trajectory_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Source& obj) { 
          DARABONBA_PTR_FROM_JSON(dataset, dataset_);
          DARABONBA_PTR_FROM_JSON(inputFields, inputFields_);
          DARABONBA_PTR_FROM_JSON(logstore, logstore_);
          DARABONBA_PTR_FROM_JSON(oss, oss_);
          DARABONBA_PTR_FROM_JSON(trajectory, trajectory_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Source() = default ;
        Source(const Source &) = default ;
        Source(Source &&) = default ;
        Source(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Source() = default ;
        Source& operator=(const Source &) = default ;
        Source& operator=(Source &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Trajectory : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Trajectory& obj) { 
            DARABONBA_PTR_TO_JSON(enrich, enrich_);
          };
          friend void from_json(const Darabonba::Json& j, Trajectory& obj) { 
            DARABONBA_PTR_FROM_JSON(enrich, enrich_);
          };
          Trajectory() = default ;
          Trajectory(const Trajectory &) = default ;
          Trajectory(Trajectory &&) = default ;
          Trajectory(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Trajectory() = default ;
          Trajectory& operator=(const Trajectory &) = default ;
          Trajectory& operator=(Trajectory &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Enrich : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Enrich& obj) { 
              DARABONBA_PTR_TO_JSON(columns, columns_);
              DARABONBA_PTR_TO_JSON(enabled, enabled_);
            };
            friend void from_json(const Darabonba::Json& j, Enrich& obj) { 
              DARABONBA_PTR_FROM_JSON(columns, columns_);
              DARABONBA_PTR_FROM_JSON(enabled, enabled_);
            };
            Enrich() = default ;
            Enrich(const Enrich &) = default ;
            Enrich(Enrich &&) = default ;
            Enrich(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Enrich() = default ;
            Enrich& operator=(const Enrich &) = default ;
            Enrich& operator=(Enrich &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->columns_ == nullptr
        && this->enabled_ == nullptr; };
            // columns Field Functions 
            bool hasColumns() const { return this->columns_ != nullptr;};
            void deleteColumns() { this->columns_ = nullptr;};
            inline const vector<string> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<string>) };
            inline vector<string> getColumns() { DARABONBA_PTR_GET(columns_, vector<string>) };
            inline Enrich& setColumns(const vector<string> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
            inline Enrich& setColumns(vector<string> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


            // enabled Field Functions 
            bool hasEnabled() const { return this->enabled_ != nullptr;};
            void deleteEnabled() { this->enabled_ = nullptr;};
            inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
            inline Enrich& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          protected:
            // The list of enrichment columns. This parameter is retained for compatibility. The current implementation outputs a single fixed column named agent_trajectory, and this parameter no longer affects the output.
            shared_ptr<vector<string>> columns_ {};
            // Specifies whether to enable trajectory enrichment.
            shared_ptr<bool> enabled_ {};
          };

          virtual bool empty() const override { return this->enrich_ == nullptr; };
          // enrich Field Functions 
          bool hasEnrich() const { return this->enrich_ != nullptr;};
          void deleteEnrich() { this->enrich_ = nullptr;};
          inline const Trajectory::Enrich & getEnrich() const { DARABONBA_PTR_GET_CONST(enrich_, Trajectory::Enrich) };
          inline Trajectory::Enrich getEnrich() { DARABONBA_PTR_GET(enrich_, Trajectory::Enrich) };
          inline Trajectory& setEnrich(const Trajectory::Enrich & enrich) { DARABONBA_PTR_SET_VALUE(enrich_, enrich) };
          inline Trajectory& setEnrich(Trajectory::Enrich && enrich) { DARABONBA_PTR_SET_RVALUE(enrich_, enrich) };


        protected:
          // The trajectory enrichment configuration. It mounts trajectory data into the cleaning result by trace_id. When writing to the dataset, the data is stored in the fixed column agent_trajectory, and the column value is the trajectory JSON content.
          shared_ptr<Trajectory::Enrich> enrich_ {};
        };

        class Logstore : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Logstore& obj) { 
            DARABONBA_PTR_TO_JSON(logstore, logstore_);
            DARABONBA_PTR_TO_JSON(project, project_);
            DARABONBA_PTR_TO_JSON(query, query_);
          };
          friend void from_json(const Darabonba::Json& j, Logstore& obj) { 
            DARABONBA_PTR_FROM_JSON(logstore, logstore_);
            DARABONBA_PTR_FROM_JSON(project, project_);
            DARABONBA_PTR_FROM_JSON(query, query_);
          };
          Logstore() = default ;
          Logstore(const Logstore &) = default ;
          Logstore(Logstore &&) = default ;
          Logstore(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Logstore() = default ;
          Logstore& operator=(const Logstore &) = default ;
          Logstore& operator=(Logstore &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->logstore_ == nullptr
        && this->project_ == nullptr && this->query_ == nullptr; };
          // logstore Field Functions 
          bool hasLogstore() const { return this->logstore_ != nullptr;};
          void deleteLogstore() { this->logstore_ = nullptr;};
          inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
          inline Logstore& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


          // project Field Functions 
          bool hasProject() const { return this->project_ != nullptr;};
          void deleteProject() { this->project_ = nullptr;};
          inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
          inline Logstore& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


          // query Field Functions 
          bool hasQuery() const { return this->query_ != nullptr;};
          void deleteQuery() { this->query_ = nullptr;};
          inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
          inline Logstore& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


        protected:
          // The name of the SLS Logstore.
          shared_ptr<string> logstore_ {};
          // The name of the SLS project.
          shared_ptr<string> project_ {};
          // The filtered query statement, which uses the SLS query and analysis syntax.
          shared_ptr<string> query_ {};
        };

        class InputFields : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const InputFields& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, InputFields& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          InputFields() = default ;
          InputFields(const InputFields &) = default ;
          InputFields(InputFields &&) = default ;
          InputFields(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~InputFields() = default ;
          InputFields& operator=(const InputFields &) = default ;
          InputFields& operator=(InputFields &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline InputFields& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline InputFields& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The name of the field.
          shared_ptr<string> name_ {};
          // The type of the field. Valid values: text, long, double, and json.
          shared_ptr<string> type_ {};
        };

        class Dataset : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Dataset& obj) { 
            DARABONBA_PTR_TO_JSON(dataset, dataset_);
            DARABONBA_PTR_TO_JSON(filter, filter_);
            DARABONBA_PTR_TO_JSON(version, version_);
          };
          friend void from_json(const Darabonba::Json& j, Dataset& obj) { 
            DARABONBA_PTR_FROM_JSON(dataset, dataset_);
            DARABONBA_PTR_FROM_JSON(filter, filter_);
            DARABONBA_PTR_FROM_JSON(version, version_);
          };
          Dataset() = default ;
          Dataset(const Dataset &) = default ;
          Dataset(Dataset &&) = default ;
          Dataset(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Dataset() = default ;
          Dataset& operator=(const Dataset &) = default ;
          Dataset& operator=(Dataset &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->dataset_ == nullptr
        && this->filter_ == nullptr && this->version_ == nullptr; };
          // dataset Field Functions 
          bool hasDataset() const { return this->dataset_ != nullptr;};
          void deleteDataset() { this->dataset_ = nullptr;};
          inline string getDataset() const { DARABONBA_PTR_GET_DEFAULT(dataset_, "") };
          inline Dataset& setDataset(string dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };


          // filter Field Functions 
          bool hasFilter() const { return this->filter_ != nullptr;};
          void deleteFilter() { this->filter_ = nullptr;};
          inline string getFilter() const { DARABONBA_PTR_GET_DEFAULT(filter_, "") };
          inline Dataset& setFilter(string filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };


          // version Field Functions 
          bool hasVersion() const { return this->version_ != nullptr;};
          void deleteVersion() { this->version_ = nullptr;};
          inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
          inline Dataset& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        protected:
          // The name of the source dataset.
          shared_ptr<string> dataset_ {};
          // The data filtering conditions for the dataset.
          shared_ptr<string> filter_ {};
          // The version of the source dataset.
          shared_ptr<string> version_ {};
        };

        virtual bool empty() const override { return this->dataset_ == nullptr
        && this->inputFields_ == nullptr && this->logstore_ == nullptr && this->oss_ == nullptr && this->trajectory_ == nullptr && this->type_ == nullptr; };
        // dataset Field Functions 
        bool hasDataset() const { return this->dataset_ != nullptr;};
        void deleteDataset() { this->dataset_ = nullptr;};
        inline const Source::Dataset & getDataset() const { DARABONBA_PTR_GET_CONST(dataset_, Source::Dataset) };
        inline Source::Dataset getDataset() { DARABONBA_PTR_GET(dataset_, Source::Dataset) };
        inline Source& setDataset(const Source::Dataset & dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };
        inline Source& setDataset(Source::Dataset && dataset) { DARABONBA_PTR_SET_RVALUE(dataset_, dataset) };


        // inputFields Field Functions 
        bool hasInputFields() const { return this->inputFields_ != nullptr;};
        void deleteInputFields() { this->inputFields_ = nullptr;};
        inline const vector<Source::InputFields> & getInputFields() const { DARABONBA_PTR_GET_CONST(inputFields_, vector<Source::InputFields>) };
        inline vector<Source::InputFields> getInputFields() { DARABONBA_PTR_GET(inputFields_, vector<Source::InputFields>) };
        inline Source& setInputFields(const vector<Source::InputFields> & inputFields) { DARABONBA_PTR_SET_VALUE(inputFields_, inputFields) };
        inline Source& setInputFields(vector<Source::InputFields> && inputFields) { DARABONBA_PTR_SET_RVALUE(inputFields_, inputFields) };


        // logstore Field Functions 
        bool hasLogstore() const { return this->logstore_ != nullptr;};
        void deleteLogstore() { this->logstore_ = nullptr;};
        inline const Source::Logstore & getLogstore() const { DARABONBA_PTR_GET_CONST(logstore_, Source::Logstore) };
        inline Source::Logstore getLogstore() { DARABONBA_PTR_GET(logstore_, Source::Logstore) };
        inline Source& setLogstore(const Source::Logstore & logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };
        inline Source& setLogstore(Source::Logstore && logstore) { DARABONBA_PTR_SET_RVALUE(logstore_, logstore) };


        // oss Field Functions 
        bool hasOss() const { return this->oss_ != nullptr;};
        void deleteOss() { this->oss_ = nullptr;};
        inline const PipelineOssSource & getOss() const { DARABONBA_PTR_GET_CONST(oss_, PipelineOssSource) };
        inline PipelineOssSource getOss() { DARABONBA_PTR_GET(oss_, PipelineOssSource) };
        inline Source& setOss(const PipelineOssSource & oss) { DARABONBA_PTR_SET_VALUE(oss_, oss) };
        inline Source& setOss(PipelineOssSource && oss) { DARABONBA_PTR_SET_RVALUE(oss_, oss) };


        // trajectory Field Functions 
        bool hasTrajectory() const { return this->trajectory_ != nullptr;};
        void deleteTrajectory() { this->trajectory_ = nullptr;};
        inline const Source::Trajectory & getTrajectory() const { DARABONBA_PTR_GET_CONST(trajectory_, Source::Trajectory) };
        inline Source::Trajectory getTrajectory() { DARABONBA_PTR_GET(trajectory_, Source::Trajectory) };
        inline Source& setTrajectory(const Source::Trajectory & trajectory) { DARABONBA_PTR_SET_VALUE(trajectory_, trajectory) };
        inline Source& setTrajectory(Source::Trajectory && trajectory) { DARABONBA_PTR_SET_RVALUE(trajectory_, trajectory) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Source& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The Dataset datasource config under the current AgentSpace.
        shared_ptr<Source::Dataset> dataset_ {};
        // The input fields and their types. For OSS sources, the fields are derived from the file structure.
        shared_ptr<vector<Source::InputFields>> inputFields_ {};
        // The SLS Logstore datasource config.
        shared_ptr<Source::Logstore> logstore_ {};
        // When source.type is set to oss, source.oss echoes format, region, roleArn, and uri. The initial version does not have available formatOptions configuration keys, and empty configurations do not appear in the response.
        shared_ptr<PipelineOssSource> oss_ {};
        // The trajectory data configuration. This parameter is optional and takes effect only when the type is trace. It retrieves ATIF standard trajectory data from the trajectory cleaning service and extends the data by feature.
        shared_ptr<Source::Trajectory> trajectory_ {};
        // The type of the data source. Valid values: logstore, dataset, trace, and oss. The trace value indicates a trace signal-driven processing mode. The validity of the enumerated values is verified by the server.
        shared_ptr<string> type_ {};
      };

      class Sink : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Sink& obj) { 
          DARABONBA_PTR_TO_JSON(condition, condition_);
          DARABONBA_PTR_TO_JSON(dataset, dataset_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Sink& obj) { 
          DARABONBA_PTR_FROM_JSON(condition, condition_);
          DARABONBA_PTR_FROM_JSON(dataset, dataset_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Sink() = default ;
        Sink(const Sink &) = default ;
        Sink(Sink &&) = default ;
        Sink(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Sink() = default ;
        Sink& operator=(const Sink &) = default ;
        Sink& operator=(Sink &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Dataset : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Dataset& obj) { 
            DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
            DARABONBA_PTR_TO_JSON(dataset, dataset_);
          };
          friend void from_json(const Darabonba::Json& j, Dataset& obj) { 
            DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
            DARABONBA_PTR_FROM_JSON(dataset, dataset_);
          };
          Dataset() = default ;
          Dataset(const Dataset &) = default ;
          Dataset(Dataset &&) = default ;
          Dataset(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Dataset() = default ;
          Dataset& operator=(const Dataset &) = default ;
          Dataset& operator=(Dataset &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->dataset_ == nullptr; };
          // agentSpace Field Functions 
          bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
          void deleteAgentSpace() { this->agentSpace_ = nullptr;};
          inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
          inline Dataset& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


          // dataset Field Functions 
          bool hasDataset() const { return this->dataset_ != nullptr;};
          void deleteDataset() { this->dataset_ = nullptr;};
          inline string getDataset() const { DARABONBA_PTR_GET_DEFAULT(dataset_, "") };
          inline Dataset& setDataset(string dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };


        protected:
          // The name of the AgentSpace to which the destination dataset belongs.
          shared_ptr<string> agentSpace_ {};
          // The name of the destination dataset.
          shared_ptr<string> dataset_ {};
        };

        class Condition : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Condition& obj) { 
            DARABONBA_PTR_TO_JSON(defaultSink, defaultSink_);
            DARABONBA_PTR_TO_JSON(matchMode, matchMode_);
            DARABONBA_PTR_TO_JSON(routes, routes_);
          };
          friend void from_json(const Darabonba::Json& j, Condition& obj) { 
            DARABONBA_PTR_FROM_JSON(defaultSink, defaultSink_);
            DARABONBA_PTR_FROM_JSON(matchMode, matchMode_);
            DARABONBA_PTR_FROM_JSON(routes, routes_);
          };
          Condition() = default ;
          Condition(const Condition &) = default ;
          Condition(Condition &&) = default ;
          Condition(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Condition() = default ;
          Condition& operator=(const Condition &) = default ;
          Condition& operator=(Condition &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Routes : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Routes& obj) { 
              DARABONBA_PTR_TO_JSON(expression, expression_);
              DARABONBA_PTR_TO_JSON(id, id_);
              DARABONBA_PTR_TO_JSON(sink, sink_);
            };
            friend void from_json(const Darabonba::Json& j, Routes& obj) { 
              DARABONBA_PTR_FROM_JSON(expression, expression_);
              DARABONBA_PTR_FROM_JSON(id, id_);
              DARABONBA_PTR_FROM_JSON(sink, sink_);
            };
            Routes() = default ;
            Routes(const Routes &) = default ;
            Routes(Routes &&) = default ;
            Routes(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Routes() = default ;
            Routes& operator=(const Routes &) = default ;
            Routes& operator=(Routes &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Sink : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Sink& obj) { 
                DARABONBA_PTR_TO_JSON(dataset, dataset_);
                DARABONBA_PTR_TO_JSON(type, type_);
              };
              friend void from_json(const Darabonba::Json& j, Sink& obj) { 
                DARABONBA_PTR_FROM_JSON(dataset, dataset_);
                DARABONBA_PTR_FROM_JSON(type, type_);
              };
              Sink() = default ;
              Sink(const Sink &) = default ;
              Sink(Sink &&) = default ;
              Sink(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Sink() = default ;
              Sink& operator=(const Sink &) = default ;
              Sink& operator=(Sink &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Dataset : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Dataset& obj) { 
                  DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
                  DARABONBA_PTR_TO_JSON(dataset, dataset_);
                };
                friend void from_json(const Darabonba::Json& j, Dataset& obj) { 
                  DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
                  DARABONBA_PTR_FROM_JSON(dataset, dataset_);
                };
                Dataset() = default ;
                Dataset(const Dataset &) = default ;
                Dataset(Dataset &&) = default ;
                Dataset(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Dataset() = default ;
                Dataset& operator=(const Dataset &) = default ;
                Dataset& operator=(Dataset &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->dataset_ == nullptr; };
                // agentSpace Field Functions 
                bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
                void deleteAgentSpace() { this->agentSpace_ = nullptr;};
                inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
                inline Dataset& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


                // dataset Field Functions 
                bool hasDataset() const { return this->dataset_ != nullptr;};
                void deleteDataset() { this->dataset_ = nullptr;};
                inline string getDataset() const { DARABONBA_PTR_GET_DEFAULT(dataset_, "") };
                inline Dataset& setDataset(string dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };


              protected:
                // The name of the AgentSpace to which the destination dataset belongs.
                shared_ptr<string> agentSpace_ {};
                // The name of the destination dataset.
                shared_ptr<string> dataset_ {};
              };

              virtual bool empty() const override { return this->dataset_ == nullptr
        && this->type_ == nullptr; };
              // dataset Field Functions 
              bool hasDataset() const { return this->dataset_ != nullptr;};
              void deleteDataset() { this->dataset_ = nullptr;};
              inline const Sink::Dataset & getDataset() const { DARABONBA_PTR_GET_CONST(dataset_, Sink::Dataset) };
              inline Sink::Dataset getDataset() { DARABONBA_PTR_GET(dataset_, Sink::Dataset) };
              inline Sink& setDataset(const Sink::Dataset & dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };
              inline Sink& setDataset(Sink::Dataset && dataset) { DARABONBA_PTR_SET_RVALUE(dataset_, dataset) };


              // type Field Functions 
              bool hasType() const { return this->type_ != nullptr;};
              void deleteType() { this->type_ = nullptr;};
              inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
              inline Sink& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


            protected:
              // The destination dataset for the route.
              shared_ptr<Sink::Dataset> dataset_ {};
              // The sink type for the route. Currently, only dataset is supported.
              shared_ptr<string> type_ {};
            };

            virtual bool empty() const override { return this->expression_ == nullptr
        && this->id_ == nullptr && this->sink_ == nullptr; };
            // expression Field Functions 
            bool hasExpression() const { return this->expression_ != nullptr;};
            void deleteExpression() { this->expression_ = nullptr;};
            inline string getExpression() const { DARABONBA_PTR_GET_DEFAULT(expression_, "") };
            inline Routes& setExpression(string expression) { DARABONBA_PTR_SET_VALUE(expression_, expression) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Routes& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // sink Field Functions 
            bool hasSink() const { return this->sink_ != nullptr;};
            void deleteSink() { this->sink_ = nullptr;};
            inline const Routes::Sink & getSink() const { DARABONBA_PTR_GET_CONST(sink_, Routes::Sink) };
            inline Routes::Sink getSink() { DARABONBA_PTR_GET(sink_, Routes::Sink) };
            inline Routes& setSink(const Routes::Sink & sink) { DARABONBA_PTR_SET_VALUE(sink_, sink) };
            inline Routes& setSink(Routes::Sink && sink) { DARABONBA_PTR_SET_RVALUE(sink_, sink) };


          protected:
            // The route expression in Search Processing Language (SPL). Only where, project, and extend are supported.
            shared_ptr<string> expression_ {};
            // The route ID.
            shared_ptr<string> id_ {};
            // The sink for the route.
            shared_ptr<Routes::Sink> sink_ {};
          };

          class DefaultSink : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DefaultSink& obj) { 
              DARABONBA_PTR_TO_JSON(dataset, dataset_);
              DARABONBA_PTR_TO_JSON(type, type_);
            };
            friend void from_json(const Darabonba::Json& j, DefaultSink& obj) { 
              DARABONBA_PTR_FROM_JSON(dataset, dataset_);
              DARABONBA_PTR_FROM_JSON(type, type_);
            };
            DefaultSink() = default ;
            DefaultSink(const DefaultSink &) = default ;
            DefaultSink(DefaultSink &&) = default ;
            DefaultSink(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DefaultSink() = default ;
            DefaultSink& operator=(const DefaultSink &) = default ;
            DefaultSink& operator=(DefaultSink &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Dataset : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Dataset& obj) { 
                DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
                DARABONBA_PTR_TO_JSON(dataset, dataset_);
              };
              friend void from_json(const Darabonba::Json& j, Dataset& obj) { 
                DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
                DARABONBA_PTR_FROM_JSON(dataset, dataset_);
              };
              Dataset() = default ;
              Dataset(const Dataset &) = default ;
              Dataset(Dataset &&) = default ;
              Dataset(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Dataset() = default ;
              Dataset& operator=(const Dataset &) = default ;
              Dataset& operator=(Dataset &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->dataset_ == nullptr; };
              // agentSpace Field Functions 
              bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
              void deleteAgentSpace() { this->agentSpace_ = nullptr;};
              inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
              inline Dataset& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


              // dataset Field Functions 
              bool hasDataset() const { return this->dataset_ != nullptr;};
              void deleteDataset() { this->dataset_ = nullptr;};
              inline string getDataset() const { DARABONBA_PTR_GET_DEFAULT(dataset_, "") };
              inline Dataset& setDataset(string dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };


            protected:
              // The name of the AgentSpace to which the default destination dataset belongs.
              shared_ptr<string> agentSpace_ {};
              // The name of the default destination dataset.
              shared_ptr<string> dataset_ {};
            };

            virtual bool empty() const override { return this->dataset_ == nullptr
        && this->type_ == nullptr; };
            // dataset Field Functions 
            bool hasDataset() const { return this->dataset_ != nullptr;};
            void deleteDataset() { this->dataset_ = nullptr;};
            inline const DefaultSink::Dataset & getDataset() const { DARABONBA_PTR_GET_CONST(dataset_, DefaultSink::Dataset) };
            inline DefaultSink::Dataset getDataset() { DARABONBA_PTR_GET(dataset_, DefaultSink::Dataset) };
            inline DefaultSink& setDataset(const DefaultSink::Dataset & dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };
            inline DefaultSink& setDataset(DefaultSink::Dataset && dataset) { DARABONBA_PTR_SET_RVALUE(dataset_, dataset) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline DefaultSink& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The default destination dataset.
            shared_ptr<DefaultSink::Dataset> dataset_ {};
            // The default sink type. Currently, only dataset is supported.
            shared_ptr<string> type_ {};
          };

          virtual bool empty() const override { return this->defaultSink_ == nullptr
        && this->matchMode_ == nullptr && this->routes_ == nullptr; };
          // defaultSink Field Functions 
          bool hasDefaultSink() const { return this->defaultSink_ != nullptr;};
          void deleteDefaultSink() { this->defaultSink_ = nullptr;};
          inline const Condition::DefaultSink & getDefaultSink() const { DARABONBA_PTR_GET_CONST(defaultSink_, Condition::DefaultSink) };
          inline Condition::DefaultSink getDefaultSink() { DARABONBA_PTR_GET(defaultSink_, Condition::DefaultSink) };
          inline Condition& setDefaultSink(const Condition::DefaultSink & defaultSink) { DARABONBA_PTR_SET_VALUE(defaultSink_, defaultSink) };
          inline Condition& setDefaultSink(Condition::DefaultSink && defaultSink) { DARABONBA_PTR_SET_RVALUE(defaultSink_, defaultSink) };


          // matchMode Field Functions 
          bool hasMatchMode() const { return this->matchMode_ != nullptr;};
          void deleteMatchMode() { this->matchMode_ = nullptr;};
          inline string getMatchMode() const { DARABONBA_PTR_GET_DEFAULT(matchMode_, "") };
          inline Condition& setMatchMode(string matchMode) { DARABONBA_PTR_SET_VALUE(matchMode_, matchMode) };


          // routes Field Functions 
          bool hasRoutes() const { return this->routes_ != nullptr;};
          void deleteRoutes() { this->routes_ = nullptr;};
          inline const vector<Condition::Routes> & getRoutes() const { DARABONBA_PTR_GET_CONST(routes_, vector<Condition::Routes>) };
          inline vector<Condition::Routes> getRoutes() { DARABONBA_PTR_GET(routes_, vector<Condition::Routes>) };
          inline Condition& setRoutes(const vector<Condition::Routes> & routes) { DARABONBA_PTR_SET_VALUE(routes_, routes) };
          inline Condition& setRoutes(vector<Condition::Routes> && routes) { DARABONBA_PTR_SET_RVALUE(routes_, routes) };


        protected:
          // The default sink used when no conditional route is matched.
          shared_ptr<Condition::DefaultSink> defaultSink_ {};
          // The route matching mode. Currently, only all is supported.
          shared_ptr<string> matchMode_ {};
          // The list of conditional routes.
          shared_ptr<vector<Condition::Routes>> routes_ {};
        };

        virtual bool empty() const override { return this->condition_ == nullptr
        && this->dataset_ == nullptr && this->type_ == nullptr; };
        // condition Field Functions 
        bool hasCondition() const { return this->condition_ != nullptr;};
        void deleteCondition() { this->condition_ = nullptr;};
        inline const Sink::Condition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, Sink::Condition) };
        inline Sink::Condition getCondition() { DARABONBA_PTR_GET(condition_, Sink::Condition) };
        inline Sink& setCondition(const Sink::Condition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
        inline Sink& setCondition(Sink::Condition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


        // dataset Field Functions 
        bool hasDataset() const { return this->dataset_ != nullptr;};
        void deleteDataset() { this->dataset_ = nullptr;};
        inline const Sink::Dataset & getDataset() const { DARABONBA_PTR_GET_CONST(dataset_, Sink::Dataset) };
        inline Sink::Dataset getDataset() { DARABONBA_PTR_GET(dataset_, Sink::Dataset) };
        inline Sink& setDataset(const Sink::Dataset & dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };
        inline Sink& setDataset(Sink::Dataset && dataset) { DARABONBA_PTR_SET_RVALUE(dataset_, dataset) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Sink& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The conditional routing configuration. This parameter is used only when the sink type is condition.
        shared_ptr<Sink::Condition> condition_ {};
        // The destination dataset configuration for the dataset sink. This parameter is used only when the sink type is dataset.
        shared_ptr<Sink::Dataset> dataset_ {};
        // The sink type. Valid values: dataset and condition.
        shared_ptr<string> type_ {};
      };

      class Pipeline : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Pipeline& obj) { 
          DARABONBA_PTR_TO_JSON(nodes, nodes_);
        };
        friend void from_json(const Darabonba::Json& j, Pipeline& obj) { 
          DARABONBA_PTR_FROM_JSON(nodes, nodes_);
        };
        Pipeline() = default ;
        Pipeline(const Pipeline &) = default ;
        Pipeline(Pipeline &&) = default ;
        Pipeline(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Pipeline() = default ;
        Pipeline& operator=(const Pipeline &) = default ;
        Pipeline& operator=(Pipeline &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Nodes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Nodes& obj) { 
            DARABONBA_PTR_TO_JSON(id, id_);
            DARABONBA_ANY_TO_JSON(parameters, parameters_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Nodes& obj) { 
            DARABONBA_PTR_FROM_JSON(id, id_);
            DARABONBA_ANY_FROM_JSON(parameters, parameters_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Nodes() = default ;
          Nodes(const Nodes &) = default ;
          Nodes(Nodes &&) = default ;
          Nodes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Nodes() = default ;
          Nodes& operator=(const Nodes &) = default ;
          Nodes& operator=(Nodes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->id_ == nullptr
        && this->parameters_ == nullptr && this->type_ == nullptr; };
          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline Nodes& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // parameters Field Functions 
          bool hasParameters() const { return this->parameters_ != nullptr;};
          void deleteParameters() { this->parameters_ = nullptr;};
          inline           const Darabonba::Json & getParameters() const { DARABONBA_GET(parameters_) };
          Darabonba::Json & getParameters() { DARABONBA_GET(parameters_) };
          inline Nodes& setParameters(const Darabonba::Json & parameters) { DARABONBA_SET_VALUE(parameters_, parameters) };
          inline Nodes& setParameters(Darabonba::Json && parameters) { DARABONBA_SET_RVALUE(parameters_, parameters) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Nodes& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The node ID.
          shared_ptr<string> id_ {};
          // The node parameters. The parameters use a key-value structure and vary based on the node type.
          Darabonba::Json parameters_ {};
          // The node type.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->nodes_ == nullptr; };
        // nodes Field Functions 
        bool hasNodes() const { return this->nodes_ != nullptr;};
        void deleteNodes() { this->nodes_ = nullptr;};
        inline const vector<Pipeline::Nodes> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<Pipeline::Nodes>) };
        inline vector<Pipeline::Nodes> getNodes() { DARABONBA_PTR_GET(nodes_, vector<Pipeline::Nodes>) };
        inline Pipeline& setNodes(const vector<Pipeline::Nodes> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
        inline Pipeline& setNodes(vector<Pipeline::Nodes> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


      protected:
        // The list of orchestration nodes.
        shared_ptr<vector<Pipeline::Nodes>> nodes_ {};
      };

      class ExecutePolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExecutePolicy& obj) { 
          DARABONBA_PTR_TO_JSON(continuous, continuous_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(runOnce, runOnce_);
          DARABONBA_PTR_TO_JSON(scheduled, scheduled_);
        };
        friend void from_json(const Darabonba::Json& j, ExecutePolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(continuous, continuous_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(runOnce, runOnce_);
          DARABONBA_PTR_FROM_JSON(scheduled, scheduled_);
        };
        ExecutePolicy() = default ;
        ExecutePolicy(const ExecutePolicy &) = default ;
        ExecutePolicy(ExecutePolicy &&) = default ;
        ExecutePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExecutePolicy() = default ;
        ExecutePolicy& operator=(const ExecutePolicy &) = default ;
        ExecutePolicy& operator=(ExecutePolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Scheduled : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Scheduled& obj) { 
            DARABONBA_PTR_TO_JSON(dataWindow, dataWindow_);
            DARABONBA_PTR_TO_JSON(fromTime, fromTime_);
            DARABONBA_PTR_TO_JSON(interval, interval_);
          };
          friend void from_json(const Darabonba::Json& j, Scheduled& obj) { 
            DARABONBA_PTR_FROM_JSON(dataWindow, dataWindow_);
            DARABONBA_PTR_FROM_JSON(fromTime, fromTime_);
            DARABONBA_PTR_FROM_JSON(interval, interval_);
          };
          Scheduled() = default ;
          Scheduled(const Scheduled &) = default ;
          Scheduled(Scheduled &&) = default ;
          Scheduled(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Scheduled() = default ;
          Scheduled& operator=(const Scheduled &) = default ;
          Scheduled& operator=(Scheduled &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->dataWindow_ == nullptr
        && this->fromTime_ == nullptr && this->interval_ == nullptr; };
          // dataWindow Field Functions 
          bool hasDataWindow() const { return this->dataWindow_ != nullptr;};
          void deleteDataWindow() { this->dataWindow_ = nullptr;};
          inline string getDataWindow() const { DARABONBA_PTR_GET_DEFAULT(dataWindow_, "") };
          inline Scheduled& setDataWindow(string dataWindow) { DARABONBA_PTR_SET_VALUE(dataWindow_, dataWindow) };


          // fromTime Field Functions 
          bool hasFromTime() const { return this->fromTime_ != nullptr;};
          void deleteFromTime() { this->fromTime_ = nullptr;};
          inline int64_t getFromTime() const { DARABONBA_PTR_GET_DEFAULT(fromTime_, 0L) };
          inline Scheduled& setFromTime(int64_t fromTime) { DARABONBA_PTR_SET_VALUE(fromTime_, fromTime) };


          // interval Field Functions 
          bool hasInterval() const { return this->interval_ != nullptr;};
          void deleteInterval() { this->interval_ = nullptr;};
          inline string getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, "") };
          inline Scheduled& setInterval(string interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


        protected:
          // The data timestamp range each time you execute. The format is [start,end), which includes the start time but excludes the end time. The calculation is based on the scheduled time to execute from left to right. ±integer s/m/h/d indicates an offset, @s/m/h/d indicates rounding down, and 0s indicates the base time. The time is calculated in the UTC+8 time zone. For example, [-1d@d+12h,-1d@d+18h) indicates 12:00 to 18:00 on the previous day. This parameter applies only to Logstore time query epoch nodes. It cannot be enabled at the same time as border extension, and the end time cannot be later than the time to execute.
          shared_ptr<string> dataWindow_ {};
          // The start time of the scheduling. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> fromTime_ {};
          // The scheduling interval, such as 1h or 30m.
          shared_ptr<string> interval_ {};
        };

        class RunOnce : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RunOnce& obj) { 
            DARABONBA_PTR_TO_JSON(fromTime, fromTime_);
            DARABONBA_PTR_TO_JSON(toTime, toTime_);
          };
          friend void from_json(const Darabonba::Json& j, RunOnce& obj) { 
            DARABONBA_PTR_FROM_JSON(fromTime, fromTime_);
            DARABONBA_PTR_FROM_JSON(toTime, toTime_);
          };
          RunOnce() = default ;
          RunOnce(const RunOnce &) = default ;
          RunOnce(RunOnce &&) = default ;
          RunOnce(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RunOnce() = default ;
          RunOnce& operator=(const RunOnce &) = default ;
          RunOnce& operator=(RunOnce &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->fromTime_ == nullptr
        && this->toTime_ == nullptr; };
          // fromTime Field Functions 
          bool hasFromTime() const { return this->fromTime_ != nullptr;};
          void deleteFromTime() { this->fromTime_ = nullptr;};
          inline int64_t getFromTime() const { DARABONBA_PTR_GET_DEFAULT(fromTime_, 0L) };
          inline RunOnce& setFromTime(int64_t fromTime) { DARABONBA_PTR_SET_VALUE(fromTime_, fromTime) };


          // toTime Field Functions 
          bool hasToTime() const { return this->toTime_ != nullptr;};
          void deleteToTime() { this->toTime_ = nullptr;};
          inline int64_t getToTime() const { DARABONBA_PTR_GET_DEFAULT(toTime_, 0L) };
          inline RunOnce& setToTime(int64_t toTime) { DARABONBA_PTR_SET_VALUE(toTime_, toTime) };


        protected:
          // The start time of the time slice. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> fromTime_ {};
          // The end time of the time slice. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> toTime_ {};
        };

        class Continuous : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Continuous& obj) { 
            DARABONBA_PTR_TO_JSON(fromTime, fromTime_);
          };
          friend void from_json(const Darabonba::Json& j, Continuous& obj) { 
            DARABONBA_PTR_FROM_JSON(fromTime, fromTime_);
          };
          Continuous() = default ;
          Continuous(const Continuous &) = default ;
          Continuous(Continuous &&) = default ;
          Continuous(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Continuous() = default ;
          Continuous& operator=(const Continuous &) = default ;
          Continuous& operator=(Continuous &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->fromTime_ == nullptr; };
          // fromTime Field Functions 
          bool hasFromTime() const { return this->fromTime_ != nullptr;};
          void deleteFromTime() { this->fromTime_ = nullptr;};
          inline int64_t getFromTime() const { DARABONBA_PTR_GET_DEFAULT(fromTime_, 0L) };
          inline Continuous& setFromTime(int64_t fromTime) { DARABONBA_PTR_SET_VALUE(fromTime_, fromTime) };


        protected:
          // The bootstrap start time. The value is a UNIX timestamp in seconds, which has the same precision as runOnce/scheduled.fromTime. Millisecond values greater than or equal to 1e12 are automatically converted. The cursor starts from this time aligned to the grid and catches up window by window. After catching up, it switches to minute intervals. By default, it starts from the current time and processes only incremental data.
          shared_ptr<int64_t> fromTime_ {};
        };

        virtual bool empty() const override { return this->continuous_ == nullptr
        && this->mode_ == nullptr && this->runOnce_ == nullptr && this->scheduled_ == nullptr; };
        // continuous Field Functions 
        bool hasContinuous() const { return this->continuous_ != nullptr;};
        void deleteContinuous() { this->continuous_ = nullptr;};
        inline const ExecutePolicy::Continuous & getContinuous() const { DARABONBA_PTR_GET_CONST(continuous_, ExecutePolicy::Continuous) };
        inline ExecutePolicy::Continuous getContinuous() { DARABONBA_PTR_GET(continuous_, ExecutePolicy::Continuous) };
        inline ExecutePolicy& setContinuous(const ExecutePolicy::Continuous & continuous) { DARABONBA_PTR_SET_VALUE(continuous_, continuous) };
        inline ExecutePolicy& setContinuous(ExecutePolicy::Continuous && continuous) { DARABONBA_PTR_SET_RVALUE(continuous_, continuous) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline ExecutePolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // runOnce Field Functions 
        bool hasRunOnce() const { return this->runOnce_ != nullptr;};
        void deleteRunOnce() { this->runOnce_ = nullptr;};
        inline const ExecutePolicy::RunOnce & getRunOnce() const { DARABONBA_PTR_GET_CONST(runOnce_, ExecutePolicy::RunOnce) };
        inline ExecutePolicy::RunOnce getRunOnce() { DARABONBA_PTR_GET(runOnce_, ExecutePolicy::RunOnce) };
        inline ExecutePolicy& setRunOnce(const ExecutePolicy::RunOnce & runOnce) { DARABONBA_PTR_SET_VALUE(runOnce_, runOnce) };
        inline ExecutePolicy& setRunOnce(ExecutePolicy::RunOnce && runOnce) { DARABONBA_PTR_SET_RVALUE(runOnce_, runOnce) };


        // scheduled Field Functions 
        bool hasScheduled() const { return this->scheduled_ != nullptr;};
        void deleteScheduled() { this->scheduled_ = nullptr;};
        inline const ExecutePolicy::Scheduled & getScheduled() const { DARABONBA_PTR_GET_CONST(scheduled_, ExecutePolicy::Scheduled) };
        inline ExecutePolicy::Scheduled getScheduled() { DARABONBA_PTR_GET(scheduled_, ExecutePolicy::Scheduled) };
        inline ExecutePolicy& setScheduled(const ExecutePolicy::Scheduled & scheduled) { DARABONBA_PTR_SET_VALUE(scheduled_, scheduled) };
        inline ExecutePolicy& setScheduled(ExecutePolicy::Scheduled && scheduled) { DARABONBA_PTR_SET_RVALUE(scheduled_, scheduled) };


      protected:
        // The continuous execution configuration. This configuration is used when type is set to trace. The processing frequency is a fixed value managed by the server.
        shared_ptr<ExecutePolicy::Continuous> continuous_ {};
        // The scheduling mode. RunOnce indicates one-time execution, and Scheduled indicates periodic scheduling.
        shared_ptr<string> mode_ {};
        // The parameters for one-time execution. This parameter has a value only when mode is set to RunOnce.
        shared_ptr<ExecutePolicy::RunOnce> runOnce_ {};
        // The parameters for periodic scheduling. This parameter has a value only when mode is set to Scheduled.
        shared_ptr<ExecutePolicy::Scheduled> scheduled_ {};
      };

      virtual bool empty() const override { return this->committedWatermark_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->executePolicy_ == nullptr && this->lastRunId_ == nullptr && this->lastRunStatus_ == nullptr
        && this->nextTriggerTime_ == nullptr && this->pausedReason_ == nullptr && this->pipeline_ == nullptr && this->pipelineKind_ == nullptr && this->pipelineName_ == nullptr
        && this->regionId_ == nullptr && this->scheduleStatus_ == nullptr && this->scheduleType_ == nullptr && this->sink_ == nullptr && this->source_ == nullptr
        && this->updateTime_ == nullptr && this->version_ == nullptr && this->workspace_ == nullptr; };
      // committedWatermark Field Functions 
      bool hasCommittedWatermark() const { return this->committedWatermark_ != nullptr;};
      void deleteCommittedWatermark() { this->committedWatermark_ = nullptr;};
      inline int64_t getCommittedWatermark() const { DARABONBA_PTR_GET_DEFAULT(committedWatermark_, 0L) };
      inline Pipelines& setCommittedWatermark(int64_t committedWatermark) { DARABONBA_PTR_SET_VALUE(committedWatermark_, committedWatermark) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Pipelines& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Pipelines& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // executePolicy Field Functions 
      bool hasExecutePolicy() const { return this->executePolicy_ != nullptr;};
      void deleteExecutePolicy() { this->executePolicy_ = nullptr;};
      inline const Pipelines::ExecutePolicy & getExecutePolicy() const { DARABONBA_PTR_GET_CONST(executePolicy_, Pipelines::ExecutePolicy) };
      inline Pipelines::ExecutePolicy getExecutePolicy() { DARABONBA_PTR_GET(executePolicy_, Pipelines::ExecutePolicy) };
      inline Pipelines& setExecutePolicy(const Pipelines::ExecutePolicy & executePolicy) { DARABONBA_PTR_SET_VALUE(executePolicy_, executePolicy) };
      inline Pipelines& setExecutePolicy(Pipelines::ExecutePolicy && executePolicy) { DARABONBA_PTR_SET_RVALUE(executePolicy_, executePolicy) };


      // lastRunId Field Functions 
      bool hasLastRunId() const { return this->lastRunId_ != nullptr;};
      void deleteLastRunId() { this->lastRunId_ = nullptr;};
      inline string getLastRunId() const { DARABONBA_PTR_GET_DEFAULT(lastRunId_, "") };
      inline Pipelines& setLastRunId(string lastRunId) { DARABONBA_PTR_SET_VALUE(lastRunId_, lastRunId) };


      // lastRunStatus Field Functions 
      bool hasLastRunStatus() const { return this->lastRunStatus_ != nullptr;};
      void deleteLastRunStatus() { this->lastRunStatus_ = nullptr;};
      inline string getLastRunStatus() const { DARABONBA_PTR_GET_DEFAULT(lastRunStatus_, "") };
      inline Pipelines& setLastRunStatus(string lastRunStatus) { DARABONBA_PTR_SET_VALUE(lastRunStatus_, lastRunStatus) };


      // nextTriggerTime Field Functions 
      bool hasNextTriggerTime() const { return this->nextTriggerTime_ != nullptr;};
      void deleteNextTriggerTime() { this->nextTriggerTime_ = nullptr;};
      inline int64_t getNextTriggerTime() const { DARABONBA_PTR_GET_DEFAULT(nextTriggerTime_, 0L) };
      inline Pipelines& setNextTriggerTime(int64_t nextTriggerTime) { DARABONBA_PTR_SET_VALUE(nextTriggerTime_, nextTriggerTime) };


      // pausedReason Field Functions 
      bool hasPausedReason() const { return this->pausedReason_ != nullptr;};
      void deletePausedReason() { this->pausedReason_ = nullptr;};
      inline string getPausedReason() const { DARABONBA_PTR_GET_DEFAULT(pausedReason_, "") };
      inline Pipelines& setPausedReason(string pausedReason) { DARABONBA_PTR_SET_VALUE(pausedReason_, pausedReason) };


      // pipeline Field Functions 
      bool hasPipeline() const { return this->pipeline_ != nullptr;};
      void deletePipeline() { this->pipeline_ = nullptr;};
      inline const Pipelines::Pipeline & getPipeline() const { DARABONBA_PTR_GET_CONST(pipeline_, Pipelines::Pipeline) };
      inline Pipelines::Pipeline getPipeline() { DARABONBA_PTR_GET(pipeline_, Pipelines::Pipeline) };
      inline Pipelines& setPipeline(const Pipelines::Pipeline & pipeline) { DARABONBA_PTR_SET_VALUE(pipeline_, pipeline) };
      inline Pipelines& setPipeline(Pipelines::Pipeline && pipeline) { DARABONBA_PTR_SET_RVALUE(pipeline_, pipeline) };


      // pipelineKind Field Functions 
      bool hasPipelineKind() const { return this->pipelineKind_ != nullptr;};
      void deletePipelineKind() { this->pipelineKind_ = nullptr;};
      inline string getPipelineKind() const { DARABONBA_PTR_GET_DEFAULT(pipelineKind_, "") };
      inline Pipelines& setPipelineKind(string pipelineKind) { DARABONBA_PTR_SET_VALUE(pipelineKind_, pipelineKind) };


      // pipelineName Field Functions 
      bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
      void deletePipelineName() { this->pipelineName_ = nullptr;};
      inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
      inline Pipelines& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Pipelines& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // scheduleStatus Field Functions 
      bool hasScheduleStatus() const { return this->scheduleStatus_ != nullptr;};
      void deleteScheduleStatus() { this->scheduleStatus_ = nullptr;};
      inline string getScheduleStatus() const { DARABONBA_PTR_GET_DEFAULT(scheduleStatus_, "") };
      inline Pipelines& setScheduleStatus(string scheduleStatus) { DARABONBA_PTR_SET_VALUE(scheduleStatus_, scheduleStatus) };


      // scheduleType Field Functions 
      bool hasScheduleType() const { return this->scheduleType_ != nullptr;};
      void deleteScheduleType() { this->scheduleType_ = nullptr;};
      inline string getScheduleType() const { DARABONBA_PTR_GET_DEFAULT(scheduleType_, "") };
      inline Pipelines& setScheduleType(string scheduleType) { DARABONBA_PTR_SET_VALUE(scheduleType_, scheduleType) };


      // sink Field Functions 
      bool hasSink() const { return this->sink_ != nullptr;};
      void deleteSink() { this->sink_ = nullptr;};
      inline const Pipelines::Sink & getSink() const { DARABONBA_PTR_GET_CONST(sink_, Pipelines::Sink) };
      inline Pipelines::Sink getSink() { DARABONBA_PTR_GET(sink_, Pipelines::Sink) };
      inline Pipelines& setSink(const Pipelines::Sink & sink) { DARABONBA_PTR_SET_VALUE(sink_, sink) };
      inline Pipelines& setSink(Pipelines::Sink && sink) { DARABONBA_PTR_SET_RVALUE(sink_, sink) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Pipelines::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Pipelines::Source) };
      inline Pipelines::Source getSource() { DARABONBA_PTR_GET(source_, Pipelines::Source) };
      inline Pipelines& setSource(const Pipelines::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Pipelines& setSource(Pipelines::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Pipelines& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
      inline Pipelines& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Pipelines& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The timestamp of the committed watermark.
      shared_ptr<int64_t> committedWatermark_ {};
      // The time when the pipeline was created. The time is in the ISO 8601 standard in UTC.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
      shared_ptr<string> createTime_ {};
      // The description of the pipeline.
      shared_ptr<string> description_ {};
      // The execution policy.
      shared_ptr<Pipelines::ExecutePolicy> executePolicy_ {};
      // The ID of the last run.
      shared_ptr<string> lastRunId_ {};
      // The status of the last run.
      shared_ptr<string> lastRunStatus_ {};
      // The timestamp of the next scheduled trigger.
      shared_ptr<int64_t> nextTriggerTime_ {};
      // The reason for the schedule pause.
      shared_ptr<string> pausedReason_ {};
      // The orchestration configuration of the pipeline.
      shared_ptr<Pipelines::Pipeline> pipeline_ {};
      // The type of the pipeline.
      shared_ptr<string> pipelineKind_ {};
      // The name of the pipeline.
      shared_ptr<string> pipelineName_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The schedule status. Valid values: None for no scheduling in RunOnce pipelines, Active, Paused, and Terminated.
      shared_ptr<string> scheduleStatus_ {};
      // The schedule type. Valid values: RunOnce for one-time execution, and Scheduled for periodic scheduling.
      shared_ptr<string> scheduleType_ {};
      // The pipeline sink, which is the destination for data writing.
      shared_ptr<Pipelines::Sink> sink_ {};
      // The data source of the pipeline.
      shared_ptr<Pipelines::Source> source_ {};
      // The time when the pipeline was last updated. The time is in the ISO 8601 standard in UTC.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
      shared_ptr<string> updateTime_ {};
      // The version number of the pipeline configuration.
      shared_ptr<int32_t> version_ {};
      // The workspace associated with the pipeline.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pipelines_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPipelinesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPipelinesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pipelines Field Functions 
    bool hasPipelines() const { return this->pipelines_ != nullptr;};
    void deletePipelines() { this->pipelines_ = nullptr;};
    inline const vector<ListPipelinesResponseBody::Pipelines> & getPipelines() const { DARABONBA_PTR_GET_CONST(pipelines_, vector<ListPipelinesResponseBody::Pipelines>) };
    inline vector<ListPipelinesResponseBody::Pipelines> getPipelines() { DARABONBA_PTR_GET(pipelines_, vector<ListPipelinesResponseBody::Pipelines>) };
    inline ListPipelinesResponseBody& setPipelines(const vector<ListPipelinesResponseBody::Pipelines> & pipelines) { DARABONBA_PTR_SET_VALUE(pipelines_, pipelines) };
    inline ListPipelinesResponseBody& setPipelines(vector<ListPipelinesResponseBody::Pipelines> && pipelines) { DARABONBA_PTR_SET_RVALUE(pipelines_, pipelines) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPipelinesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListPipelinesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries per page passed in the request. This value is echoed back.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next page. An empty string indicates that the last page is reached.
    shared_ptr<string> nextToken_ {};
    // The list of pipelines.
    shared_ptr<vector<ListPipelinesResponseBody::Pipelines>> pipelines_ {};
    // The request ID, which is used to locate the request when troubleshooting issues.
    shared_ptr<string> requestId_ {};
    // The total number of pipelines that meet the filter conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
