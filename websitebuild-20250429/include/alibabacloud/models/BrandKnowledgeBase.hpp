// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEBASE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEBASE_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/BrandKnowledgeProfile.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeQuestion.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeBase : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeBase& obj) { 
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OfficialSiteUrl, officialSiteUrl_);
      DARABONBA_PTR_TO_JSON(Profile, profile_);
      DARABONBA_PTR_TO_JSON(Questions, questions_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(Version, version_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeBase& obj) { 
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OfficialSiteUrl, officialSiteUrl_);
      DARABONBA_PTR_FROM_JSON(Profile, profile_);
      DARABONBA_PTR_FROM_JSON(Questions, questions_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
    };
    BrandKnowledgeBase() = default ;
    BrandKnowledgeBase(const BrandKnowledgeBase &) = default ;
    BrandKnowledgeBase(BrandKnowledgeBase &&) = default ;
    BrandKnowledgeBase(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeBase() = default ;
    BrandKnowledgeBase& operator=(const BrandKnowledgeBase &) = default ;
    BrandKnowledgeBase& operator=(BrandKnowledgeBase &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->knowledgeBaseId_ == nullptr && this->name_ == nullptr && this->officialSiteUrl_ == nullptr && this->profile_ == nullptr
        && this->questions_ == nullptr && this->status_ == nullptr && this->updatedAt_ == nullptr && this->version_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline BrandKnowledgeBase& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline BrandKnowledgeBase& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline BrandKnowledgeBase& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline BrandKnowledgeBase& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // officialSiteUrl Field Functions 
    bool hasOfficialSiteUrl() const { return this->officialSiteUrl_ != nullptr;};
    void deleteOfficialSiteUrl() { this->officialSiteUrl_ = nullptr;};
    inline string getOfficialSiteUrl() const { DARABONBA_PTR_GET_DEFAULT(officialSiteUrl_, "") };
    inline BrandKnowledgeBase& setOfficialSiteUrl(string officialSiteUrl) { DARABONBA_PTR_SET_VALUE(officialSiteUrl_, officialSiteUrl) };


    // profile Field Functions 
    bool hasProfile() const { return this->profile_ != nullptr;};
    void deleteProfile() { this->profile_ = nullptr;};
    inline const BrandKnowledgeProfile & getProfile() const { DARABONBA_PTR_GET_CONST(profile_, BrandKnowledgeProfile) };
    inline BrandKnowledgeProfile getProfile() { DARABONBA_PTR_GET(profile_, BrandKnowledgeProfile) };
    inline BrandKnowledgeBase& setProfile(const BrandKnowledgeProfile & profile) { DARABONBA_PTR_SET_VALUE(profile_, profile) };
    inline BrandKnowledgeBase& setProfile(BrandKnowledgeProfile && profile) { DARABONBA_PTR_SET_RVALUE(profile_, profile) };


    // questions Field Functions 
    bool hasQuestions() const { return this->questions_ != nullptr;};
    void deleteQuestions() { this->questions_ = nullptr;};
    inline const vector<BrandKnowledgeQuestion> & getQuestions() const { DARABONBA_PTR_GET_CONST(questions_, vector<BrandKnowledgeQuestion>) };
    inline vector<BrandKnowledgeQuestion> getQuestions() { DARABONBA_PTR_GET(questions_, vector<BrandKnowledgeQuestion>) };
    inline BrandKnowledgeBase& setQuestions(const vector<BrandKnowledgeQuestion> & questions) { DARABONBA_PTR_SET_VALUE(questions_, questions) };
    inline BrandKnowledgeBase& setQuestions(vector<BrandKnowledgeQuestion> && questions) { DARABONBA_PTR_SET_RVALUE(questions_, questions) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline BrandKnowledgeBase& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline BrandKnowledgeBase& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline BrandKnowledgeBase& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The creation time, represented as a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The profile of the brand or collection object.
    shared_ptr<string> description_ {};
    // The ID of the brand knowledge base.
    shared_ptr<string> knowledgeBaseId_ {};
    // The brand name.
    shared_ptr<string> name_ {};
    // The URL of the official brand website.
    shared_ptr<string> officialSiteUrl_ {};
    // The structured brand profile.
    shared_ptr<BrandKnowledgeProfile> profile_ {};
    // The list of suggested questions for GEO monitoring.
    shared_ptr<vector<BrandKnowledgeQuestion>> questions_ {};
    // The status of the brand knowledge base.
    shared_ptr<string> status_ {};
    // The last update time, represented as a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
    // The record version number used to detect concurrent modifications.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
