// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAUTOMVPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAUTOMVPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateAutoMvProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAutoMvProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(storageSize, storageSize_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAutoMvProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(storageSize, storageSize_);
    };
    UpdateAutoMvProjectRequest() = default ;
    UpdateAutoMvProjectRequest(const UpdateAutoMvProjectRequest &) = default ;
    UpdateAutoMvProjectRequest(UpdateAutoMvProjectRequest &&) = default ;
    UpdateAutoMvProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAutoMvProjectRequest() = default ;
    UpdateAutoMvProjectRequest& operator=(const UpdateAutoMvProjectRequest &) = default ;
    UpdateAutoMvProjectRequest& operator=(UpdateAutoMvProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->enable_ == nullptr
        && this->storageSize_ == nullptr; };
    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline UpdateAutoMvProjectRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // storageSize Field Functions 
    bool hasStorageSize() const { return this->storageSize_ != nullptr;};
    void deleteStorageSize() { this->storageSize_ = nullptr;};
    inline int64_t getStorageSize() const { DARABONBA_PTR_GET_DEFAULT(storageSize_, 0L) };
    inline UpdateAutoMvProjectRequest& setStorageSize(int64_t storageSize) { DARABONBA_PTR_SET_VALUE(storageSize_, storageSize) };


  protected:
    // Specifies whether to enable automatic materialized views. Default value: false, which indicates that automatic materialized views are disabled.
    shared_ptr<bool> enable_ {};
    // The storage quota for automatic materialized views, in GB. If this parameter is omitted or set to -1, the existing quota is not adjusted.
    shared_ptr<int64_t> storageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
