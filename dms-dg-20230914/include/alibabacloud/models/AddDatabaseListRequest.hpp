// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDDATABASELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDDATABASELISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class AddDatabaseListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddDatabaseListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DatabaseString, databaseString_);
    };
    friend void from_json(const Darabonba::Json& j, AddDatabaseListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DatabaseString, databaseString_);
    };
    AddDatabaseListRequest() = default ;
    AddDatabaseListRequest(const AddDatabaseListRequest &) = default ;
    AddDatabaseListRequest(AddDatabaseListRequest &&) = default ;
    AddDatabaseListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddDatabaseListRequest() = default ;
    AddDatabaseListRequest& operator=(const AddDatabaseListRequest &) = default ;
    AddDatabaseListRequest& operator=(AddDatabaseListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->databaseString_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline AddDatabaseListRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // databaseString Field Functions 
    bool hasDatabaseString() const { return this->databaseString_ != nullptr;};
    void deleteDatabaseString() { this->databaseString_ = nullptr;};
    inline string getDatabaseString() const { DARABONBA_PTR_GET_DEFAULT(databaseString_, "") };
    inline AddDatabaseListRequest& setDatabaseString(string databaseString) { DARABONBA_PTR_SET_VALUE(databaseString_, databaseString) };


  protected:
    // The client token that is used to ensure the idempotence of the request. The client generates the token. The token must be unique across different requests, is case-sensitive, and can be up to 64 ASCII characters in length.
    shared_ptr<string> clientToken_ {};
    // The information about the databases to be added.
    // 
    // This parameter is required.
    shared_ptr<string> databaseString_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
