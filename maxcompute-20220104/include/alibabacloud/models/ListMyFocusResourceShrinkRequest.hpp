// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMYFOCUSRESOURCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMYFOCUSRESOURCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListMyFocusResourceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMyFocusResourceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(resTypes, resTypesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListMyFocusResourceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(resTypes, resTypesShrink_);
    };
    ListMyFocusResourceShrinkRequest() = default ;
    ListMyFocusResourceShrinkRequest(const ListMyFocusResourceShrinkRequest &) = default ;
    ListMyFocusResourceShrinkRequest(ListMyFocusResourceShrinkRequest &&) = default ;
    ListMyFocusResourceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMyFocusResourceShrinkRequest() = default ;
    ListMyFocusResourceShrinkRequest& operator=(const ListMyFocusResourceShrinkRequest &) = default ;
    ListMyFocusResourceShrinkRequest& operator=(ListMyFocusResourceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resTypesShrink_ == nullptr; };
    // resTypesShrink Field Functions 
    bool hasResTypesShrink() const { return this->resTypesShrink_ != nullptr;};
    void deleteResTypesShrink() { this->resTypesShrink_ = nullptr;};
    inline string getResTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(resTypesShrink_, "") };
    inline ListMyFocusResourceShrinkRequest& setResTypesShrink(string resTypesShrink) { DARABONBA_PTR_SET_VALUE(resTypesShrink_, resTypesShrink) };


  protected:
    // Filters the results by the specified resource types. If this parameter is omitted, all watched resources of the current caller are queried.
    shared_ptr<string> resTypesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
