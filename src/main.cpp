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
        sprite->setScale(0.8f);

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(CustomGauntlets::onCreator)
        );

        auto menu = CCMenu::create();
        menu->setPosition(
            size.width - 35,
            size.height - 35
        );

        menu->addChild(button);
        this->addChild(menu, 100);

        return true;
    }

    void onCreator(CCObject*) {
        FLAlertLayer::create(
            "Gauntlet Creator",
            "It works!",
            "OK"
        )->show();
    }
};