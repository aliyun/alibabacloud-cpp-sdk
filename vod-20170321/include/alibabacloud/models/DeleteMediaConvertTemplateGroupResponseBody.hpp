// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class DeleteMediaConvertTemplateGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(NonExistTranscodeTemplateIds, nonExistTranscodeTemplateIds_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(NonExistTranscodeTemplateIds, nonExistTranscodeTemplateIds_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DeleteMediaConvertTemplateGroupResponseBody() = default ;
    DeleteMediaConvertTemplateGroupResponseBody(const DeleteMediaConvertTemplateGroupResponseBody &) = default ;
    DeleteMediaConvertTemplateGroupResponseBody(DeleteMediaConvertTemplateGroupResponseBody &&) = default ;
    DeleteMediaConvertTemplateGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMediaConvertTemplateGroupResponseBody() = default ;
    DeleteMediaConvertTemplateGroupResponseBody& operator=(const DeleteMediaConvertTemplateGroupResponseBody &) = default ;
    DeleteMediaConvertTemplateGroupResponseBody& operator=(DeleteMediaConvertTemplateGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->nonExistTranscodeTemplateIds_ == nullptr
        && this->requestId_ == nullptr; };
    // nonExistTranscodeTemplateIds Field Functions 
    bool hasNonExistTranscodeTemplateIds() const { return this->nonExistTranscodeTemplateIds_ != nullptr;};
    void deleteNonExistTranscodeTemplateIds() { this->nonExistTranscodeTemplateIds_ = nullptr;};
    inline const vector<string> & getNonExistTranscodeTemplateIds() const { DARABONBA_PTR_GET_CONST(nonExistTranscodeTemplateIds_, vector<string>) };
    inline vector<string> getNonExistTranscodeTemplateIds() { DARABONBA_PTR_GET(nonExistTranscodeTemplateIds_, vector<string>) };
    inline DeleteMediaConvertTemplateGroupResponseBody& setNonExistTranscodeTemplateIds(const vector<string> & nonExistTranscodeTemplateIds) { DARABONBA_PTR_SET_VALUE(nonExistTranscodeTemplateIds_, nonExistTranscodeTemplateIds) };
    inline DeleteMediaConvertTemplateGroupResponseBody& setNonExistTranscodeTemplateIds(vector<string> && nonExistTranscodeTemplateIds) { DARABONBA_PTR_SET_RVALUE(nonExistTranscodeTemplateIds_, nonExistTranscodeTemplateIds) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteMediaConvertTemplateGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of transcoding template IDs in the request that do not belong to the transcoding template group. This parameter is returned only when templates are deleted one by one (ForceDelGroup=false) and invalid template IDs exist.
    shared_ptr<vector<string>> nonExistTranscodeTemplateIds_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
