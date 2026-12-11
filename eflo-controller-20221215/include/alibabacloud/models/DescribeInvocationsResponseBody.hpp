// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINVOCATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINVOCATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class DescribeInvocationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInvocationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Invocations, invocations_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInvocationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Invocations, invocations_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeInvocationsResponseBody() = default ;
    DescribeInvocationsResponseBody(const DescribeInvocationsResponseBody &) = default ;
    DescribeInvocationsResponseBody(DescribeInvocationsResponseBody &&) = default ;
    DescribeInvocationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInvocationsResponseBody() = default ;
    DescribeInvocationsResponseBody& operator=(const DescribeInvocationsResponseBody &) = default ;
    DescribeInvocationsResponseBody& operator=(DescribeInvocationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Invocations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Invocations& obj) { 
        DARABONBA_PTR_TO_JSON(Invocation, invocation_);
      };
      friend void from_json(const Darabonba::Json& j, Invocations& obj) { 
        DARABONBA_PTR_FROM_JSON(Invocation, invocation_);
      };
      Invocations() = default ;
      Invocations(const Invocations &) = default ;
      Invocations(Invocations &&) = default ;
      Invocations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Invocations() = default ;
      Invocations& operator=(const Invocations &) = default ;
      Invocations& operator=(Invocations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Invocation : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Invocation& obj) { 
          DARABONBA_PTR_TO_JSON(CommandContent, commandContent_);
          DARABONBA_PTR_TO_JSON(CommandDescription, commandDescription_);
          DARABONBA_PTR_TO_JSON(CommandName, commandName_);
          DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(Frequency, frequency_);
          DARABONBA_PTR_TO_JSON(InvocationStatus, invocationStatus_);
          DARABONBA_PTR_TO_JSON(InvokeId, invokeId_);
          DARABONBA_PTR_TO_JSON(InvokeNodes, invokeNodes_);
          DARABONBA_PTR_TO_JSON(InvokeStatus, invokeStatus_);
          DARABONBA_PTR_TO_JSON(Parameters, parameters_);
          DARABONBA_PTR_TO_JSON(RepeatMode, repeatMode_);
          DARABONBA_PTR_TO_JSON(Timeout, timeout_);
          DARABONBA_PTR_TO_JSON(Username, username_);
          DARABONBA_PTR_TO_JSON(WorkingDir, workingDir_);
        };
        friend void from_json(const Darabonba::Json& j, Invocation& obj) { 
          DARABONBA_PTR_FROM_JSON(CommandContent, commandContent_);
          DARABONBA_PTR_FROM_JSON(CommandDescription, commandDescription_);
          DARABONBA_PTR_FROM_JSON(CommandName, commandName_);
          DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
          DARABONBA_PTR_FROM_JSON(InvocationStatus, invocationStatus_);
          DARABONBA_PTR_FROM_JSON(InvokeId, invokeId_);
          DARABONBA_PTR_FROM_JSON(InvokeNodes, invokeNodes_);
          DARABONBA_PTR_FROM_JSON(InvokeStatus, invokeStatus_);
          DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
          DARABONBA_PTR_FROM_JSON(RepeatMode, repeatMode_);
          DARABONBA_PTR_FROM_JSON(Timeout, timeout_);
          DARABONBA_PTR_FROM_JSON(Username, username_);
          DARABONBA_PTR_FROM_JSON(WorkingDir, workingDir_);
        };
        Invocation() = default ;
        Invocation(const Invocation &) = default ;
        Invocation(Invocation &&) = default ;
        Invocation(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Invocation() = default ;
        Invocation& operator=(const Invocation &) = default ;
        Invocation& operator=(Invocation &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class InvokeNodes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const InvokeNodes& obj) { 
            DARABONBA_PTR_TO_JSON(InvokeNode, invokeNode_);
          };
          friend void from_json(const Darabonba::Json& j, InvokeNodes& obj) { 
            DARABONBA_PTR_FROM_JSON(InvokeNode, invokeNode_);
          };
          InvokeNodes() = default ;
          InvokeNodes(const InvokeNodes &) = default ;
          InvokeNodes(InvokeNodes &&) = default ;
          InvokeNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~InvokeNodes() = default ;
          InvokeNodes& operator=(const InvokeNodes &) = default ;
          InvokeNodes& operator=(InvokeNodes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class InvokeNode : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const InvokeNode& obj) { 
              DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
              DARABONBA_PTR_TO_JSON(Dropped, dropped_);
              DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
              DARABONBA_PTR_TO_JSON(ErrorInfo, errorInfo_);
              DARABONBA_PTR_TO_JSON(ExitCode, exitCode_);
              DARABONBA_PTR_TO_JSON(FinishTime, finishTime_);
              DARABONBA_PTR_TO_JSON(InvocationStatus, invocationStatus_);
              DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
              DARABONBA_PTR_TO_JSON(NodeInvokeStatus, nodeInvokeStatus_);
              DARABONBA_PTR_TO_JSON(Output, output_);
              DARABONBA_PTR_TO_JSON(Repeats, repeats_);
              DARABONBA_PTR_TO_JSON(StartTime, startTime_);
              DARABONBA_PTR_TO_JSON(StopTime, stopTime_);
              DARABONBA_PTR_TO_JSON(Timed, timed_);
              DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
            };
            friend void from_json(const Darabonba::Json& j, InvokeNode& obj) { 
              DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
              DARABONBA_PTR_FROM_JSON(Dropped, dropped_);
              DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
              DARABONBA_PTR_FROM_JSON(ErrorInfo, errorInfo_);
              DARABONBA_PTR_FROM_JSON(ExitCode, exitCode_);
              DARABONBA_PTR_FROM_JSON(FinishTime, finishTime_);
              DARABONBA_PTR_FROM_JSON(InvocationStatus, invocationStatus_);
              DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
              DARABONBA_PTR_FROM_JSON(NodeInvokeStatus, nodeInvokeStatus_);
              DARABONBA_PTR_FROM_JSON(Output, output_);
              DARABONBA_PTR_FROM_JSON(Repeats, repeats_);
              DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
              DARABONBA_PTR_FROM_JSON(StopTime, stopTime_);
              DARABONBA_PTR_FROM_JSON(Timed, timed_);
              DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
            };
            InvokeNode() = default ;
            InvokeNode(const InvokeNode &) = default ;
            InvokeNode(InvokeNode &&) = default ;
            InvokeNode(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~InvokeNode() = default ;
            InvokeNode& operator=(const InvokeNode &) = default ;
            InvokeNode& operator=(InvokeNode &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->creationTime_ == nullptr
        && this->dropped_ == nullptr && this->errorCode_ == nullptr && this->errorInfo_ == nullptr && this->exitCode_ == nullptr && this->finishTime_ == nullptr
        && this->invocationStatus_ == nullptr && this->nodeId_ == nullptr && this->nodeInvokeStatus_ == nullptr && this->output_ == nullptr && this->repeats_ == nullptr
        && this->startTime_ == nullptr && this->stopTime_ == nullptr && this->timed_ == nullptr && this->updateTime_ == nullptr; };
            // creationTime Field Functions 
            bool hasCreationTime() const { return this->creationTime_ != nullptr;};
            void deleteCreationTime() { this->creationTime_ = nullptr;};
            inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
            inline InvokeNode& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


            // dropped Field Functions 
            bool hasDropped() const { return this->dropped_ != nullptr;};
            void deleteDropped() { this->dropped_ = nullptr;};
            inline int32_t getDropped() const { DARABONBA_PTR_GET_DEFAULT(dropped_, 0) };
            inline InvokeNode& setDropped(int32_t dropped) { DARABONBA_PTR_SET_VALUE(dropped_, dropped) };


            // errorCode Field Functions 
            bool hasErrorCode() const { return this->errorCode_ != nullptr;};
            void deleteErrorCode() { this->errorCode_ = nullptr;};
            inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
            inline InvokeNode& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


            // errorInfo Field Functions 
            bool hasErrorInfo() const { return this->errorInfo_ != nullptr;};
            void deleteErrorInfo() { this->errorInfo_ = nullptr;};
            inline string getErrorInfo() const { DARABONBA_PTR_GET_DEFAULT(errorInfo_, "") };
            inline InvokeNode& setErrorInfo(string errorInfo) { DARABONBA_PTR_SET_VALUE(errorInfo_, errorInfo) };


            // exitCode Field Functions 
            bool hasExitCode() const { return this->exitCode_ != nullptr;};
            void deleteExitCode() { this->exitCode_ = nullptr;};
            inline int32_t getExitCode() const { DARABONBA_PTR_GET_DEFAULT(exitCode_, 0) };
            inline InvokeNode& setExitCode(int32_t exitCode) { DARABONBA_PTR_SET_VALUE(exitCode_, exitCode) };


            // finishTime Field Functions 
            bool hasFinishTime() const { return this->finishTime_ != nullptr;};
            void deleteFinishTime() { this->finishTime_ = nullptr;};
            inline string getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, "") };
            inline InvokeNode& setFinishTime(string finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


            // invocationStatus Field Functions 
            bool hasInvocationStatus() const { return this->invocationStatus_ != nullptr;};
            void deleteInvocationStatus() { this->invocationStatus_ = nullptr;};
            inline string getInvocationStatus() const { DARABONBA_PTR_GET_DEFAULT(invocationStatus_, "") };
            inline InvokeNode& setInvocationStatus(string invocationStatus) { DARABONBA_PTR_SET_VALUE(invocationStatus_, invocationStatus) };


            // nodeId Field Functions 
            bool hasNodeId() const { return this->nodeId_ != nullptr;};
            void deleteNodeId() { this->nodeId_ = nullptr;};
            inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
            inline InvokeNode& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


            // nodeInvokeStatus Field Functions 
            bool hasNodeInvokeStatus() const { return this->nodeInvokeStatus_ != nullptr;};
            void deleteNodeInvokeStatus() { this->nodeInvokeStatus_ = nullptr;};
            inline string getNodeInvokeStatus() const { DARABONBA_PTR_GET_DEFAULT(nodeInvokeStatus_, "") };
            inline InvokeNode& setNodeInvokeStatus(string nodeInvokeStatus) { DARABONBA_PTR_SET_VALUE(nodeInvokeStatus_, nodeInvokeStatus) };


            // output Field Functions 
            bool hasOutput() const { return this->output_ != nullptr;};
            void deleteOutput() { this->output_ = nullptr;};
            inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
            inline InvokeNode& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


            // repeats Field Functions 
            bool hasRepeats() const { return this->repeats_ != nullptr;};
            void deleteRepeats() { this->repeats_ = nullptr;};
            inline int32_t getRepeats() const { DARABONBA_PTR_GET_DEFAULT(repeats_, 0) };
            inline InvokeNode& setRepeats(int32_t repeats) { DARABONBA_PTR_SET_VALUE(repeats_, repeats) };


            // startTime Field Functions 
            bool hasStartTime() const { return this->startTime_ != nullptr;};
            void deleteStartTime() { this->startTime_ = nullptr;};
            inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
            inline InvokeNode& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


            // stopTime Field Functions 
            bool hasStopTime() const { return this->stopTime_ != nullptr;};
            void deleteStopTime() { this->stopTime_ = nullptr;};
            inline string getStopTime() const { DARABONBA_PTR_GET_DEFAULT(stopTime_, "") };
            inline InvokeNode& setStopTime(string stopTime) { DARABONBA_PTR_SET_VALUE(stopTime_, stopTime) };


            // timed Field Functions 
            bool hasTimed() const { return this->timed_ != nullptr;};
            void deleteTimed() { this->timed_ = nullptr;};
            inline string getTimed() const { DARABONBA_PTR_GET_DEFAULT(timed_, "") };
            inline InvokeNode& setTimed(string timed) { DARABONBA_PTR_SET_VALUE(timed_, timed) };


            // updateTime Field Functions 
            bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
            void deleteUpdateTime() { this->updateTime_ = nullptr;};
            inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
            inline InvokeNode& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


          protected:
            // The start time of the command execution. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
            shared_ptr<string> creationTime_ {};
            // The length of the truncated and discarded text when the text length in the Output field exceeds 24 KB.
            shared_ptr<int32_t> dropped_ {};
            // The error code for the file delivery failure. Valid values:
            // 
            // - Empty: The file is delivered normally.
            // - NodeNotExists: The specified instance does not exist or has been released.
            // - NodeReleased: The instance was released during file delivery.
            // - NodeNotRunning: The instance was not in the Running state when the file delivery task was created.
            // - AccountNotExists: The specified account does not exist.
            // - ClientNotRunning: Cloud Assistant Agent is not running.
            // - ClientNotResponse: Cloud Assistant Agent is not responding.
            // - ClientIsUpgrading: Cloud Assistant Agent is being upgraded.
            // - ClientNeedUpgrade: Cloud Assistant Agent needs to be upgraded.
            // - DeliveryTimeout: The file delivery timed out.
            // - FileCreateFail: File creation failed.
            // - FileAlreadyExists: A file with the same name already exists in the same path.
            // - FileContentInvalid: The file content is invalid.
            // - FileNameInvalid: The file name is invalid.
            // - FilePathInvalid: The file path is invalid.
            // - FileAuthorityInvalid: The file permissions are invalid.
            // - UserGroupNotExists: The specified user group does not exist when sending the file.
            shared_ptr<string> errorCode_ {};
            // The details of the cause for the command delivery or execution failure. Valid values:
            // - Empty: The command is executed normally.
            // - the specified node does not exists: The specified instance does not exist or has been released.
            // - the node has node when create task: The instance was released during command execution.
            // - the node is not running when create task: The instance was not in the Running state during command execution.
            // - the command is not applicable: The command is not applicable to the specified instance.
            // - the specified account does not exists: The specified account does not exist.
            // - the specified directory does not exists: The specified directory does not exist.
            // - the cron job expression is invalid: The specified cron expression is invalid.
            // - the aliyun service is not running on the instance: Cloud Assistant Agent is not running.
            // - the aliyun service in the instance does not response: Cloud Assistant Agent is not responding.
            // - the aliyun service in the node is upgrading now: Cloud Assistant Agent is being upgraded.
            // - the aliyun service in the node need upgrade: Cloud Assistant Agent needs to be upgraded.
            // - the command delivery has been timeout: The command delivery timed out.
            // - the command execution has been timeout: The command execution timed out.
            // - the command execution got an exception: An exception occurred during command execution.
            // - the command execution has been interrupted: The command execution was interrupted.
            // - the command execution exit code is not zero: The command execution is complete, but the exit code is not 0.
            // - the specified node has been released: The instance was released during file delivery.
            shared_ptr<string> errorInfo_ {};
            // The exit code of the command process. Valid values:
            // 
            // - For Linux instances, the exit code of the shell process.
            // - For Windows instances, the exit code of the batch or PowerShell process.
            shared_ptr<int32_t> exitCode_ {};
            // The completion time. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
            shared_ptr<string> finishTime_ {};
            // The command execution status on a single instance. Valid values:
            // - Pending: The system is verifying or sending the command.
            // - Invalid: The specified command type or parameter is invalid.
            // - Aborted: Failed to send the command to the instance. The instance must be in the Running state, and the command must be sent within 1 minute.
            // - Running: The command is running on the instance.
            // - Success:
            //     - One-time execution: The command execution is complete, and the exit code is 0.
            //     - Scheduled execution: The previous execution was successful with an exit code of 0, and the specified schedule has ended.
            // - Failed:
            //     - One-time execution: The command execution is complete, but the exit code is not 0.
            //     - Scheduled execution: The previous execution completed with a non-zero exit code, and the specified schedule will be terminated.
            // - Error: An exception occurred during command execution and the execution cannot continue.
            // - Timeout: The command execution timed out.
            // - Cancelled: The command execution was canceled before it started.
            // - Stopping: The task is being stopped.
            // - Terminated: The command was terminated while running.
            // - Scheduled:
            //     - One-time execution: Not applicable. This status does not appear.
            //     - Scheduled execution: Waiting to be executed.
            shared_ptr<string> invocationStatus_ {};
            // The node ID.
            shared_ptr<string> nodeId_ {};
            // The command execution status on a single instance.
            shared_ptr<string> nodeInvokeStatus_ {};
            // The output of the command.
            // 
            // - If ContentEncoding is set to PlainText, the original output is returned.
            // - If ContentEncoding is set to Base64, the Base64-encoded output is returned.
            shared_ptr<string> output_ {};
            // The number of times the command was executed on the instance.
            // - If the execution mode is one-time execution, the value is 0 or 1.
            // - If the execution mode is scheduled execution, the value is the total number of executions.
            shared_ptr<int32_t> repeats_ {};
            // The start time. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
            shared_ptr<string> startTime_ {};
            // The time when the StopInvocation operation was called to stop the command execution. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
            shared_ptr<string> stopTime_ {};
            // Specifies whether the queried command will be automatically executed in the future. Valid values:
            // 
            // - true: Queries commands for which the RepeatMode parameter is set to Period, NextRebootOnly, or EveryReboot when calling RunCommand or InvokeCommand.
            // - false: Queries commands in the following two states. This is the default value.
            //     - Commands for which the RepeatMode parameter is set to Once when calling RunCommand or InvokeCommand.
            //     - Commands that have been canceled, stopped, or completed.
            shared_ptr<string> timed_ {};
            // The update time. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
            shared_ptr<string> updateTime_ {};
          };

          virtual bool empty() const override { return this->invokeNode_ == nullptr; };
          // invokeNode Field Functions 
          bool hasInvokeNode() const { return this->invokeNode_ != nullptr;};
          void deleteInvokeNode() { this->invokeNode_ = nullptr;};
          inline const vector<InvokeNodes::InvokeNode> & getInvokeNode() const { DARABONBA_PTR_GET_CONST(invokeNode_, vector<InvokeNodes::InvokeNode>) };
          inline vector<InvokeNodes::InvokeNode> getInvokeNode() { DARABONBA_PTR_GET(invokeNode_, vector<InvokeNodes::InvokeNode>) };
          inline InvokeNodes& setInvokeNode(const vector<InvokeNodes::InvokeNode> & invokeNode) { DARABONBA_PTR_SET_VALUE(invokeNode_, invokeNode) };
          inline InvokeNodes& setInvokeNode(vector<InvokeNodes::InvokeNode> && invokeNode) { DARABONBA_PTR_SET_RVALUE(invokeNode_, invokeNode) };


        protected:
          // The command execution records of the node.
          shared_ptr<vector<InvokeNodes::InvokeNode>> invokeNode_ {};
        };

        virtual bool empty() const override { return this->commandContent_ == nullptr
        && this->commandDescription_ == nullptr && this->commandName_ == nullptr && this->creationTime_ == nullptr && this->frequency_ == nullptr && this->invocationStatus_ == nullptr
        && this->invokeId_ == nullptr && this->invokeNodes_ == nullptr && this->invokeStatus_ == nullptr && this->parameters_ == nullptr && this->repeatMode_ == nullptr
        && this->timeout_ == nullptr && this->username_ == nullptr && this->workingDir_ == nullptr; };
        // commandContent Field Functions 
        bool hasCommandContent() const { return this->commandContent_ != nullptr;};
        void deleteCommandContent() { this->commandContent_ = nullptr;};
        inline string getCommandContent() const { DARABONBA_PTR_GET_DEFAULT(commandContent_, "") };
        inline Invocation& setCommandContent(string commandContent) { DARABONBA_PTR_SET_VALUE(commandContent_, commandContent) };


        // commandDescription Field Functions 
        bool hasCommandDescription() const { return this->commandDescription_ != nullptr;};
        void deleteCommandDescription() { this->commandDescription_ = nullptr;};
        inline string getCommandDescription() const { DARABONBA_PTR_GET_DEFAULT(commandDescription_, "") };
        inline Invocation& setCommandDescription(string commandDescription) { DARABONBA_PTR_SET_VALUE(commandDescription_, commandDescription) };


        // commandName Field Functions 
        bool hasCommandName() const { return this->commandName_ != nullptr;};
        void deleteCommandName() { this->commandName_ = nullptr;};
        inline string getCommandName() const { DARABONBA_PTR_GET_DEFAULT(commandName_, "") };
        inline Invocation& setCommandName(string commandName) { DARABONBA_PTR_SET_VALUE(commandName_, commandName) };


        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
        inline Invocation& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // frequency Field Functions 
        bool hasFrequency() const { return this->frequency_ != nullptr;};
        void deleteFrequency() { this->frequency_ = nullptr;};
        inline string getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, "") };
        inline Invocation& setFrequency(string frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


        // invocationStatus Field Functions 
        bool hasInvocationStatus() const { return this->invocationStatus_ != nullptr;};
        void deleteInvocationStatus() { this->invocationStatus_ = nullptr;};
        inline string getInvocationStatus() const { DARABONBA_PTR_GET_DEFAULT(invocationStatus_, "") };
        inline Invocation& setInvocationStatus(string invocationStatus) { DARABONBA_PTR_SET_VALUE(invocationStatus_, invocationStatus) };


        // invokeId Field Functions 
        bool hasInvokeId() const { return this->invokeId_ != nullptr;};
        void deleteInvokeId() { this->invokeId_ = nullptr;};
        inline string getInvokeId() const { DARABONBA_PTR_GET_DEFAULT(invokeId_, "") };
        inline Invocation& setInvokeId(string invokeId) { DARABONBA_PTR_SET_VALUE(invokeId_, invokeId) };


        // invokeNodes Field Functions 
        bool hasInvokeNodes() const { return this->invokeNodes_ != nullptr;};
        void deleteInvokeNodes() { this->invokeNodes_ = nullptr;};
        inline const Invocation::InvokeNodes & getInvokeNodes() const { DARABONBA_PTR_GET_CONST(invokeNodes_, Invocation::InvokeNodes) };
        inline Invocation::InvokeNodes getInvokeNodes() { DARABONBA_PTR_GET(invokeNodes_, Invocation::InvokeNodes) };
        inline Invocation& setInvokeNodes(const Invocation::InvokeNodes & invokeNodes) { DARABONBA_PTR_SET_VALUE(invokeNodes_, invokeNodes) };
        inline Invocation& setInvokeNodes(Invocation::InvokeNodes && invokeNodes) { DARABONBA_PTR_SET_RVALUE(invokeNodes_, invokeNodes) };


        // invokeStatus Field Functions 
        bool hasInvokeStatus() const { return this->invokeStatus_ != nullptr;};
        void deleteInvokeStatus() { this->invokeStatus_ = nullptr;};
        inline string getInvokeStatus() const { DARABONBA_PTR_GET_DEFAULT(invokeStatus_, "") };
        inline Invocation& setInvokeStatus(string invokeStatus) { DARABONBA_PTR_SET_VALUE(invokeStatus_, invokeStatus) };


        // parameters Field Functions 
        bool hasParameters() const { return this->parameters_ != nullptr;};
        void deleteParameters() { this->parameters_ = nullptr;};
        inline string getParameters() const { DARABONBA_PTR_GET_DEFAULT(parameters_, "") };
        inline Invocation& setParameters(string parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };


        // repeatMode Field Functions 
        bool hasRepeatMode() const { return this->repeatMode_ != nullptr;};
        void deleteRepeatMode() { this->repeatMode_ = nullptr;};
        inline string getRepeatMode() const { DARABONBA_PTR_GET_DEFAULT(repeatMode_, "") };
        inline Invocation& setRepeatMode(string repeatMode) { DARABONBA_PTR_SET_VALUE(repeatMode_, repeatMode) };


        // timeout Field Functions 
        bool hasTimeout() const { return this->timeout_ != nullptr;};
        void deleteTimeout() { this->timeout_ = nullptr;};
        inline int32_t getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, 0) };
        inline Invocation& setTimeout(int32_t timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


        // username Field Functions 
        bool hasUsername() const { return this->username_ != nullptr;};
        void deleteUsername() { this->username_ = nullptr;};
        inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
        inline Invocation& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


        // workingDir Field Functions 
        bool hasWorkingDir() const { return this->workingDir_ != nullptr;};
        void deleteWorkingDir() { this->workingDir_ = nullptr;};
        inline string getWorkingDir() const { DARABONBA_PTR_GET_DEFAULT(workingDir_, "") };
        inline Invocation& setWorkingDir(string workingDir) { DARABONBA_PTR_SET_VALUE(workingDir_, workingDir) };


      protected:
        // The command content.
        // 
        // - If ContentEncoding is set to PlainText, the original script content is returned.
        // - If ContentEncoding is set to Base64, the Base64-encoded script content is returned.
        shared_ptr<string> commandContent_ {};
        // The command description.
        shared_ptr<string> commandDescription_ {};
        // The command name.
        shared_ptr<string> commandName_ {};
        // The time when the task was created. The time follows the ISO 8601 standard, and Z in the example indicates UTC.
        shared_ptr<string> creationTime_ {};
        // The execution time of scheduled commands.
        shared_ptr<string> frequency_ {};
        // The overall execution status of the command. The overall execution status depends on the combined execution status of all instances involved in the invocation. Valid values:
        // - Pending: The system is verifying or sending the command. If the execution status of at least one instance is Pending, the overall execution status is Pending.
        // - Scheduled: The scheduled command has been sent and is waiting to be executed. If the execution status of at least one instance is Scheduled, the overall execution status is Scheduled.
        // - Running: The command is running on the instances. If the execution status of at least one instance is Running, the overall execution status is Running.
        // - Success: The execution status of all instances is Stopped or Success, and the execution status of at least one instance is Success.
        //     - For tasks that run immediately: The command execution is complete, and the exit code is 0.
        //     - For scheduled tasks: The most recent execution was successful with an exit code of 0, and all specified execution times have elapsed.
        // - Failed: The execution status of all instances is Stopped or Failed. The overall execution status is Failed if the execution status of one or more instances is any of the following:
        //     - Invalid: Command verification failed.
        //     - Aborted: Command sending failed.
        //     - Failed: Command execution is complete, but the exit code is not 0.
        //     - Timeout: Command execution timed out.
        //     - Error: An exception occurred during command execution.
        // - Stopping: The task is being stopped. If the execution status of at least one instance is Stopping, the overall execution status is Stopping.
        // - Stopped: The task has been stopped. If the execution status of all instances is Stopped, the overall execution status is Stopped. The overall execution status is Stopped if the execution status of one or more instances is any of the following:
        //     - Cancelled: The task was canceled.
        //     - Terminated: The task was terminated.
        // - PartialFailed: The command execution succeeded on some instances and failed on others. If the execution status of all instances is Success, Failed, or Stopped, the overall execution status is PartialFailed.
        // 
        // > The InvokeStatus response parameter has a similar meaning to this parameter, but we recommend that you check this return value.
        shared_ptr<string> invocationStatus_ {};
        // The invocation ID.
        shared_ptr<string> invokeId_ {};
        // The command execution records.
        shared_ptr<Invocation::InvokeNodes> invokeNodes_ {};
        // The overall execution status of the command. The overall execution status depends on the combined execution status of one or more instances in the invocation. Valid values: 
        //          
        // - Running:
        //     - Scheduled execution: The execution status remains Running until the scheduled command is manually stopped.
        //     - One-time execution: The overall execution status is Running as long as there is an ongoing command process.
        // - Finished:
        //     - Scheduled execution: The command process cannot be Finished.
        //     - One-time execution: All instances have completed the execution, or the command processes on some instances are manually stopped while the execution on the remaining instances is completed.
        // - Failed:
        //     - Scheduled execution: The command process cannot be Failed.
        //     - One-time execution: The execution failed on all instances.
        // - Stopped: The command is stopped.
        // - Stopping: The command is being stopped.
        // - PartialFailed: The execution partially failed. This value does not take effect if the InstanceId parameter is also specified.
        shared_ptr<string> invokeStatus_ {};
        // The custom parameters in the command.
        shared_ptr<string> parameters_ {};
        // The execution mode of the command. Valid values:
        // - Once: Executes the command immediately.
        // - Period: Executes the command on a schedule.
        // - NextRebootOnly: Automatically executes the command the next time the instance starts.
        // - EveryReboot: Automatically executes the command every time the instance starts.
        shared_ptr<string> repeatMode_ {};
        // The timeout period for executing the command. Unit: seconds.
        shared_ptr<int32_t> timeout_ {};
        // The username of the user who executes the command.
        shared_ptr<string> username_ {};
        // The working directory of the command on the instance.
        shared_ptr<string> workingDir_ {};
      };

      virtual bool empty() const override { return this->invocation_ == nullptr; };
      // invocation Field Functions 
      bool hasInvocation() const { return this->invocation_ != nullptr;};
      void deleteInvocation() { this->invocation_ = nullptr;};
      inline const vector<Invocations::Invocation> & getInvocation() const { DARABONBA_PTR_GET_CONST(invocation_, vector<Invocations::Invocation>) };
      inline vector<Invocations::Invocation> getInvocation() { DARABONBA_PTR_GET(invocation_, vector<Invocations::Invocation>) };
      inline Invocations& setInvocation(const vector<Invocations::Invocation> & invocation) { DARABONBA_PTR_SET_VALUE(invocation_, invocation) };
      inline Invocations& setInvocation(vector<Invocations::Invocation> && invocation) { DARABONBA_PTR_SET_RVALUE(invocation_, invocation) };


    protected:
      // The file delivery records.
      shared_ptr<vector<Invocations::Invocation>> invocation_ {};
    };

    virtual bool empty() const override { return this->invocations_ == nullptr
        && this->requestId_ == nullptr; };
    // invocations Field Functions 
    bool hasInvocations() const { return this->invocations_ != nullptr;};
    void deleteInvocations() { this->invocations_ = nullptr;};
    inline const DescribeInvocationsResponseBody::Invocations & getInvocations() const { DARABONBA_PTR_GET_CONST(invocations_, DescribeInvocationsResponseBody::Invocations) };
    inline DescribeInvocationsResponseBody::Invocations getInvocations() { DARABONBA_PTR_GET(invocations_, DescribeInvocationsResponseBody::Invocations) };
    inline DescribeInvocationsResponseBody& setInvocations(const DescribeInvocationsResponseBody::Invocations & invocations) { DARABONBA_PTR_SET_VALUE(invocations_, invocations) };
    inline DescribeInvocationsResponseBody& setInvocations(DescribeInvocationsResponseBody::Invocations && invocations) { DARABONBA_PTR_SET_RVALUE(invocations_, invocations) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInvocationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The invocation records.
    shared_ptr<DescribeInvocationsResponseBody::Invocations> invocations_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
