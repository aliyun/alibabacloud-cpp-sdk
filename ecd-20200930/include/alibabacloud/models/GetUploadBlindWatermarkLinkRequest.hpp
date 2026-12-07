// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUPLOADBLINDWATERMARKLINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUPLOADBLINDWATERMARKLINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetUploadBlindWatermarkLinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUploadBlindWatermarkLinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetUploadBlindWatermarkLinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetUploadBlindWatermarkLinkRequest() = default ;
    GetUploadBlindWatermarkLinkRequest(const GetUploadBlindWatermarkLinkRequest &) = default ;
    GetUploadBlindWatermarkLinkRequest(GetUploadBlindWatermarkLinkRequest &&) = default ;
    GetUploadBlindWatermarkLinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUploadBlindWatermarkLinkRequest() = default ;
    GetUploadBlindWatermarkLinkRequest& operator=(const GetUploadBlindWatermarkLinkRequest &) = default ;
    GetUploadBlindWatermarkLinkRequest& operator=(GetUploadBlindWatermarkLinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileName_ == nullptr
        && this->regionId_ == nullptr; };
    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline GetUploadBlindWatermarkLinkRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetUploadBlindWatermarkLinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The name of the blind watermark file to be uploaded.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
