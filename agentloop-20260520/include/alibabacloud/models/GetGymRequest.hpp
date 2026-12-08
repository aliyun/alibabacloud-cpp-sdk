// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGYMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGYMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetGymRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGymRequest& obj) { 
      DARABONBA_PTR_TO_JSON(includeAssets, includeAssets_);
    };
    friend void from_json(const Darabonba::Json& j, GetGymRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(includeAssets, includeAssets_);
    };
    GetGymRequest() = default ;
    GetGymRequest(const GetGymRequest &) = default ;
    GetGymRequest(GetGymRequest &&) = default ;
    GetGymRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGymRequest() = default ;
    GetGymRequest& operator=(const GetGymRequest &) = default ;
    GetGymRequest& operator=(GetGymRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->includeAssets_ == nullptr; };
    // includeAssets Field Functions 
    bool hasIncludeAssets() const { return this->includeAssets_ != nullptr;};
    void deleteIncludeAssets() { this->includeAssets_ = nullptr;};
    inline bool getIncludeAssets() const { DARABONBA_PTR_GET_DEFAULT(includeAssets_, false) };
    inline GetGymRequest& setIncludeAssets(bool includeAssets) { DARABONBA_PTR_SET_VALUE(includeAssets_, includeAssets) };


  protected:
    // Specifies whether to read the OSS snapshot and return gym.assets. Default value: false, which indicates that only metadata is read.
    shared_ptr<bool> includeAssets_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
