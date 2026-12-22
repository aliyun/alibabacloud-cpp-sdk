// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEEVENTANALYSISJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEEVENTANALYSISJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class DeleteEventAnalysisJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEventAnalysisJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SourceResource, sourceResourceShrink_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEventAnalysisJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SourceResource, sourceResourceShrink_);
    };
    DeleteEventAnalysisJobShrinkRequest() = default ;
    DeleteEventAnalysisJobShrinkRequest(const DeleteEventAnalysisJobShrinkRequest &) = default ;
    DeleteEventAnalysisJobShrinkRequest(DeleteEventAnalysisJobShrinkRequest &&) = default ;
    DeleteEventAnalysisJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEventAnalysisJobShrinkRequest() = default ;
    DeleteEventAnalysisJobShrinkRequest& operator=(const DeleteEventAnalysisJobShrinkRequest &) = default ;
    DeleteEventAnalysisJobShrinkRequest& operator=(DeleteEventAnalysisJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sourceResourceShrink_ == nullptr; };
    // sourceResourceShrink Field Functions 
    bool hasSourceResourceShrink() const { return this->sourceResourceShrink_ != nullptr;};
    void deleteSourceResourceShrink() { this->sourceResourceShrink_ = nullptr;};
    inline string getSourceResourceShrink() const { DARABONBA_PTR_GET_DEFAULT(sourceResourceShrink_, "") };
    inline DeleteEventAnalysisJobShrinkRequest& setSourceResourceShrink(string sourceResourceShrink) { DARABONBA_PTR_SET_VALUE(sourceResourceShrink_, sourceResourceShrink) };


  protected:
    // The source resource identifier.
    // 
    // This parameter is required.
    shared_ptr<string> sourceResourceShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
