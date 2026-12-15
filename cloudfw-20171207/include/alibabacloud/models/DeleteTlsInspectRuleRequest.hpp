// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETLSINSPECTRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETETLSINSPECTRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class DeleteTlsInspectRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTlsInspectRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TlsInspectRuleId, tlsInspectRuleId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTlsInspectRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleId, tlsInspectRuleId_);
    };
    DeleteTlsInspectRuleRequest() = default ;
    DeleteTlsInspectRuleRequest(const DeleteTlsInspectRuleRequest &) = default ;
    DeleteTlsInspectRuleRequest(DeleteTlsInspectRuleRequest &&) = default ;
    DeleteTlsInspectRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTlsInspectRuleRequest() = default ;
    DeleteTlsInspectRuleRequest& operator=(const DeleteTlsInspectRuleRequest &) = default ;
    DeleteTlsInspectRuleRequest& operator=(DeleteTlsInspectRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tlsInspectRuleId_ == nullptr; };
    // tlsInspectRuleId Field Functions 
    bool hasTlsInspectRuleId() const { return this->tlsInspectRuleId_ != nullptr;};
    void deleteTlsInspectRuleId() { this->tlsInspectRuleId_ = nullptr;};
    inline string getTlsInspectRuleId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleId_, "") };
    inline DeleteTlsInspectRuleRequest& setTlsInspectRuleId(string tlsInspectRuleId) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleId_, tlsInspectRuleId) };


  protected:
    // The ID of the TLS inspection policy.
    // 
    // This parameter is required.
    shared_ptr<string> tlsInspectRuleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
