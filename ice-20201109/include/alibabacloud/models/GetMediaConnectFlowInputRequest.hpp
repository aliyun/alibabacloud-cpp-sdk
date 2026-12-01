// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMEDIACONNECTFLOWINPUTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMEDIACONNECTFLOWINPUTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class GetMediaConnectFlowInputRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMediaConnectFlowInputRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FlowId, flowId_);
      DARABONBA_PTR_TO_JSON(WithInternalVip, withInternalVip_);
    };
    friend void from_json(const Darabonba::Json& j, GetMediaConnectFlowInputRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
      DARABONBA_PTR_FROM_JSON(WithInternalVip, withInternalVip_);
    };
    GetMediaConnectFlowInputRequest() = default ;
    GetMediaConnectFlowInputRequest(const GetMediaConnectFlowInputRequest &) = default ;
    GetMediaConnectFlowInputRequest(GetMediaConnectFlowInputRequest &&) = default ;
    GetMediaConnectFlowInputRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMediaConnectFlowInputRequest() = default ;
    GetMediaConnectFlowInputRequest& operator=(const GetMediaConnectFlowInputRequest &) = default ;
    GetMediaConnectFlowInputRequest& operator=(GetMediaConnectFlowInputRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->flowId_ == nullptr
        && this->withInternalVip_ == nullptr; };
    // flowId Field Functions 
    bool hasFlowId() const { return this->flowId_ != nullptr;};
    void deleteFlowId() { this->flowId_ = nullptr;};
    inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
    inline GetMediaConnectFlowInputRequest& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


    // withInternalVip Field Functions 
    bool hasWithInternalVip() const { return this->withInternalVip_ != nullptr;};
    void deleteWithInternalVip() { this->withInternalVip_ = nullptr;};
    inline string getWithInternalVip() const { DARABONBA_PTR_GET_DEFAULT(withInternalVip_, "") };
    inline GetMediaConnectFlowInputRequest& setWithInternalVip(string withInternalVip) { DARABONBA_PTR_SET_VALUE(withInternalVip_, withInternalVip) };


  protected:
    // The instance ID of the flow.
    // 
    // This parameter is required.
    shared_ptr<string> flowId_ {};
    // Specifies whether to return the internal IP address for stream pushing. This parameter is valid only when cloud access is established through an Express Connect circuit.
    shared_ptr<string> withInternalVip_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
