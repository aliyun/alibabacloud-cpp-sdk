// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDMYFOCUSRESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDMYFOCUSRESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class AddMyFocusResourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(resExt, resExt_);
      DARABONBA_PTR_TO_JSON(resName, resName_);
      DARABONBA_PTR_TO_JSON(resType, resType_);
    };
    friend void from_json(const Darabonba::Json& j, AddMyFocusResourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(resExt, resExt_);
      DARABONBA_PTR_FROM_JSON(resName, resName_);
      DARABONBA_PTR_FROM_JSON(resType, resType_);
    };
    AddMyFocusResourceRequest() = default ;
    AddMyFocusResourceRequest(const AddMyFocusResourceRequest &) = default ;
    AddMyFocusResourceRequest(AddMyFocusResourceRequest &&) = default ;
    AddMyFocusResourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddMyFocusResourceRequest() = default ;
    AddMyFocusResourceRequest& operator=(const AddMyFocusResourceRequest &) = default ;
    AddMyFocusResourceRequest& operator=(AddMyFocusResourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resExt_ == nullptr
        && this->resName_ == nullptr && this->resType_ == nullptr; };
    // resExt Field Functions 
    bool hasResExt() const { return this->resExt_ != nullptr;};
    void deleteResExt() { this->resExt_ = nullptr;};
    inline string getResExt() const { DARABONBA_PTR_GET_DEFAULT(resExt_, "") };
    inline AddMyFocusResourceRequest& setResExt(string resExt) { DARABONBA_PTR_SET_VALUE(resExt_, resExt) };


    // resName Field Functions 
    bool hasResName() const { return this->resName_ != nullptr;};
    void deleteResName() { this->resName_ = nullptr;};
    inline string getResName() const { DARABONBA_PTR_GET_DEFAULT(resName_, "") };
    inline AddMyFocusResourceRequest& setResName(string resName) { DARABONBA_PTR_SET_VALUE(resName_, resName) };


    // resType Field Functions 
    bool hasResType() const { return this->resType_ != nullptr;};
    void deleteResType() { this->resType_ = nullptr;};
    inline string getResType() const { DARABONBA_PTR_GET_DEFAULT(resType_, "") };
    inline AddMyFocusResourceRequest& setResType(string resType) { DARABONBA_PTR_SET_VALUE(resType_, resType) };


  protected:
    // The optional extended information saved with the focus entry. The console saves the region where the resource is located as a JSON string.
    shared_ptr<string> resExt_ {};
    // The name of the resource to focus on. Use the project name for projects and the quota name for quotas.
    shared_ptr<string> resName_ {};
    // The type of the resource to focus on. Use PROJECT for projects.
    shared_ptr<string> resType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
