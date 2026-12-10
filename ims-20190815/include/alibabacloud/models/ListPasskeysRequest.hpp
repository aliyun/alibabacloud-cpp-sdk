// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPASSKEYSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPASSKEYSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class ListPasskeysRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPasskeysRequest& obj) { 
      DARABONBA_PTR_TO_JSON(UserPrincipalName, userPrincipalName_);
    };
    friend void from_json(const Darabonba::Json& j, ListPasskeysRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(UserPrincipalName, userPrincipalName_);
    };
    ListPasskeysRequest() = default ;
    ListPasskeysRequest(const ListPasskeysRequest &) = default ;
    ListPasskeysRequest(ListPasskeysRequest &&) = default ;
    ListPasskeysRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPasskeysRequest() = default ;
    ListPasskeysRequest& operator=(const ListPasskeysRequest &) = default ;
    ListPasskeysRequest& operator=(ListPasskeysRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->userPrincipalName_ == nullptr; };
    // userPrincipalName Field Functions 
    bool hasUserPrincipalName() const { return this->userPrincipalName_ != nullptr;};
    void deleteUserPrincipalName() { this->userPrincipalName_ = nullptr;};
    inline string getUserPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(userPrincipalName_, "") };
    inline ListPasskeysRequest& setUserPrincipalName(string userPrincipalName) { DARABONBA_PTR_SET_VALUE(userPrincipalName_, userPrincipalName) };


  protected:
    // The logon name of the RAM user. A user identifier is required when you call this operation. Specify this parameter when you use the parameters in this document. If this parameter is not provided, the operation returns `MissingUserIdOrUserPrincipalName`.
    shared_ptr<string> userPrincipalName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
