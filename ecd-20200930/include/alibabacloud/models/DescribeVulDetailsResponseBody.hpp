// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVULDETAILSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVULDETAILSRESPONSEBODY_HPP_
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
  class DescribeVulDetailsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVulDetailsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Cves, cves_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVulDetailsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Cves, cves_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeVulDetailsResponseBody() = default ;
    DescribeVulDetailsResponseBody(const DescribeVulDetailsResponseBody &) = default ;
    DescribeVulDetailsResponseBody(DescribeVulDetailsResponseBody &&) = default ;
    DescribeVulDetailsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVulDetailsResponseBody() = default ;
    DescribeVulDetailsResponseBody& operator=(const DescribeVulDetailsResponseBody &) = default ;
    DescribeVulDetailsResponseBody& operator=(DescribeVulDetailsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Cves : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Cves& obj) { 
        DARABONBA_PTR_TO_JSON(CveId, cveId_);
        DARABONBA_PTR_TO_JSON(CvssScore, cvssScore_);
        DARABONBA_PTR_TO_JSON(Summary, summary_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Cves& obj) { 
        DARABONBA_PTR_FROM_JSON(CveId, cveId_);
        DARABONBA_PTR_FROM_JSON(CvssScore, cvssScore_);
        DARABONBA_PTR_FROM_JSON(Summary, summary_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Cves() = default ;
      Cves(const Cves &) = default ;
      Cves(Cves &&) = default ;
      Cves(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Cves() = default ;
      Cves& operator=(const Cves &) = default ;
      Cves& operator=(Cves &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cveId_ == nullptr
        && this->cvssScore_ == nullptr && this->summary_ == nullptr && this->title_ == nullptr; };
      // cveId Field Functions 
      bool hasCveId() const { return this->cveId_ != nullptr;};
      void deleteCveId() { this->cveId_ = nullptr;};
      inline string getCveId() const { DARABONBA_PTR_GET_DEFAULT(cveId_, "") };
      inline Cves& setCveId(string cveId) { DARABONBA_PTR_SET_VALUE(cveId_, cveId) };


      // cvssScore Field Functions 
      bool hasCvssScore() const { return this->cvssScore_ != nullptr;};
      void deleteCvssScore() { this->cvssScore_ = nullptr;};
      inline string getCvssScore() const { DARABONBA_PTR_GET_DEFAULT(cvssScore_, "") };
      inline Cves& setCvssScore(string cvssScore) { DARABONBA_PTR_SET_VALUE(cvssScore_, cvssScore) };


      // summary Field Functions 
      bool hasSummary() const { return this->summary_ != nullptr;};
      void deleteSummary() { this->summary_ = nullptr;};
      inline string getSummary() const { DARABONBA_PTR_GET_DEFAULT(summary_, "") };
      inline Cves& setSummary(string summary) { DARABONBA_PTR_SET_VALUE(summary_, summary) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Cves& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The CVE ID.
      shared_ptr<string> cveId_ {};
      // The Common Vulnerability Scoring System (CVSS) score of the vulnerability, which evaluates the severity of the vulnerability. A higher score indicates a more severe vulnerability. Valid values: 0 to 10.
      shared_ptr<string> cvssScore_ {};
      // The vulnerability summary.
      shared_ptr<string> summary_ {};
      // The vulnerability title.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->cves_ == nullptr
        && this->requestId_ == nullptr; };
    // cves Field Functions 
    bool hasCves() const { return this->cves_ != nullptr;};
    void deleteCves() { this->cves_ = nullptr;};
    inline const vector<DescribeVulDetailsResponseBody::Cves> & getCves() const { DARABONBA_PTR_GET_CONST(cves_, vector<DescribeVulDetailsResponseBody::Cves>) };
    inline vector<DescribeVulDetailsResponseBody::Cves> getCves() { DARABONBA_PTR_GET(cves_, vector<DescribeVulDetailsResponseBody::Cves>) };
    inline DescribeVulDetailsResponseBody& setCves(const vector<DescribeVulDetailsResponseBody::Cves> & cves) { DARABONBA_PTR_SET_VALUE(cves_, cves) };
    inline DescribeVulDetailsResponseBody& setCves(vector<DescribeVulDetailsResponseBody::Cves> && cves) { DARABONBA_PTR_SET_RVALUE(cves_, cves) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeVulDetailsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The array of vulnerability details.
    shared_ptr<vector<DescribeVulDetailsResponseBody::Cves>> cves_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
