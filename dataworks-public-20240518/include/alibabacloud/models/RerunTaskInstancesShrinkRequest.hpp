// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RERUNTASKINSTANCESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RERUNTASKINSTANCESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class RerunTaskInstancesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RerunTaskInstancesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(Ids, idsShrink_);
      DARABONBA_PTR_TO_JSON(UseLatestConfig, useLatestConfig_);
    };
    friend void from_json(const Darabonba::Json& j, RerunTaskInstancesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(Ids, idsShrink_);
      DARABONBA_PTR_FROM_JSON(UseLatestConfig, useLatestConfig_);
    };
    RerunTaskInstancesShrinkRequest() = default ;
    RerunTaskInstancesShrinkRequest(const RerunTaskInstancesShrinkRequest &) = default ;
    RerunTaskInstancesShrinkRequest(RerunTaskInstancesShrinkRequest &&) = default ;
    RerunTaskInstancesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RerunTaskInstancesShrinkRequest() = default ;
    RerunTaskInstancesShrinkRequest& operator=(const RerunTaskInstancesShrinkRequest &) = default ;
    RerunTaskInstancesShrinkRequest& operator=(RerunTaskInstancesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->idsShrink_ == nullptr && this->useLatestConfig_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline RerunTaskInstancesShrinkRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // idsShrink Field Functions 
    bool hasIdsShrink() const { return this->idsShrink_ != nullptr;};
    void deleteIdsShrink() { this->idsShrink_ = nullptr;};
    inline string getIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(idsShrink_, "") };
    inline RerunTaskInstancesShrinkRequest& setIdsShrink(string idsShrink) { DARABONBA_PTR_SET_VALUE(idsShrink_, idsShrink) };


    // useLatestConfig Field Functions 
    bool hasUseLatestConfig() const { return this->useLatestConfig_ != nullptr;};
    void deleteUseLatestConfig() { this->useLatestConfig_ = nullptr;};
    inline bool getUseLatestConfig() const { DARABONBA_PTR_GET_DEFAULT(useLatestConfig_, false) };
    inline RerunTaskInstancesShrinkRequest& setUseLatestConfig(bool useLatestConfig) { DARABONBA_PTR_SET_VALUE(useLatestConfig_, useLatestConfig) };


  protected:
    // The comment.
    shared_ptr<string> comment_ {};
    // The list of IDs of the task instances to rerun. You can specify up to 100 IDs at a time. You can obtain the IDs from the PagingInfo.TaskInstances[].Id field in the response of the [ListTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListTaskInstances) operation.
    shared_ptr<string> idsShrink_ {};
    // Specifies whether to refresh the task configuration before rerunning the instance. A value of true indicates that the latest configuration of the task is used. Default value: false, which indicates that the current configuration of the instance is used.
    shared_ptr<bool> useLatestConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
