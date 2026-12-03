// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETERMINALPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETETERMINALPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class DeleteTerminalPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTerminalPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TerminalPolicyId, terminalPolicyId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTerminalPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TerminalPolicyId, terminalPolicyId_);
    };
    DeleteTerminalPolicyRequest() = default ;
    DeleteTerminalPolicyRequest(const DeleteTerminalPolicyRequest &) = default ;
    DeleteTerminalPolicyRequest(DeleteTerminalPolicyRequest &&) = default ;
    DeleteTerminalPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTerminalPolicyRequest() = default ;
    DeleteTerminalPolicyRequest& operator=(const DeleteTerminalPolicyRequest &) = default ;
    DeleteTerminalPolicyRequest& operator=(DeleteTerminalPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->terminalPolicyId_ == nullptr; };
    // terminalPolicyId Field Functions 
    bool hasTerminalPolicyId() const { return this->terminalPolicyId_ != nullptr;};
    void deleteTerminalPolicyId() { this->terminalPolicyId_ = nullptr;};
    inline string getTerminalPolicyId() const { DARABONBA_PTR_GET_DEFAULT(terminalPolicyId_, "") };
    inline DeleteTerminalPolicyRequest& setTerminalPolicyId(string terminalPolicyId) { DARABONBA_PTR_SET_VALUE(terminalPolicyId_, terminalPolicyId) };


  protected:
    // The ID of the endpoint policy to delete.
    shared_ptr<string> terminalPolicyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
