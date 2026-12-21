// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESAEMSGBYPODLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESAEMSGBYPODLISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSaeMsgByPodListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSaeMsgByPodListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PodAccessRaspList, podAccessRaspList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSaeMsgByPodListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PodAccessRaspList, podAccessRaspList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeSaeMsgByPodListResponseBody() = default ;
    DescribeSaeMsgByPodListResponseBody(const DescribeSaeMsgByPodListResponseBody &) = default ;
    DescribeSaeMsgByPodListResponseBody(DescribeSaeMsgByPodListResponseBody &&) = default ;
    DescribeSaeMsgByPodListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSaeMsgByPodListResponseBody() = default ;
    DescribeSaeMsgByPodListResponseBody& operator=(const DescribeSaeMsgByPodListResponseBody &) = default ;
    DescribeSaeMsgByPodListResponseBody& operator=(DescribeSaeMsgByPodListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PodAccessRaspList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PodAccessRaspList& obj) { 
        DARABONBA_PTR_TO_JSON(AccessRaspState, accessRaspState_);
        DARABONBA_PTR_TO_JSON(PodId, podId_);
      };
      friend void from_json(const Darabonba::Json& j, PodAccessRaspList& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessRaspState, accessRaspState_);
        DARABONBA_PTR_FROM_JSON(PodId, podId_);
      };
      PodAccessRaspList() = default ;
      PodAccessRaspList(const PodAccessRaspList &) = default ;
      PodAccessRaspList(PodAccessRaspList &&) = default ;
      PodAccessRaspList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PodAccessRaspList() = default ;
      PodAccessRaspList& operator=(const PodAccessRaspList &) = default ;
      PodAccessRaspList& operator=(PodAccessRaspList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessRaspState_ == nullptr
        && this->podId_ == nullptr; };
      // accessRaspState Field Functions 
      bool hasAccessRaspState() const { return this->accessRaspState_ != nullptr;};
      void deleteAccessRaspState() { this->accessRaspState_ = nullptr;};
      inline bool getAccessRaspState() const { DARABONBA_PTR_GET_DEFAULT(accessRaspState_, false) };
      inline PodAccessRaspList& setAccessRaspState(bool accessRaspState) { DARABONBA_PTR_SET_VALUE(accessRaspState_, accessRaspState) };


      // podId Field Functions 
      bool hasPodId() const { return this->podId_ != nullptr;};
      void deletePodId() { this->podId_ = nullptr;};
      inline string getPodId() const { DARABONBA_PTR_GET_DEFAULT(podId_, "") };
      inline PodAccessRaspList& setPodId(string podId) { DARABONBA_PTR_SET_VALUE(podId_, podId) };


    protected:
      // Indicates whether the pod is integrated with Runtime Application Self-Protection (RASP). Valid values:
      // - true: Integrated.
      // - false: Not integrated.
      shared_ptr<bool> accessRaspState_ {};
      // The pod UID of the SAE instance.
      shared_ptr<string> podId_ {};
    };

    virtual bool empty() const override { return this->podAccessRaspList_ == nullptr
        && this->requestId_ == nullptr; };
    // podAccessRaspList Field Functions 
    bool hasPodAccessRaspList() const { return this->podAccessRaspList_ != nullptr;};
    void deletePodAccessRaspList() { this->podAccessRaspList_ = nullptr;};
    inline const vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList> & getPodAccessRaspList() const { DARABONBA_PTR_GET_CONST(podAccessRaspList_, vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList>) };
    inline vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList> getPodAccessRaspList() { DARABONBA_PTR_GET(podAccessRaspList_, vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList>) };
    inline DescribeSaeMsgByPodListResponseBody& setPodAccessRaspList(const vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList> & podAccessRaspList) { DARABONBA_PTR_SET_VALUE(podAccessRaspList_, podAccessRaspList) };
    inline DescribeSaeMsgByPodListResponseBody& setPodAccessRaspList(vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList> && podAccessRaspList) { DARABONBA_PTR_SET_RVALUE(podAccessRaspList_, podAccessRaspList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSaeMsgByPodListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of RASP accessed states of the SAE instance pods.
    shared_ptr<vector<DescribeSaeMsgByPodListResponseBody::PodAccessRaspList>> podAccessRaspList_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
