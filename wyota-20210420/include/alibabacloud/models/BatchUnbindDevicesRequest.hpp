// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUNBINDDEVICESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHUNBINDDEVICESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class BatchUnbindDevicesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUnbindDevicesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BatchUnbindDevicesParams, batchUnbindDevicesParams_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUnbindDevicesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BatchUnbindDevicesParams, batchUnbindDevicesParams_);
    };
    BatchUnbindDevicesRequest() = default ;
    BatchUnbindDevicesRequest(const BatchUnbindDevicesRequest &) = default ;
    BatchUnbindDevicesRequest(BatchUnbindDevicesRequest &&) = default ;
    BatchUnbindDevicesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUnbindDevicesRequest() = default ;
    BatchUnbindDevicesRequest& operator=(const BatchUnbindDevicesRequest &) = default ;
    BatchUnbindDevicesRequest& operator=(BatchUnbindDevicesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BatchUnbindDevicesParams : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BatchUnbindDevicesParams& obj) { 
        DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
        DARABONBA_PTR_TO_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_TO_JSON(DirectoryId, directoryId_);
        DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_TO_JSON(UserType, userType_);
      };
      friend void from_json(const Darabonba::Json& j, BatchUnbindDevicesParams& obj) { 
        DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
        DARABONBA_PTR_FROM_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_FROM_JSON(DirectoryId, directoryId_);
        DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_FROM_JSON(UserType, userType_);
      };
      BatchUnbindDevicesParams() = default ;
      BatchUnbindDevicesParams(const BatchUnbindDevicesParams &) = default ;
      BatchUnbindDevicesParams(BatchUnbindDevicesParams &&) = default ;
      BatchUnbindDevicesParams(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BatchUnbindDevicesParams() = default ;
      BatchUnbindDevicesParams& operator=(const BatchUnbindDevicesParams &) = default ;
      BatchUnbindDevicesParams& operator=(BatchUnbindDevicesParams &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->adDomain_ == nullptr && this->directoryId_ == nullptr && this->endUserId_ == nullptr && this->userType_ == nullptr; };
      // acceptLanguage Field Functions 
      bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
      void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
      inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
      inline BatchUnbindDevicesParams& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


      // adDomain Field Functions 
      bool hasAdDomain() const { return this->adDomain_ != nullptr;};
      void deleteAdDomain() { this->adDomain_ = nullptr;};
      inline string getAdDomain() const { DARABONBA_PTR_GET_DEFAULT(adDomain_, "") };
      inline BatchUnbindDevicesParams& setAdDomain(string adDomain) { DARABONBA_PTR_SET_VALUE(adDomain_, adDomain) };


      // directoryId Field Functions 
      bool hasDirectoryId() const { return this->directoryId_ != nullptr;};
      void deleteDirectoryId() { this->directoryId_ = nullptr;};
      inline string getDirectoryId() const { DARABONBA_PTR_GET_DEFAULT(directoryId_, "") };
      inline BatchUnbindDevicesParams& setDirectoryId(string directoryId) { DARABONBA_PTR_SET_VALUE(directoryId_, directoryId) };


      // endUserId Field Functions 
      bool hasEndUserId() const { return this->endUserId_ != nullptr;};
      void deleteEndUserId() { this->endUserId_ = nullptr;};
      inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
      inline BatchUnbindDevicesParams& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


      // userType Field Functions 
      bool hasUserType() const { return this->userType_ != nullptr;};
      void deleteUserType() { this->userType_ = nullptr;};
      inline string getUserType() const { DARABONBA_PTR_GET_DEFAULT(userType_, "") };
      inline BatchUnbindDevicesParams& setUserType(string userType) { DARABONBA_PTR_SET_VALUE(userType_, userType) };


    protected:
      // The language identifier.
      shared_ptr<string> acceptLanguage_ {};
      // The AD domain.
      shared_ptr<string> adDomain_ {};
      // The directory ID.
      shared_ptr<string> directoryId_ {};
      // The user ID.
      shared_ptr<string> endUserId_ {};
      // The user type.
      shared_ptr<string> userType_ {};
    };

    virtual bool empty() const override { return this->batchUnbindDevicesParams_ == nullptr; };
    // batchUnbindDevicesParams Field Functions 
    bool hasBatchUnbindDevicesParams() const { return this->batchUnbindDevicesParams_ != nullptr;};
    void deleteBatchUnbindDevicesParams() { this->batchUnbindDevicesParams_ = nullptr;};
    inline const vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams> & getBatchUnbindDevicesParams() const { DARABONBA_PTR_GET_CONST(batchUnbindDevicesParams_, vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams>) };
    inline vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams> getBatchUnbindDevicesParams() { DARABONBA_PTR_GET(batchUnbindDevicesParams_, vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams>) };
    inline BatchUnbindDevicesRequest& setBatchUnbindDevicesParams(const vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams> & batchUnbindDevicesParams) { DARABONBA_PTR_SET_VALUE(batchUnbindDevicesParams_, batchUnbindDevicesParams) };
    inline BatchUnbindDevicesRequest& setBatchUnbindDevicesParams(vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams> && batchUnbindDevicesParams) { DARABONBA_PTR_SET_RVALUE(batchUnbindDevicesParams_, batchUnbindDevicesParams) };


  protected:
    // The user information.
    shared_ptr<vector<BatchUnbindDevicesRequest::BatchUnbindDevicesParams>> batchUnbindDevicesParams_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
