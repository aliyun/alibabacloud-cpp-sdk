// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GATEWAYNETWORKACCESSOPERATION_HPP_
#define ALIBABACLOUD_MODELS_GATEWAYNETWORKACCESSOPERATION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class GatewayNetworkAccessOperation : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GatewayNetworkAccessOperation& obj) { 
      DARABONBA_PTR_TO_JSON(effectiveNetworkAccessType, effectiveNetworkAccessType_);
      DARABONBA_PTR_TO_JSON(endpointSecurityGroupId, endpointSecurityGroupId_);
      DARABONBA_PTR_TO_JSON(lastErrorCode, lastErrorCode_);
      DARABONBA_PTR_TO_JSON(lastErrorMessage, lastErrorMessage_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(operationId, operationId_);
      DARABONBA_PTR_TO_JSON(resourceMayBeCharged, resourceMayBeCharged_);
      DARABONBA_PTR_TO_JSON(retryable, retryable_);
      DARABONBA_PTR_TO_JSON(sourceNetworkAccessType, sourceNetworkAccessType_);
      DARABONBA_PTR_TO_JSON(stage, stage_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(targetNetworkAccessType, targetNetworkAccessType_);
    };
    friend void from_json(const Darabonba::Json& j, GatewayNetworkAccessOperation& obj) { 
      DARABONBA_PTR_FROM_JSON(effectiveNetworkAccessType, effectiveNetworkAccessType_);
      DARABONBA_PTR_FROM_JSON(endpointSecurityGroupId, endpointSecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(lastErrorCode, lastErrorCode_);
      DARABONBA_PTR_FROM_JSON(lastErrorMessage, lastErrorMessage_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(operationId, operationId_);
      DARABONBA_PTR_FROM_JSON(resourceMayBeCharged, resourceMayBeCharged_);
      DARABONBA_PTR_FROM_JSON(retryable, retryable_);
      DARABONBA_PTR_FROM_JSON(sourceNetworkAccessType, sourceNetworkAccessType_);
      DARABONBA_PTR_FROM_JSON(stage, stage_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(targetNetworkAccessType, targetNetworkAccessType_);
    };
    GatewayNetworkAccessOperation() = default ;
    GatewayNetworkAccessOperation(const GatewayNetworkAccessOperation &) = default ;
    GatewayNetworkAccessOperation(GatewayNetworkAccessOperation &&) = default ;
    GatewayNetworkAccessOperation(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GatewayNetworkAccessOperation() = default ;
    GatewayNetworkAccessOperation& operator=(const GatewayNetworkAccessOperation &) = default ;
    GatewayNetworkAccessOperation& operator=(GatewayNetworkAccessOperation &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->effectiveNetworkAccessType_ == nullptr
        && this->endpointSecurityGroupId_ == nullptr && this->lastErrorCode_ == nullptr && this->lastErrorMessage_ == nullptr && this->observedAt_ == nullptr && this->operationId_ == nullptr
        && this->resourceMayBeCharged_ == nullptr && this->retryable_ == nullptr && this->sourceNetworkAccessType_ == nullptr && this->stage_ == nullptr && this->status_ == nullptr
        && this->targetNetworkAccessType_ == nullptr; };
    // effectiveNetworkAccessType Field Functions 
    bool hasEffectiveNetworkAccessType() const { return this->effectiveNetworkAccessType_ != nullptr;};
    void deleteEffectiveNetworkAccessType() { this->effectiveNetworkAccessType_ = nullptr;};
    inline string getEffectiveNetworkAccessType() const { DARABONBA_PTR_GET_DEFAULT(effectiveNetworkAccessType_, "") };
    inline GatewayNetworkAccessOperation& setEffectiveNetworkAccessType(string effectiveNetworkAccessType) { DARABONBA_PTR_SET_VALUE(effectiveNetworkAccessType_, effectiveNetworkAccessType) };


    // endpointSecurityGroupId Field Functions 
    bool hasEndpointSecurityGroupId() const { return this->endpointSecurityGroupId_ != nullptr;};
    void deleteEndpointSecurityGroupId() { this->endpointSecurityGroupId_ = nullptr;};
    inline string getEndpointSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(endpointSecurityGroupId_, "") };
    inline GatewayNetworkAccessOperation& setEndpointSecurityGroupId(string endpointSecurityGroupId) { DARABONBA_PTR_SET_VALUE(endpointSecurityGroupId_, endpointSecurityGroupId) };


    // lastErrorCode Field Functions 
    bool hasLastErrorCode() const { return this->lastErrorCode_ != nullptr;};
    void deleteLastErrorCode() { this->lastErrorCode_ = nullptr;};
    inline string getLastErrorCode() const { DARABONBA_PTR_GET_DEFAULT(lastErrorCode_, "") };
    inline GatewayNetworkAccessOperation& setLastErrorCode(string lastErrorCode) { DARABONBA_PTR_SET_VALUE(lastErrorCode_, lastErrorCode) };


    // lastErrorMessage Field Functions 
    bool hasLastErrorMessage() const { return this->lastErrorMessage_ != nullptr;};
    void deleteLastErrorMessage() { this->lastErrorMessage_ = nullptr;};
    inline string getLastErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(lastErrorMessage_, "") };
    inline GatewayNetworkAccessOperation& setLastErrorMessage(string lastErrorMessage) { DARABONBA_PTR_SET_VALUE(lastErrorMessage_, lastErrorMessage) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline GatewayNetworkAccessOperation& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // operationId Field Functions 
    bool hasOperationId() const { return this->operationId_ != nullptr;};
    void deleteOperationId() { this->operationId_ = nullptr;};
    inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
    inline GatewayNetworkAccessOperation& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


    // resourceMayBeCharged Field Functions 
    bool hasResourceMayBeCharged() const { return this->resourceMayBeCharged_ != nullptr;};
    void deleteResourceMayBeCharged() { this->resourceMayBeCharged_ = nullptr;};
    inline bool getResourceMayBeCharged() const { DARABONBA_PTR_GET_DEFAULT(resourceMayBeCharged_, false) };
    inline GatewayNetworkAccessOperation& setResourceMayBeCharged(bool resourceMayBeCharged) { DARABONBA_PTR_SET_VALUE(resourceMayBeCharged_, resourceMayBeCharged) };


    // retryable Field Functions 
    bool hasRetryable() const { return this->retryable_ != nullptr;};
    void deleteRetryable() { this->retryable_ = nullptr;};
    inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
    inline GatewayNetworkAccessOperation& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


    // sourceNetworkAccessType Field Functions 
    bool hasSourceNetworkAccessType() const { return this->sourceNetworkAccessType_ != nullptr;};
    void deleteSourceNetworkAccessType() { this->sourceNetworkAccessType_ = nullptr;};
    inline string getSourceNetworkAccessType() const { DARABONBA_PTR_GET_DEFAULT(sourceNetworkAccessType_, "") };
    inline GatewayNetworkAccessOperation& setSourceNetworkAccessType(string sourceNetworkAccessType) { DARABONBA_PTR_SET_VALUE(sourceNetworkAccessType_, sourceNetworkAccessType) };


    // stage Field Functions 
    bool hasStage() const { return this->stage_ != nullptr;};
    void deleteStage() { this->stage_ = nullptr;};
    inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
    inline GatewayNetworkAccessOperation& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GatewayNetworkAccessOperation& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // targetNetworkAccessType Field Functions 
    bool hasTargetNetworkAccessType() const { return this->targetNetworkAccessType_ != nullptr;};
    void deleteTargetNetworkAccessType() { this->targetNetworkAccessType_ = nullptr;};
    inline string getTargetNetworkAccessType() const { DARABONBA_PTR_GET_DEFAULT(targetNetworkAccessType_, "") };
    inline GatewayNetworkAccessOperation& setTargetNetworkAccessType(string targetNetworkAccessType) { DARABONBA_PTR_SET_VALUE(targetNetworkAccessType_, targetNetworkAccessType) };


  protected:
    // The currently effective mode, distinguished from the target mode being implemented.
    shared_ptr<string> effectiveNetworkAccessType_ {};
    // The private network security group ID fixed for this operation. The original value must be used for recovery operations.
    shared_ptr<string> endpointSecurityGroupId_ {};
    // The error code of the most recent operation.
    shared_ptr<string> lastErrorCode_ {};
    // The error details of the most recent operation.
    shared_ptr<string> lastErrorMessage_ {};
    // The most recent observation time in RFC3339 format.
    shared_ptr<string> observedAt_ {};
    // The ID of the network change operation. Explicit retries must include the original ID.
    shared_ptr<string> operationId_ {};
    // Indicates whether uncleared endpoint resources remain, which may continue to incur charges.
    shared_ptr<bool> resourceMayBeCharged_ {};
    // Specifies whether a retry with the original operation ID and parameters is allowed after a failure.
    shared_ptr<bool> retryable_ {};
    // The effective mode at the start of the operation: Internet, Intranet, or InternetAndIntranet.
    shared_ptr<string> sourceNetworkAccessType_ {};
    // The most recently persisted execution stage.
    shared_ptr<string> stage_ {};
    // The operation status: Processing, Failed, or Succeeded. Only Succeeded indicates that the change is complete.
    shared_ptr<string> status_ {};
    // The target mode for this operation: Internet, Intranet, or InternetAndIntranet.
    shared_ptr<string> targetNetworkAccessType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
