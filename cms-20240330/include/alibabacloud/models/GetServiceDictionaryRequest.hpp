// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSERVICEDICTIONARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSERVICEDICTIONARYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetServiceDictionaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetServiceDictionaryRequest& obj) { 
      DARABONBA_ANY_TO_JSON(metaKeys, metaKeys_);
      DARABONBA_PTR_TO_JSON(metaType, metaType_);
    };
    friend void from_json(const Darabonba::Json& j, GetServiceDictionaryRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(metaKeys, metaKeys_);
      DARABONBA_PTR_FROM_JSON(metaType, metaType_);
    };
    GetServiceDictionaryRequest() = default ;
    GetServiceDictionaryRequest(const GetServiceDictionaryRequest &) = default ;
    GetServiceDictionaryRequest(GetServiceDictionaryRequest &&) = default ;
    GetServiceDictionaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetServiceDictionaryRequest() = default ;
    GetServiceDictionaryRequest& operator=(const GetServiceDictionaryRequest &) = default ;
    GetServiceDictionaryRequest& operator=(GetServiceDictionaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->metaKeys_ == nullptr
        && this->metaType_ == nullptr; };
    // metaKeys Field Functions 
    bool hasMetaKeys() const { return this->metaKeys_ != nullptr;};
    void deleteMetaKeys() { this->metaKeys_ = nullptr;};
    inline     const Darabonba::Json & getMetaKeys() const { DARABONBA_GET(metaKeys_) };
    Darabonba::Json & getMetaKeys() { DARABONBA_GET(metaKeys_) };
    inline GetServiceDictionaryRequest& setMetaKeys(const Darabonba::Json & metaKeys) { DARABONBA_SET_VALUE(metaKeys_, metaKeys) };
    inline GetServiceDictionaryRequest& setMetaKeys(Darabonba::Json && metaKeys) { DARABONBA_SET_RVALUE(metaKeys_, metaKeys) };


    // metaType Field Functions 
    bool hasMetaType() const { return this->metaType_ != nullptr;};
    void deleteMetaType() { this->metaType_ = nullptr;};
    inline string getMetaType() const { DARABONBA_PTR_GET_DEFAULT(metaType_, "") };
    inline GetServiceDictionaryRequest& setMetaType(string metaType) { DARABONBA_PTR_SET_VALUE(metaType_, metaType) };


  protected:
    // The metadata dictionary codes to query. The key of the object is the application ID (PID), and the value is a list of dictionary code strings to query for the application.
    Darabonba::Json metaKeys_ {};
    // The type of the dictionary to query. Valid values: `exception` (exception), `exceptionType` (exception type), `exceptionMessage` (exception message), `sql` (SQL statement), and `api` (API operation).
    // 
    // This parameter is required.
    shared_ptr<string> metaType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
