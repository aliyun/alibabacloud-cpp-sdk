// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(IncludeInstanceLoginUrl, includeInstanceLoginUrl_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(IncludeInstanceLoginUrl, includeInstanceLoginUrl_);
    };
    GetAppInstanceRequest() = default ;
    GetAppInstanceRequest(const GetAppInstanceRequest &) = default ;
    GetAppInstanceRequest(GetAppInstanceRequest &&) = default ;
    GetAppInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppInstanceRequest() = default ;
    GetAppInstanceRequest& operator=(const GetAppInstanceRequest &) = default ;
    GetAppInstanceRequest& operator=(GetAppInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->includeInstanceLoginUrl_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline GetAppInstanceRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // includeInstanceLoginUrl Field Functions 
    bool hasIncludeInstanceLoginUrl() const { return this->includeInstanceLoginUrl_ != nullptr;};
    void deleteIncludeInstanceLoginUrl() { this->includeInstanceLoginUrl_ = nullptr;};
    inline bool getIncludeInstanceLoginUrl() const { DARABONBA_PTR_GET_DEFAULT(includeInstanceLoginUrl_, false) };
    inline GetAppInstanceRequest& setIncludeInstanceLoginUrl(bool includeInstanceLoginUrl) { DARABONBA_PTR_SET_VALUE(includeInstanceLoginUrl_, includeInstanceLoginUrl) };


  protected:
    // The business ID.
    shared_ptr<string> bizId_ {};
    // Optional. Default value: false. If you explicitly set this parameter to true, you must specify BizId. Only the owner of the native instance can apply for a passwordless logon entry to the console.
    shared_ptr<bool> includeInstanceLoginUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
