// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCEPROCESSRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCEPROCESSRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class IntelligenceProcessRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceProcessRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceProcessRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
    };
    IntelligenceProcessRecordsRequest() = default ;
    IntelligenceProcessRecordsRequest(const IntelligenceProcessRecordsRequest &) = default ;
    IntelligenceProcessRecordsRequest(IntelligenceProcessRecordsRequest &&) = default ;
    IntelligenceProcessRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceProcessRecordsRequest() = default ;
    IntelligenceProcessRecordsRequest& operator=(const IntelligenceProcessRecordsRequest &) = default ;
    IntelligenceProcessRecordsRequest& operator=(IntelligenceProcessRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupId_ == nullptr; };
    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
    inline IntelligenceProcessRecordsRequest& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


  protected:
    // The intelligence group ID.
    shared_ptr<int64_t> groupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
