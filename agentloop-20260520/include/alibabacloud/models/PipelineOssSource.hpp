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
    // The OSS data format. `media` represents audio and video, and `mcap` represents MCAP. Each file generates one record. `lerobot` represents LeRobot. Each episode generates one record. The server identifies v2.1 or v3.0 based on `codebase_version` in `meta/info.json` and supports mixed import of both versions.
    shared_ptr<string> format_ {};
    // Optional. All formats currently use the default import rules. Omit `formatOptions` or pass an empty object `{}`. Passing a non-empty object or other JSON type returns a parameter error. Query pipelines omit empty configurations.
    Darabonba::Json formatOptions_ {};
    // The region where the OSS bucket resides.
    shared_ptr<string> region_ {};
    // The ARN of the RAM role used to access OSS. The role must belong to the current authenticated account and have the required OSS access permissions for the target data.
    shared_ptr<string> roleArn_ {};
    // The OSS address in the format `oss://<bucket>/<path>`.
    // 
    // - `media` and `mcap` support a single file or a directory ending with `/`. Directories match only files at the current level and do not recursively scan subdirectories. Audio and video addresses must not contain `?` or `#`. File extensions are case-insensitive. MCAP file names must end with lowercase `.mcap`.
    // - `lerobot` supports a single dataset package directory or a parent directory. When a parent directory is specified, only dataset packages in its immediate subdirectories are checked.
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
