// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMESSENGERUSERINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMESSENGERUSERINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class GetMessengerUserInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMessengerUserInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMessengerUserInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
    };
    GetMessengerUserInfoRequest() = default ;
    GetMessengerUserInfoRequest(const GetMessengerUserInfoRequest &) = default ;
    GetMessengerUserInfoRequest(GetMessengerUserInfoRequest &&) = default ;
    GetMessengerUserInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMessengerUserInfoRequest() = default ;
    GetMessengerUserInfoRequest& operator=(const GetMessengerUserInfoRequest &) = default ;
    GetMessengerUserInfoRequest& operator=(GetMessengerUserInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->custSpaceId_ == nullptr
        && this->queryId_ == nullptr; };
    // custSpaceId Field Functions 
    bool hasCustSpaceId() const { return this->custSpaceId_ != nullptr;};
    void deleteCustSpaceId() { this->custSpaceId_ = nullptr;};
    inline string getCustSpaceId() const { DARABONBA_PTR_GET_DEFAULT(custSpaceId_, "") };
    inline GetMessengerUserInfoRequest& setCustSpaceId(string custSpaceId) { DARABONBA_PTR_SET_VALUE(custSpaceId_, custSpaceId) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline GetMessengerUserInfoRequest& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


  protected:
    // The space ID of the ISV sub-customer or the instance ID of the direct customer.
    // 
    // This parameter is required.
    shared_ptr<string> custSpaceId_ {};
    // The query ID.
    // 
    // This parameter is required.
    shared_ptr<string> queryId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
