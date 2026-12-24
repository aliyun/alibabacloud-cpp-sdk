// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPGRADESDDPVERSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPGRADESDDPVERSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class UpgradeSddpVersionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpgradeSddpVersionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(OssVersion, ossVersion_);
    };
    friend void from_json(const Darabonba::Json& j, UpgradeSddpVersionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(OssVersion, ossVersion_);
    };
    UpgradeSddpVersionRequest() = default ;
    UpgradeSddpVersionRequest(const UpgradeSddpVersionRequest &) = default ;
    UpgradeSddpVersionRequest(UpgradeSddpVersionRequest &&) = default ;
    UpgradeSddpVersionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpgradeSddpVersionRequest() = default ;
    UpgradeSddpVersionRequest& operator=(const UpgradeSddpVersionRequest &) = default ;
    UpgradeSddpVersionRequest& operator=(UpgradeSddpVersionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->ossVersion_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpgradeSddpVersionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // ossVersion Field Functions 
    bool hasOssVersion() const { return this->ossVersion_ != nullptr;};
    void deleteOssVersion() { this->ossVersion_ = nullptr;};
    inline int32_t getOssVersion() const { DARABONBA_PTR_GET_DEFAULT(ossVersion_, 0) };
    inline UpgradeSddpVersionRequest& setOssVersion(int32_t ossVersion) { DARABONBA_PTR_SET_VALUE(ossVersion_, ossVersion) };


  protected:
    // The idempotency parameter. **[Deprecated]**
    shared_ptr<string> clientToken_ {};
    // The version number to upgrade to.
    shared_ptr<int32_t> ossVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
