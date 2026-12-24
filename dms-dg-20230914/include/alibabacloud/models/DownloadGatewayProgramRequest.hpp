// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADGATEWAYPROGRAMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADGATEWAYPROGRAMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class DownloadGatewayProgramRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadGatewayProgramRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DgVersion, dgVersion_);
      DARABONBA_PTR_TO_JSON(UserOS, userOS_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadGatewayProgramRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DgVersion, dgVersion_);
      DARABONBA_PTR_FROM_JSON(UserOS, userOS_);
    };
    DownloadGatewayProgramRequest() = default ;
    DownloadGatewayProgramRequest(const DownloadGatewayProgramRequest &) = default ;
    DownloadGatewayProgramRequest(DownloadGatewayProgramRequest &&) = default ;
    DownloadGatewayProgramRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadGatewayProgramRequest() = default ;
    DownloadGatewayProgramRequest& operator=(const DownloadGatewayProgramRequest &) = default ;
    DownloadGatewayProgramRequest& operator=(DownloadGatewayProgramRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dgVersion_ == nullptr
        && this->userOS_ == nullptr; };
    // dgVersion Field Functions 
    bool hasDgVersion() const { return this->dgVersion_ != nullptr;};
    void deleteDgVersion() { this->dgVersion_ = nullptr;};
    inline string getDgVersion() const { DARABONBA_PTR_GET_DEFAULT(dgVersion_, "") };
    inline DownloadGatewayProgramRequest& setDgVersion(string dgVersion) { DARABONBA_PTR_SET_VALUE(dgVersion_, dgVersion) };


    // userOS Field Functions 
    bool hasUserOS() const { return this->userOS_ != nullptr;};
    void deleteUserOS() { this->userOS_ = nullptr;};
    inline string getUserOS() const { DARABONBA_PTR_GET_DEFAULT(userOS_, "") };
    inline DownloadGatewayProgramRequest& setUserOS(string userOS) { DARABONBA_PTR_SET_VALUE(userOS_, userOS) };


  protected:
    // The DG version.
    shared_ptr<string> dgVersion_ {};
    // The operating system of the user.
    shared_ptr<string> userOS_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
