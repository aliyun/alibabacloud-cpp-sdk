// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINSTANCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINSTANCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListInstancesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListInstancesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageResult, pageResult_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListInstancesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageResult, pageResult_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListInstancesResponseBody() = default ;
    ListInstancesResponseBody(const ListInstancesResponseBody &) = default ;
    ListInstancesResponseBody(ListInstancesResponseBody &&) = default ;
    ListInstancesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListInstancesResponseBody() = default ;
    ListInstancesResponseBody& operator=(const ListInstancesResponseBody &) = default ;
    ListInstancesResponseBody& operator=(ListInstancesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageResult& obj) { 
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageResult& obj) { 
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageResult() = default ;
      PageResult(const PageResult &) = default ;
      PageResult(PageResult &&) = default ;
      PageResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageResult() = default ;
      PageResult& operator=(const PageResult &) = default ;
      PageResult& operator=(PageResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Data : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Data& obj) { 
          DARABONBA_PTR_TO_JSON(AutoRetryTimes, autoRetryTimes_);
          DARABONBA_PTR_TO_JSON(BelongBaselineName, belongBaselineName_);
          DARABONBA_PTR_TO_JSON(BizDate, bizDate_);
          DARABONBA_PTR_TO_JSON(DueTime, dueTime_);
          DARABONBA_PTR_TO_JSON(Duration, duration_);
          DARABONBA_PTR_TO_JSON(EndExecuteTime, endExecuteTime_);
          DARABONBA_PTR_TO_JSON(ExtendInfo, extendInfo_);
          DARABONBA_PTR_TO_JSON(HasRelatedBaseline, hasRelatedBaseline_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(InNonSchedulePeriod, inNonSchedulePeriod_);
          DARABONBA_PTR_TO_JSON(Index, index_);
          DARABONBA_PTR_TO_JSON(NodeInfo, nodeInfo_);
          DARABONBA_PTR_TO_JSON(RetryTimes, retryTimes_);
          DARABONBA_PTR_TO_JSON(ScheduleInPeriod, scheduleInPeriod_);
          DARABONBA_PTR_TO_JSON(StartExecuteTime, startExecuteTime_);
          DARABONBA_PTR_TO_JSON(StatusList, statusList_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Data& obj) { 
          DARABONBA_PTR_FROM_JSON(AutoRetryTimes, autoRetryTimes_);
          DARABONBA_PTR_FROM_JSON(BelongBaselineName, belongBaselineName_);
          DARABONBA_PTR_FROM_JSON(BizDate, bizDate_);
          DARABONBA_PTR_FROM_JSON(DueTime, dueTime_);
          DARABONBA_PTR_FROM_JSON(Duration, duration_);
          DARABONBA_PTR_FROM_JSON(EndExecuteTime, endExecuteTime_);
          DARABONBA_PTR_FROM_JSON(ExtendInfo, extendInfo_);
          DARABONBA_PTR_FROM_JSON(HasRelatedBaseline, hasRelatedBaseline_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(InNonSchedulePeriod, inNonSchedulePeriod_);
          DARABONBA_PTR_FROM_JSON(Index, index_);
          DARABONBA_PTR_FROM_JSON(NodeInfo, nodeInfo_);
          DARABONBA_PTR_FROM_JSON(RetryTimes, retryTimes_);
          DARABONBA_PTR_FROM_JSON(ScheduleInPeriod, scheduleInPeriod_);
          DARABONBA_PTR_FROM_JSON(StartExecuteTime, startExecuteTime_);
          DARABONBA_PTR_FROM_JSON(StatusList, statusList_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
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
        class NodeInfo : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NodeInfo& obj) { 
            DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
            DARABONBA_PTR_TO_JSON(BizUnitName, bizUnitName_);
            DARABONBA_PTR_TO_JSON(BriefResourceGroupDto, briefResourceGroupDto_);
            DARABONBA_PTR_TO_JSON(ConfigBriefResourceGroupDto, configBriefResourceGroupDto_);
            DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
            DARABONBA_PTR_TO_JSON(Creator, creator_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(DirectoryConfig, directoryConfig_);
            DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
            DARABONBA_PTR_TO_JSON(From, from_);
            DARABONBA_PTR_TO_JSON(HasDev, hasDev_);
            DARABONBA_PTR_TO_JSON(HasProd, hasProd_);
            DARABONBA_PTR_TO_JSON(HttpPath, httpPath_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(LastModifiedTime, lastModifiedTime_);
            DARABONBA_PTR_TO_JSON(Modifier, modifier_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(NodeTaskTagList, nodeTaskTagList_);
            DARABONBA_PTR_TO_JSON(OutputTables, outputTables_);
            DARABONBA_PTR_TO_JSON(OwnerList, ownerList_);
            DARABONBA_PTR_TO_JSON(PriorityList, priorityList_);
            DARABONBA_PTR_TO_JSON(ProcessWays, processWays_);
            DARABONBA_PTR_TO_JSON(ProjectDTO, projectDTO_);
            DARABONBA_PTR_TO_JSON(ResourceGroupList, resourceGroupList_);
            DARABONBA_PTR_TO_JSON(SchedulePaused, schedulePaused_);
            DARABONBA_PTR_TO_JSON(SchedulePeriodList, schedulePeriodList_);
            DARABONBA_PTR_TO_JSON(SourceSystems, sourceSystems_);
            DARABONBA_PTR_TO_JSON(SubDetailType, subDetailType_);
            DARABONBA_PTR_TO_JSON(Tag, tag_);
            DARABONBA_PTR_TO_JSON(TaskGroup, taskGroup_);
            DARABONBA_PTR_TO_JSON(TaskTagIdList, taskTagIdList_);
            DARABONBA_PTR_TO_JSON(Tenant, tenant_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, NodeInfo& obj) { 
            DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
            DARABONBA_PTR_FROM_JSON(BizUnitName, bizUnitName_);
            DARABONBA_PTR_FROM_JSON(BriefResourceGroupDto, briefResourceGroupDto_);
            DARABONBA_PTR_FROM_JSON(ConfigBriefResourceGroupDto, configBriefResourceGroupDto_);
            DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
            DARABONBA_PTR_FROM_JSON(Creator, creator_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(DirectoryConfig, directoryConfig_);
            DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
            DARABONBA_PTR_FROM_JSON(From, from_);
            DARABONBA_PTR_FROM_JSON(HasDev, hasDev_);
            DARABONBA_PTR_FROM_JSON(HasProd, hasProd_);
            DARABONBA_PTR_FROM_JSON(HttpPath, httpPath_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(LastModifiedTime, lastModifiedTime_);
            DARABONBA_PTR_FROM_JSON(Modifier, modifier_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(NodeTaskTagList, nodeTaskTagList_);
            DARABONBA_PTR_FROM_JSON(OutputTables, outputTables_);
            DARABONBA_PTR_FROM_JSON(OwnerList, ownerList_);
            DARABONBA_PTR_FROM_JSON(PriorityList, priorityList_);
            DARABONBA_PTR_FROM_JSON(ProcessWays, processWays_);
            DARABONBA_PTR_FROM_JSON(ProjectDTO, projectDTO_);
            DARABONBA_PTR_FROM_JSON(ResourceGroupList, resourceGroupList_);
            DARABONBA_PTR_FROM_JSON(SchedulePaused, schedulePaused_);
            DARABONBA_PTR_FROM_JSON(SchedulePeriodList, schedulePeriodList_);
            DARABONBA_PTR_FROM_JSON(SourceSystems, sourceSystems_);
            DARABONBA_PTR_FROM_JSON(SubDetailType, subDetailType_);
            DARABONBA_PTR_FROM_JSON(Tag, tag_);
            DARABONBA_PTR_FROM_JSON(TaskGroup, taskGroup_);
            DARABONBA_PTR_FROM_JSON(TaskTagIdList, taskTagIdList_);
            DARABONBA_PTR_FROM_JSON(Tenant, tenant_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          NodeInfo() = default ;
          NodeInfo(const NodeInfo &) = default ;
          NodeInfo(NodeInfo &&) = default ;
          NodeInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NodeInfo() = default ;
          NodeInfo& operator=(const NodeInfo &) = default ;
          NodeInfo& operator=(NodeInfo &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ProjectDTO : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ProjectDTO& obj) { 
              DARABONBA_PTR_TO_JSON(ModeEnum, modeEnum_);
              DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
              DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
              DARABONBA_PTR_TO_JSON(ProjectNameCn, projectNameCn_);
              DARABONBA_PTR_TO_JSON(ProjectType, projectType_);
            };
            friend void from_json(const Darabonba::Json& j, ProjectDTO& obj) { 
              DARABONBA_PTR_FROM_JSON(ModeEnum, modeEnum_);
              DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
              DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
              DARABONBA_PTR_FROM_JSON(ProjectNameCn, projectNameCn_);
              DARABONBA_PTR_FROM_JSON(ProjectType, projectType_);
            };
            ProjectDTO() = default ;
            ProjectDTO(const ProjectDTO &) = default ;
            ProjectDTO(ProjectDTO &&) = default ;
            ProjectDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ProjectDTO() = default ;
            ProjectDTO& operator=(const ProjectDTO &) = default ;
            ProjectDTO& operator=(ProjectDTO &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->modeEnum_ == nullptr
        && this->projectId_ == nullptr && this->projectName_ == nullptr && this->projectNameCn_ == nullptr && this->projectType_ == nullptr; };
            // modeEnum Field Functions 
            bool hasModeEnum() const { return this->modeEnum_ != nullptr;};
            void deleteModeEnum() { this->modeEnum_ = nullptr;};
            inline string getModeEnum() const { DARABONBA_PTR_GET_DEFAULT(modeEnum_, "") };
            inline ProjectDTO& setModeEnum(string modeEnum) { DARABONBA_PTR_SET_VALUE(modeEnum_, modeEnum) };


            // projectId Field Functions 
            bool hasProjectId() const { return this->projectId_ != nullptr;};
            void deleteProjectId() { this->projectId_ = nullptr;};
            inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
            inline ProjectDTO& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


            // projectName Field Functions 
            bool hasProjectName() const { return this->projectName_ != nullptr;};
            void deleteProjectName() { this->projectName_ = nullptr;};
            inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
            inline ProjectDTO& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


            // projectNameCn Field Functions 
            bool hasProjectNameCn() const { return this->projectNameCn_ != nullptr;};
            void deleteProjectNameCn() { this->projectNameCn_ = nullptr;};
            inline string getProjectNameCn() const { DARABONBA_PTR_GET_DEFAULT(projectNameCn_, "") };
            inline ProjectDTO& setProjectNameCn(string projectNameCn) { DARABONBA_PTR_SET_VALUE(projectNameCn_, projectNameCn) };


            // projectType Field Functions 
            bool hasProjectType() const { return this->projectType_ != nullptr;};
            void deleteProjectType() { this->projectType_ = nullptr;};
            inline string getProjectType() const { DARABONBA_PTR_GET_DEFAULT(projectType_, "") };
            inline ProjectDTO& setProjectType(string projectType) { DARABONBA_PTR_SET_VALUE(projectType_, projectType) };


          protected:
            // The project mode.
            shared_ptr<string> modeEnum_ {};
            // The project ID.
            shared_ptr<int64_t> projectId_ {};
            // The project name.
            shared_ptr<string> projectName_ {};
            // The Chinese project name.
            shared_ptr<string> projectNameCn_ {};
            // The project type.
            shared_ptr<string> projectType_ {};
          };

          class OwnerList : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const OwnerList& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, OwnerList& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            OwnerList() = default ;
            OwnerList(const OwnerList &) = default ;
            OwnerList(OwnerList &&) = default ;
            OwnerList(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~OwnerList() = default ;
            OwnerList& operator=(const OwnerList &) = default ;
            OwnerList& operator=(OwnerList &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline OwnerList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline OwnerList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The user ID.
            shared_ptr<string> id_ {};
            // The username.
            shared_ptr<string> name_ {};
          };

          class NodeTaskTagList : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const NodeTaskTagList& obj) { 
              DARABONBA_PTR_TO_JSON(TagId, tagId_);
              DARABONBA_PTR_TO_JSON(TaskTagName, taskTagName_);
            };
            friend void from_json(const Darabonba::Json& j, NodeTaskTagList& obj) { 
              DARABONBA_PTR_FROM_JSON(TagId, tagId_);
              DARABONBA_PTR_FROM_JSON(TaskTagName, taskTagName_);
            };
            NodeTaskTagList() = default ;
            NodeTaskTagList(const NodeTaskTagList &) = default ;
            NodeTaskTagList(NodeTaskTagList &&) = default ;
            NodeTaskTagList(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~NodeTaskTagList() = default ;
            NodeTaskTagList& operator=(const NodeTaskTagList &) = default ;
            NodeTaskTagList& operator=(NodeTaskTagList &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->tagId_ == nullptr
        && this->taskTagName_ == nullptr; };
            // tagId Field Functions 
            bool hasTagId() const { return this->tagId_ != nullptr;};
            void deleteTagId() { this->tagId_ = nullptr;};
            inline int64_t getTagId() const { DARABONBA_PTR_GET_DEFAULT(tagId_, 0L) };
            inline NodeTaskTagList& setTagId(int64_t tagId) { DARABONBA_PTR_SET_VALUE(tagId_, tagId) };


            // taskTagName Field Functions 
            bool hasTaskTagName() const { return this->taskTagName_ != nullptr;};
            void deleteTaskTagName() { this->taskTagName_ = nullptr;};
            inline string getTaskTagName() const { DARABONBA_PTR_GET_DEFAULT(taskTagName_, "") };
            inline NodeTaskTagList& setTaskTagName(string taskTagName) { DARABONBA_PTR_SET_VALUE(taskTagName_, taskTagName) };


          protected:
            // The tag ID.
            shared_ptr<int64_t> tagId_ {};
            // The task tag name.
            shared_ptr<string> taskTagName_ {};
          };

          class Modifier : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Modifier& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Modifier& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Modifier() = default ;
            Modifier(const Modifier &) = default ;
            Modifier(Modifier &&) = default ;
            Modifier(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Modifier() = default ;
            Modifier& operator=(const Modifier &) = default ;
            Modifier& operator=(Modifier &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Modifier& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Modifier& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The username.
            shared_ptr<string> id_ {};
            // The username.
            shared_ptr<string> name_ {};
          };

          class DirectoryConfig : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DirectoryConfig& obj) { 
              DARABONBA_PTR_TO_JSON(Directory, directory_);
              DARABONBA_PTR_TO_JSON(TreeNodeCategory, treeNodeCategory_);
            };
            friend void from_json(const Darabonba::Json& j, DirectoryConfig& obj) { 
              DARABONBA_PTR_FROM_JSON(Directory, directory_);
              DARABONBA_PTR_FROM_JSON(TreeNodeCategory, treeNodeCategory_);
            };
            DirectoryConfig() = default ;
            DirectoryConfig(const DirectoryConfig &) = default ;
            DirectoryConfig(DirectoryConfig &&) = default ;
            DirectoryConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DirectoryConfig() = default ;
            DirectoryConfig& operator=(const DirectoryConfig &) = default ;
            DirectoryConfig& operator=(DirectoryConfig &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->directory_ == nullptr
        && this->treeNodeCategory_ == nullptr; };
            // directory Field Functions 
            bool hasDirectory() const { return this->directory_ != nullptr;};
            void deleteDirectory() { this->directory_ = nullptr;};
            inline string getDirectory() const { DARABONBA_PTR_GET_DEFAULT(directory_, "") };
            inline DirectoryConfig& setDirectory(string directory) { DARABONBA_PTR_SET_VALUE(directory_, directory) };


            // treeNodeCategory Field Functions 
            bool hasTreeNodeCategory() const { return this->treeNodeCategory_ != nullptr;};
            void deleteTreeNodeCategory() { this->treeNodeCategory_ = nullptr;};
            inline int32_t getTreeNodeCategory() const { DARABONBA_PTR_GET_DEFAULT(treeNodeCategory_, 0) };
            inline DirectoryConfig& setTreeNodeCategory(int32_t treeNodeCategory) { DARABONBA_PTR_SET_VALUE(treeNodeCategory_, treeNodeCategory) };


          protected:
            // The directory path.
            shared_ptr<string> directory_ {};
            // The menu tree type, which is consistent with the enumeration defined in the resource subdomain.
            shared_ptr<int32_t> treeNodeCategory_ {};
          };

          class Creator : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Creator& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Creator& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Creator() = default ;
            Creator(const Creator &) = default ;
            Creator(Creator &&) = default ;
            Creator(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Creator() = default ;
            Creator& operator=(const Creator &) = default ;
            Creator& operator=(Creator &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Creator& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Creator& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The user ID.
            shared_ptr<string> id_ {};
            // The username.
            shared_ptr<string> name_ {};
          };

          class ConfigBriefResourceGroupDto : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ConfigBriefResourceGroupDto& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Status, status_);
            };
            friend void from_json(const Darabonba::Json& j, ConfigBriefResourceGroupDto& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
            };
            ConfigBriefResourceGroupDto() = default ;
            ConfigBriefResourceGroupDto(const ConfigBriefResourceGroupDto &) = default ;
            ConfigBriefResourceGroupDto(ConfigBriefResourceGroupDto &&) = default ;
            ConfigBriefResourceGroupDto(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ConfigBriefResourceGroupDto() = default ;
            ConfigBriefResourceGroupDto& operator=(const ConfigBriefResourceGroupDto &) = default ;
            ConfigBriefResourceGroupDto& operator=(ConfigBriefResourceGroupDto &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr && this->status_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline ConfigBriefResourceGroupDto& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline ConfigBriefResourceGroupDto& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline ConfigBriefResourceGroupDto& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          protected:
            // The resource group ID.
            shared_ptr<string> id_ {};
            // The resource group name.
            shared_ptr<string> name_ {};
            // The resource group status.
            shared_ptr<string> status_ {};
          };

          class BriefResourceGroupDto : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const BriefResourceGroupDto& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Status, status_);
            };
            friend void from_json(const Darabonba::Json& j, BriefResourceGroupDto& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
            };
            BriefResourceGroupDto() = default ;
            BriefResourceGroupDto(const BriefResourceGroupDto &) = default ;
            BriefResourceGroupDto(BriefResourceGroupDto &&) = default ;
            BriefResourceGroupDto(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~BriefResourceGroupDto() = default ;
            BriefResourceGroupDto& operator=(const BriefResourceGroupDto &) = default ;
            BriefResourceGroupDto& operator=(BriefResourceGroupDto &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr && this->status_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline BriefResourceGroupDto& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline BriefResourceGroupDto& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline BriefResourceGroupDto& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          protected:
            // The resource group ID.
            shared_ptr<string> id_ {};
            // The resource group name.
            shared_ptr<string> name_ {};
            // The resource group status.
            shared_ptr<string> status_ {};
          };

          virtual bool empty() const override { return this->bizUnitId_ == nullptr
        && this->bizUnitName_ == nullptr && this->briefResourceGroupDto_ == nullptr && this->configBriefResourceGroupDto_ == nullptr && this->createTime_ == nullptr && this->creator_ == nullptr
        && this->description_ == nullptr && this->directoryConfig_ == nullptr && this->dryRun_ == nullptr && this->from_ == nullptr && this->hasDev_ == nullptr
        && this->hasProd_ == nullptr && this->httpPath_ == nullptr && this->id_ == nullptr && this->lastModifiedTime_ == nullptr && this->modifier_ == nullptr
        && this->name_ == nullptr && this->nodeTaskTagList_ == nullptr && this->outputTables_ == nullptr && this->ownerList_ == nullptr && this->priorityList_ == nullptr
        && this->processWays_ == nullptr && this->projectDTO_ == nullptr && this->resourceGroupList_ == nullptr && this->schedulePaused_ == nullptr && this->schedulePeriodList_ == nullptr
        && this->sourceSystems_ == nullptr && this->subDetailType_ == nullptr && this->tag_ == nullptr && this->taskGroup_ == nullptr && this->taskTagIdList_ == nullptr
        && this->tenant_ == nullptr && this->type_ == nullptr; };
          // bizUnitId Field Functions 
          bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
          void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
          inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
          inline NodeInfo& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


          // bizUnitName Field Functions 
          bool hasBizUnitName() const { return this->bizUnitName_ != nullptr;};
          void deleteBizUnitName() { this->bizUnitName_ = nullptr;};
          inline string getBizUnitName() const { DARABONBA_PTR_GET_DEFAULT(bizUnitName_, "") };
          inline NodeInfo& setBizUnitName(string bizUnitName) { DARABONBA_PTR_SET_VALUE(bizUnitName_, bizUnitName) };


          // briefResourceGroupDto Field Functions 
          bool hasBriefResourceGroupDto() const { return this->briefResourceGroupDto_ != nullptr;};
          void deleteBriefResourceGroupDto() { this->briefResourceGroupDto_ = nullptr;};
          inline const NodeInfo::BriefResourceGroupDto & getBriefResourceGroupDto() const { DARABONBA_PTR_GET_CONST(briefResourceGroupDto_, NodeInfo::BriefResourceGroupDto) };
          inline NodeInfo::BriefResourceGroupDto getBriefResourceGroupDto() { DARABONBA_PTR_GET(briefResourceGroupDto_, NodeInfo::BriefResourceGroupDto) };
          inline NodeInfo& setBriefResourceGroupDto(const NodeInfo::BriefResourceGroupDto & briefResourceGroupDto) { DARABONBA_PTR_SET_VALUE(briefResourceGroupDto_, briefResourceGroupDto) };
          inline NodeInfo& setBriefResourceGroupDto(NodeInfo::BriefResourceGroupDto && briefResourceGroupDto) { DARABONBA_PTR_SET_RVALUE(briefResourceGroupDto_, briefResourceGroupDto) };


          // configBriefResourceGroupDto Field Functions 
          bool hasConfigBriefResourceGroupDto() const { return this->configBriefResourceGroupDto_ != nullptr;};
          void deleteConfigBriefResourceGroupDto() { this->configBriefResourceGroupDto_ = nullptr;};
          inline const NodeInfo::ConfigBriefResourceGroupDto & getConfigBriefResourceGroupDto() const { DARABONBA_PTR_GET_CONST(configBriefResourceGroupDto_, NodeInfo::ConfigBriefResourceGroupDto) };
          inline NodeInfo::ConfigBriefResourceGroupDto getConfigBriefResourceGroupDto() { DARABONBA_PTR_GET(configBriefResourceGroupDto_, NodeInfo::ConfigBriefResourceGroupDto) };
          inline NodeInfo& setConfigBriefResourceGroupDto(const NodeInfo::ConfigBriefResourceGroupDto & configBriefResourceGroupDto) { DARABONBA_PTR_SET_VALUE(configBriefResourceGroupDto_, configBriefResourceGroupDto) };
          inline NodeInfo& setConfigBriefResourceGroupDto(NodeInfo::ConfigBriefResourceGroupDto && configBriefResourceGroupDto) { DARABONBA_PTR_SET_RVALUE(configBriefResourceGroupDto_, configBriefResourceGroupDto) };


          // createTime Field Functions 
          bool hasCreateTime() const { return this->createTime_ != nullptr;};
          void deleteCreateTime() { this->createTime_ = nullptr;};
          inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
          inline NodeInfo& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


          // creator Field Functions 
          bool hasCreator() const { return this->creator_ != nullptr;};
          void deleteCreator() { this->creator_ = nullptr;};
          inline const NodeInfo::Creator & getCreator() const { DARABONBA_PTR_GET_CONST(creator_, NodeInfo::Creator) };
          inline NodeInfo::Creator getCreator() { DARABONBA_PTR_GET(creator_, NodeInfo::Creator) };
          inline NodeInfo& setCreator(const NodeInfo::Creator & creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };
          inline NodeInfo& setCreator(NodeInfo::Creator && creator) { DARABONBA_PTR_SET_RVALUE(creator_, creator) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline NodeInfo& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // directoryConfig Field Functions 
          bool hasDirectoryConfig() const { return this->directoryConfig_ != nullptr;};
          void deleteDirectoryConfig() { this->directoryConfig_ = nullptr;};
          inline const NodeInfo::DirectoryConfig & getDirectoryConfig() const { DARABONBA_PTR_GET_CONST(directoryConfig_, NodeInfo::DirectoryConfig) };
          inline NodeInfo::DirectoryConfig getDirectoryConfig() { DARABONBA_PTR_GET(directoryConfig_, NodeInfo::DirectoryConfig) };
          inline NodeInfo& setDirectoryConfig(const NodeInfo::DirectoryConfig & directoryConfig) { DARABONBA_PTR_SET_VALUE(directoryConfig_, directoryConfig) };
          inline NodeInfo& setDirectoryConfig(NodeInfo::DirectoryConfig && directoryConfig) { DARABONBA_PTR_SET_RVALUE(directoryConfig_, directoryConfig) };


          // dryRun Field Functions 
          bool hasDryRun() const { return this->dryRun_ != nullptr;};
          void deleteDryRun() { this->dryRun_ = nullptr;};
          inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
          inline NodeInfo& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


          // from Field Functions 
          bool hasFrom() const { return this->from_ != nullptr;};
          void deleteFrom() { this->from_ = nullptr;};
          inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
          inline NodeInfo& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


          // hasDev Field Functions 
          bool hasHasDev() const { return this->hasDev_ != nullptr;};
          void deleteHasDev() { this->hasDev_ = nullptr;};
          inline bool getHasDev() const { DARABONBA_PTR_GET_DEFAULT(hasDev_, false) };
          inline NodeInfo& setHasDev(bool hasDev) { DARABONBA_PTR_SET_VALUE(hasDev_, hasDev) };


          // hasProd Field Functions 
          bool hasHasProd() const { return this->hasProd_ != nullptr;};
          void deleteHasProd() { this->hasProd_ = nullptr;};
          inline bool getHasProd() const { DARABONBA_PTR_GET_DEFAULT(hasProd_, false) };
          inline NodeInfo& setHasProd(bool hasProd) { DARABONBA_PTR_SET_VALUE(hasProd_, hasProd) };


          // httpPath Field Functions 
          bool hasHttpPath() const { return this->httpPath_ != nullptr;};
          void deleteHttpPath() { this->httpPath_ = nullptr;};
          inline string getHttpPath() const { DARABONBA_PTR_GET_DEFAULT(httpPath_, "") };
          inline NodeInfo& setHttpPath(string httpPath) { DARABONBA_PTR_SET_VALUE(httpPath_, httpPath) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline NodeInfo& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // lastModifiedTime Field Functions 
          bool hasLastModifiedTime() const { return this->lastModifiedTime_ != nullptr;};
          void deleteLastModifiedTime() { this->lastModifiedTime_ = nullptr;};
          inline string getLastModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifiedTime_, "") };
          inline NodeInfo& setLastModifiedTime(string lastModifiedTime) { DARABONBA_PTR_SET_VALUE(lastModifiedTime_, lastModifiedTime) };


          // modifier Field Functions 
          bool hasModifier() const { return this->modifier_ != nullptr;};
          void deleteModifier() { this->modifier_ = nullptr;};
          inline const NodeInfo::Modifier & getModifier() const { DARABONBA_PTR_GET_CONST(modifier_, NodeInfo::Modifier) };
          inline NodeInfo::Modifier getModifier() { DARABONBA_PTR_GET(modifier_, NodeInfo::Modifier) };
          inline NodeInfo& setModifier(const NodeInfo::Modifier & modifier) { DARABONBA_PTR_SET_VALUE(modifier_, modifier) };
          inline NodeInfo& setModifier(NodeInfo::Modifier && modifier) { DARABONBA_PTR_SET_RVALUE(modifier_, modifier) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline NodeInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // nodeTaskTagList Field Functions 
          bool hasNodeTaskTagList() const { return this->nodeTaskTagList_ != nullptr;};
          void deleteNodeTaskTagList() { this->nodeTaskTagList_ = nullptr;};
          inline const vector<NodeInfo::NodeTaskTagList> & getNodeTaskTagList() const { DARABONBA_PTR_GET_CONST(nodeTaskTagList_, vector<NodeInfo::NodeTaskTagList>) };
          inline vector<NodeInfo::NodeTaskTagList> getNodeTaskTagList() { DARABONBA_PTR_GET(nodeTaskTagList_, vector<NodeInfo::NodeTaskTagList>) };
          inline NodeInfo& setNodeTaskTagList(const vector<NodeInfo::NodeTaskTagList> & nodeTaskTagList) { DARABONBA_PTR_SET_VALUE(nodeTaskTagList_, nodeTaskTagList) };
          inline NodeInfo& setNodeTaskTagList(vector<NodeInfo::NodeTaskTagList> && nodeTaskTagList) { DARABONBA_PTR_SET_RVALUE(nodeTaskTagList_, nodeTaskTagList) };


          // outputTables Field Functions 
          bool hasOutputTables() const { return this->outputTables_ != nullptr;};
          void deleteOutputTables() { this->outputTables_ = nullptr;};
          inline const vector<string> & getOutputTables() const { DARABONBA_PTR_GET_CONST(outputTables_, vector<string>) };
          inline vector<string> getOutputTables() { DARABONBA_PTR_GET(outputTables_, vector<string>) };
          inline NodeInfo& setOutputTables(const vector<string> & outputTables) { DARABONBA_PTR_SET_VALUE(outputTables_, outputTables) };
          inline NodeInfo& setOutputTables(vector<string> && outputTables) { DARABONBA_PTR_SET_RVALUE(outputTables_, outputTables) };


          // ownerList Field Functions 
          bool hasOwnerList() const { return this->ownerList_ != nullptr;};
          void deleteOwnerList() { this->ownerList_ = nullptr;};
          inline const vector<NodeInfo::OwnerList> & getOwnerList() const { DARABONBA_PTR_GET_CONST(ownerList_, vector<NodeInfo::OwnerList>) };
          inline vector<NodeInfo::OwnerList> getOwnerList() { DARABONBA_PTR_GET(ownerList_, vector<NodeInfo::OwnerList>) };
          inline NodeInfo& setOwnerList(const vector<NodeInfo::OwnerList> & ownerList) { DARABONBA_PTR_SET_VALUE(ownerList_, ownerList) };
          inline NodeInfo& setOwnerList(vector<NodeInfo::OwnerList> && ownerList) { DARABONBA_PTR_SET_RVALUE(ownerList_, ownerList) };


          // priorityList Field Functions 
          bool hasPriorityList() const { return this->priorityList_ != nullptr;};
          void deletePriorityList() { this->priorityList_ = nullptr;};
          inline const vector<string> & getPriorityList() const { DARABONBA_PTR_GET_CONST(priorityList_, vector<string>) };
          inline vector<string> getPriorityList() { DARABONBA_PTR_GET(priorityList_, vector<string>) };
          inline NodeInfo& setPriorityList(const vector<string> & priorityList) { DARABONBA_PTR_SET_VALUE(priorityList_, priorityList) };
          inline NodeInfo& setPriorityList(vector<string> && priorityList) { DARABONBA_PTR_SET_RVALUE(priorityList_, priorityList) };


          // processWays Field Functions 
          bool hasProcessWays() const { return this->processWays_ != nullptr;};
          void deleteProcessWays() { this->processWays_ = nullptr;};
          inline const vector<string> & getProcessWays() const { DARABONBA_PTR_GET_CONST(processWays_, vector<string>) };
          inline vector<string> getProcessWays() { DARABONBA_PTR_GET(processWays_, vector<string>) };
          inline NodeInfo& setProcessWays(const vector<string> & processWays) { DARABONBA_PTR_SET_VALUE(processWays_, processWays) };
          inline NodeInfo& setProcessWays(vector<string> && processWays) { DARABONBA_PTR_SET_RVALUE(processWays_, processWays) };


          // projectDTO Field Functions 
          bool hasProjectDTO() const { return this->projectDTO_ != nullptr;};
          void deleteProjectDTO() { this->projectDTO_ = nullptr;};
          inline const NodeInfo::ProjectDTO & getProjectDTO() const { DARABONBA_PTR_GET_CONST(projectDTO_, NodeInfo::ProjectDTO) };
          inline NodeInfo::ProjectDTO getProjectDTO() { DARABONBA_PTR_GET(projectDTO_, NodeInfo::ProjectDTO) };
          inline NodeInfo& setProjectDTO(const NodeInfo::ProjectDTO & projectDTO) { DARABONBA_PTR_SET_VALUE(projectDTO_, projectDTO) };
          inline NodeInfo& setProjectDTO(NodeInfo::ProjectDTO && projectDTO) { DARABONBA_PTR_SET_RVALUE(projectDTO_, projectDTO) };


          // resourceGroupList Field Functions 
          bool hasResourceGroupList() const { return this->resourceGroupList_ != nullptr;};
          void deleteResourceGroupList() { this->resourceGroupList_ = nullptr;};
          inline const vector<string> & getResourceGroupList() const { DARABONBA_PTR_GET_CONST(resourceGroupList_, vector<string>) };
          inline vector<string> getResourceGroupList() { DARABONBA_PTR_GET(resourceGroupList_, vector<string>) };
          inline NodeInfo& setResourceGroupList(const vector<string> & resourceGroupList) { DARABONBA_PTR_SET_VALUE(resourceGroupList_, resourceGroupList) };
          inline NodeInfo& setResourceGroupList(vector<string> && resourceGroupList) { DARABONBA_PTR_SET_RVALUE(resourceGroupList_, resourceGroupList) };


          // schedulePaused Field Functions 
          bool hasSchedulePaused() const { return this->schedulePaused_ != nullptr;};
          void deleteSchedulePaused() { this->schedulePaused_ = nullptr;};
          inline bool getSchedulePaused() const { DARABONBA_PTR_GET_DEFAULT(schedulePaused_, false) };
          inline NodeInfo& setSchedulePaused(bool schedulePaused) { DARABONBA_PTR_SET_VALUE(schedulePaused_, schedulePaused) };


          // schedulePeriodList Field Functions 
          bool hasSchedulePeriodList() const { return this->schedulePeriodList_ != nullptr;};
          void deleteSchedulePeriodList() { this->schedulePeriodList_ = nullptr;};
          inline const vector<string> & getSchedulePeriodList() const { DARABONBA_PTR_GET_CONST(schedulePeriodList_, vector<string>) };
          inline vector<string> getSchedulePeriodList() { DARABONBA_PTR_GET(schedulePeriodList_, vector<string>) };
          inline NodeInfo& setSchedulePeriodList(const vector<string> & schedulePeriodList) { DARABONBA_PTR_SET_VALUE(schedulePeriodList_, schedulePeriodList) };
          inline NodeInfo& setSchedulePeriodList(vector<string> && schedulePeriodList) { DARABONBA_PTR_SET_RVALUE(schedulePeriodList_, schedulePeriodList) };


          // sourceSystems Field Functions 
          bool hasSourceSystems() const { return this->sourceSystems_ != nullptr;};
          void deleteSourceSystems() { this->sourceSystems_ = nullptr;};
          inline const vector<string> & getSourceSystems() const { DARABONBA_PTR_GET_CONST(sourceSystems_, vector<string>) };
          inline vector<string> getSourceSystems() { DARABONBA_PTR_GET(sourceSystems_, vector<string>) };
          inline NodeInfo& setSourceSystems(const vector<string> & sourceSystems) { DARABONBA_PTR_SET_VALUE(sourceSystems_, sourceSystems) };
          inline NodeInfo& setSourceSystems(vector<string> && sourceSystems) { DARABONBA_PTR_SET_RVALUE(sourceSystems_, sourceSystems) };


          // subDetailType Field Functions 
          bool hasSubDetailType() const { return this->subDetailType_ != nullptr;};
          void deleteSubDetailType() { this->subDetailType_ = nullptr;};
          inline string getSubDetailType() const { DARABONBA_PTR_GET_DEFAULT(subDetailType_, "") };
          inline NodeInfo& setSubDetailType(string subDetailType) { DARABONBA_PTR_SET_VALUE(subDetailType_, subDetailType) };


          // tag Field Functions 
          bool hasTag() const { return this->tag_ != nullptr;};
          void deleteTag() { this->tag_ = nullptr;};
          inline string getTag() const { DARABONBA_PTR_GET_DEFAULT(tag_, "") };
          inline NodeInfo& setTag(string tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };


          // taskGroup Field Functions 
          bool hasTaskGroup() const { return this->taskGroup_ != nullptr;};
          void deleteTaskGroup() { this->taskGroup_ = nullptr;};
          inline string getTaskGroup() const { DARABONBA_PTR_GET_DEFAULT(taskGroup_, "") };
          inline NodeInfo& setTaskGroup(string taskGroup) { DARABONBA_PTR_SET_VALUE(taskGroup_, taskGroup) };


          // taskTagIdList Field Functions 
          bool hasTaskTagIdList() const { return this->taskTagIdList_ != nullptr;};
          void deleteTaskTagIdList() { this->taskTagIdList_ = nullptr;};
          inline const vector<int64_t> & getTaskTagIdList() const { DARABONBA_PTR_GET_CONST(taskTagIdList_, vector<int64_t>) };
          inline vector<int64_t> getTaskTagIdList() { DARABONBA_PTR_GET(taskTagIdList_, vector<int64_t>) };
          inline NodeInfo& setTaskTagIdList(const vector<int64_t> & taskTagIdList) { DARABONBA_PTR_SET_VALUE(taskTagIdList_, taskTagIdList) };
          inline NodeInfo& setTaskTagIdList(vector<int64_t> && taskTagIdList) { DARABONBA_PTR_SET_RVALUE(taskTagIdList_, taskTagIdList) };


          // tenant Field Functions 
          bool hasTenant() const { return this->tenant_ != nullptr;};
          void deleteTenant() { this->tenant_ = nullptr;};
          inline int64_t getTenant() const { DARABONBA_PTR_GET_DEFAULT(tenant_, 0L) };
          inline NodeInfo& setTenant(int64_t tenant) { DARABONBA_PTR_SET_VALUE(tenant_, tenant) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline NodeInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The business unit ID.
          shared_ptr<int64_t> bizUnitId_ {};
          // The business unit.
          shared_ptr<string> bizUnitName_ {};
          // The resource group information.
          shared_ptr<NodeInfo::BriefResourceGroupDto> briefResourceGroupDto_ {};
          // The configured resource group information.
          shared_ptr<NodeInfo::ConfigBriefResourceGroupDto> configBriefResourceGroupDto_ {};
          // The creation time in the YYYY-MM-DD HH:mm:ss format.
          shared_ptr<string> createTime_ {};
          // The creator of the node.
          shared_ptr<NodeInfo::Creator> creator_ {};
          // The description of the node.
          shared_ptr<string> description_ {};
          // The directory configuration.
          shared_ptr<NodeInfo::DirectoryConfig> directoryConfig_ {};
          // Specifies whether dry-run mode is enabled.
          shared_ptr<bool> dryRun_ {};
          // The source of the node.
          shared_ptr<string> from_ {};
          // Specifies whether the development environment is available.
          shared_ptr<bool> hasDev_ {};
          // Specifies whether the production environment is available.
          shared_ptr<bool> hasProd_ {};
          // HTTP path
          shared_ptr<string> httpPath_ {};
          // The node ID.
          shared_ptr<string> id_ {};
          // The last modified time.
          shared_ptr<string> lastModifiedTime_ {};
          // The modifier.
          shared_ptr<NodeInfo::Modifier> modifier_ {};
          // The name of the node.
          shared_ptr<string> name_ {};
          // The task tag list.
          shared_ptr<vector<NodeInfo::NodeTaskTagList>> nodeTaskTagList_ {};
          // The output table information.
          shared_ptr<vector<string>> outputTables_ {};
          // The owner.
          shared_ptr<vector<NodeInfo::OwnerList>> ownerList_ {};
          // The priorities. Valid values:
          // - HIGHEST
          // - HIGH
          // - MIDDLE
          // - LOW
          // - LOWEST
          shared_ptr<vector<string>> priorityList_ {};
          // The processing method.
          shared_ptr<vector<string>> processWays_ {};
          // The project information.
          shared_ptr<NodeInfo::ProjectDTO> projectDTO_ {};
          // The resource groups used for running the node.
          shared_ptr<vector<string>> resourceGroupList_ {};
          // Specifies whether scheduling is paused.
          shared_ptr<bool> schedulePaused_ {};
          // The scheduling period.
          shared_ptr<vector<string>> schedulePeriodList_ {};
          // The source systems.
          shared_ptr<vector<string>> sourceSystems_ {};
          // The sub-business types. Valid values:
          // - MAX_COMPUTE_SQL
          // - HIVE_SQL
          // - SHELL
          // - PYTHON
          // - ONE_SERVICE_SQL
          // - DATABASE_SQL
          shared_ptr<string> subDetailType_ {};
          // The tag information.
          shared_ptr<string> tag_ {};
          // The task group.
          shared_ptr<string> taskGroup_ {};
          // The task tag ID list.
          shared_ptr<vector<int64_t>> taskTagIdList_ {};
          // The tenant ID.
          shared_ptr<int64_t> tenant_ {};
          // The business type of the node. Valid values:
          // - SCRIPT: script
          // - LOGICAL_TABLE: logical table
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->autoRetryTimes_ == nullptr
        && this->belongBaselineName_ == nullptr && this->bizDate_ == nullptr && this->dueTime_ == nullptr && this->duration_ == nullptr && this->endExecuteTime_ == nullptr
        && this->extendInfo_ == nullptr && this->hasRelatedBaseline_ == nullptr && this->id_ == nullptr && this->inNonSchedulePeriod_ == nullptr && this->index_ == nullptr
        && this->nodeInfo_ == nullptr && this->retryTimes_ == nullptr && this->scheduleInPeriod_ == nullptr && this->startExecuteTime_ == nullptr && this->statusList_ == nullptr
        && this->type_ == nullptr; };
        // autoRetryTimes Field Functions 
        bool hasAutoRetryTimes() const { return this->autoRetryTimes_ != nullptr;};
        void deleteAutoRetryTimes() { this->autoRetryTimes_ = nullptr;};
        inline int32_t getAutoRetryTimes() const { DARABONBA_PTR_GET_DEFAULT(autoRetryTimes_, 0) };
        inline Data& setAutoRetryTimes(int32_t autoRetryTimes) { DARABONBA_PTR_SET_VALUE(autoRetryTimes_, autoRetryTimes) };


        // belongBaselineName Field Functions 
        bool hasBelongBaselineName() const { return this->belongBaselineName_ != nullptr;};
        void deleteBelongBaselineName() { this->belongBaselineName_ = nullptr;};
        inline const vector<string> & getBelongBaselineName() const { DARABONBA_PTR_GET_CONST(belongBaselineName_, vector<string>) };
        inline vector<string> getBelongBaselineName() { DARABONBA_PTR_GET(belongBaselineName_, vector<string>) };
        inline Data& setBelongBaselineName(const vector<string> & belongBaselineName) { DARABONBA_PTR_SET_VALUE(belongBaselineName_, belongBaselineName) };
        inline Data& setBelongBaselineName(vector<string> && belongBaselineName) { DARABONBA_PTR_SET_RVALUE(belongBaselineName_, belongBaselineName) };


        // bizDate Field Functions 
        bool hasBizDate() const { return this->bizDate_ != nullptr;};
        void deleteBizDate() { this->bizDate_ = nullptr;};
        inline string getBizDate() const { DARABONBA_PTR_GET_DEFAULT(bizDate_, "") };
        inline Data& setBizDate(string bizDate) { DARABONBA_PTR_SET_VALUE(bizDate_, bizDate) };


        // dueTime Field Functions 
        bool hasDueTime() const { return this->dueTime_ != nullptr;};
        void deleteDueTime() { this->dueTime_ = nullptr;};
        inline string getDueTime() const { DARABONBA_PTR_GET_DEFAULT(dueTime_, "") };
        inline Data& setDueTime(string dueTime) { DARABONBA_PTR_SET_VALUE(dueTime_, dueTime) };


        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline string getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, "") };
        inline Data& setDuration(string duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // endExecuteTime Field Functions 
        bool hasEndExecuteTime() const { return this->endExecuteTime_ != nullptr;};
        void deleteEndExecuteTime() { this->endExecuteTime_ = nullptr;};
        inline int64_t getEndExecuteTime() const { DARABONBA_PTR_GET_DEFAULT(endExecuteTime_, 0L) };
        inline Data& setEndExecuteTime(int64_t endExecuteTime) { DARABONBA_PTR_SET_VALUE(endExecuteTime_, endExecuteTime) };


        // extendInfo Field Functions 
        bool hasExtendInfo() const { return this->extendInfo_ != nullptr;};
        void deleteExtendInfo() { this->extendInfo_ = nullptr;};
        inline string getExtendInfo() const { DARABONBA_PTR_GET_DEFAULT(extendInfo_, "") };
        inline Data& setExtendInfo(string extendInfo) { DARABONBA_PTR_SET_VALUE(extendInfo_, extendInfo) };


        // hasRelatedBaseline Field Functions 
        bool hasHasRelatedBaseline() const { return this->hasRelatedBaseline_ != nullptr;};
        void deleteHasRelatedBaseline() { this->hasRelatedBaseline_ = nullptr;};
        inline bool getHasRelatedBaseline() const { DARABONBA_PTR_GET_DEFAULT(hasRelatedBaseline_, false) };
        inline Data& setHasRelatedBaseline(bool hasRelatedBaseline) { DARABONBA_PTR_SET_VALUE(hasRelatedBaseline_, hasRelatedBaseline) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Data& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // inNonSchedulePeriod Field Functions 
        bool hasInNonSchedulePeriod() const { return this->inNonSchedulePeriod_ != nullptr;};
        void deleteInNonSchedulePeriod() { this->inNonSchedulePeriod_ = nullptr;};
        inline bool getInNonSchedulePeriod() const { DARABONBA_PTR_GET_DEFAULT(inNonSchedulePeriod_, false) };
        inline Data& setInNonSchedulePeriod(bool inNonSchedulePeriod) { DARABONBA_PTR_SET_VALUE(inNonSchedulePeriod_, inNonSchedulePeriod) };


        // index Field Functions 
        bool hasIndex() const { return this->index_ != nullptr;};
        void deleteIndex() { this->index_ = nullptr;};
        inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
        inline Data& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


        // nodeInfo Field Functions 
        bool hasNodeInfo() const { return this->nodeInfo_ != nullptr;};
        void deleteNodeInfo() { this->nodeInfo_ = nullptr;};
        inline const Data::NodeInfo & getNodeInfo() const { DARABONBA_PTR_GET_CONST(nodeInfo_, Data::NodeInfo) };
        inline Data::NodeInfo getNodeInfo() { DARABONBA_PTR_GET(nodeInfo_, Data::NodeInfo) };
        inline Data& setNodeInfo(const Data::NodeInfo & nodeInfo) { DARABONBA_PTR_SET_VALUE(nodeInfo_, nodeInfo) };
        inline Data& setNodeInfo(Data::NodeInfo && nodeInfo) { DARABONBA_PTR_SET_RVALUE(nodeInfo_, nodeInfo) };


        // retryTimes Field Functions 
        bool hasRetryTimes() const { return this->retryTimes_ != nullptr;};
        void deleteRetryTimes() { this->retryTimes_ = nullptr;};
        inline int32_t getRetryTimes() const { DARABONBA_PTR_GET_DEFAULT(retryTimes_, 0) };
        inline Data& setRetryTimes(int32_t retryTimes) { DARABONBA_PTR_SET_VALUE(retryTimes_, retryTimes) };


        // scheduleInPeriod Field Functions 
        bool hasScheduleInPeriod() const { return this->scheduleInPeriod_ != nullptr;};
        void deleteScheduleInPeriod() { this->scheduleInPeriod_ = nullptr;};
        inline const vector<string> & getScheduleInPeriod() const { DARABONBA_PTR_GET_CONST(scheduleInPeriod_, vector<string>) };
        inline vector<string> getScheduleInPeriod() { DARABONBA_PTR_GET(scheduleInPeriod_, vector<string>) };
        inline Data& setScheduleInPeriod(const vector<string> & scheduleInPeriod) { DARABONBA_PTR_SET_VALUE(scheduleInPeriod_, scheduleInPeriod) };
        inline Data& setScheduleInPeriod(vector<string> && scheduleInPeriod) { DARABONBA_PTR_SET_RVALUE(scheduleInPeriod_, scheduleInPeriod) };


        // startExecuteTime Field Functions 
        bool hasStartExecuteTime() const { return this->startExecuteTime_ != nullptr;};
        void deleteStartExecuteTime() { this->startExecuteTime_ = nullptr;};
        inline int64_t getStartExecuteTime() const { DARABONBA_PTR_GET_DEFAULT(startExecuteTime_, 0L) };
        inline Data& setStartExecuteTime(int64_t startExecuteTime) { DARABONBA_PTR_SET_VALUE(startExecuteTime_, startExecuteTime) };


        // statusList Field Functions 
        bool hasStatusList() const { return this->statusList_ != nullptr;};
        void deleteStatusList() { this->statusList_ = nullptr;};
        inline const vector<string> & getStatusList() const { DARABONBA_PTR_GET_CONST(statusList_, vector<string>) };
        inline vector<string> getStatusList() { DARABONBA_PTR_GET(statusList_, vector<string>) };
        inline Data& setStatusList(const vector<string> & statusList) { DARABONBA_PTR_SET_VALUE(statusList_, statusList) };
        inline Data& setStatusList(vector<string> && statusList) { DARABONBA_PTR_SET_RVALUE(statusList_, statusList) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The number of automatic retries by the system.
        shared_ptr<int32_t> autoRetryTimes_ {};
        // The name of the baseline to which the instance belongs.
        shared_ptr<vector<string>> belongBaselineName_ {};
        // The business date. The format is YYYY-MM-DD.
        shared_ptr<string> bizDate_ {};
        // The scheduled time. The format is YYYY-MM-DD HH:mm:ss.
        shared_ptr<string> dueTime_ {};
        // The execution duration, in seconds.
        shared_ptr<string> duration_ {};
        // The execution end time.
        shared_ptr<int64_t> endExecuteTime_ {};
        // The node extension information, which includes specific information for instances of different business systems, such as the file ID of a pipeline, whether a logical table is a hierarchy dimension, mid node information, and the instance output name.
        shared_ptr<string> extendInfo_ {};
        // Indicates whether a related baseline exists.
        shared_ptr<bool> hasRelatedBaseline_ {};
        // The instance ID.
        shared_ptr<string> id_ {};
        // Indicates whether the instance is a daily instance in a non-scheduling period.
        shared_ptr<bool> inNonSchedulePeriod_ {};
        // The sequence number of the hourly or minutely instance.
        shared_ptr<int32_t> index_ {};
        // The node details.
        shared_ptr<Data::NodeInfo> nodeInfo_ {};
        // The number of retries, which is equal to the number of runs minus one.
        shared_ptr<int32_t> retryTimes_ {};
        // Indicates whether the instance is scheduled within a scheduling period. The elements are true or false strings.
        shared_ptr<vector<string>> scheduleInPeriod_ {};
        // The execution start time.
        shared_ptr<int64_t> startExecuteTime_ {};
        // The instance status.
        shared_ptr<vector<string>> statusList_ {};
        // The type of the instance, such as data backfill, periodic, or manual.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->data_ == nullptr
        && this->totalCount_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<PageResult::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<PageResult::Data>) };
      inline vector<PageResult::Data> getData() { DARABONBA_PTR_GET(data_, vector<PageResult::Data>) };
      inline PageResult& setData(const vector<PageResult::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline PageResult& setData(vector<PageResult::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageResult& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The paginated records.
      shared_ptr<vector<PageResult::Data>> data_ {};
      // The total number of records.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->pageResult_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListInstancesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListInstancesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListInstancesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageResult Field Functions 
    bool hasPageResult() const { return this->pageResult_ != nullptr;};
    void deletePageResult() { this->pageResult_ = nullptr;};
    inline const ListInstancesResponseBody::PageResult & getPageResult() const { DARABONBA_PTR_GET_CONST(pageResult_, ListInstancesResponseBody::PageResult) };
    inline ListInstancesResponseBody::PageResult getPageResult() { DARABONBA_PTR_GET(pageResult_, ListInstancesResponseBody::PageResult) };
    inline ListInstancesResponseBody& setPageResult(const ListInstancesResponseBody::PageResult & pageResult) { DARABONBA_PTR_SET_VALUE(pageResult_, pageResult) };
    inline ListInstancesResponseBody& setPageResult(ListInstancesResponseBody::PageResult && pageResult) { DARABONBA_PTR_SET_RVALUE(pageResult_, pageResult) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListInstancesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListInstancesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. A value of OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The HTTP status code returned by the backend.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The pagination result.
    shared_ptr<ListInstancesResponseBody::PageResult> pageResult_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
