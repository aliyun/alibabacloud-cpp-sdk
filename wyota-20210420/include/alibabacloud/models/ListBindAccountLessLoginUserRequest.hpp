// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTBINDACCOUNTLESSLOGINUSERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTBINDACCOUNTLESSLOGINUSERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ListBindAccountLessLoginUserRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListBindAccountLessLoginUserRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientType, clientType_);
      DARABONBA_PTR_TO_JSON(EndUserIds, endUserIds_);
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
    };
    friend void from_json(const Darabonba::Json& j, ListBindAccountLessLoginUserRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientType, clientType_);
      DARABONBA_PTR_FROM_JSON(EndUserIds, endUserIds_);
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
    };
    ListBindAccountLessLoginUserRequest() = default ;
    ListBindAccountLessLoginUserRequest(const ListBindAccountLessLoginUserRequest &) = default ;
    ListBindAccountLessLoginUserRequest(ListBindAccountLessLoginUserRequest &&) = default ;
    ListBindAccountLessLoginUserRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListBindAccountLessLoginUserRequest() = default ;
    ListBindAccountLessLoginUserRequest& operator=(const ListBindAccountLessLoginUserRequest &) = default ;
    ListBindAccountLessLoginUserRequest& operator=(ListBindAccountLessLoginUserRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientType_ == nullptr
        && this->endUserIds_ == nullptr && this->mainBizType_ == nullptr; };
    // clientType Field Functions 
    bool hasClientType() const { return this->clientType_ != nullptr;};
    void deleteClientType() { this->clientType_ = nullptr;};
    inline int32_t getClientType() const { DARABONBA_PTR_GET_DEFAULT(clientType_, 0) };
    inline ListBindAccountLessLoginUserRequest& setClientType(int32_t clientType) { DARABONBA_PTR_SET_VALUE(clientType_, clientType) };


    // endUserIds Field Functions 
    bool hasEndUserIds() const { return this->endUserIds_ != nullptr;};
    void deleteEndUserIds() { this->endUserIds_ = nullptr;};
    inline const vector<string> & getEndUserIds() const { DARABONBA_PTR_GET_CONST(endUserIds_, vector<string>) };
    inline vector<string> getEndUserIds() { DARABONBA_PTR_GET(endUserIds_, vector<string>) };
    inline ListBindAccountLessLoginUserRequest& setEndUserIds(const vector<string> & endUserIds) { DARABONBA_PTR_SET_VALUE(endUserIds_, endUserIds) };
    inline ListBindAccountLessLoginUserRequest& setEndUserIds(vector<string> && endUserIds) { DARABONBA_PTR_SET_RVALUE(endUserIds_, endUserIds) };


    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline ListBindAccountLessLoginUserRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


  protected:
    // The terminal type. Valid values: 1: Zero client. 2: Soft client.
    shared_ptr<int32_t> clientType_ {};
    // The list of user logon identifiers.
    shared_ptr<vector<string>> endUserIds_ {};
    // The main business type.
    shared_ptr<string> mainBizType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
