// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PIPELINEOSSSOURCE_HPP_
#define ALIBABACLOUD_MODELS_PIPELINEOSSSOURCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class PipelineOssSource : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PipelineOssSource& obj) { 
      DARABONBA_PTR_TO_JSON(format, format_);
      DARABONBA_ANY_TO_JSON(formatOptions, formatOptions_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(roleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(uri, uri_);
    };
    friend void from_json(const Darabonba::Json& j, PipelineOssSource& obj) { 
      DARABONBA_PTR_FROM_JSON(format, format_);
      DARABONBA_ANY_FROM_JSON(formatOptions, formatOptions_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(roleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(uri, uri_);
    };
    PipelineOssSource() = default ;
    PipelineOssSource(const PipelineOssSource &) = default ;
    PipelineOssSource(PipelineOssSource &&) = default ;
    PipelineOssSource(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PipelineOssSource() = default ;
    PipelineOssSource& operator=(const PipelineOssSource &) = default ;
    PipelineOssSource& operator=(PipelineOssSource &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->format_ == nullptr
        && this->formatOptions_ == nullptr && this->region_ == nullptr && this->roleArn_ == nullptr && this->uri_ == nullptr; };
    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline PipelineOssSource& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


    // formatOptions Field Functions 
    bool hasFormatOptions() const { return this->formatOptions_ != nullptr;};
    void deleteFormatOptions() { this->formatOptions_ = nullptr;};
    inline     const Darabonba::Json & getFormatOptions() const { DARABONBA_GET(formatOptions_) };
    Darabonba::Json & getFormatOptions() { DARABONBA_GET(formatOptions_) };
    inline PipelineOssSource& setFormatOptions(const Darabonba::Json & formatOptions) { DARABONBA_SET_VALUE(formatOptions_, formatOptions) };
    inline PipelineOssSource& setFormatOptions(Darabonba::Json && formatOptions) { DARABONBA_SET_RVALUE(formatOptions_, formatOptions) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline PipelineOssSource& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline PipelineOssSource& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline PipelineOssSource& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


  protected:
    // The OSS data format. LeRobot identifies the data version from meta/info.json and supports v2.1 in the initial release. MCAP imports exact objects or directories.
    shared_ptr<string> format_ {};
    // Optional. If omitted or set to {}, the default configurations are used.
    // 
    // The following example shows the structure of mcap_mapping, where the key is the camera view and the value is the MCAP topic path.
    // 
    // ```json
    // {
    //   "formatOptions": {
    //     "mcap_mapping": {
    //       "video_camera_right": "/example/camera/right",
    //       "video_camera_left": "/example/camera/left",
    //       "video_camera_head": "/example/camera/head"
    //     }
    //   }
    // }
    // ```
    Darabonba::Json formatOptions_ {};
    // The region where the OSS bucket is located.
    shared_ptr<string> region_ {};
    // The ARN of the RAM role used to access OSS. The role must belong to the current authenticated account and have the required OSS access permissions for the target data.
    shared_ptr<string> roleArn_ {};
    // The OSS URI in the format of oss://<bucket>/<path>. LeRobot accepts package directories or parent directories, and the batch scope includes direct candidate packages in the first batch of OSS list results. MCAP accepts exact object keys ending with .mcap or directories ending with /, where directories match only direct .mcap objects.
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
