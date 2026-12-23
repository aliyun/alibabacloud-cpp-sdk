// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETREMOTECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETREMOTECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetRemoteConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRemoteConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RemoteConfigParameter, remoteConfigParameter_);
      DARABONBA_PTR_TO_JSON(RemoteConfigType, remoteConfigType_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, GetRemoteConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RemoteConfigParameter, remoteConfigParameter_);
      DARABONBA_PTR_FROM_JSON(RemoteConfigType, remoteConfigType_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    GetRemoteConfigRequest() = default ;
    GetRemoteConfigRequest(const GetRemoteConfigRequest &) = default ;
    GetRemoteConfigRequest(GetRemoteConfigRequest &&) = default ;
    GetRemoteConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRemoteConfigRequest() = default ;
    GetRemoteConfigRequest& operator=(const GetRemoteConfigRequest &) = default ;
    GetRemoteConfigRequest& operator=(GetRemoteConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->regionId_ == nullptr && this->remoteConfigParameter_ == nullptr && this->remoteConfigType_ == nullptr && this->roleFor_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetRemoteConfigRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetRemoteConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // remoteConfigParameter Field Functions 
    bool hasRemoteConfigParameter() const { return this->remoteConfigParameter_ != nullptr;};
    void deleteRemoteConfigParameter() { this->remoteConfigParameter_ = nullptr;};
    inline string getRemoteConfigParameter() const { DARABONBA_PTR_GET_DEFAULT(remoteConfigParameter_, "") };
    inline GetRemoteConfigRequest& setRemoteConfigParameter(string remoteConfigParameter) { DARABONBA_PTR_SET_VALUE(remoteConfigParameter_, remoteConfigParameter) };


    // remoteConfigType Field Functions 
    bool hasRemoteConfigType() const { return this->remoteConfigType_ != nullptr;};
    void deleteRemoteConfigType() { this->remoteConfigType_ = nullptr;};
    inline string getRemoteConfigType() const { DARABONBA_PTR_GET_DEFAULT(remoteConfigType_, "") };
    inline GetRemoteConfigRequest& setRemoteConfigType(string remoteConfigType) { DARABONBA_PTR_SET_VALUE(remoteConfigType_, remoteConfigType) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline GetRemoteConfigRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The language of the response message. Set the value to zh for Chinese or en for English. Explicitly specifying this parameter is recommended.
    shared_ptr<string> lang_ {};
    // The region where the data management center of Cloud Threat Detection and Response (CTDR) is located. Use cn-hangzhou for the Chinese mainland and ap-southeast-1 for regions outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The resource query conditions in the format of a JSON object string. When querying oss_buckets, use regionId to specify the OSS region. This parameter can be omitted when querying oss_regions. When querying kafka_topics or s3_buckets, use secretId to specify the ID of the configured credential.
    shared_ptr<string> remoteConfigParameter_ {};
    // The type of resource to query. For example, set the value to oss_regions to query OSS regions, oss_buckets to query OSS buckets, kafka_topics to query Kafka topics, or s3_buckets to query Amazon S3 buckets.
    // 
    // This parameter is required.
    shared_ptr<string> remoteConfigType_ {};
    // The UID of the member account specified when the administrator switches to the member account view.
    shared_ptr<int64_t> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
