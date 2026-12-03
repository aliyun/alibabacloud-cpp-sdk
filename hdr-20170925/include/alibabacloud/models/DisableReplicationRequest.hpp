// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DisableReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
    };
    friend void from_json(const Darabonba::Json& j, DisableReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
    };
    DisableReplicationRequest() = default ;
    DisableReplicationRequest(const DisableReplicationRequest &) = default ;
    DisableReplicationRequest(DisableReplicationRequest &&) = default ;
    DisableReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableReplicationRequest() = default ;
    DisableReplicationRequest& operator=(const DisableReplicationRequest &) = default ;
    DisableReplicationRequest& operator=(DisableReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->serverId_ == nullptr; };
    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline DisableReplicationRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    // Protected server ID.
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
