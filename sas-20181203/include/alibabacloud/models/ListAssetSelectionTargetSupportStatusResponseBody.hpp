// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETSELECTIONTARGETSUPPORTSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETSELECTIONTARGETSUPPORTSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListAssetSelectionTargetSupportStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetSelectionTargetSupportStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssetSelectionTargetSupportStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAssetSelectionTargetSupportStatusResponseBody() = default ;
    ListAssetSelectionTargetSupportStatusResponseBody(const ListAssetSelectionTargetSupportStatusResponseBody &) = default ;
    ListAssetSelectionTargetSupportStatusResponseBody(ListAssetSelectionTargetSupportStatusResponseBody &&) = default ;
    ListAssetSelectionTargetSupportStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetSelectionTargetSupportStatusResponseBody() = default ;
    ListAssetSelectionTargetSupportStatusResponseBody& operator=(const ListAssetSelectionTargetSupportStatusResponseBody &) = default ;
    ListAssetSelectionTargetSupportStatusResponseBody& operator=(ListAssetSelectionTargetSupportStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Remark, remark_);
        DARABONBA_PTR_TO_JSON(Support, support_);
        DARABONBA_PTR_TO_JSON(TargetId, targetId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
        DARABONBA_PTR_FROM_JSON(Support, support_);
        DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->remark_ == nullptr
        && this->support_ == nullptr && this->targetId_ == nullptr; };
      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Data& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // support Field Functions 
      bool hasSupport() const { return this->support_ != nullptr;};
      void deleteSupport() { this->support_ = nullptr;};
      inline bool getSupport() const { DARABONBA_PTR_GET_DEFAULT(support_, false) };
      inline Data& setSupport(bool support) { DARABONBA_PTR_SET_VALUE(support_, support) };


      // targetId Field Functions 
      bool hasTargetId() const { return this->targetId_ != nullptr;};
      void deleteTargetId() { this->targetId_ = nullptr;};
      inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
      inline Data& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


    protected:
      // The reason why the asset cannot be selected. This parameter is empty if the asset can be selected. The reason is rendered in the specified language based on the unsupported reason code and the Lang parameter. Reason codes include:
      // - **UNSUPPORTED_SALE_VERSION**: The edition does not meet the requirements.
      // - **UNSUPPORTED_REGION**: The region does not meet the requirements.
      // - **UNSUPPORTED_PLATFORM**: The operating system does not meet the requirements.
      // - **UNSUPPORTED_SELECTED_MUTI_RULE**: The asset is already selected by another policy.
      // - **UNSUPPORTED_ASSET_NOT_EXIST**: The asset does not exist.
      // - **UNSUPPORTED_MACHINE_TYPE**: The asset type is not supported.
      shared_ptr<string> remark_ {};
      // Specifies whether the asset can be selected for the current business type. Valid values:
      // - **true**: The asset can be selected.
      // - **false**: The asset cannot be selected. For more information, see Remark.
      shared_ptr<bool> support_ {};
      // The ID of the asset, which is the UUID of the server passed in the request. The value is returned as is.
      shared_ptr<string> targetId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAssetSelectionTargetSupportStatusResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAssetSelectionTargetSupportStatusResponseBody::Data>) };
    inline vector<ListAssetSelectionTargetSupportStatusResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAssetSelectionTargetSupportStatusResponseBody::Data>) };
    inline ListAssetSelectionTargetSupportStatusResponseBody& setData(const vector<ListAssetSelectionTargetSupportStatusResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAssetSelectionTargetSupportStatusResponseBody& setData(vector<ListAssetSelectionTargetSupportStatusResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAssetSelectionTargetSupportStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of support statuses for the assets. The list corresponds to the TargetList parameter. If no data is found, an empty array is returned.
    shared_ptr<vector<ListAssetSelectionTargetSupportStatusResponseBody::Data>> data_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
