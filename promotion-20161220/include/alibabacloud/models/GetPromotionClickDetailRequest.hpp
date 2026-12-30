// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPROMOTIONCLICKDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPROMOTIONCLICKDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class GetPromotionClickDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPromotionClickDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(channel, channel_);
      DARABONBA_PTR_TO_JSON(needToDecrypt, needToDecrypt_);
    };
    friend void from_json(const Darabonba::Json& j, GetPromotionClickDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(channel, channel_);
      DARABONBA_PTR_FROM_JSON(needToDecrypt, needToDecrypt_);
    };
    GetPromotionClickDetailRequest() = default ;
    GetPromotionClickDetailRequest(const GetPromotionClickDetailRequest &) = default ;
    GetPromotionClickDetailRequest(GetPromotionClickDetailRequest &&) = default ;
    GetPromotionClickDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPromotionClickDetailRequest() = default ;
    GetPromotionClickDetailRequest& operator=(const GetPromotionClickDetailRequest &) = default ;
    GetPromotionClickDetailRequest& operator=(GetPromotionClickDetailRequest &&) = default ;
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
    inline GetPromotionClickDetailRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // needToDecrypt Field Functions 
    bool hasNeedToDecrypt() const { return this->needToDecrypt_ != nullptr;};
    void deleteNeedToDecrypt() { this->needToDecrypt_ = nullptr;};
    inline string getNeedToDecrypt() const { DARABONBA_PTR_GET_DEFAULT(needToDecrypt_, "") };
    inline GetPromotionClickDetailRequest& setNeedToDecrypt(string needToDecrypt) { DARABONBA_PTR_SET_VALUE(needToDecrypt_, needToDecrypt) };


  protected:
    // This parameter is required.
    shared_ptr<string> channel_ {};
    // This parameter is required.
    shared_ptr<string> needToDecrypt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
