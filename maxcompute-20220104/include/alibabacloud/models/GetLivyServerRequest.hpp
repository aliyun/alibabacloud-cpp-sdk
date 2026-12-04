// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLIVYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLIVYSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetLivyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLivyServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(refresh_token, refreshToken_);
    };
    friend void from_json(const Darabonba::Json& j, GetLivyServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(refresh_token, refreshToken_);
    };
    GetLivyServerRequest() = default ;
    GetLivyServerRequest(const GetLivyServerRequest &) = default ;
    GetLivyServerRequest(GetLivyServerRequest &&) = default ;
    GetLivyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLivyServerRequest() = default ;
    GetLivyServerRequest& operator=(const GetLivyServerRequest &) = default ;
    GetLivyServerRequest& operator=(GetLivyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->refreshToken_ == nullptr; };
    // refreshToken Field Functions 
    bool hasRefreshToken() const { return this->refreshToken_ != nullptr;};
    void deleteRefreshToken() { this->refreshToken_ = nullptr;};
    inline bool getRefreshToken() const { DARABONBA_PTR_GET_DEFAULT(refreshToken_, false) };
    inline GetLivyServerRequest& setRefreshToken(bool refreshToken) { DARABONBA_PTR_SET_VALUE(refreshToken_, refreshToken) };


  protected:
    // Specifies whether to refresh the access token of the Livy server. If you set this parameter to true, a new token is generated. If this parameter is omitted or set to false, the server is directly queried.
    // 
    // This parameter is required.
    shared_ptr<bool> refreshToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
