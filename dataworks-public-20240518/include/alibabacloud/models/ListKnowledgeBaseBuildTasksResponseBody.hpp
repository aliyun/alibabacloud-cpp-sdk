// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTKNOWLEDGEBASEBUILDTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTKNOWLEDGEBASEBUILDTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListKnowledgeBaseBuildTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListKnowledgeBaseBuildTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListKnowledgeBaseBuildTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListKnowledgeBaseBuildTasksResponseBody() = default ;
    ListKnowledgeBaseBuildTasksResponseBody(const ListKnowledgeBaseBuildTasksResponseBody &) = default ;
    ListKnowledgeBaseBuildTasksResponseBody(ListKnowledgeBaseBuildTasksResponseBody &&) = default ;
    ListKnowledgeBaseBuildTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListKnowledgeBaseBuildTasksResponseBody() = default ;
    ListKnowledgeBaseBuildTasksResponseBody& operator=(const ListKnowledgeBaseBuildTasksResponseBody &) = default ;
    ListKnowledgeBaseBuildTasksResponseBody& operator=(ListKnowledgeBaseBuildTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(Tasks, tasks_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(Tasks, tasks_);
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
      class Tasks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tasks& obj) { 
          DARABONBA_PTR_TO_JSON(ContentLocale, contentLocale_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Input, input_);
          DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
          DARABONBA_PTR_TO_JSON(LlmModel, llmModel_);
          DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
          DARABONBA_PTR_TO_JSON(RuntimeResource, runtimeResource_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(Trigger, trigger_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Tasks& obj) { 
          DARABONBA_PTR_FROM_JSON(ContentLocale, contentLocale_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Input, input_);
          DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
          DARABONBA_PTR_FROM_JSON(LlmModel, llmModel_);
          DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
          DARABONBA_PTR_FROM_JSON(RuntimeResource, runtimeResource_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(Trigger, trigger_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        Tasks() = default ;
        Tasks(const Tasks &) = default ;
        Tasks(Tasks &&) = default ;
        Tasks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tasks() = default ;
        Tasks& operator=(const Tasks &) = default ;
        Tasks& operator=(Tasks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Trigger : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Trigger& obj) { 
            DARABONBA_PTR_TO_JSON(Cron, cron_);
            DARABONBA_PTR_TO_JSON(Enabled, enabled_);
            DARABONBA_PTR_TO_JSON(Mode, mode_);
          };
          friend void from_json(const Darabonba::Json& j, Trigger& obj) { 
            DARABONBA_PTR_FROM_JSON(Cron, cron_);
            DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
            DARABONBA_PTR_FROM_JSON(Mode, mode_);
          };
          Trigger() = default ;
          Trigger(const Trigger &) = default ;
          Trigger(Trigger &&) = default ;
          Trigger(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Trigger() = default ;
          Trigger& operator=(const Trigger &) = default ;
          Trigger& operator=(Trigger &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cron_ == nullptr
        && this->enabled_ == nullptr && this->mode_ == nullptr; };
          // cron Field Functions 
          bool hasCron() const { return this->cron_ != nullptr;};
          void deleteCron() { this->cron_ = nullptr;};
          inline string getCron() const { DARABONBA_PTR_GET_DEFAULT(cron_, "") };
          inline Trigger& setCron(string cron) { DARABONBA_PTR_SET_VALUE(cron_, cron) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Trigger& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline Trigger& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        protected:
          // The cron expression for DataWorks scheduling. This parameter is provided only when the trigger mode is PERIODIC.
          shared_ptr<string> cron_ {};
          // Specifies whether to enable automatic periodic triggering. This parameter is provided only when the trigger mode is PERIODIC. It does not indicate the instance status.
          shared_ptr<bool> enabled_ {};
          // The trigger mode. Valid values: `MANUAL` and `PERIODIC`. Manual tasks do not create instances automatically.
          shared_ptr<string> mode_ {};
        };

        class RuntimeResource : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RuntimeResource& obj) { 
            DARABONBA_PTR_TO_JSON(Cu, cu_);
            DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
          };
          friend void from_json(const Darabonba::Json& j, RuntimeResource& obj) { 
            DARABONBA_PTR_FROM_JSON(Cu, cu_);
            DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
          };
          RuntimeResource() = default ;
          RuntimeResource(const RuntimeResource &) = default ;
          RuntimeResource(RuntimeResource &&) = default ;
          RuntimeResource(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RuntimeResource() = default ;
          RuntimeResource& operator=(const RuntimeResource &) = default ;
          RuntimeResource& operator=(RuntimeResource &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cu_ == nullptr
        && this->resourceGroupId_ == nullptr; };
          // cu Field Functions 
          bool hasCu() const { return this->cu_ != nullptr;};
          void deleteCu() { this->cu_ = nullptr;};
          inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
          inline RuntimeResource& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


          // resourceGroupId Field Functions 
          bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
          void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
          inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
          inline RuntimeResource& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


        protected:
          // The number of compute units (CUs) for the builder. Valid values: 4 to 16. If omitted when creating the task, the default is 4. Read operations return the effective value.
          shared_ptr<int32_t> cu_ {};
          // The ID of the DataWorks resource group used by the actual Builder nodes. The server verifies that it is available in the workspace corresponding to the top-level ProjectId of the task.
          shared_ptr<string> resourceGroupId_ {};
        };

        class Input : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Input& obj) { 
            DARABONBA_PTR_TO_JSON(Entities, entities_);
            DARABONBA_PTR_TO_JSON(KnowledgeObjectIds, knowledgeObjectIds_);
            DARABONBA_PTR_TO_JSON(ProjectIds, projectIds_);
            DARABONBA_PTR_TO_JSON(SourceIds, sourceIds_);
            DARABONBA_PTR_TO_JSON(YamlUploadId, yamlUploadId_);
          };
          friend void from_json(const Darabonba::Json& j, Input& obj) { 
            DARABONBA_PTR_FROM_JSON(Entities, entities_);
            DARABONBA_PTR_FROM_JSON(KnowledgeObjectIds, knowledgeObjectIds_);
            DARABONBA_PTR_FROM_JSON(ProjectIds, projectIds_);
            DARABONBA_PTR_FROM_JSON(SourceIds, sourceIds_);
            DARABONBA_PTR_FROM_JSON(YamlUploadId, yamlUploadId_);
          };
          Input() = default ;
          Input(const Input &) = default ;
          Input(Input &&) = default ;
          Input(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Input() = default ;
          Input& operator=(const Input &) = default ;
          Input& operator=(Input &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Entities : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Entities& obj) { 
              DARABONBA_PTR_TO_JSON(EntityId, entityId_);
              DARABONBA_PTR_TO_JSON(EntityType, entityType_);
            };
            friend void from_json(const Darabonba::Json& j, Entities& obj) { 
              DARABONBA_PTR_FROM_JSON(EntityId, entityId_);
              DARABONBA_PTR_FROM_JSON(EntityType, entityType_);
            };
            Entities() = default ;
            Entities(const Entities &) = default ;
            Entities(Entities &&) = default ;
            Entities(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Entities() = default ;
            Entities& operator=(const Entities &) = default ;
            Entities& operator=(Entities &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->entityId_ == nullptr
        && this->entityType_ == nullptr; };
            // entityId Field Functions 
            bool hasEntityId() const { return this->entityId_ != nullptr;};
            void deleteEntityId() { this->entityId_ = nullptr;};
            inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
            inline Entities& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


            // entityType Field Functions 
            bool hasEntityType() const { return this->entityType_ != nullptr;};
            void deleteEntityType() { this->entityType_ = nullptr;};
            inline string getEntityType() const { DARABONBA_PTR_GET_DEFAULT(entityType_, "") };
            inline Entities& setEntityType(string entityType) { DARABONBA_PTR_SET_VALUE(entityType_, entityType) };


          protected:
            // The metadata entity ID returned by Data Map. The client must pass this ID as is and must not concatenate database, schema, or table identifiers.
            shared_ptr<string> entityId_ {};
            // The entity level, such as DATABASE, SCHEMA, or TABLE. The server verifies this based on the Data Map identity. The presence of an enum value does not guarantee that all engines support it.
            shared_ptr<string> entityType_ {};
          };

          virtual bool empty() const override { return this->entities_ == nullptr
        && this->knowledgeObjectIds_ == nullptr && this->projectIds_ == nullptr && this->sourceIds_ == nullptr && this->yamlUploadId_ == nullptr; };
          // entities Field Functions 
          bool hasEntities() const { return this->entities_ != nullptr;};
          void deleteEntities() { this->entities_ = nullptr;};
          inline const vector<Input::Entities> & getEntities() const { DARABONBA_PTR_GET_CONST(entities_, vector<Input::Entities>) };
          inline vector<Input::Entities> getEntities() { DARABONBA_PTR_GET(entities_, vector<Input::Entities>) };
          inline Input& setEntities(const vector<Input::Entities> & entities) { DARABONBA_PTR_SET_VALUE(entities_, entities) };
          inline Input& setEntities(vector<Input::Entities> && entities) { DARABONBA_PTR_SET_RVALUE(entities_, entities) };


          // knowledgeObjectIds Field Functions 
          bool hasKnowledgeObjectIds() const { return this->knowledgeObjectIds_ != nullptr;};
          void deleteKnowledgeObjectIds() { this->knowledgeObjectIds_ = nullptr;};
          inline const vector<string> & getKnowledgeObjectIds() const { DARABONBA_PTR_GET_CONST(knowledgeObjectIds_, vector<string>) };
          inline vector<string> getKnowledgeObjectIds() { DARABONBA_PTR_GET(knowledgeObjectIds_, vector<string>) };
          inline Input& setKnowledgeObjectIds(const vector<string> & knowledgeObjectIds) { DARABONBA_PTR_SET_VALUE(knowledgeObjectIds_, knowledgeObjectIds) };
          inline Input& setKnowledgeObjectIds(vector<string> && knowledgeObjectIds) { DARABONBA_PTR_SET_RVALUE(knowledgeObjectIds_, knowledgeObjectIds) };


          // projectIds Field Functions 
          bool hasProjectIds() const { return this->projectIds_ != nullptr;};
          void deleteProjectIds() { this->projectIds_ = nullptr;};
          inline const vector<int64_t> & getProjectIds() const { DARABONBA_PTR_GET_CONST(projectIds_, vector<int64_t>) };
          inline vector<int64_t> getProjectIds() { DARABONBA_PTR_GET(projectIds_, vector<int64_t>) };
          inline Input& setProjectIds(const vector<int64_t> & projectIds) { DARABONBA_PTR_SET_VALUE(projectIds_, projectIds) };
          inline Input& setProjectIds(vector<int64_t> && projectIds) { DARABONBA_PTR_SET_RVALUE(projectIds_, projectIds) };


          // sourceIds Field Functions 
          bool hasSourceIds() const { return this->sourceIds_ != nullptr;};
          void deleteSourceIds() { this->sourceIds_ = nullptr;};
          inline const vector<string> & getSourceIds() const { DARABONBA_PTR_GET_CONST(sourceIds_, vector<string>) };
          inline vector<string> getSourceIds() { DARABONBA_PTR_GET(sourceIds_, vector<string>) };
          inline Input& setSourceIds(const vector<string> & sourceIds) { DARABONBA_PTR_SET_VALUE(sourceIds_, sourceIds) };
          inline Input& setSourceIds(vector<string> && sourceIds) { DARABONBA_PTR_SET_RVALUE(sourceIds_, sourceIds) };


          // yamlUploadId Field Functions 
          bool hasYamlUploadId() const { return this->yamlUploadId_ != nullptr;};
          void deleteYamlUploadId() { this->yamlUploadId_ = nullptr;};
          inline string getYamlUploadId() const { DARABONBA_PTR_GET_DEFAULT(yamlUploadId_, "") };
          inline Input& setYamlUploadId(string yamlUploadId) { DARABONBA_PTR_SET_VALUE(yamlUploadId_, yamlUploadId) };


        protected:
          // The Data Map entities such as databases, schemas, and tables selected for data asset-scoped builds. The values must be non-empty and deduplicated.
          shared_ptr<vector<Input::Entities>> entities_ {};
          // The knowledge object IDs. This parameter is required, non-empty, and deduplicated when building from document objects in the knowledge base. Each item is a KnowledgeObjectId with Type=DOCUMENT in the knowledge base. Do not mix this parameter with SourceIds for external connector synchronization scopes.
          shared_ptr<vector<string>> knowledgeObjectIds_ {};
          // The IDs of the DataWorks workspaces selected for workspace-scoped builds. The values must be non-empty and deduplicated.
          shared_ptr<vector<int64_t>> projectIds_ {};
          // The IDs of the registered sources in the knowledge base. The values must be deduplicated. Whether this parameter is required and the allowed source types depend on the task input scenario. See the following table for details.
          shared_ptr<vector<string>> sourceIds_ {};
          // The YAML upload session ID in the knowledge base used for SEMANTIC_MODEL import tasks. This ID is bound when the task is created and cannot be mixed with other input scopes.
          shared_ptr<string> yamlUploadId_ {};
        };

        virtual bool empty() const override { return this->contentLocale_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->input_ == nullptr && this->knowledgeBaseId_ == nullptr && this->llmModel_ == nullptr
        && this->modifyTime_ == nullptr && this->name_ == nullptr && this->projectId_ == nullptr && this->runtimeResource_ == nullptr && this->taskId_ == nullptr
        && this->trigger_ == nullptr && this->type_ == nullptr; };
        // contentLocale Field Functions 
        bool hasContentLocale() const { return this->contentLocale_ != nullptr;};
        void deleteContentLocale() { this->contentLocale_ = nullptr;};
        inline string getContentLocale() const { DARABONBA_PTR_GET_DEFAULT(contentLocale_, "") };
        inline Tasks& setContentLocale(string contentLocale) { DARABONBA_PTR_SET_VALUE(contentLocale_, contentLocale) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline Tasks& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Tasks& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // input Field Functions 
        bool hasInput() const { return this->input_ != nullptr;};
        void deleteInput() { this->input_ = nullptr;};
        inline const Tasks::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, Tasks::Input) };
        inline Tasks::Input getInput() { DARABONBA_PTR_GET(input_, Tasks::Input) };
        inline Tasks& setInput(const Tasks::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
        inline Tasks& setInput(Tasks::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


        // knowledgeBaseId Field Functions 
        bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
        void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
        inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
        inline Tasks& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


        // llmModel Field Functions 
        bool hasLlmModel() const { return this->llmModel_ != nullptr;};
        void deleteLlmModel() { this->llmModel_ = nullptr;};
        inline string getLlmModel() const { DARABONBA_PTR_GET_DEFAULT(llmModel_, "") };
        inline Tasks& setLlmModel(string llmModel) { DARABONBA_PTR_SET_VALUE(llmModel_, llmModel) };


        // modifyTime Field Functions 
        bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
        void deleteModifyTime() { this->modifyTime_ = nullptr;};
        inline int64_t getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, 0L) };
        inline Tasks& setModifyTime(int64_t modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Tasks& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline Tasks& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // runtimeResource Field Functions 
        bool hasRuntimeResource() const { return this->runtimeResource_ != nullptr;};
        void deleteRuntimeResource() { this->runtimeResource_ = nullptr;};
        inline const Tasks::RuntimeResource & getRuntimeResource() const { DARABONBA_PTR_GET_CONST(runtimeResource_, Tasks::RuntimeResource) };
        inline Tasks::RuntimeResource getRuntimeResource() { DARABONBA_PTR_GET(runtimeResource_, Tasks::RuntimeResource) };
        inline Tasks& setRuntimeResource(const Tasks::RuntimeResource & runtimeResource) { DARABONBA_PTR_SET_VALUE(runtimeResource_, runtimeResource) };
        inline Tasks& setRuntimeResource(Tasks::RuntimeResource && runtimeResource) { DARABONBA_PTR_SET_RVALUE(runtimeResource_, runtimeResource) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Tasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // trigger Field Functions 
        bool hasTrigger() const { return this->trigger_ != nullptr;};
        void deleteTrigger() { this->trigger_ = nullptr;};
        inline const Tasks::Trigger & getTrigger() const { DARABONBA_PTR_GET_CONST(trigger_, Tasks::Trigger) };
        inline Tasks::Trigger getTrigger() { DARABONBA_PTR_GET(trigger_, Tasks::Trigger) };
        inline Tasks& setTrigger(const Tasks::Trigger & trigger) { DARABONBA_PTR_SET_VALUE(trigger_, trigger) };
        inline Tasks& setTrigger(Tasks::Trigger && trigger) { DARABONBA_PTR_SET_RVALUE(trigger_, trigger) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Tasks& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The content language selected when the task was created. This field is optional.
        shared_ptr<string> contentLocale_ {};
        // The creation time. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // The task description. This parameter is optional.
        shared_ptr<string> description_ {};
        // The typed input scope selected for the task. System-managed upload build tasks do not have fixed inputs, and this field is omitted when reading.
        shared_ptr<Tasks::Input> input_ {};
        // The ID of the knowledge base that the task belongs to.
        shared_ptr<string> knowledgeBaseId_ {};
        // The LLM model. For tasks that require a model, you can specify a model ID or set this parameter to AUTO. If this parameter is omitted during creation, the default value is AUTO. Do not configure this parameter for tasks that do not call a model.
        shared_ptr<string> llmModel_ {};
        // The time when the definition was last modified. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> modifyTime_ {};
        // The task name.
        shared_ptr<string> name_ {};
        // The ID of the DataWorks workspace where the task runs. This is different from the build asset scope specified by Input.ProjectIds.
        shared_ptr<int64_t> projectId_ {};
        // The resource group and Builder compute specifications for task execution.
        shared_ptr<Tasks::RuntimeResource> runtimeResource_ {};
        // The stable task ID.
        shared_ptr<string> taskId_ {};
        // The manual or periodic trigger configuration.
        shared_ptr<Tasks::Trigger> trigger_ {};
        // The task type. Valid values: PROJECT_SPACE_BUILD, SEMANTIC_GRAPH, DOCUMENT_GRAPH, DOCUMENT_SYNC, DOCUMENT_SYNC_AND_GRAPH, and SEMANTIC_MODEL. SEMANTIC_MODEL is used only for YAML import.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->nextToken_ == nullptr
        && this->tasks_ == nullptr; };
      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // tasks Field Functions 
      bool hasTasks() const { return this->tasks_ != nullptr;};
      void deleteTasks() { this->tasks_ = nullptr;};
      inline const vector<Data::Tasks> & getTasks() const { DARABONBA_PTR_GET_CONST(tasks_, vector<Data::Tasks>) };
      inline vector<Data::Tasks> getTasks() { DARABONBA_PTR_GET(tasks_, vector<Data::Tasks>) };
      inline Data& setTasks(const vector<Data::Tasks> & tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };
      inline Data& setTasks(vector<Data::Tasks> && tasks) { DARABONBA_PTR_SET_RVALUE(tasks_, tasks) };


    protected:
      // The pagination token for the next page. The value is null if no next page exists.
      shared_ptr<string> nextToken_ {};
      // The knowledge objects that you have permission to read on the current page.
      shared_ptr<vector<Data::Tasks>> tasks_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListKnowledgeBaseBuildTasksResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListKnowledgeBaseBuildTasksResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListKnowledgeBaseBuildTasksResponseBody::Data) };
    inline ListKnowledgeBaseBuildTasksResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListKnowledgeBaseBuildTasksResponseBody::Data) };
    inline ListKnowledgeBaseBuildTasksResponseBody& setData(const ListKnowledgeBaseBuildTasksResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListKnowledgeBaseBuildTasksResponseBody& setData(ListKnowledgeBaseBuildTasksResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListKnowledgeBaseBuildTasksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListKnowledgeBaseBuildTasksResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListKnowledgeBaseBuildTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListKnowledgeBaseBuildTasksResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business error code. You can use this code to determine the error type when a request fails.
    shared_ptr<string> code_ {};
    // The business data returned when the request is successful.
    shared_ptr<ListKnowledgeBaseBuildTasksResponseBody::Data> data_ {};
    // The maximum number of entries per page.
    shared_ptr<int32_t> maxResults_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
