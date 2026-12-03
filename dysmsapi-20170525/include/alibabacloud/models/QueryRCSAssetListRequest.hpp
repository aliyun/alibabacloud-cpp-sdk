// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSASSETLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSASSETLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSAssetListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSAssetListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetCode, assetCode_);
      DARABONBA_PTR_TO_JSON(ExpireStatus, expireStatus_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSAssetListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetCode, assetCode_);
      DARABONBA_PTR_FROM_JSON(ExpireStatus, expireStatus_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
    };
    QueryRCSAssetListRequest() = default ;
    QueryRCSAssetListRequest(const QueryRCSAssetListRequest &) = default ;
    QueryRCSAssetListRequest(QueryRCSAssetListRequest &&) = default ;
    QueryRCSAssetListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSAssetListRequest() = default ;
    QueryRCSAssetListRequest& operator=(const QueryRCSAssetListRequest &) = default ;
    QueryRCSAssetListRequest& operator=(QueryRCSAssetListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetCode_ == nullptr
        && this->expireStatus_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->signName_ == nullptr; };
    // assetCode Field Functions 
    bool hasAssetCode() const { return this->assetCode_ != nullptr;};
    void deleteAssetCode() { this->assetCode_ = nullptr;};
    inline string getAssetCode() const { DARABONBA_PTR_GET_DEFAULT(assetCode_, "") };
    inline QueryRCSAssetListRequest& setAssetCode(string assetCode) { DARABONBA_PTR_SET_VALUE(assetCode_, assetCode) };


    // expireStatus Field Functions 
    bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
    void deleteExpireStatus() { this->expireStatus_ = nullptr;};
    inline int64_t getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, 0L) };
    inline QueryRCSAssetListRequest& setExpireStatus(int64_t expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int64_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0L) };
    inline QueryRCSAssetListRequest& setPageNo(int64_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline QueryRCSAssetListRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline QueryRCSAssetListRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


  protected:
    // The asset code. This parameter is required and can be up to 64 characters in length. This code is returned when you create an asset by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
    shared_ptr<string> assetCode_ {};
    // The expiration status filter. If this parameter is not specified, all assets are returned. Valid values:
    // 
    // - **0**: not expired.
    // - **1**: expired.
    shared_ptr<int64_t> expireStatus_ {};
    // The current page number, starting from 1. The value must be greater than 0.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageNo_ {};
    // The number of entries per page. Valid values: 1 to 50.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The signature name. This parameter is required and can be up to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
