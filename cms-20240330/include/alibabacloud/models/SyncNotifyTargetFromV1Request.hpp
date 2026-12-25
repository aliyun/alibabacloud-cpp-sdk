// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SYNCNOTIFYTARGETFROMV1REQUEST_HPP_
#define ALIBABACLOUD_MODELS_SYNCNOTIFYTARGETFROMV1REQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class SyncNotifyTargetFromV1Request : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SyncNotifyTargetFromV1Request& obj) { 
      DARABONBA_PTR_TO_JSON(mergeStrategy, mergeStrategy_);
    };
    friend void from_json(const Darabonba::Json& j, SyncNotifyTargetFromV1Request& obj) { 
      DARABONBA_PTR_FROM_JSON(mergeStrategy, mergeStrategy_);
    };
    SyncNotifyTargetFromV1Request() = default ;
    SyncNotifyTargetFromV1Request(const SyncNotifyTargetFromV1Request &) = default ;
    SyncNotifyTargetFromV1Request(SyncNotifyTargetFromV1Request &&) = default ;
    SyncNotifyTargetFromV1Request(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SyncNotifyTargetFromV1Request() = default ;
    SyncNotifyTargetFromV1Request& operator=(const SyncNotifyTargetFromV1Request &) = default ;
    SyncNotifyTargetFromV1Request& operator=(SyncNotifyTargetFromV1Request &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mergeStrategy_ == nullptr; };
    // mergeStrategy Field Functions 
    bool hasMergeStrategy() const { return this->mergeStrategy_ != nullptr;};
    void deleteMergeStrategy() { this->mergeStrategy_ = nullptr;};
    inline string getMergeStrategy() const { DARABONBA_PTR_GET_DEFAULT(mergeStrategy_, "") };
    inline SyncNotifyTargetFromV1Request& setMergeStrategy(string mergeStrategy) { DARABONBA_PTR_SET_VALUE(mergeStrategy_, mergeStrategy) };


  protected:
    // The merge strategy used when synchronizing notification recipients. Valid values:
    // - `MERGE_BY_ID`: Merges by identifier. Webhooks are merged by a combination of identifier and type.
    // - `MERGE_BY_NAME`: Merges by the preceding rules first, and then by name.
    // 
    // Default value: `MERGE_BY_ID`.
    shared_ptr<string> mergeStrategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
