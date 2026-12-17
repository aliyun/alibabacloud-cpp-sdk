// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETMEDIAINFOSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETMEDIAINFOSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class BatchGetMediaInfosShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetMediaInfosShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MediaIds, mediaIdsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetMediaInfosShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MediaIds, mediaIdsShrink_);
    };
    BatchGetMediaInfosShrinkRequest() = default ;
    BatchGetMediaInfosShrinkRequest(const BatchGetMediaInfosShrinkRequest &) = default ;
    BatchGetMediaInfosShrinkRequest(BatchGetMediaInfosShrinkRequest &&) = default ;
    BatchGetMediaInfosShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetMediaInfosShrinkRequest() = default ;
    BatchGetMediaInfosShrinkRequest& operator=(const BatchGetMediaInfosShrinkRequest &) = default ;
    BatchGetMediaInfosShrinkRequest& operator=(BatchGetMediaInfosShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mediaIdsShrink_ == nullptr; };
    // mediaIdsShrink Field Functions 
    bool hasMediaIdsShrink() const { return this->mediaIdsShrink_ != nullptr;};
    void deleteMediaIdsShrink() { this->mediaIdsShrink_ = nullptr;};
    inline string getMediaIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(mediaIdsShrink_, "") };
    inline BatchGetMediaInfosShrinkRequest& setMediaIdsShrink(string mediaIdsShrink) { DARABONBA_PTR_SET_VALUE(mediaIdsShrink_, mediaIdsShrink) };


  protected:
    // The array of media asset IDs to query. A maximum of 100 items are allowed, and duplicate items count towards the limit. If an empty array is passed, both result lists are empty.
    shared_ptr<string> mediaIdsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
