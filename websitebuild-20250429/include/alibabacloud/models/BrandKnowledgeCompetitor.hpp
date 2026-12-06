// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGECOMPETITOR_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGECOMPETITOR_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeCompetitor : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeCompetitor& obj) { 
      DARABONBA_PTR_TO_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeCompetitor& obj) { 
      DARABONBA_PTR_FROM_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    BrandKnowledgeCompetitor() = default ;
    BrandKnowledgeCompetitor(const BrandKnowledgeCompetitor &) = default ;
    BrandKnowledgeCompetitor(BrandKnowledgeCompetitor &&) = default ;
    BrandKnowledgeCompetitor(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeCompetitor() = default ;
    BrandKnowledgeCompetitor& operator=(const BrandKnowledgeCompetitor &) = default ;
    BrandKnowledgeCompetitor& operator=(BrandKnowledgeCompetitor &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->identifierList_ == nullptr
        && this->name_ == nullptr && this->url_ == nullptr; };
    // identifierList Field Functions 
    bool hasIdentifierList() const { return this->identifierList_ != nullptr;};
    void deleteIdentifierList() { this->identifierList_ = nullptr;};
    inline const vector<string> & getIdentifierList() const { DARABONBA_PTR_GET_CONST(identifierList_, vector<string>) };
    inline vector<string> getIdentifierList() { DARABONBA_PTR_GET(identifierList_, vector<string>) };
    inline BrandKnowledgeCompetitor& setIdentifierList(const vector<string> & identifierList) { DARABONBA_PTR_SET_VALUE(identifierList_, identifierList) };
    inline BrandKnowledgeCompetitor& setIdentifierList(vector<string> && identifierList) { DARABONBA_PTR_SET_RVALUE(identifierList_, identifierList) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline BrandKnowledgeCompetitor& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline BrandKnowledgeCompetitor& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // The competitor aliases.
    shared_ptr<vector<string>> identifierList_ {};
    // The competitor name.
    shared_ptr<string> name_ {};
    // The competitor official website.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
