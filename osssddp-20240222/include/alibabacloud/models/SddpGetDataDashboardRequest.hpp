// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETDATADASHBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETDATADASHBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpGetDataDashboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetDataDashboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AsyncQuery, asyncQuery_);
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetDataDashboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AsyncQuery, asyncQuery_);
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    SddpGetDataDashboardRequest() = default ;
    SddpGetDataDashboardRequest(const SddpGetDataDashboardRequest &) = default ;
    SddpGetDataDashboardRequest(SddpGetDataDashboardRequest &&) = default ;
    SddpGetDataDashboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetDataDashboardRequest() = default ;
    SddpGetDataDashboardRequest& operator=(const SddpGetDataDashboardRequest &) = default ;
    SddpGetDataDashboardRequest& operator=(SddpGetDataDashboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->asyncQuery_ == nullptr
        && this->bucketName_ == nullptr && this->bucketRegionId_ == nullptr && this->lang_ == nullptr; };
    // asyncQuery Field Functions 
    bool hasAsyncQuery() const { return this->asyncQuery_ != nullptr;};
    void deleteAsyncQuery() { this->asyncQuery_ = nullptr;};
    inline bool getAsyncQuery() const { DARABONBA_PTR_GET_DEFAULT(asyncQuery_, false) };
    inline SddpGetDataDashboardRequest& setAsyncQuery(bool asyncQuery) { DARABONBA_PTR_SET_VALUE(asyncQuery_, asyncQuery) };


    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline SddpGetDataDashboardRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline SddpGetDataDashboardRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpGetDataDashboardRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // Specifies whether to query asynchronously. The default value is synchronous query. If you set this parameter to true and the SyncStatus is Processing, poll the API with the same parameters.
    shared_ptr<bool> asyncQuery_ {};
    // A compatibility parameter. The region-level dashboard queries the entire region by default. Passing this value does not filter results by bucket.
    shared_ptr<string> bucketName_ {};
    // The ID of the OSS region to which the bucket belongs. Select this region when you call the operation.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The language of the localizable text in the response. Common values are zh_cn for Simplified Chinese and en_us for English.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
