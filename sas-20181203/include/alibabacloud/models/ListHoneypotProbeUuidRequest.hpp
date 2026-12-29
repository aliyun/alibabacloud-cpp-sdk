// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTHONEYPOTPROBEUUIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTHONEYPOTPROBEUUIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListHoneypotProbeUuidRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListHoneypotProbeUuidRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ControlNodeId, controlNodeId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ProbeType, probeType_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ListHoneypotProbeUuidRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ControlNodeId, controlNodeId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ProbeType, probeType_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ListHoneypotProbeUuidRequest() = default ;
    ListHoneypotProbeUuidRequest(const ListHoneypotProbeUuidRequest &) = default ;
    ListHoneypotProbeUuidRequest(ListHoneypotProbeUuidRequest &&) = default ;
    ListHoneypotProbeUuidRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListHoneypotProbeUuidRequest() = default ;
    ListHoneypotProbeUuidRequest& operator=(const ListHoneypotProbeUuidRequest &) = default ;
    ListHoneypotProbeUuidRequest& operator=(ListHoneypotProbeUuidRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->controlNodeId_ == nullptr
        && this->lang_ == nullptr && this->probeType_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // controlNodeId Field Functions 
    bool hasControlNodeId() const { return this->controlNodeId_ != nullptr;};
    void deleteControlNodeId() { this->controlNodeId_ = nullptr;};
    inline string getControlNodeId() const { DARABONBA_PTR_GET_DEFAULT(controlNodeId_, "") };
    inline ListHoneypotProbeUuidRequest& setControlNodeId(string controlNodeId) { DARABONBA_PTR_SET_VALUE(controlNodeId_, controlNodeId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListHoneypotProbeUuidRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // probeType Field Functions 
    bool hasProbeType() const { return this->probeType_ != nullptr;};
    void deleteProbeType() { this->probeType_ = nullptr;};
    inline string getProbeType() const { DARABONBA_PTR_GET_DEFAULT(probeType_, "") };
    inline ListHoneypotProbeUuidRequest& setProbeType(string probeType) { DARABONBA_PTR_SET_VALUE(probeType_, probeType) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListHoneypotProbeUuidRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The ID of the control node. You can call the [ListHoneypotNode](~~ListHoneypotNode~~) operation to obtain this value.
    shared_ptr<string> controlNodeId_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The type of the probe. Valid values:
    // 
    // - **host_probe**: host probe
    // 
    // - **vpc_black_hole_probe**: VPC blackhole probe
    // 
    // This parameter is required. If it is not specified, the service returns InvalidParam (HTTP 400).
    shared_ptr<string> probeType_ {};
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts. You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
