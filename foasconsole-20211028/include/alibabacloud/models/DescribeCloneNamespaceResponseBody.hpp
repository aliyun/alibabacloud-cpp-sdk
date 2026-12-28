// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECLONENAMESPACERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECLONENAMESPACERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/CloneNamespacesNamespaceCloneContextRenamedMetaDataValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class DescribeCloneNamespaceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCloneNamespaceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CloneNamespaces, cloneNamespaces_);
      DARABONBA_PTR_TO_JSON(PageIndex, pageIndex_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(TotalPage, totalPage_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCloneNamespaceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CloneNamespaces, cloneNamespaces_);
      DARABONBA_PTR_FROM_JSON(PageIndex, pageIndex_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(TotalPage, totalPage_);
    };
    DescribeCloneNamespaceResponseBody() = default ;
    DescribeCloneNamespaceResponseBody(const DescribeCloneNamespaceResponseBody &) = default ;
    DescribeCloneNamespaceResponseBody(DescribeCloneNamespaceResponseBody &&) = default ;
    DescribeCloneNamespaceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCloneNamespaceResponseBody() = default ;
    DescribeCloneNamespaceResponseBody& operator=(const DescribeCloneNamespaceResponseBody &) = default ;
    DescribeCloneNamespaceResponseBody& operator=(DescribeCloneNamespaceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CloneNamespaces : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CloneNamespaces& obj) { 
        DARABONBA_PTR_TO_JSON(Failure, failure_);
        DARABONBA_PTR_TO_JSON(NamespaceCloneConf, namespaceCloneConf_);
        DARABONBA_PTR_TO_JSON(NamespaceCloneContext, namespaceCloneContext_);
        DARABONBA_PTR_TO_JSON(NamespaceCloneId, namespaceCloneId_);
        DARABONBA_PTR_TO_JSON(NamespaceCloneProgress, namespaceCloneProgress_);
        DARABONBA_PTR_TO_JSON(SourceInstanceId, sourceInstanceId_);
        DARABONBA_PTR_TO_JSON(SourceInstanceName, sourceInstanceName_);
        DARABONBA_PTR_TO_JSON(SourceNamespace, sourceNamespace_);
        DARABONBA_PTR_TO_JSON(SourceWorkspace, sourceWorkspace_);
        DARABONBA_PTR_TO_JSON(State, state_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetInstanceId, targetInstanceId_);
        DARABONBA_PTR_TO_JSON(TargetInstanceName, targetInstanceName_);
        DARABONBA_PTR_TO_JSON(TargetNamespace, targetNamespace_);
        DARABONBA_PTR_TO_JSON(TargetWorkspace, targetWorkspace_);
      };
      friend void from_json(const Darabonba::Json& j, CloneNamespaces& obj) { 
        DARABONBA_PTR_FROM_JSON(Failure, failure_);
        DARABONBA_PTR_FROM_JSON(NamespaceCloneConf, namespaceCloneConf_);
        DARABONBA_PTR_FROM_JSON(NamespaceCloneContext, namespaceCloneContext_);
        DARABONBA_PTR_FROM_JSON(NamespaceCloneId, namespaceCloneId_);
        DARABONBA_PTR_FROM_JSON(NamespaceCloneProgress, namespaceCloneProgress_);
        DARABONBA_PTR_FROM_JSON(SourceInstanceId, sourceInstanceId_);
        DARABONBA_PTR_FROM_JSON(SourceInstanceName, sourceInstanceName_);
        DARABONBA_PTR_FROM_JSON(SourceNamespace, sourceNamespace_);
        DARABONBA_PTR_FROM_JSON(SourceWorkspace, sourceWorkspace_);
        DARABONBA_PTR_FROM_JSON(State, state_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetInstanceId, targetInstanceId_);
        DARABONBA_PTR_FROM_JSON(TargetInstanceName, targetInstanceName_);
        DARABONBA_PTR_FROM_JSON(TargetNamespace, targetNamespace_);
        DARABONBA_PTR_FROM_JSON(TargetWorkspace, targetWorkspace_);
      };
      CloneNamespaces() = default ;
      CloneNamespaces(const CloneNamespaces &) = default ;
      CloneNamespaces(CloneNamespaces &&) = default ;
      CloneNamespaces(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CloneNamespaces() = default ;
      CloneNamespaces& operator=(const CloneNamespaces &) = default ;
      CloneNamespaces& operator=(CloneNamespaces &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NamespaceCloneProgress : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NamespaceCloneProgress& obj) { 
          DARABONBA_PTR_TO_JSON(CloneProgress, cloneProgress_);
          DARABONBA_PTR_TO_JSON(ResourceKind, resourceKind_);
        };
        friend void from_json(const Darabonba::Json& j, NamespaceCloneProgress& obj) { 
          DARABONBA_PTR_FROM_JSON(CloneProgress, cloneProgress_);
          DARABONBA_PTR_FROM_JSON(ResourceKind, resourceKind_);
        };
        NamespaceCloneProgress() = default ;
        NamespaceCloneProgress(const NamespaceCloneProgress &) = default ;
        NamespaceCloneProgress(NamespaceCloneProgress &&) = default ;
        NamespaceCloneProgress(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NamespaceCloneProgress() = default ;
        NamespaceCloneProgress& operator=(const NamespaceCloneProgress &) = default ;
        NamespaceCloneProgress& operator=(NamespaceCloneProgress &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class CloneProgress : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CloneProgress& obj) { 
            DARABONBA_PTR_TO_JSON(Failed, failed_);
            DARABONBA_PTR_TO_JSON(Failures, failures_);
            DARABONBA_PTR_TO_JSON(Success, success_);
            DARABONBA_PTR_TO_JSON(Total, total_);
          };
          friend void from_json(const Darabonba::Json& j, CloneProgress& obj) { 
            DARABONBA_PTR_FROM_JSON(Failed, failed_);
            DARABONBA_PTR_FROM_JSON(Failures, failures_);
            DARABONBA_PTR_FROM_JSON(Success, success_);
            DARABONBA_PTR_FROM_JSON(Total, total_);
          };
          CloneProgress() = default ;
          CloneProgress(const CloneProgress &) = default ;
          CloneProgress(CloneProgress &&) = default ;
          CloneProgress(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CloneProgress() = default ;
          CloneProgress& operator=(const CloneProgress &) = default ;
          CloneProgress& operator=(CloneProgress &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->failed_ == nullptr
        && this->failures_ == nullptr && this->success_ == nullptr && this->total_ == nullptr; };
          // failed Field Functions 
          bool hasFailed() const { return this->failed_ != nullptr;};
          void deleteFailed() { this->failed_ = nullptr;};
          inline int32_t getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, 0) };
          inline CloneProgress& setFailed(int32_t failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


          // failures Field Functions 
          bool hasFailures() const { return this->failures_ != nullptr;};
          void deleteFailures() { this->failures_ = nullptr;};
          inline const map<string, string> & getFailures() const { DARABONBA_PTR_GET_CONST(failures_, map<string, string>) };
          inline map<string, string> getFailures() { DARABONBA_PTR_GET(failures_, map<string, string>) };
          inline CloneProgress& setFailures(const map<string, string> & failures) { DARABONBA_PTR_SET_VALUE(failures_, failures) };
          inline CloneProgress& setFailures(map<string, string> && failures) { DARABONBA_PTR_SET_RVALUE(failures_, failures) };


          // success Field Functions 
          bool hasSuccess() const { return this->success_ != nullptr;};
          void deleteSuccess() { this->success_ = nullptr;};
          inline int32_t getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, 0) };
          inline CloneProgress& setSuccess(int32_t success) { DARABONBA_PTR_SET_VALUE(success_, success) };


          // total Field Functions 
          bool hasTotal() const { return this->total_ != nullptr;};
          void deleteTotal() { this->total_ = nullptr;};
          inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
          inline CloneProgress& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


        protected:
          // The resource count of resources that failed to clone.
          shared_ptr<int32_t> failed_ {};
          // The details of cloning failures.
          shared_ptr<map<string, string>> failures_ {};
          // The resource count of successfully cloned resources.
          shared_ptr<int32_t> success_ {};
          // The total number of resources for the resource kind.
          shared_ptr<int32_t> total_ {};
        };

        virtual bool empty() const override { return this->cloneProgress_ == nullptr
        && this->resourceKind_ == nullptr; };
        // cloneProgress Field Functions 
        bool hasCloneProgress() const { return this->cloneProgress_ != nullptr;};
        void deleteCloneProgress() { this->cloneProgress_ = nullptr;};
        inline const NamespaceCloneProgress::CloneProgress & getCloneProgress() const { DARABONBA_PTR_GET_CONST(cloneProgress_, NamespaceCloneProgress::CloneProgress) };
        inline NamespaceCloneProgress::CloneProgress getCloneProgress() { DARABONBA_PTR_GET(cloneProgress_, NamespaceCloneProgress::CloneProgress) };
        inline NamespaceCloneProgress& setCloneProgress(const NamespaceCloneProgress::CloneProgress & cloneProgress) { DARABONBA_PTR_SET_VALUE(cloneProgress_, cloneProgress) };
        inline NamespaceCloneProgress& setCloneProgress(NamespaceCloneProgress::CloneProgress && cloneProgress) { DARABONBA_PTR_SET_RVALUE(cloneProgress_, cloneProgress) };


        // resourceKind Field Functions 
        bool hasResourceKind() const { return this->resourceKind_ != nullptr;};
        void deleteResourceKind() { this->resourceKind_ = nullptr;};
        inline string getResourceKind() const { DARABONBA_PTR_GET_DEFAULT(resourceKind_, "") };
        inline NamespaceCloneProgress& setResourceKind(string resourceKind) { DARABONBA_PTR_SET_VALUE(resourceKind_, resourceKind) };


      protected:
        // The cloning statistics for the resource kind.
        shared_ptr<NamespaceCloneProgress::CloneProgress> cloneProgress_ {};
        // The resource kind.
        shared_ptr<string> resourceKind_ {};
      };

      class NamespaceCloneContext : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NamespaceCloneContext& obj) { 
          DARABONBA_PTR_TO_JSON(RenamedMetaData, renamedMetaData_);
          DARABONBA_PTR_TO_JSON(StateCloneContext, stateCloneContext_);
        };
        friend void from_json(const Darabonba::Json& j, NamespaceCloneContext& obj) { 
          DARABONBA_PTR_FROM_JSON(RenamedMetaData, renamedMetaData_);
          DARABONBA_PTR_FROM_JSON(StateCloneContext, stateCloneContext_);
        };
        NamespaceCloneContext() = default ;
        NamespaceCloneContext(const NamespaceCloneContext &) = default ;
        NamespaceCloneContext(NamespaceCloneContext &&) = default ;
        NamespaceCloneContext(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NamespaceCloneContext() = default ;
        NamespaceCloneContext& operator=(const NamespaceCloneContext &) = default ;
        NamespaceCloneContext& operator=(NamespaceCloneContext &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class StateCloneContext : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const StateCloneContext& obj) { 
            DARABONBA_PTR_TO_JSON(DeploymentsWithState, deploymentsWithState_);
            DARABONBA_PTR_TO_JSON(DeploymentsWithoutState, deploymentsWithoutState_);
          };
          friend void from_json(const Darabonba::Json& j, StateCloneContext& obj) { 
            DARABONBA_PTR_FROM_JSON(DeploymentsWithState, deploymentsWithState_);
            DARABONBA_PTR_FROM_JSON(DeploymentsWithoutState, deploymentsWithoutState_);
          };
          StateCloneContext() = default ;
          StateCloneContext(const StateCloneContext &) = default ;
          StateCloneContext(StateCloneContext &&) = default ;
          StateCloneContext(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~StateCloneContext() = default ;
          StateCloneContext& operator=(const StateCloneContext &) = default ;
          StateCloneContext& operator=(StateCloneContext &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class DeploymentsWithoutState : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DeploymentsWithoutState& obj) { 
              DARABONBA_PTR_TO_JSON(TargetId, targetId_);
              DARABONBA_PTR_TO_JSON(TargetName, targetName_);
            };
            friend void from_json(const Darabonba::Json& j, DeploymentsWithoutState& obj) { 
              DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
              DARABONBA_PTR_FROM_JSON(TargetName, targetName_);
            };
            DeploymentsWithoutState() = default ;
            DeploymentsWithoutState(const DeploymentsWithoutState &) = default ;
            DeploymentsWithoutState(DeploymentsWithoutState &&) = default ;
            DeploymentsWithoutState(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DeploymentsWithoutState() = default ;
            DeploymentsWithoutState& operator=(const DeploymentsWithoutState &) = default ;
            DeploymentsWithoutState& operator=(DeploymentsWithoutState &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->targetId_ == nullptr
        && this->targetName_ == nullptr; };
            // targetId Field Functions 
            bool hasTargetId() const { return this->targetId_ != nullptr;};
            void deleteTargetId() { this->targetId_ = nullptr;};
            inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
            inline DeploymentsWithoutState& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


            // targetName Field Functions 
            bool hasTargetName() const { return this->targetName_ != nullptr;};
            void deleteTargetName() { this->targetName_ = nullptr;};
            inline string getTargetName() const { DARABONBA_PTR_GET_DEFAULT(targetName_, "") };
            inline DeploymentsWithoutState& setTargetName(string targetName) { DARABONBA_PTR_SET_VALUE(targetName_, targetName) };


          protected:
            // The ID of the job in the target project namespace.
            shared_ptr<string> targetId_ {};
            // The name of the job in the target project namespace.
            shared_ptr<string> targetName_ {};
          };

          class DeploymentsWithState : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DeploymentsWithState& obj) { 
              DARABONBA_PTR_TO_JSON(TargetId, targetId_);
              DARABONBA_PTR_TO_JSON(TargetName, targetName_);
            };
            friend void from_json(const Darabonba::Json& j, DeploymentsWithState& obj) { 
              DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
              DARABONBA_PTR_FROM_JSON(TargetName, targetName_);
            };
            DeploymentsWithState() = default ;
            DeploymentsWithState(const DeploymentsWithState &) = default ;
            DeploymentsWithState(DeploymentsWithState &&) = default ;
            DeploymentsWithState(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DeploymentsWithState() = default ;
            DeploymentsWithState& operator=(const DeploymentsWithState &) = default ;
            DeploymentsWithState& operator=(DeploymentsWithState &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->targetId_ == nullptr
        && this->targetName_ == nullptr; };
            // targetId Field Functions 
            bool hasTargetId() const { return this->targetId_ != nullptr;};
            void deleteTargetId() { this->targetId_ = nullptr;};
            inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
            inline DeploymentsWithState& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


            // targetName Field Functions 
            bool hasTargetName() const { return this->targetName_ != nullptr;};
            void deleteTargetName() { this->targetName_ = nullptr;};
            inline string getTargetName() const { DARABONBA_PTR_GET_DEFAULT(targetName_, "") };
            inline DeploymentsWithState& setTargetName(string targetName) { DARABONBA_PTR_SET_VALUE(targetName_, targetName) };


          protected:
            // The ID of the job in the target project namespace.
            shared_ptr<string> targetId_ {};
            // The name of the job in the target project namespace.
            shared_ptr<string> targetName_ {};
          };

          virtual bool empty() const override { return this->deploymentsWithState_ == nullptr
        && this->deploymentsWithoutState_ == nullptr; };
          // deploymentsWithState Field Functions 
          bool hasDeploymentsWithState() const { return this->deploymentsWithState_ != nullptr;};
          void deleteDeploymentsWithState() { this->deploymentsWithState_ = nullptr;};
          inline const vector<StateCloneContext::DeploymentsWithState> & getDeploymentsWithState() const { DARABONBA_PTR_GET_CONST(deploymentsWithState_, vector<StateCloneContext::DeploymentsWithState>) };
          inline vector<StateCloneContext::DeploymentsWithState> getDeploymentsWithState() { DARABONBA_PTR_GET(deploymentsWithState_, vector<StateCloneContext::DeploymentsWithState>) };
          inline StateCloneContext& setDeploymentsWithState(const vector<StateCloneContext::DeploymentsWithState> & deploymentsWithState) { DARABONBA_PTR_SET_VALUE(deploymentsWithState_, deploymentsWithState) };
          inline StateCloneContext& setDeploymentsWithState(vector<StateCloneContext::DeploymentsWithState> && deploymentsWithState) { DARABONBA_PTR_SET_RVALUE(deploymentsWithState_, deploymentsWithState) };


          // deploymentsWithoutState Field Functions 
          bool hasDeploymentsWithoutState() const { return this->deploymentsWithoutState_ != nullptr;};
          void deleteDeploymentsWithoutState() { this->deploymentsWithoutState_ = nullptr;};
          inline const vector<StateCloneContext::DeploymentsWithoutState> & getDeploymentsWithoutState() const { DARABONBA_PTR_GET_CONST(deploymentsWithoutState_, vector<StateCloneContext::DeploymentsWithoutState>) };
          inline vector<StateCloneContext::DeploymentsWithoutState> getDeploymentsWithoutState() { DARABONBA_PTR_GET(deploymentsWithoutState_, vector<StateCloneContext::DeploymentsWithoutState>) };
          inline StateCloneContext& setDeploymentsWithoutState(const vector<StateCloneContext::DeploymentsWithoutState> & deploymentsWithoutState) { DARABONBA_PTR_SET_VALUE(deploymentsWithoutState_, deploymentsWithoutState) };
          inline StateCloneContext& setDeploymentsWithoutState(vector<StateCloneContext::DeploymentsWithoutState> && deploymentsWithoutState) { DARABONBA_PTR_SET_RVALUE(deploymentsWithoutState_, deploymentsWithoutState) };


        protected:
          // The list of jobs cloned with state.
          shared_ptr<vector<StateCloneContext::DeploymentsWithState>> deploymentsWithState_ {};
          // The list of jobs cloned without state.
          shared_ptr<vector<StateCloneContext::DeploymentsWithoutState>> deploymentsWithoutState_ {};
        };

        virtual bool empty() const override { return this->renamedMetaData_ == nullptr
        && this->stateCloneContext_ == nullptr; };
        // renamedMetaData Field Functions 
        bool hasRenamedMetaData() const { return this->renamedMetaData_ != nullptr;};
        void deleteRenamedMetaData() { this->renamedMetaData_ = nullptr;};
        inline const map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>> & getRenamedMetaData() const { DARABONBA_PTR_GET_CONST(renamedMetaData_, map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>>) };
        inline map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>> getRenamedMetaData() { DARABONBA_PTR_GET(renamedMetaData_, map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>>) };
        inline NamespaceCloneContext& setRenamedMetaData(const map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>> & renamedMetaData) { DARABONBA_PTR_SET_VALUE(renamedMetaData_, renamedMetaData) };
        inline NamespaceCloneContext& setRenamedMetaData(map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>> && renamedMetaData) { DARABONBA_PTR_SET_RVALUE(renamedMetaData_, renamedMetaData) };


        // stateCloneContext Field Functions 
        bool hasStateCloneContext() const { return this->stateCloneContext_ != nullptr;};
        void deleteStateCloneContext() { this->stateCloneContext_ = nullptr;};
        inline const NamespaceCloneContext::StateCloneContext & getStateCloneContext() const { DARABONBA_PTR_GET_CONST(stateCloneContext_, NamespaceCloneContext::StateCloneContext) };
        inline NamespaceCloneContext::StateCloneContext getStateCloneContext() { DARABONBA_PTR_GET(stateCloneContext_, NamespaceCloneContext::StateCloneContext) };
        inline NamespaceCloneContext& setStateCloneContext(const NamespaceCloneContext::StateCloneContext & stateCloneContext) { DARABONBA_PTR_SET_VALUE(stateCloneContext_, stateCloneContext) };
        inline NamespaceCloneContext& setStateCloneContext(NamespaceCloneContext::StateCloneContext && stateCloneContext) { DARABONBA_PTR_SET_RVALUE(stateCloneContext_, stateCloneContext) };


      protected:
        // The metadata renaming records.
        shared_ptr<map<string, vector<CloneNamespacesNamespaceCloneContextRenamedMetaDataValue>>> renamedMetaData_ {};
        // The job information for stateful and stateless cloning.
        shared_ptr<NamespaceCloneContext::StateCloneContext> stateCloneContext_ {};
      };

      class NamespaceCloneConf : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NamespaceCloneConf& obj) { 
          DARABONBA_PTR_TO_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
          DARABONBA_PTR_TO_JSON(CloneType, cloneType_);
          DARABONBA_PTR_TO_JSON(CloneVersion, cloneVersion_);
          DARABONBA_PTR_TO_JSON(ErrorHandlingMode, errorHandlingMode_);
          DARABONBA_PTR_TO_JSON(SelectedCloneTypes, selectedCloneTypes_);
          DARABONBA_PTR_TO_JSON(StorageType, storageType_);
        };
        friend void from_json(const Darabonba::Json& j, NamespaceCloneConf& obj) { 
          DARABONBA_PTR_FROM_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
          DARABONBA_PTR_FROM_JSON(CloneType, cloneType_);
          DARABONBA_PTR_FROM_JSON(CloneVersion, cloneVersion_);
          DARABONBA_PTR_FROM_JSON(ErrorHandlingMode, errorHandlingMode_);
          DARABONBA_PTR_FROM_JSON(SelectedCloneTypes, selectedCloneTypes_);
          DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
        };
        NamespaceCloneConf() = default ;
        NamespaceCloneConf(const NamespaceCloneConf &) = default ;
        NamespaceCloneConf(NamespaceCloneConf &&) = default ;
        NamespaceCloneConf(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NamespaceCloneConf() = default ;
        NamespaceCloneConf& operator=(const NamespaceCloneConf &) = default ;
        NamespaceCloneConf& operator=(NamespaceCloneConf &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cloneDeploymentWithState_ == nullptr
        && this->cloneType_ == nullptr && this->cloneVersion_ == nullptr && this->errorHandlingMode_ == nullptr && this->selectedCloneTypes_ == nullptr && this->storageType_ == nullptr; };
        // cloneDeploymentWithState Field Functions 
        bool hasCloneDeploymentWithState() const { return this->cloneDeploymentWithState_ != nullptr;};
        void deleteCloneDeploymentWithState() { this->cloneDeploymentWithState_ = nullptr;};
        inline bool getCloneDeploymentWithState() const { DARABONBA_PTR_GET_DEFAULT(cloneDeploymentWithState_, false) };
        inline NamespaceCloneConf& setCloneDeploymentWithState(bool cloneDeploymentWithState) { DARABONBA_PTR_SET_VALUE(cloneDeploymentWithState_, cloneDeploymentWithState) };


        // cloneType Field Functions 
        bool hasCloneType() const { return this->cloneType_ != nullptr;};
        void deleteCloneType() { this->cloneType_ = nullptr;};
        inline string getCloneType() const { DARABONBA_PTR_GET_DEFAULT(cloneType_, "") };
        inline NamespaceCloneConf& setCloneType(string cloneType) { DARABONBA_PTR_SET_VALUE(cloneType_, cloneType) };


        // cloneVersion Field Functions 
        bool hasCloneVersion() const { return this->cloneVersion_ != nullptr;};
        void deleteCloneVersion() { this->cloneVersion_ = nullptr;};
        inline string getCloneVersion() const { DARABONBA_PTR_GET_DEFAULT(cloneVersion_, "") };
        inline NamespaceCloneConf& setCloneVersion(string cloneVersion) { DARABONBA_PTR_SET_VALUE(cloneVersion_, cloneVersion) };


        // errorHandlingMode Field Functions 
        bool hasErrorHandlingMode() const { return this->errorHandlingMode_ != nullptr;};
        void deleteErrorHandlingMode() { this->errorHandlingMode_ = nullptr;};
        inline string getErrorHandlingMode() const { DARABONBA_PTR_GET_DEFAULT(errorHandlingMode_, "") };
        inline NamespaceCloneConf& setErrorHandlingMode(string errorHandlingMode) { DARABONBA_PTR_SET_VALUE(errorHandlingMode_, errorHandlingMode) };


        // selectedCloneTypes Field Functions 
        bool hasSelectedCloneTypes() const { return this->selectedCloneTypes_ != nullptr;};
        void deleteSelectedCloneTypes() { this->selectedCloneTypes_ = nullptr;};
        inline const vector<string> & getSelectedCloneTypes() const { DARABONBA_PTR_GET_CONST(selectedCloneTypes_, vector<string>) };
        inline vector<string> getSelectedCloneTypes() { DARABONBA_PTR_GET(selectedCloneTypes_, vector<string>) };
        inline NamespaceCloneConf& setSelectedCloneTypes(const vector<string> & selectedCloneTypes) { DARABONBA_PTR_SET_VALUE(selectedCloneTypes_, selectedCloneTypes) };
        inline NamespaceCloneConf& setSelectedCloneTypes(vector<string> && selectedCloneTypes) { DARABONBA_PTR_SET_RVALUE(selectedCloneTypes_, selectedCloneTypes) };


        // storageType Field Functions 
        bool hasStorageType() const { return this->storageType_ != nullptr;};
        void deleteStorageType() { this->storageType_ = nullptr;};
        inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
        inline NamespaceCloneConf& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


      protected:
        // Specifies whether to clone streaming jobs with state.
        shared_ptr<bool> cloneDeploymentWithState_ {};
        // The cloning type.
        shared_ptr<string> cloneType_ {};
        // The version identifier in the cloning configuration.
        shared_ptr<string> cloneVersion_ {};
        // The error handling policy for cloning failures.
        shared_ptr<string> errorHandlingMode_ {};
        // The list of selected resource types to clone.
        shared_ptr<vector<string>> selectedCloneTypes_ {};
        // The storage type.
        shared_ptr<string> storageType_ {};
      };

      virtual bool empty() const override { return this->failure_ == nullptr
        && this->namespaceCloneConf_ == nullptr && this->namespaceCloneContext_ == nullptr && this->namespaceCloneId_ == nullptr && this->namespaceCloneProgress_ == nullptr && this->sourceInstanceId_ == nullptr
        && this->sourceInstanceName_ == nullptr && this->sourceNamespace_ == nullptr && this->sourceWorkspace_ == nullptr && this->state_ == nullptr && this->status_ == nullptr
        && this->targetInstanceId_ == nullptr && this->targetInstanceName_ == nullptr && this->targetNamespace_ == nullptr && this->targetWorkspace_ == nullptr; };
      // failure Field Functions 
      bool hasFailure() const { return this->failure_ != nullptr;};
      void deleteFailure() { this->failure_ = nullptr;};
      inline string getFailure() const { DARABONBA_PTR_GET_DEFAULT(failure_, "") };
      inline CloneNamespaces& setFailure(string failure) { DARABONBA_PTR_SET_VALUE(failure_, failure) };


      // namespaceCloneConf Field Functions 
      bool hasNamespaceCloneConf() const { return this->namespaceCloneConf_ != nullptr;};
      void deleteNamespaceCloneConf() { this->namespaceCloneConf_ = nullptr;};
      inline const CloneNamespaces::NamespaceCloneConf & getNamespaceCloneConf() const { DARABONBA_PTR_GET_CONST(namespaceCloneConf_, CloneNamespaces::NamespaceCloneConf) };
      inline CloneNamespaces::NamespaceCloneConf getNamespaceCloneConf() { DARABONBA_PTR_GET(namespaceCloneConf_, CloneNamespaces::NamespaceCloneConf) };
      inline CloneNamespaces& setNamespaceCloneConf(const CloneNamespaces::NamespaceCloneConf & namespaceCloneConf) { DARABONBA_PTR_SET_VALUE(namespaceCloneConf_, namespaceCloneConf) };
      inline CloneNamespaces& setNamespaceCloneConf(CloneNamespaces::NamespaceCloneConf && namespaceCloneConf) { DARABONBA_PTR_SET_RVALUE(namespaceCloneConf_, namespaceCloneConf) };


      // namespaceCloneContext Field Functions 
      bool hasNamespaceCloneContext() const { return this->namespaceCloneContext_ != nullptr;};
      void deleteNamespaceCloneContext() { this->namespaceCloneContext_ = nullptr;};
      inline const CloneNamespaces::NamespaceCloneContext & getNamespaceCloneContext() const { DARABONBA_PTR_GET_CONST(namespaceCloneContext_, CloneNamespaces::NamespaceCloneContext) };
      inline CloneNamespaces::NamespaceCloneContext getNamespaceCloneContext() { DARABONBA_PTR_GET(namespaceCloneContext_, CloneNamespaces::NamespaceCloneContext) };
      inline CloneNamespaces& setNamespaceCloneContext(const CloneNamespaces::NamespaceCloneContext & namespaceCloneContext) { DARABONBA_PTR_SET_VALUE(namespaceCloneContext_, namespaceCloneContext) };
      inline CloneNamespaces& setNamespaceCloneContext(CloneNamespaces::NamespaceCloneContext && namespaceCloneContext) { DARABONBA_PTR_SET_RVALUE(namespaceCloneContext_, namespaceCloneContext) };


      // namespaceCloneId Field Functions 
      bool hasNamespaceCloneId() const { return this->namespaceCloneId_ != nullptr;};
      void deleteNamespaceCloneId() { this->namespaceCloneId_ = nullptr;};
      inline string getNamespaceCloneId() const { DARABONBA_PTR_GET_DEFAULT(namespaceCloneId_, "") };
      inline CloneNamespaces& setNamespaceCloneId(string namespaceCloneId) { DARABONBA_PTR_SET_VALUE(namespaceCloneId_, namespaceCloneId) };


      // namespaceCloneProgress Field Functions 
      bool hasNamespaceCloneProgress() const { return this->namespaceCloneProgress_ != nullptr;};
      void deleteNamespaceCloneProgress() { this->namespaceCloneProgress_ = nullptr;};
      inline const vector<CloneNamespaces::NamespaceCloneProgress> & getNamespaceCloneProgress() const { DARABONBA_PTR_GET_CONST(namespaceCloneProgress_, vector<CloneNamespaces::NamespaceCloneProgress>) };
      inline vector<CloneNamespaces::NamespaceCloneProgress> getNamespaceCloneProgress() { DARABONBA_PTR_GET(namespaceCloneProgress_, vector<CloneNamespaces::NamespaceCloneProgress>) };
      inline CloneNamespaces& setNamespaceCloneProgress(const vector<CloneNamespaces::NamespaceCloneProgress> & namespaceCloneProgress) { DARABONBA_PTR_SET_VALUE(namespaceCloneProgress_, namespaceCloneProgress) };
      inline CloneNamespaces& setNamespaceCloneProgress(vector<CloneNamespaces::NamespaceCloneProgress> && namespaceCloneProgress) { DARABONBA_PTR_SET_RVALUE(namespaceCloneProgress_, namespaceCloneProgress) };


      // sourceInstanceId Field Functions 
      bool hasSourceInstanceId() const { return this->sourceInstanceId_ != nullptr;};
      void deleteSourceInstanceId() { this->sourceInstanceId_ = nullptr;};
      inline string getSourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceId_, "") };
      inline CloneNamespaces& setSourceInstanceId(string sourceInstanceId) { DARABONBA_PTR_SET_VALUE(sourceInstanceId_, sourceInstanceId) };


      // sourceInstanceName Field Functions 
      bool hasSourceInstanceName() const { return this->sourceInstanceName_ != nullptr;};
      void deleteSourceInstanceName() { this->sourceInstanceName_ = nullptr;};
      inline string getSourceInstanceName() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceName_, "") };
      inline CloneNamespaces& setSourceInstanceName(string sourceInstanceName) { DARABONBA_PTR_SET_VALUE(sourceInstanceName_, sourceInstanceName) };


      // sourceNamespace Field Functions 
      bool hasSourceNamespace() const { return this->sourceNamespace_ != nullptr;};
      void deleteSourceNamespace() { this->sourceNamespace_ = nullptr;};
      inline string getSourceNamespace() const { DARABONBA_PTR_GET_DEFAULT(sourceNamespace_, "") };
      inline CloneNamespaces& setSourceNamespace(string sourceNamespace) { DARABONBA_PTR_SET_VALUE(sourceNamespace_, sourceNamespace) };


      // sourceWorkspace Field Functions 
      bool hasSourceWorkspace() const { return this->sourceWorkspace_ != nullptr;};
      void deleteSourceWorkspace() { this->sourceWorkspace_ = nullptr;};
      inline string getSourceWorkspace() const { DARABONBA_PTR_GET_DEFAULT(sourceWorkspace_, "") };
      inline CloneNamespaces& setSourceWorkspace(string sourceWorkspace) { DARABONBA_PTR_SET_VALUE(sourceWorkspace_, sourceWorkspace) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline CloneNamespaces& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline CloneNamespaces& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetInstanceId Field Functions 
      bool hasTargetInstanceId() const { return this->targetInstanceId_ != nullptr;};
      void deleteTargetInstanceId() { this->targetInstanceId_ = nullptr;};
      inline string getTargetInstanceId() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceId_, "") };
      inline CloneNamespaces& setTargetInstanceId(string targetInstanceId) { DARABONBA_PTR_SET_VALUE(targetInstanceId_, targetInstanceId) };


      // targetInstanceName Field Functions 
      bool hasTargetInstanceName() const { return this->targetInstanceName_ != nullptr;};
      void deleteTargetInstanceName() { this->targetInstanceName_ = nullptr;};
      inline string getTargetInstanceName() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceName_, "") };
      inline CloneNamespaces& setTargetInstanceName(string targetInstanceName) { DARABONBA_PTR_SET_VALUE(targetInstanceName_, targetInstanceName) };


      // targetNamespace Field Functions 
      bool hasTargetNamespace() const { return this->targetNamespace_ != nullptr;};
      void deleteTargetNamespace() { this->targetNamespace_ = nullptr;};
      inline string getTargetNamespace() const { DARABONBA_PTR_GET_DEFAULT(targetNamespace_, "") };
      inline CloneNamespaces& setTargetNamespace(string targetNamespace) { DARABONBA_PTR_SET_VALUE(targetNamespace_, targetNamespace) };


      // targetWorkspace Field Functions 
      bool hasTargetWorkspace() const { return this->targetWorkspace_ != nullptr;};
      void deleteTargetWorkspace() { this->targetWorkspace_ = nullptr;};
      inline string getTargetWorkspace() const { DARABONBA_PTR_GET_DEFAULT(targetWorkspace_, "") };
      inline CloneNamespaces& setTargetWorkspace(string targetWorkspace) { DARABONBA_PTR_SET_VALUE(targetWorkspace_, targetWorkspace) };


    protected:
      // The reason for the cloning failure.
      shared_ptr<string> failure_ {};
      // The project namespace cloning configuration.
      shared_ptr<CloneNamespaces::NamespaceCloneConf> namespaceCloneConf_ {};
      // The renaming and job status information during the cloning process.
      shared_ptr<CloneNamespaces::NamespaceCloneContext> namespaceCloneContext_ {};
      // The ID of the project namespace cloning record.
      shared_ptr<string> namespaceCloneId_ {};
      // The cloning progress for each resource kind.
      shared_ptr<vector<CloneNamespaces::NamespaceCloneProgress>> namespaceCloneProgress_ {};
      // The instance ID of the source workspace.
      shared_ptr<string> sourceInstanceId_ {};
      // The name of the source workspace.
      shared_ptr<string> sourceInstanceName_ {};
      // The name of the source project namespace.
      shared_ptr<string> sourceNamespace_ {};
      // The ID of the source workspace.
      shared_ptr<string> sourceWorkspace_ {};
      // The expected state.
      shared_ptr<string> state_ {};
      // The current status.
      shared_ptr<string> status_ {};
      // The instance ID of the target workspace.
      shared_ptr<string> targetInstanceId_ {};
      // The name of the target workspace.
      shared_ptr<string> targetInstanceName_ {};
      // The name of the target project namespace.
      shared_ptr<string> targetNamespace_ {};
      // The ID of the target workspace.
      shared_ptr<string> targetWorkspace_ {};
    };

    virtual bool empty() const override { return this->cloneNamespaces_ == nullptr
        && this->pageIndex_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr
        && this->totalPage_ == nullptr; };
    // cloneNamespaces Field Functions 
    bool hasCloneNamespaces() const { return this->cloneNamespaces_ != nullptr;};
    void deleteCloneNamespaces() { this->cloneNamespaces_ = nullptr;};
    inline const vector<DescribeCloneNamespaceResponseBody::CloneNamespaces> & getCloneNamespaces() const { DARABONBA_PTR_GET_CONST(cloneNamespaces_, vector<DescribeCloneNamespaceResponseBody::CloneNamespaces>) };
    inline vector<DescribeCloneNamespaceResponseBody::CloneNamespaces> getCloneNamespaces() { DARABONBA_PTR_GET(cloneNamespaces_, vector<DescribeCloneNamespaceResponseBody::CloneNamespaces>) };
    inline DescribeCloneNamespaceResponseBody& setCloneNamespaces(const vector<DescribeCloneNamespaceResponseBody::CloneNamespaces> & cloneNamespaces) { DARABONBA_PTR_SET_VALUE(cloneNamespaces_, cloneNamespaces) };
    inline DescribeCloneNamespaceResponseBody& setCloneNamespaces(vector<DescribeCloneNamespaceResponseBody::CloneNamespaces> && cloneNamespaces) { DARABONBA_PTR_SET_RVALUE(cloneNamespaces_, cloneNamespaces) };


    // pageIndex Field Functions 
    bool hasPageIndex() const { return this->pageIndex_ != nullptr;};
    void deletePageIndex() { this->pageIndex_ = nullptr;};
    inline int32_t getPageIndex() const { DARABONBA_PTR_GET_DEFAULT(pageIndex_, 0) };
    inline DescribeCloneNamespaceResponseBody& setPageIndex(int32_t pageIndex) { DARABONBA_PTR_SET_VALUE(pageIndex_, pageIndex) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeCloneNamespaceResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCloneNamespaceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeCloneNamespaceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeCloneNamespaceResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // totalPage Field Functions 
    bool hasTotalPage() const { return this->totalPage_ != nullptr;};
    void deleteTotalPage() { this->totalPage_ = nullptr;};
    inline int32_t getTotalPage() const { DARABONBA_PTR_GET_DEFAULT(totalPage_, 0) };
    inline DescribeCloneNamespaceResponseBody& setTotalPage(int32_t totalPage) { DARABONBA_PTR_SET_VALUE(totalPage_, totalPage) };


  protected:
    // The list of project namespace cloning records.
    shared_ptr<vector<DescribeCloneNamespaceResponseBody::CloneNamespaces>> cloneNamespaces_ {};
    // The current page number.
    shared_ptr<int32_t> pageIndex_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of records.
    shared_ptr<int64_t> totalCount_ {};
    // The total number of pages.
    shared_ptr<int32_t> totalPage_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
