// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMYFOCUSRESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMYFOCUSRESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListMyFocusResourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(resTypes, resTypes_);
    };
    friend void from_json(const Darabonba::Json& j, ListMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(resTypes, resTypes_);
    };
    ListMyFocusResourceRequest() = default ;
    ListMyFocusResourceRequest(const ListMyFocusResourceRequest &) = default ;
    ListMyFocusResourceRequest(ListMyFocusResourceRequest &&) = default ;
    ListMyFocusResourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMyFocusResourceRequest() = default ;
    ListMyFocusResourceRequest& operator=(const ListMyFocusResourceRequest &) = default ;
    ListMyFocusResourceRequest& operator=(ListMyFocusResourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resTypes_ == nullptr; };
    // resTypes Field Functions 
    bool hasResTypes() const { return this->resTypes_ != nullptr;};
    void deleteResTypes() { this->resTypes_ = nullptr;};
    inline const vector<string> & getResTypes() const { DARABONBA_PTR_GET_CONST(resTypes_, vector<string>) };
    inline vector<string> getResTypes() { DARABONBA_PTR_GET(resTypes_, vector<string>) };
    inline ListMyFocusResourceRequest& setResTypes(const vector<string> & resTypes) { DARABONBA_PTR_SET_VALUE(resTypes_, resTypes) };
    inline ListMyFocusResourceRequest& setResTypes(vector<string> && resTypes) { DARABONBA_PTR_SET_RVALUE(resTypes_, resTypes) };


  protected:
    // Filters the results by the specified resource types. If this parameter is omitted, all watched resources of the current caller are queried.
    shared_ptr<vector<string>> resTypes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
