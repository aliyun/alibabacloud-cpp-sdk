// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateManagedCollectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(collectorVersion, collectorVersion_);
      DARABONBA_PTR_TO_JSON(configYaml, configYaml_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_TO_JSON(protocols, protocols_);
      DARABONBA_PTR_TO_JSON(restorePrevious, restorePrevious_);
      DARABONBA_PTR_TO_JSON(telemetry, telemetry_);
      DARABONBA_PTR_TO_JSON(tlsSecretRef, tlsSecretRef_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateManagedCollectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(collectorVersion, collectorVersion_);
      DARABONBA_PTR_FROM_JSON(configYaml, configYaml_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_FROM_JSON(protocols, protocols_);
      DARABONBA_PTR_FROM_JSON(restorePrevious, restorePrevious_);
      DARABONBA_PTR_FROM_JSON(telemetry, telemetry_);
      DARABONBA_PTR_FROM_JSON(tlsSecretRef, tlsSecretRef_);
    };
    UpdateManagedCollectorRequest() = default ;
    UpdateManagedCollectorRequest(const UpdateManagedCollectorRequest &) = default ;
    UpdateManagedCollectorRequest(UpdateManagedCollectorRequest &&) = default ;
    UpdateManagedCollectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateManagedCollectorRequest() = default ;
    UpdateManagedCollectorRequest& operator=(const UpdateManagedCollectorRequest &) = default ;
    UpdateManagedCollectorRequest& operator=(UpdateManagedCollectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Telemetry : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Telemetry& obj) { 
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(project, project_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
      };
      friend void from_json(const Darabonba::Json& j, Telemetry& obj) { 
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(project, project_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      };
      Telemetry() = default ;
      Telemetry(const Telemetry &) = default ;
      Telemetry(Telemetry &&) = default ;
      Telemetry(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Telemetry() = default ;
      Telemetry& operator=(const Telemetry &) = default ;
      Telemetry& operator=(Telemetry &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enabled_ == nullptr
        && this->project_ == nullptr && this->regionId_ == nullptr; };
      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Telemetry& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // project Field Functions 
      bool hasProject() const { return this->project_ != nullptr;};
      void deleteProject() { this->project_ = nullptr;};
      inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
      inline Telemetry& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Telemetry& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    protected:
      // 是否向指定客户 SLS Project 投递 Collector 自监控日志和指标。true 表示开启，false 表示关闭。
      shared_ptr<bool> enabled_ {};
      // 客户自监控日志和指标的目标 SLS Project 名称。开启投递时使用当前账号下已存在、已授权的 Project。
      shared_ptr<string> project_ {};
      // 自监控目标 SLS Project 所在的地域 ID；应与指定 Project 的实际地域一致。
      shared_ptr<string> regionId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->collectorVersion_ == nullptr && this->configYaml_ == nullptr && this->dryRun_ == nullptr && this->expectedVersion_ == nullptr && this->protocols_ == nullptr
        && this->restorePrevious_ == nullptr && this->telemetry_ == nullptr && this->tlsSecretRef_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateManagedCollectorRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // collectorVersion Field Functions 
    bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
    void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
    inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
    inline UpdateManagedCollectorRequest& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


    // configYaml Field Functions 
    bool hasConfigYaml() const { return this->configYaml_ != nullptr;};
    void deleteConfigYaml() { this->configYaml_ = nullptr;};
    inline string getConfigYaml() const { DARABONBA_PTR_GET_DEFAULT(configYaml_, "") };
    inline UpdateManagedCollectorRequest& setConfigYaml(string configYaml) { DARABONBA_PTR_SET_VALUE(configYaml_, configYaml) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateManagedCollectorRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // expectedVersion Field Functions 
    bool hasExpectedVersion() const { return this->expectedVersion_ != nullptr;};
    void deleteExpectedVersion() { this->expectedVersion_ = nullptr;};
    inline int64_t getExpectedVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedVersion_, 0L) };
    inline UpdateManagedCollectorRequest& setExpectedVersion(int64_t expectedVersion) { DARABONBA_PTR_SET_VALUE(expectedVersion_, expectedVersion) };


    // protocols Field Functions 
    bool hasProtocols() const { return this->protocols_ != nullptr;};
    void deleteProtocols() { this->protocols_ = nullptr;};
    inline const vector<string> & getProtocols() const { DARABONBA_PTR_GET_CONST(protocols_, vector<string>) };
    inline vector<string> getProtocols() { DARABONBA_PTR_GET(protocols_, vector<string>) };
    inline UpdateManagedCollectorRequest& setProtocols(const vector<string> & protocols) { DARABONBA_PTR_SET_VALUE(protocols_, protocols) };
    inline UpdateManagedCollectorRequest& setProtocols(vector<string> && protocols) { DARABONBA_PTR_SET_RVALUE(protocols_, protocols) };


    // restorePrevious Field Functions 
    bool hasRestorePrevious() const { return this->restorePrevious_ != nullptr;};
    void deleteRestorePrevious() { this->restorePrevious_ = nullptr;};
    inline bool getRestorePrevious() const { DARABONBA_PTR_GET_DEFAULT(restorePrevious_, false) };
    inline UpdateManagedCollectorRequest& setRestorePrevious(bool restorePrevious) { DARABONBA_PTR_SET_VALUE(restorePrevious_, restorePrevious) };


    // telemetry Field Functions 
    bool hasTelemetry() const { return this->telemetry_ != nullptr;};
    void deleteTelemetry() { this->telemetry_ = nullptr;};
    inline const UpdateManagedCollectorRequest::Telemetry & getTelemetry() const { DARABONBA_PTR_GET_CONST(telemetry_, UpdateManagedCollectorRequest::Telemetry) };
    inline UpdateManagedCollectorRequest::Telemetry getTelemetry() { DARABONBA_PTR_GET(telemetry_, UpdateManagedCollectorRequest::Telemetry) };
    inline UpdateManagedCollectorRequest& setTelemetry(const UpdateManagedCollectorRequest::Telemetry & telemetry) { DARABONBA_PTR_SET_VALUE(telemetry_, telemetry) };
    inline UpdateManagedCollectorRequest& setTelemetry(UpdateManagedCollectorRequest::Telemetry && telemetry) { DARABONBA_PTR_SET_RVALUE(telemetry_, telemetry) };


    // tlsSecretRef Field Functions 
    bool hasTlsSecretRef() const { return this->tlsSecretRef_ != nullptr;};
    void deleteTlsSecretRef() { this->tlsSecretRef_ = nullptr;};
    inline string getTlsSecretRef() const { DARABONBA_PTR_GET_DEFAULT(tlsSecretRef_, "") };
    inline UpdateManagedCollectorRequest& setTlsSecretRef(string tlsSecretRef) { DARABONBA_PTR_SET_VALUE(tlsSecretRef_, tlsSecretRef) };


  protected:
    // 幂等令牌，非预检的创建和修改请求须提供。长度为 1 至 64 个可见 ASCII 字符；同一请求重试时沿用原值，不同配置变更使用新值。
    shared_ptr<string> clientToken_ {};
    // Collector 开源版本号。可选值由当前地域的 ListManagedCollectorRuntimeVersions 返回；切换版本时同时提交与目标版本匹配的完整 configYaml。
    shared_ptr<string> collectorVersion_ {};
    // 该版本 Collector 使用的完整原生 YAML 字符串，UTF-8 编码不超过 256 KiB。OTLP receiver 协议须与选定的 protocols 一致；Trace pipeline 可引用平台注入的 otlp_grpc/arms exporter。
    shared_ptr<string> configYaml_ {};
    // 是否仅执行管控预检。true 只返回预检结果，不创建或更新实例；false 受理实际变更，默认 false。
    shared_ptr<bool> dryRun_ {};
    // 并发校验的实例修订号。先调用 GetManagedCollector 取得 collector.revision，再将该值原样传入；修订不匹配时本次修改不会受理。
    shared_ptr<int64_t> expectedVersion_ {};
    // 已开启的 OTLP 接收协议集合，可包含 grpc 和 http，分别对应 4317、4318 端口。
    shared_ptr<vector<string>> protocols_ {};
    // 是否恢复上一版运行配置。true 时不与 collectorVersion、configYaml、protocols 或 tlsSecretRef 的新值同时提交；默认 false。
    shared_ptr<bool> restorePrevious_ {};
    // Collector 自监控日志和指标向客户 SLS Project 投递的配置或结果。
    shared_ptr<UpdateManagedCollectorRequest::Telemetry> telemetry_ {};
    // 已授权的 OTLP 接收端双向 TLS 凭证引用名称。使用平台可解析的引用，不在本参数中提交证书或私钥正文。
    shared_ptr<string> tlsSecretRef_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
