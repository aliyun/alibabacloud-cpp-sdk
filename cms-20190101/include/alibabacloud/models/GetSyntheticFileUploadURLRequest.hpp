// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSYNTHETICFILEUPLOADURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSYNTHETICFILEUPLOADURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class GetSyntheticFileUploadURLRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSyntheticFileUploadURLRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(FileType, fileType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSyntheticFileUploadURLRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(FileType, fileType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetSyntheticFileUploadURLRequest() = default ;
    GetSyntheticFileUploadURLRequest(const GetSyntheticFileUploadURLRequest &) = default ;
    GetSyntheticFileUploadURLRequest(GetSyntheticFileUploadURLRequest &&) = default ;
    GetSyntheticFileUploadURLRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSyntheticFileUploadURLRequest() = default ;
    GetSyntheticFileUploadURLRequest& operator=(const GetSyntheticFileUploadURLRequest &) = default ;
    GetSyntheticFileUploadURLRequest& operator=(GetSyntheticFileUploadURLRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileName_ == nullptr
        && this->fileType_ == nullptr && this->regionId_ == nullptr; };
    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline GetSyntheticFileUploadURLRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // fileType Field Functions 
    bool hasFileType() const { return this->fileType_ != nullptr;};
    void deleteFileType() { this->fileType_ = nullptr;};
    inline int32_t getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, 0) };
    inline GetSyntheticFileUploadURLRequest& setFileType(int32_t fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetSyntheticFileUploadURLRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The original name of the file to be uploaded, which can include an extension.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The type code of the file to be uploaded. The server recognizes `0` (`NOOP`), `1` (CA certificate), and `2` (user certificate).
    // 
    // This parameter is required.
    shared_ptr<int32_t> fileType_ {};
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
