// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEMYFOCUSRESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEMYFOCUSRESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class RemoveMyFocusResourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(resName, resName_);
      DARABONBA_PTR_TO_JSON(resType, resType_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(resName, resName_);
      DARABONBA_PTR_FROM_JSON(resType, resType_);
    };
    RemoveMyFocusResourceRequest() = default ;
    RemoveMyFocusResourceRequest(const RemoveMyFocusResourceRequest &) = default ;
    RemoveMyFocusResourceRequest(RemoveMyFocusResourceRequest &&) = default ;
    RemoveMyFocusResourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveMyFocusResourceRequest() = default ;
    RemoveMyFocusResourceRequest& operator=(const RemoveMyFocusResourceRequest &) = default ;
    RemoveMyFocusResourceRequest& operator=(RemoveMyFocusResourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resName_ == nullptr
        && this->resType_ == nullptr; };
    // resName Field Functions 
    bool hasResName() const { return this->resName_ != nullptr;};
    void deleteResName() { this->resName_ = nullptr;};
    inline string getResName() const { DARABONBA_PTR_GET_DEFAULT(resName_, "") };
    inline RemoveMyFocusResourceRequest& setResName(string resName) { DARABONBA_PTR_SET_VALUE(resName_, resName) };


    // resType Field Functions 
    bool hasResType() const { return this->resType_ != nullptr;};
    void deleteResType() { this->resType_ = nullptr;};
    inline string getResType() const { DARABONBA_PTR_GET_DEFAULT(resType_, "") };
    inline RemoveMyFocusResourceRequest& setResType(string resType) { DARABONBA_PTR_SET_VALUE(resType_, resType) };


  protected:
    // The name of the project or quota to unwatch.
    // 
    // This parameter is required.
    shared_ptr<string> resName_ {};
    // The type of the resource to unwatch. Use PROJECT for projects.
    // 
    // This parameter is required.
    shared_ptr<string> resType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
