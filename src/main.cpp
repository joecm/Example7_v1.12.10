#include "BaseApp.hpp"
#include <iostream>

class Example : public BaseApp {
    public:
        Example(Ogre::String name="OgreBook_Example") : BaseApp(name) {}
    protected:
        void createScene() override
        {
            mScnMgr->setAmbientLight(Ogre::ColourValue(1.0F,1.0F,1.0F));
            
            Ogre::Entity* ent = mScnMgr->createEntity("Sinbad", "Sinbad.mesh");
            Ogre::SceneNode* node = mScnMgr->getRootSceneNode()->createChildSceneNode("Node1");
            node->setPosition(0.0f, 0.0f, 400.0f);
            node->yaw(Ogre::Degree(180), Ogre::Node::TS_PARENT);
            node->attachObject(ent);

            Ogre::Entity* ent2 = mScnMgr->createEntity("Sinbad2", "Sinbad.mesh");
            Ogre::SceneNode* node2 = mScnMgr->createSceneNode("Node2");
            node->addChild(node2);
            node2->yaw(Ogre::Degree(-45), Ogre::Node::TS_LOCAL);
            node2->translate(0.0f, 0.0f, 20.0f, Ogre::Node::TS_LOCAL);
            node2->attachObject(ent2);

            Ogre::Entity* ent3 = mScnMgr->createEntity("Sinbad3", "Sinbad.mesh");
            Ogre::SceneNode* node3 = mScnMgr->createSceneNode("Node3");
            node->addChild(node3);
            node3->yaw(Ogre::Degree(45), Ogre::Node::TS_LOCAL);
            node3->translate(0.0f, 0.0f, 20.0f, Ogre::Node::TS_LOCAL);
            node3->attachObject(ent3);
        }
};

int main(int argc, char** argv)
{
    try {
        Example app ("Ejemplo 7");
        app.initApp();
        app.getRoot()->startRendering();
        app.closeApp();
    } catch (const std::exception& e) {
        std::cerr << "Error occurred during execution: " << e.what() << std::endl;
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}