// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMEDIAINFOSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMEDIAINFOSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class DeleteMediaInfosRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMediaInfosRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeletePhysicalFiles, deletePhysicalFiles_);
      DARABONBA_PTR_TO_JSON(InputURLs, inputURLs_);
      DARABONBA_PTR_TO_JSON(MediaIds, mediaIds_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMediaInfosRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeletePhysicalFiles, deletePhysicalFiles_);
      DARABONBA_PTR_FROM_JSON(InputURLs, inputURLs_);
      DARABONBA_PTR_FROM_JSON(MediaIds, mediaIds_);
    };
    DeleteMediaInfosRequest() = default ;
    DeleteMediaInfosRequest(const DeleteMediaInfosRequest &) = default ;
    DeleteMediaInfosRequest(DeleteMediaInfosRequest &&) = default ;
    DeleteMediaInfosRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMediaInfosRequest() = default ;
    DeleteMediaInfosRequest& operator=(const DeleteMediaInfosRequest &) = default ;
    DeleteMediaInfosRequest& operator=(DeleteMediaInfosRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deletePhysicalFiles_ == nullptr
        && this->inputURLs_ == nullptr && this->mediaIds_ == nullptr; };
    // deletePhysicalFiles Field Functions 
    bool hasDeletePhysicalFiles() const { return this->deletePhysicalFiles_ != nullptr;};
    void deleteDeletePhysicalFiles() { this->deletePhysicalFiles_ = nullptr;};
    inline bool getDeletePhysicalFiles() const { DARABONBA_PTR_GET_DEFAULT(deletePhysicalFiles_, false) };
    inline DeleteMediaInfosRequest& setDeletePhysicalFiles(bool deletePhysicalFiles) { DARABONBA_PTR_SET_VALUE(deletePhysicalFiles_, deletePhysicalFiles) };


    // inputURLs Field Functions 
    bool hasInputURLs() const { return this->inputURLs_ != nullptr;};
    void deleteInputURLs() { this->inputURLs_ = nullptr;};
    inline string getInputURLs() const { DARABONBA_PTR_GET_DEFAULT(inputURLs_, "") };
    inline DeleteMediaInfosRequest& setInputURLs(string inputURLs) { DARABONBA_PTR_SET_VALUE(inputURLs_, inputURLs) };


    // mediaIds Field Functions 
    bool hasMediaIds() const { return this->mediaIds_ != nullptr;};
    void deleteMediaIds() { this->mediaIds_ = nullptr;};
    inline string getMediaIds() const { DARABONBA_PTR_GET_DEFAULT(mediaIds_, "") };
    inline DeleteMediaInfosRequest& setMediaIds(string mediaIds) { DARABONBA_PTR_SET_VALUE(mediaIds_, mediaIds) };


  protected:
    // Specifies whether to delete the physical files of the media assets. If the storage address of a media asset is a user-owned OSS bucket, you must authorize the AliyunICEDefaultRole service role in advance<props="china">. For more information, see [Delete recorded files (OSS authorization management)](https://www.alibabacloud.com/help/en/ims/user-guide/record#0737d9c437bmn).
    shared_ptr<bool> deletePhysicalFiles_ {};
    // The URLs of the media assets to be deleted in the corresponding system. The files corresponding to the URLs must be registered in IMS first. Separate multiple URLs with commas (,). Two formats are supported: 1. http(s)://example-bucket.oss-cn-shanghai.aliyuncs.com/example.mp4? 2. OSS://example-bucket/example.mp4? In the second format, the default OSS region is the same as the service registration area.
    shared_ptr<string> inputURLs_ {};
    // The IMS media asset IDs. Separate multiple IDs with commas (,). If the MediaIds parameter is empty, the InputURLs parameter must not be empty.
    shared_ptr<string> mediaIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
