/*!
 \file handleBodySemDebug.h
 \brief The classes Handle and Body implement the "bridge" design pattern
        (also known as the "handle/body idiom").
 \author Prof. Tiago Garcia de Senna Carneiro - UFOP, MG, Brazil
*/

#ifndef HANDLE_BODY
#define HANDLE_BODY

/**
 * @brief Handle template implementing reference-counted delegation to a Body.
 * @tparam T Implementation body class deriving from Body.
 */
template <class T>
class Handle {
public:
    /// Constructor
    Handle<T>() {
        pImpl_ = new T;
        pImpl_->attach();
    }

    /// Destructor
    virtual ~Handle<T>() { pImpl_->detach(); }

    /// Copy constructor
    Handle<T>(const Handle& hd) : pImpl_(hd.pImpl_) { pImpl_->attach(); }

    /// Assignment operator
    Handle<T>& operator=(const Handle& hd) {
        if (this != &hd) {
            hd.pImpl_->attach();
            pImpl_->detach();
            pImpl_ = hd.pImpl_;
        }
        return *this;
    }

protected:
    /// Reference to the implementation
    T* pImpl_;
};

/**
 * @brief Reference-counted Body base class for the Handle/Body idiom.
 */
class Body {
public:
    /// Constructor: zero references when the object is being built
    Body() : refCount_(0) {}

    /// Increases the number of references to this object
    void attach() { refCount_++; }

    /// Decreases the number of references and destroys the object when zero
    void detach() {
        if (--refCount_ == 0) {
            delete this;
        }
    }

    /// Returns the number of references to this object
    int refCount() const { return refCount_; }

    /// Destructor
    virtual ~Body() {}

private:
    /// No copy allowed
    Body(const Body&);

    /// No assignment allowed
    Body& operator=(const Body&) { return *this; }

    int refCount_;
};

#endif
