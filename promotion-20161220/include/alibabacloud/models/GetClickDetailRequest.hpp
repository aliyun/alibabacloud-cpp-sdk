// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCLICKDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCLICKDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class GetClickDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetClickDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(channel, channel_);
      DARABONBA_PTR_TO_JSON(needToDecrypt, needToDecrypt_);
    };
    friend void from_json(const Darabonba::Json& j, GetClickDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(channel, channel_);
      DARABONBA_PTR_FROM_JSON(needToDecrypt, needToDecrypt_);
    };
    GetClickDetailRequest() = default ;
    GetClickDetailRequest(const GetClickDetailRequest &) = default ;
    GetClickDetailRequest(GetClickDetailRequest &&) = default ;
    GetClickDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetClickDetailRequest() = default ;
    GetClickDetailRequest& operator=(const GetClickDetailRequest &) = default ;
    GetClickDetailRequest& operator=(GetClickDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channel_ == nullptr
        && this->needToDecrypt_ == nullptr; };
    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline GetClickDetailRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // needToDecrypt Field Functions 
    bool hasNeedToDecrypt() const { return this->needToDecrypt_ != nullptr;};
    void deleteNeedToDecrypt() { this->needToDecrypt_ = nullptr;};
    inline bool getNeedToDecrypt() const { DARABONBA_PTR_GET_DEFAULT(needToDecrypt_, false) };
    inline GetClickDetailRequest& setNeedToDecrypt(bool needToDecrypt) { DARABONBA_PTR_SET_VALUE(needToDecrypt_, needToDecrypt) };


  protected:
    // This parameter is required.
    shared_ptr<string> channel_ {};
    // This parameter is required.
    shared_ptr<bool> needToDecrypt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
