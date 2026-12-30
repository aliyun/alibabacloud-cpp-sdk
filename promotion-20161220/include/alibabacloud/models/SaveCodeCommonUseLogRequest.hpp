// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVECODECOMMONUSELOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVECODECOMMONUSELOGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class SaveCodeCommonUseLogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveCodeCommonUseLogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(codeId, codeId_);
      DARABONBA_PTR_TO_JSON(memo, memo_);
      DARABONBA_PTR_TO_JSON(usedAliyunId, usedAliyunId_);
      DARABONBA_PTR_TO_JSON(usedScene, usedScene_);
      DARABONBA_PTR_TO_JSON(usedTime, usedTime_);
    };
    friend void from_json(const Darabonba::Json& j, SaveCodeCommonUseLogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(codeId, codeId_);
      DARABONBA_PTR_FROM_JSON(memo, memo_);
      DARABONBA_PTR_FROM_JSON(usedAliyunId, usedAliyunId_);
      DARABONBA_PTR_FROM_JSON(usedScene, usedScene_);
      DARABONBA_PTR_FROM_JSON(usedTime, usedTime_);
    };
    SaveCodeCommonUseLogRequest() = default ;
    SaveCodeCommonUseLogRequest(const SaveCodeCommonUseLogRequest &) = default ;
    SaveCodeCommonUseLogRequest(SaveCodeCommonUseLogRequest &&) = default ;
    SaveCodeCommonUseLogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveCodeCommonUseLogRequest() = default ;
    SaveCodeCommonUseLogRequest& operator=(const SaveCodeCommonUseLogRequest &) = default ;
    SaveCodeCommonUseLogRequest& operator=(SaveCodeCommonUseLogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->codeId_ == nullptr
        && this->memo_ == nullptr && this->usedAliyunId_ == nullptr && this->usedScene_ == nullptr && this->usedTime_ == nullptr; };
    // codeId Field Functions 
    bool hasCodeId() const { return this->codeId_ != nullptr;};
    void deleteCodeId() { this->codeId_ = nullptr;};
    inline int64_t getCodeId() const { DARABONBA_PTR_GET_DEFAULT(codeId_, 0L) };
    inline SaveCodeCommonUseLogRequest& setCodeId(int64_t codeId) { DARABONBA_PTR_SET_VALUE(codeId_, codeId) };


    // memo Field Functions 
    bool hasMemo() const { return this->memo_ != nullptr;};
    void deleteMemo() { this->memo_ = nullptr;};
    inline string getMemo() const { DARABONBA_PTR_GET_DEFAULT(memo_, "") };
    inline SaveCodeCommonUseLogRequest& setMemo(string memo) { DARABONBA_PTR_SET_VALUE(memo_, memo) };


    // usedAliyunId Field Functions 
    bool hasUsedAliyunId() const { return this->usedAliyunId_ != nullptr;};
    void deleteUsedAliyunId() { this->usedAliyunId_ = nullptr;};
    inline int64_t getUsedAliyunId() const { DARABONBA_PTR_GET_DEFAULT(usedAliyunId_, 0L) };
    inline SaveCodeCommonUseLogRequest& setUsedAliyunId(int64_t usedAliyunId) { DARABONBA_PTR_SET_VALUE(usedAliyunId_, usedAliyunId) };


    // usedScene Field Functions 
    bool hasUsedScene() const { return this->usedScene_ != nullptr;};
    void deleteUsedScene() { this->usedScene_ = nullptr;};
    inline string getUsedScene() const { DARABONBA_PTR_GET_DEFAULT(usedScene_, "") };
    inline SaveCodeCommonUseLogRequest& setUsedScene(string usedScene) { DARABONBA_PTR_SET_VALUE(usedScene_, usedScene) };


    // usedTime Field Functions 
    bool hasUsedTime() const { return this->usedTime_ != nullptr;};
    void deleteUsedTime() { this->usedTime_ = nullptr;};
    inline string getUsedTime() const { DARABONBA_PTR_GET_DEFAULT(usedTime_, "") };
    inline SaveCodeCommonUseLogRequest& setUsedTime(string usedTime) { DARABONBA_PTR_SET_VALUE(usedTime_, usedTime) };


  protected:
    // This parameter is required.
    shared_ptr<int64_t> codeId_ {};
    shared_ptr<string> memo_ {};
    // This parameter is required.
    shared_ptr<int64_t> usedAliyunId_ {};
    // This parameter is required.
    shared_ptr<string> usedScene_ {};
    // This parameter is required.
    shared_ptr<string> usedTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
