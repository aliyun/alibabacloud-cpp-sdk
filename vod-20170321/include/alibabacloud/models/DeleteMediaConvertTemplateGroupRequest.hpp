// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMEDIACONVERTTEMPLATEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMEDIACONVERTTEMPLATEGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class DeleteMediaConvertTemplateGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMediaConvertTemplateGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ForceDelGroup, forceDelGroup_);
      DARABONBA_PTR_TO_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
      DARABONBA_PTR_TO_JSON(TranscodeTemplateIdList, transcodeTemplateIdList_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMediaConvertTemplateGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ForceDelGroup, forceDelGroup_);
      DARABONBA_PTR_FROM_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
      DARABONBA_PTR_FROM_JSON(TranscodeTemplateIdList, transcodeTemplateIdList_);
    };
    DeleteMediaConvertTemplateGroupRequest() = default ;
    DeleteMediaConvertTemplateGroupRequest(const DeleteMediaConvertTemplateGroupRequest &) = default ;
    DeleteMediaConvertTemplateGroupRequest(DeleteMediaConvertTemplateGroupRequest &&) = default ;
    DeleteMediaConvertTemplateGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMediaConvertTemplateGroupRequest() = default ;
    DeleteMediaConvertTemplateGroupRequest& operator=(const DeleteMediaConvertTemplateGroupRequest &) = default ;
    DeleteMediaConvertTemplateGroupRequest& operator=(DeleteMediaConvertTemplateGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->forceDelGroup_ == nullptr
        && this->transcodeTemplateGroupId_ == nullptr && this->transcodeTemplateIdList_ == nullptr; };
    // forceDelGroup Field Functions 
    bool hasForceDelGroup() const { return this->forceDelGroup_ != nullptr;};
    void deleteForceDelGroup() { this->forceDelGroup_ = nullptr;};
    inline string getForceDelGroup() const { DARABONBA_PTR_GET_DEFAULT(forceDelGroup_, "") };
    inline DeleteMediaConvertTemplateGroupRequest& setForceDelGroup(string forceDelGroup) { DARABONBA_PTR_SET_VALUE(forceDelGroup_, forceDelGroup) };


    // transcodeTemplateGroupId Field Functions 
    bool hasTranscodeTemplateGroupId() const { return this->transcodeTemplateGroupId_ != nullptr;};
    void deleteTranscodeTemplateGroupId() { this->transcodeTemplateGroupId_ = nullptr;};
    inline string getTranscodeTemplateGroupId() const { DARABONBA_PTR_GET_DEFAULT(transcodeTemplateGroupId_, "") };
    inline DeleteMediaConvertTemplateGroupRequest& setTranscodeTemplateGroupId(string transcodeTemplateGroupId) { DARABONBA_PTR_SET_VALUE(transcodeTemplateGroupId_, transcodeTemplateGroupId) };


    // transcodeTemplateIdList Field Functions 
    bool hasTranscodeTemplateIdList() const { return this->transcodeTemplateIdList_ != nullptr;};
    void deleteTranscodeTemplateIdList() { this->transcodeTemplateIdList_ = nullptr;};
    inline string getTranscodeTemplateIdList() const { DARABONBA_PTR_GET_DEFAULT(transcodeTemplateIdList_, "") };
    inline DeleteMediaConvertTemplateGroupRequest& setTranscodeTemplateIdList(string transcodeTemplateIdList) { DARABONBA_PTR_SET_VALUE(transcodeTemplateIdList_, transcodeTemplateIdList) };


  protected:
    // Specifies whether to delete the entire transcoding template group. Valid values: **true**: deletes the entire transcoding template group. This is the default value. **false**: deletes only the transcoding templates specified in **TranscodeTemplateIdList**.
    shared_ptr<string> forceDelGroup_ {};
    // The ID of the transcoding template group. Only letters, digits, underscores (_), and hyphens (-) are supported.
    // 
    // This parameter is required.
    shared_ptr<string> transcodeTemplateGroupId_ {};
    // The list of IDs of the transcoding templates to be deleted. Separate multiple IDs with commas (,). A maximum of 20 IDs are supported. This parameter is required when **ForceDelGroup** is set to **false**.
    shared_ptr<string> transcodeTemplateIdList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
