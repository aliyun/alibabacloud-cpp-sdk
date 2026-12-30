// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITOPERATORTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class SubmitOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(IdempotencyKey, idempotencyKey_);
      DARABONBA_PTR_TO_JSON(Inputs, inputs_);
      DARABONBA_PTR_TO_JSON(Operator, operator_);
      DARABONBA_PTR_TO_JSON(Output, output_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(Version, version_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(IdempotencyKey, idempotencyKey_);
      DARABONBA_PTR_FROM_JSON(Inputs, inputs_);
      DARABONBA_PTR_FROM_JSON(Operator, operator_);
      DARABONBA_PTR_FROM_JSON(Output, output_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
    };
    SubmitOperatorTaskRequest() = default ;
    SubmitOperatorTaskRequest(const SubmitOperatorTaskRequest &) = default ;
    SubmitOperatorTaskRequest(SubmitOperatorTaskRequest &&) = default ;
    SubmitOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitOperatorTaskRequest() = default ;
    SubmitOperatorTaskRequest& operator=(const SubmitOperatorTaskRequest &) = default ;
    SubmitOperatorTaskRequest& operator=(SubmitOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->idempotencyKey_ == nullptr && this->inputs_ == nullptr && this->operator_ == nullptr && this->output_ == nullptr && this->parameters_ == nullptr
        && this->version_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline SubmitOperatorTaskRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // idempotencyKey Field Functions 
    bool hasIdempotencyKey() const { return this->idempotencyKey_ != nullptr;};
    void deleteIdempotencyKey() { this->idempotencyKey_ = nullptr;};
    inline string getIdempotencyKey() const { DARABONBA_PTR_GET_DEFAULT(idempotencyKey_, "") };
    inline SubmitOperatorTaskRequest& setIdempotencyKey(string idempotencyKey) { DARABONBA_PTR_SET_VALUE(idempotencyKey_, idempotencyKey) };


    // inputs Field Functions 
    bool hasInputs() const { return this->inputs_ != nullptr;};
    void deleteInputs() { this->inputs_ = nullptr;};
    inline string getInputs() const { DARABONBA_PTR_GET_DEFAULT(inputs_, "") };
    inline SubmitOperatorTaskRequest& setInputs(string inputs) { DARABONBA_PTR_SET_VALUE(inputs_, inputs) };


    // operator Field Functions 
    bool hasOperator() const { return this->operator_ != nullptr;};
    void deleteOperator() { this->operator_ = nullptr;};
    inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
    inline SubmitOperatorTaskRequest& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
    inline SubmitOperatorTaskRequest& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline string getParameters() const { DARABONBA_PTR_GET_DEFAULT(parameters_, "") };
    inline SubmitOperatorTaskRequest& setParameters(string parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline SubmitOperatorTaskRequest& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The ID of the database cluster, which is the AnalyticDB for MySQL Data Lakehouse Edition instance to which the online operator service belongs.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The idempotency key. The value must be 1 to 128 characters in length. If this parameter is omitted, the server generates a random value. When the same key and identical request parameters are used, strict idempotent deduplication is applied. A resubmitted request directly returns the latest snapshot of the existing task without duplicate processing or billing. If the same key is used but the parameters are different, the IDEMPOTENCY_CONFLICT business error is returned.
    shared_ptr<string> idempotencyKey_ {};
    // The JSON string of the input item array. The array must contain 1 to 50 items. Undeclared fields are not accepted. Each item can optionally include id (unique within the batch, must match ^[a-zA-Z0-9_-]{1,64}$; if omitted, item_0, item_1, and so on are generated in input order), uri (a managed internal lake path or an authorized customer-owned oss:// path, 1 to 4,096 characters in length; or a customer-signed internal network HTTPS GET input URL that hits the allowed_http_hosts whitelist in pure tagging read-only mode), text (plain text input, up to 32,768 characters), payload (an operator-specific structured input object, up to 32 KB), and source_version (the ETag or VersionId lock of the source object, 1 to 256 characters). The total JSON size of inputs and parameters must not exceed 256 KB.
    // 
    // This parameter is required.
    shared_ptr<string> inputs_ {};
    // The name of the operator. The value must be 1 to 64 characters in length. By default, the current cluster enables the resize_image and redact_image operators. The actual available operators are subject to the cluster version and the hot configuration whitelist. If the operator is not supported or enabled, the HTTP 200 business error OPERATOR_NOT_FOUND or OPERATOR_DISABLED is returned.
    // 
    // This parameter is required.
    shared_ptr<string> operator_ {};
    // The JSON string of the output configuration object. It only contains prefix (1 to 1,024 characters), which points to a managed internal lake or an authorized customer-owned oss:// non-root subdirectory prefix. Pointing to internal private directories is prohibited. This parameter is required for operators that need to write files. Otherwise, items that generate file artifacts will fail. It can be omitted for pure tagging read-only operators.
    shared_ptr<string> output_ {};
    // The JSON string of the operator-specific parameter object. The size must not exceed 32 KB. It is dynamically validated by mmops.online manifest.parameters_schema. If omitted, it is equivalent to an empty object. resize_image supports parameters such as width and output_format. redact_image supports targets, output_mode, and engine_profile. engine_profile only allows vlm and vlm_max. If the value is not in the allowed list of the operator or cluster, the ENGINE_PROFILE_FORBIDDEN business error is returned.
    shared_ptr<string> parameters_ {};
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
