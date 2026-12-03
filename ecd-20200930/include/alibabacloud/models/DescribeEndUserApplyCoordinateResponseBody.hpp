// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEENDUSERAPPLYCOORDINATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEENDUSERAPPLYCOORDINATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeEndUserApplyCoordinateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeEndUserApplyCoordinateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DesktopApplyCoordinateModels, desktopApplyCoordinateModels_);
      DARABONBA_PTR_TO_JSON(DesktopGroupApplyCoordinateModels, desktopGroupApplyCoordinateModels_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeEndUserApplyCoordinateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DesktopApplyCoordinateModels, desktopApplyCoordinateModels_);
      DARABONBA_PTR_FROM_JSON(DesktopGroupApplyCoordinateModels, desktopGroupApplyCoordinateModels_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeEndUserApplyCoordinateResponseBody() = default ;
    DescribeEndUserApplyCoordinateResponseBody(const DescribeEndUserApplyCoordinateResponseBody &) = default ;
    DescribeEndUserApplyCoordinateResponseBody(DescribeEndUserApplyCoordinateResponseBody &&) = default ;
    DescribeEndUserApplyCoordinateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeEndUserApplyCoordinateResponseBody() = default ;
    DescribeEndUserApplyCoordinateResponseBody& operator=(const DescribeEndUserApplyCoordinateResponseBody &) = default ;
    DescribeEndUserApplyCoordinateResponseBody& operator=(DescribeEndUserApplyCoordinateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DesktopGroupApplyCoordinateModels : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DesktopGroupApplyCoordinateModels& obj) { 
        DARABONBA_PTR_TO_JSON(ApplyCoordinateTime, applyCoordinateTime_);
        DARABONBA_PTR_TO_JSON(DesktopId, desktopId_);
        DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      };
      friend void from_json(const Darabonba::Json& j, DesktopGroupApplyCoordinateModels& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplyCoordinateTime, applyCoordinateTime_);
        DARABONBA_PTR_FROM_JSON(DesktopId, desktopId_);
        DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      };
      DesktopGroupApplyCoordinateModels() = default ;
      DesktopGroupApplyCoordinateModels(const DesktopGroupApplyCoordinateModels &) = default ;
      DesktopGroupApplyCoordinateModels(DesktopGroupApplyCoordinateModels &&) = default ;
      DesktopGroupApplyCoordinateModels(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DesktopGroupApplyCoordinateModels() = default ;
      DesktopGroupApplyCoordinateModels& operator=(const DesktopGroupApplyCoordinateModels &) = default ;
      DesktopGroupApplyCoordinateModels& operator=(DesktopGroupApplyCoordinateModels &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->applyCoordinateTime_ == nullptr
        && this->desktopId_ == nullptr && this->endUserId_ == nullptr; };
      // applyCoordinateTime Field Functions 
      bool hasApplyCoordinateTime() const { return this->applyCoordinateTime_ != nullptr;};
      void deleteApplyCoordinateTime() { this->applyCoordinateTime_ = nullptr;};
      inline int64_t getApplyCoordinateTime() const { DARABONBA_PTR_GET_DEFAULT(applyCoordinateTime_, 0L) };
      inline DesktopGroupApplyCoordinateModels& setApplyCoordinateTime(int64_t applyCoordinateTime) { DARABONBA_PTR_SET_VALUE(applyCoordinateTime_, applyCoordinateTime) };


      // desktopId Field Functions 
      bool hasDesktopId() const { return this->desktopId_ != nullptr;};
      void deleteDesktopId() { this->desktopId_ = nullptr;};
      inline string getDesktopId() const { DARABONBA_PTR_GET_DEFAULT(desktopId_, "") };
      inline DesktopGroupApplyCoordinateModels& setDesktopId(string desktopId) { DARABONBA_PTR_SET_VALUE(desktopId_, desktopId) };


      // endUserId Field Functions 
      bool hasEndUserId() const { return this->endUserId_ != nullptr;};
      void deleteEndUserId() { this->endUserId_ = nullptr;};
      inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
      inline DesktopGroupApplyCoordinateModels& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    protected:
      // The time when the desktop group user requested administrator assistance.
      shared_ptr<int64_t> applyCoordinateTime_ {};
      // The ID of the cloud desktop.
      shared_ptr<string> desktopId_ {};
      // The ID of the end user.
      shared_ptr<string> endUserId_ {};
    };

    class DesktopApplyCoordinateModels : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DesktopApplyCoordinateModels& obj) { 
        DARABONBA_PTR_TO_JSON(ApplyCoordinateTime, applyCoordinateTime_);
        DARABONBA_PTR_TO_JSON(DesktopId, desktopId_);
        DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      };
      friend void from_json(const Darabonba::Json& j, DesktopApplyCoordinateModels& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplyCoordinateTime, applyCoordinateTime_);
        DARABONBA_PTR_FROM_JSON(DesktopId, desktopId_);
        DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      };
      DesktopApplyCoordinateModels() = default ;
      DesktopApplyCoordinateModels(const DesktopApplyCoordinateModels &) = default ;
      DesktopApplyCoordinateModels(DesktopApplyCoordinateModels &&) = default ;
      DesktopApplyCoordinateModels(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DesktopApplyCoordinateModels() = default ;
      DesktopApplyCoordinateModels& operator=(const DesktopApplyCoordinateModels &) = default ;
      DesktopApplyCoordinateModels& operator=(DesktopApplyCoordinateModels &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->applyCoordinateTime_ == nullptr
        && this->desktopId_ == nullptr && this->endUserId_ == nullptr; };
      // applyCoordinateTime Field Functions 
      bool hasApplyCoordinateTime() const { return this->applyCoordinateTime_ != nullptr;};
      void deleteApplyCoordinateTime() { this->applyCoordinateTime_ = nullptr;};
      inline int64_t getApplyCoordinateTime() const { DARABONBA_PTR_GET_DEFAULT(applyCoordinateTime_, 0L) };
      inline DesktopApplyCoordinateModels& setApplyCoordinateTime(int64_t applyCoordinateTime) { DARABONBA_PTR_SET_VALUE(applyCoordinateTime_, applyCoordinateTime) };


      // desktopId Field Functions 
      bool hasDesktopId() const { return this->desktopId_ != nullptr;};
      void deleteDesktopId() { this->desktopId_ = nullptr;};
      inline string getDesktopId() const { DARABONBA_PTR_GET_DEFAULT(desktopId_, "") };
      inline DesktopApplyCoordinateModels& setDesktopId(string desktopId) { DARABONBA_PTR_SET_VALUE(desktopId_, desktopId) };


      // endUserId Field Functions 
      bool hasEndUserId() const { return this->endUserId_ != nullptr;};
      void deleteEndUserId() { this->endUserId_ = nullptr;};
      inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
      inline DesktopApplyCoordinateModels& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    protected:
      // The time when the desktop user requested administrator assistance.
      shared_ptr<int64_t> applyCoordinateTime_ {};
      // The ID of the cloud desktop.
      shared_ptr<string> desktopId_ {};
      // The ID of the end user.
      shared_ptr<string> endUserId_ {};
    };

    virtual bool empty() const override { return this->desktopApplyCoordinateModels_ == nullptr
        && this->desktopGroupApplyCoordinateModels_ == nullptr && this->requestId_ == nullptr; };
    // desktopApplyCoordinateModels Field Functions 
    bool hasDesktopApplyCoordinateModels() const { return this->desktopApplyCoordinateModels_ != nullptr;};
    void deleteDesktopApplyCoordinateModels() { this->desktopApplyCoordinateModels_ = nullptr;};
    inline const vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels> & getDesktopApplyCoordinateModels() const { DARABONBA_PTR_GET_CONST(desktopApplyCoordinateModels_, vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels>) };
    inline vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels> getDesktopApplyCoordinateModels() { DARABONBA_PTR_GET(desktopApplyCoordinateModels_, vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels>) };
    inline DescribeEndUserApplyCoordinateResponseBody& setDesktopApplyCoordinateModels(const vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels> & desktopApplyCoordinateModels) { DARABONBA_PTR_SET_VALUE(desktopApplyCoordinateModels_, desktopApplyCoordinateModels) };
    inline DescribeEndUserApplyCoordinateResponseBody& setDesktopApplyCoordinateModels(vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels> && desktopApplyCoordinateModels) { DARABONBA_PTR_SET_RVALUE(desktopApplyCoordinateModels_, desktopApplyCoordinateModels) };


    // desktopGroupApplyCoordinateModels Field Functions 
    bool hasDesktopGroupApplyCoordinateModels() const { return this->desktopGroupApplyCoordinateModels_ != nullptr;};
    void deleteDesktopGroupApplyCoordinateModels() { this->desktopGroupApplyCoordinateModels_ = nullptr;};
    inline const vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels> & getDesktopGroupApplyCoordinateModels() const { DARABONBA_PTR_GET_CONST(desktopGroupApplyCoordinateModels_, vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels>) };
    inline vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels> getDesktopGroupApplyCoordinateModels() { DARABONBA_PTR_GET(desktopGroupApplyCoordinateModels_, vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels>) };
    inline DescribeEndUserApplyCoordinateResponseBody& setDesktopGroupApplyCoordinateModels(const vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels> & desktopGroupApplyCoordinateModels) { DARABONBA_PTR_SET_VALUE(desktopGroupApplyCoordinateModels_, desktopGroupApplyCoordinateModels) };
    inline DescribeEndUserApplyCoordinateResponseBody& setDesktopGroupApplyCoordinateModels(vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels> && desktopGroupApplyCoordinateModels) { DARABONBA_PTR_SET_RVALUE(desktopGroupApplyCoordinateModels_, desktopGroupApplyCoordinateModels) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeEndUserApplyCoordinateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of remote assistance requests from desktop users.
    shared_ptr<vector<DescribeEndUserApplyCoordinateResponseBody::DesktopApplyCoordinateModels>> desktopApplyCoordinateModels_ {};
    // The list of remote assistance requests from desktop group users.
    shared_ptr<vector<DescribeEndUserApplyCoordinateResponseBody::DesktopGroupApplyCoordinateModels>> desktopGroupApplyCoordinateModels_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
