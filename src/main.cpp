#include <Geode/Geode.hpp>
#include <Geode/modify/GauntletSelectLayer.hpp>

using namespace geode::prelude;

class $modify(CustomGauntlets, GauntletSelectLayer) {
    bool init(int page) {
        if (!GauntletSelectLayer::init(page))
            return false;

        auto size = CCDirector::sharedDirector()
            ->getWinSize();

        auto sprite = ButtonSprite::create("+");

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(CustomGauntlets::onCreate)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition(
            size.width - 45,
            size.height - 45
        );

        this->addChild(menu, 100);
        return true;
    }

    void onCreate(CCObject*) {
        FLAlertLayer::create(
            "Gauntlet Creator",
            "Welcome to Custom Gauntlets!",
            "OK"
        )->show();
    }
};