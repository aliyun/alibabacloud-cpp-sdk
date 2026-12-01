// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INSERTMEDIATOSEARCHLIBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INSERTMEDIATOSEARCHLIBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class InsertMediaToSearchLibRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InsertMediaToSearchLibRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImagesInput, imagesInput_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(MediaType, mediaType_);
      DARABONBA_PTR_TO_JSON(MsgBody, msgBody_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(SearchLibName, searchLibName_);
    };
    friend void from_json(const Darabonba::Json& j, InsertMediaToSearchLibRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImagesInput, imagesInput_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(MediaType, mediaType_);
      DARABONBA_PTR_FROM_JSON(MsgBody, msgBody_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(SearchLibName, searchLibName_);
    };
    InsertMediaToSearchLibRequest() = default ;
    InsertMediaToSearchLibRequest(const InsertMediaToSearchLibRequest &) = default ;
    InsertMediaToSearchLibRequest(InsertMediaToSearchLibRequest &&) = default ;
    InsertMediaToSearchLibRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InsertMediaToSearchLibRequest() = default ;
    InsertMediaToSearchLibRequest& operator=(const InsertMediaToSearchLibRequest &) = default ;
    InsertMediaToSearchLibRequest& operator=(InsertMediaToSearchLibRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imagesInput_ == nullptr
        && this->input_ == nullptr && this->mediaId_ == nullptr && this->mediaType_ == nullptr && this->msgBody_ == nullptr && this->namespace_ == nullptr
        && this->searchLibName_ == nullptr; };
    // imagesInput Field Functions 
    bool hasImagesInput() const { return this->imagesInput_ != nullptr;};
    void deleteImagesInput() { this->imagesInput_ = nullptr;};
    inline string getImagesInput() const { DARABONBA_PTR_GET_DEFAULT(imagesInput_, "") };
    inline InsertMediaToSearchLibRequest& setImagesInput(string imagesInput) { DARABONBA_PTR_SET_VALUE(imagesInput_, imagesInput) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline InsertMediaToSearchLibRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline InsertMediaToSearchLibRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // mediaType Field Functions 
    bool hasMediaType() const { return this->mediaType_ != nullptr;};
    void deleteMediaType() { this->mediaType_ = nullptr;};
    inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
    inline InsertMediaToSearchLibRequest& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


    // msgBody Field Functions 
    bool hasMsgBody() const { return this->msgBody_ != nullptr;};
    void deleteMsgBody() { this->msgBody_ = nullptr;};
    inline string getMsgBody() const { DARABONBA_PTR_GET_DEFAULT(msgBody_, "") };
    inline InsertMediaToSearchLibRequest& setMsgBody(string msgBody) { DARABONBA_PTR_SET_VALUE(msgBody_, msgBody) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline InsertMediaToSearchLibRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // searchLibName Field Functions 
    bool hasSearchLibName() const { return this->searchLibName_ != nullptr;};
    void deleteSearchLibName() { this->searchLibName_ = nullptr;};
    inline string getSearchLibName() const { DARABONBA_PTR_GET_DEFAULT(searchLibName_, "") };
    inline InsertMediaToSearchLibRequest& setSearchLibName(string searchLibName) { DARABONBA_PTR_SET_VALUE(searchLibName_, searchLibName) };


  protected:
    // The information about the image set. This parameter is supported only in IP camera scenarios. The MediaType parameter must be set to video.
    shared_ptr<string> imagesInput_ {};
    // The URL of the video, audio, or image file to be added to the library. Do not use temporary URLs, and ensure that the source file is accessible.
    // 
    // > Ensure that the file name is correct and the bucket is in the same region where the API is called. Otherwise, the file may not be found or the API call may fail.
    // > - OSS URL (recommended): oss://[bucket name]/[file path], such as oss://[example-bucket-****]/[object_path-****].
    // > - HTTP URL: a publicly downloadable URL, such as http://example-test-****.mp4.
    // 
    // This parameter is required.
    shared_ptr<string> input_ {};
    // The ID of the media asset. The ID must be unique. If you do not specify this parameter, the system automatically generates an ID.
    shared_ptr<string> mediaId_ {};
    // The type of the media asset. Default value: video. Valid values:
    // - video: Video.
    // - image: Image.
    // - audio: Audio.
    shared_ptr<string> mediaType_ {};
    // The information about the media asset. The value is a JSON string. Supported fields:
    // - title: the title, of the String type.
    // - customFields: the custom fields, of the JSONObject type. This parameter cannot be modified. Supported sub-fields include intField1 of the Integer type, and strField1 and strField2 of the String type.
    shared_ptr<string> msgBody_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The name of the search library. You must call the CreateSearchLib operation to create the search library in advance.
    shared_ptr<string> searchLibName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
