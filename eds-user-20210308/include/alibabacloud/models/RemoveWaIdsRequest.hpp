// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEWAIDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEWAIDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class RemoveWaIdsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveWaIdsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Platform, platform_);
      DARABONBA_PTR_TO_JSON(WaIds, waIds_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveWaIdsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Platform, platform_);
      DARABONBA_PTR_FROM_JSON(WaIds, waIds_);
    };
    RemoveWaIdsRequest() = default ;
    RemoveWaIdsRequest(const RemoveWaIdsRequest &) = default ;
    RemoveWaIdsRequest(RemoveWaIdsRequest &&) = default ;
    RemoveWaIdsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveWaIdsRequest() = default ;
    RemoveWaIdsRequest& operator=(const RemoveWaIdsRequest &) = default ;
    RemoveWaIdsRequest& operator=(RemoveWaIdsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->platform_ == nullptr && this->waIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline RemoveWaIdsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // platform Field Functions 
    bool hasPlatform() const { return this->platform_ != nullptr;};
    void deletePlatform() { this->platform_ = nullptr;};
    inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
    inline RemoveWaIdsRequest& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


    // waIds Field Functions 
    bool hasWaIds() const { return this->waIds_ != nullptr;};
    void deleteWaIds() { this->waIds_ = nullptr;};
    inline const vector<int64_t> & getWaIds() const { DARABONBA_PTR_GET_CONST(waIds_, vector<int64_t>) };
    inline vector<int64_t> getWaIds() { DARABONBA_PTR_GET(waIds_, vector<int64_t>) };
    inline RemoveWaIdsRequest& setWaIds(const vector<int64_t> & waIds) { DARABONBA_PTR_SET_VALUE(waIds_, waIds) };
    inline RemoveWaIdsRequest& setWaIds(vector<int64_t> && waIds) { DARABONBA_PTR_SET_RVALUE(waIds_, waIds) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The platform to which the Wuying administrator belongs.
    shared_ptr<string> platform_ {};
    // The list of IDs of the Wuying administrators to remove.
    // 
    // This parameter is required.
    shared_ptr<vector<int64_t>> waIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
