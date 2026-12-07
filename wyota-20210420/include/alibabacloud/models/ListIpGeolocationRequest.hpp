// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTIPGEOLOCATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTIPGEOLOCATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ListIpGeolocationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIpGeolocationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientType, clientType_);
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
    };
    friend void from_json(const Darabonba::Json& j, ListIpGeolocationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientType, clientType_);
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
    };
    ListIpGeolocationRequest() = default ;
    ListIpGeolocationRequest(const ListIpGeolocationRequest &) = default ;
    ListIpGeolocationRequest(ListIpGeolocationRequest &&) = default ;
    ListIpGeolocationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIpGeolocationRequest() = default ;
    ListIpGeolocationRequest& operator=(const ListIpGeolocationRequest &) = default ;
    ListIpGeolocationRequest& operator=(ListIpGeolocationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientType_ == nullptr
        && this->mainBizType_ == nullptr; };
    // clientType Field Functions 
    bool hasClientType() const { return this->clientType_ != nullptr;};
    void deleteClientType() { this->clientType_ = nullptr;};
    inline int32_t getClientType() const { DARABONBA_PTR_GET_DEFAULT(clientType_, 0) };
    inline ListIpGeolocationRequest& setClientType(int32_t clientType) { DARABONBA_PTR_SET_VALUE(clientType_, clientType) };


    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline ListIpGeolocationRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


  protected:
    // The device type. Valid values: 0: Hardware terminal. 1: Software terminal.
    shared_ptr<int32_t> clientType_ {};
    // The main business type.
    shared_ptr<string> mainBizType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
