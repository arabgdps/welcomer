#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init())
            return false;

        this->scheduleOnce(schedule_selector(MyMenuLayer::showWelcome), 0.1f);

        return true;
    }

    void showWelcome(float) {
        FLAlertLayer::create(
            "yo",
            "Welcome back!",
            "OK"
        )->show();
    }
};
