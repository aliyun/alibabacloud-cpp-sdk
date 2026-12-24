// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSDDPVERSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSDDPVERSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class GetSddpVersionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSddpVersionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, GetSddpVersionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
    };
    GetSddpVersionRequest() = default ;
    GetSddpVersionRequest(const GetSddpVersionRequest &) = default ;
    GetSddpVersionRequest(GetSddpVersionRequest &&) = default ;
    GetSddpVersionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSddpVersionRequest() = default ;
    GetSddpVersionRequest& operator=(const GetSddpVersionRequest &) = default ;
    GetSddpVersionRequest& operator=(GetSddpVersionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline GetSddpVersionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The idempotency parameter. **[Deprecated]**
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
