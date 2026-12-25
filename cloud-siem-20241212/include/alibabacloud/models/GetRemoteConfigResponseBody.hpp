// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETREMOTECONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETREMOTECONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetRemoteConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRemoteConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RemoteConfig, remoteConfig_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetRemoteConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RemoteConfig, remoteConfig_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetRemoteConfigResponseBody() = default ;
    GetRemoteConfigResponseBody(const GetRemoteConfigResponseBody &) = default ;
    GetRemoteConfigResponseBody(GetRemoteConfigResponseBody &&) = default ;
    GetRemoteConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRemoteConfigResponseBody() = default ;
    GetRemoteConfigResponseBody& operator=(const GetRemoteConfigResponseBody &) = default ;
    GetRemoteConfigResponseBody& operator=(GetRemoteConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RemoteConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RemoteConfig& obj) { 
        DARABONBA_PTR_TO_JSON(RemoteConfigParameter, remoteConfigParameter_);
        DARABONBA_PTR_TO_JSON(RemoteConfigResult, remoteConfigResult_);
        DARABONBA_PTR_TO_JSON(RemoteConfigType, remoteConfigType_);
      };
      friend void from_json(const Darabonba::Json& j, RemoteConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(RemoteConfigParameter, remoteConfigParameter_);
        DARABONBA_PTR_FROM_JSON(RemoteConfigResult, remoteConfigResult_);
        DARABONBA_PTR_FROM_JSON(RemoteConfigType, remoteConfigType_);
      };
      RemoteConfig() = default ;
      RemoteConfig(const RemoteConfig &) = default ;
      RemoteConfig(RemoteConfig &&) = default ;
      RemoteConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RemoteConfig() = default ;
      RemoteConfig& operator=(const RemoteConfig &) = default ;
      RemoteConfig& operator=(RemoteConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->remoteConfigParameter_ == nullptr
        && this->remoteConfigResult_ == nullptr && this->remoteConfigType_ == nullptr; };
      // remoteConfigParameter Field Functions 
      bool hasRemoteConfigParameter() const { return this->remoteConfigParameter_ != nullptr;};
      void deleteRemoteConfigParameter() { this->remoteConfigParameter_ = nullptr;};
      inline string getRemoteConfigParameter() const { DARABONBA_PTR_GET_DEFAULT(remoteConfigParameter_, "") };
      inline RemoteConfig& setRemoteConfigParameter(string remoteConfigParameter) { DARABONBA_PTR_SET_VALUE(remoteConfigParameter_, remoteConfigParameter) };


      // remoteConfigResult Field Functions 
      bool hasRemoteConfigResult() const { return this->remoteConfigResult_ != nullptr;};
      void deleteRemoteConfigResult() { this->remoteConfigResult_ = nullptr;};
      inline string getRemoteConfigResult() const { DARABONBA_PTR_GET_DEFAULT(remoteConfigResult_, "") };
      inline RemoteConfig& setRemoteConfigResult(string remoteConfigResult) { DARABONBA_PTR_SET_VALUE(remoteConfigResult_, remoteConfigResult) };


      // remoteConfigType Field Functions 
      bool hasRemoteConfigType() const { return this->remoteConfigType_ != nullptr;};
      void deleteRemoteConfigType() { this->remoteConfigType_ = nullptr;};
      inline string getRemoteConfigType() const { DARABONBA_PTR_GET_DEFAULT(remoteConfigType_, "") };
      inline RemoteConfig& setRemoteConfigType(string remoteConfigType) { DARABONBA_PTR_SET_VALUE(remoteConfigType_, remoteConfigType) };


    protected:
      // The resource query conditions specified in the request, in the format of a JSON object string.
      shared_ptr<string> remoteConfigParameter_ {};
      // The JSON string of the query result. The content depends on the resource type. For example, when you query oss_buckets, an array of bucket names is returned.
      shared_ptr<string> remoteConfigResult_ {};
      // The type of resource queried in this request.
      shared_ptr<string> remoteConfigType_ {};
    };

    virtual bool empty() const override { return this->remoteConfig_ == nullptr
        && this->requestId_ == nullptr; };
    // remoteConfig Field Functions 
    bool hasRemoteConfig() const { return this->remoteConfig_ != nullptr;};
    void deleteRemoteConfig() { this->remoteConfig_ = nullptr;};
    inline const GetRemoteConfigResponseBody::RemoteConfig & getRemoteConfig() const { DARABONBA_PTR_GET_CONST(remoteConfig_, GetRemoteConfigResponseBody::RemoteConfig) };
    inline GetRemoteConfigResponseBody::RemoteConfig getRemoteConfig() { DARABONBA_PTR_GET(remoteConfig_, GetRemoteConfigResponseBody::RemoteConfig) };
    inline GetRemoteConfigResponseBody& setRemoteConfig(const GetRemoteConfigResponseBody::RemoteConfig & remoteConfig) { DARABONBA_PTR_SET_VALUE(remoteConfig_, remoteConfig) };
    inline GetRemoteConfigResponseBody& setRemoteConfig(GetRemoteConfigResponseBody::RemoteConfig && remoteConfig) { DARABONBA_PTR_SET_RVALUE(remoteConfig_, remoteConfig) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRemoteConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The resource type, query conditions, and query results.
    shared_ptr<GetRemoteConfigResponseBody::RemoteConfig> remoteConfig_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
