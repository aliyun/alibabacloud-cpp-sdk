// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CACHETRANSLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CACHETRANSLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AnyTrans20250707
{
namespace Models
{
  class CacheTranslateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CacheTranslateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(model, model_);
      DARABONBA_PTR_TO_JSON(operation, operation_);
      DARABONBA_PTR_TO_JSON(srcText, srcText_);
      DARABONBA_PTR_TO_JSON(tgtLang, tgtLang_);
      DARABONBA_PTR_TO_JSON(tgtText, tgtText_);
      DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CacheTranslateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(model, model_);
      DARABONBA_PTR_FROM_JSON(operation, operation_);
      DARABONBA_PTR_FROM_JSON(srcText, srcText_);
      DARABONBA_PTR_FROM_JSON(tgtLang, tgtLang_);
      DARABONBA_PTR_FROM_JSON(tgtText, tgtText_);
      DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
    };
    CacheTranslateRequest() = default ;
    CacheTranslateRequest(const CacheTranslateRequest &) = default ;
    CacheTranslateRequest(CacheTranslateRequest &&) = default ;
    CacheTranslateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CacheTranslateRequest() = default ;
    CacheTranslateRequest& operator=(const CacheTranslateRequest &) = default ;
    CacheTranslateRequest& operator=(CacheTranslateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->model_ == nullptr
        && this->operation_ == nullptr && this->srcText_ == nullptr && this->tgtLang_ == nullptr && this->tgtText_ == nullptr && this->workspaceId_ == nullptr; };
    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline CacheTranslateRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // operation Field Functions 
    bool hasOperation() const { return this->operation_ != nullptr;};
    void deleteOperation() { this->operation_ = nullptr;};
    inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
    inline CacheTranslateRequest& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


    // srcText Field Functions 
    bool hasSrcText() const { return this->srcText_ != nullptr;};
    void deleteSrcText() { this->srcText_ = nullptr;};
    inline string getSrcText() const { DARABONBA_PTR_GET_DEFAULT(srcText_, "") };
    inline CacheTranslateRequest& setSrcText(string srcText) { DARABONBA_PTR_SET_VALUE(srcText_, srcText) };


    // tgtLang Field Functions 
    bool hasTgtLang() const { return this->tgtLang_ != nullptr;};
    void deleteTgtLang() { this->tgtLang_ = nullptr;};
    inline string getTgtLang() const { DARABONBA_PTR_GET_DEFAULT(tgtLang_, "") };
    inline CacheTranslateRequest& setTgtLang(string tgtLang) { DARABONBA_PTR_SET_VALUE(tgtLang_, tgtLang) };


    // tgtText Field Functions 
    bool hasTgtText() const { return this->tgtText_ != nullptr;};
    void deleteTgtText() { this->tgtText_ = nullptr;};
    inline string getTgtText() const { DARABONBA_PTR_GET_DEFAULT(tgtText_, "") };
    inline CacheTranslateRequest& setTgtText(string tgtText) { DARABONBA_PTR_SET_VALUE(tgtText_, tgtText) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CacheTranslateRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    shared_ptr<string> model_ {};
    shared_ptr<string> operation_ {};
    shared_ptr<string> srcText_ {};
    shared_ptr<string> tgtLang_ {};
    shared_ptr<string> tgtText_ {};
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AnyTrans20250707
#endif
