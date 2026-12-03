// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSASSETDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSASSETDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSAssetDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSAssetDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetCode, assetCode_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSAssetDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetCode, assetCode_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
    };
    QueryRCSAssetDetailRequest() = default ;
    QueryRCSAssetDetailRequest(const QueryRCSAssetDetailRequest &) = default ;
    QueryRCSAssetDetailRequest(QueryRCSAssetDetailRequest &&) = default ;
    QueryRCSAssetDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSAssetDetailRequest() = default ;
    QueryRCSAssetDetailRequest& operator=(const QueryRCSAssetDetailRequest &) = default ;
    QueryRCSAssetDetailRequest& operator=(QueryRCSAssetDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetCode_ == nullptr
        && this->signName_ == nullptr; };
    // assetCode Field Functions 
    bool hasAssetCode() const { return this->assetCode_ != nullptr;};
    void deleteAssetCode() { this->assetCode_ = nullptr;};
    inline string getAssetCode() const { DARABONBA_PTR_GET_DEFAULT(assetCode_, "") };
    inline QueryRCSAssetDetailRequest& setAssetCode(string assetCode) { DARABONBA_PTR_SET_VALUE(assetCode_, assetCode) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline QueryRCSAssetDetailRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


  protected:
    // The asset code. This parameter is required and can be up to 64 characters in length. This code is returned when you create an asset by calling the CreateRCSAsset operation.
    // 
    // This parameter is required.
    shared_ptr<string> assetCode_ {};
    // The signature name. This parameter is required and can be up to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
