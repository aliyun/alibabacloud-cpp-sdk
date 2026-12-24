// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QWENSCANOCRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QWENSCANOCRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Qwen2BScan20261109
{
namespace Models
{
  class QwenScanOcrRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QwenScanOcrRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dataBase64, dataBase64_);
      DARABONBA_PTR_TO_JSON(dataType, dataType_);
      DARABONBA_PTR_TO_JSON(dataUrl, dataUrl_);
      DARABONBA_PTR_TO_JSON(inputConfigs, inputConfigs_);
      DARABONBA_PTR_TO_JSON(serviceOption, serviceOption_);
    };
    friend void from_json(const Darabonba::Json& j, QwenScanOcrRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dataBase64, dataBase64_);
      DARABONBA_PTR_FROM_JSON(dataType, dataType_);
      DARABONBA_PTR_FROM_JSON(dataUrl, dataUrl_);
      DARABONBA_PTR_FROM_JSON(inputConfigs, inputConfigs_);
      DARABONBA_PTR_FROM_JSON(serviceOption, serviceOption_);
    };
    QwenScanOcrRequest() = default ;
    QwenScanOcrRequest(const QwenScanOcrRequest &) = default ;
    QwenScanOcrRequest(QwenScanOcrRequest &&) = default ;
    QwenScanOcrRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QwenScanOcrRequest() = default ;
    QwenScanOcrRequest& operator=(const QwenScanOcrRequest &) = default ;
    QwenScanOcrRequest& operator=(QwenScanOcrRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataBase64_ == nullptr
        && this->dataType_ == nullptr && this->dataUrl_ == nullptr && this->inputConfigs_ == nullptr && this->serviceOption_ == nullptr; };
    // dataBase64 Field Functions 
    bool hasDataBase64() const { return this->dataBase64_ != nullptr;};
    void deleteDataBase64() { this->dataBase64_ = nullptr;};
    inline string getDataBase64() const { DARABONBA_PTR_GET_DEFAULT(dataBase64_, "") };
    inline QwenScanOcrRequest& setDataBase64(string dataBase64) { DARABONBA_PTR_SET_VALUE(dataBase64_, dataBase64) };


    // dataType Field Functions 
    bool hasDataType() const { return this->dataType_ != nullptr;};
    void deleteDataType() { this->dataType_ = nullptr;};
    inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
    inline QwenScanOcrRequest& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


    // dataUrl Field Functions 
    bool hasDataUrl() const { return this->dataUrl_ != nullptr;};
    void deleteDataUrl() { this->dataUrl_ = nullptr;};
    inline string getDataUrl() const { DARABONBA_PTR_GET_DEFAULT(dataUrl_, "") };
    inline QwenScanOcrRequest& setDataUrl(string dataUrl) { DARABONBA_PTR_SET_VALUE(dataUrl_, dataUrl) };


    // inputConfigs Field Functions 
    bool hasInputConfigs() const { return this->inputConfigs_ != nullptr;};
    void deleteInputConfigs() { this->inputConfigs_ = nullptr;};
    inline string getInputConfigs() const { DARABONBA_PTR_GET_DEFAULT(inputConfigs_, "") };
    inline QwenScanOcrRequest& setInputConfigs(string inputConfigs) { DARABONBA_PTR_SET_VALUE(inputConfigs_, inputConfigs) };


    // serviceOption Field Functions 
    bool hasServiceOption() const { return this->serviceOption_ != nullptr;};
    void deleteServiceOption() { this->serviceOption_ = nullptr;};
    inline string getServiceOption() const { DARABONBA_PTR_GET_DEFAULT(serviceOption_, "") };
    inline QwenScanOcrRequest& setServiceOption(string serviceOption) { DARABONBA_PTR_SET_VALUE(serviceOption_, serviceOption) };


  protected:
    shared_ptr<string> dataBase64_ {};
    shared_ptr<string> dataType_ {};
    shared_ptr<string> dataUrl_ {};
    shared_ptr<string> inputConfigs_ {};
    shared_ptr<string> serviceOption_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Qwen2BScan20261109
#endif
