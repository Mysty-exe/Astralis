#pragma once
#include <iostream>
<<<<<<< HEAD
#include <SDL.h>
#include <SDL_ttf.h>
#include <algorithm>
#include <string>
#include <sstream>
#include <cmath>
#include <thread>
#include <CelestialObject.h>
#include <vector>
#include <Timer.h>
#include <Texture.h>
#include <Overlay.h>

using namespace std;
=======
#include <SDL3/SDL.h>
#include <glad/glad.h>
#include <vector>
#include "EventManager.h"
#include "Utils/Timer.h"
#include "UI/SimulationUI.h"
#include "Rendering/Shader.h"
#include "Rendering/TextRenderer.h"
#include "Rendering/Camera.h"
#include "Objects/CelestialObject.h"

class SimulationUI;
>>>>>>> 0488b628 (updated files)

class Simulation
{
private:
<<<<<<< HEAD
    SDL_Renderer *renderer;

    string name;
    int objectsNum;
    vector<CelestialObject> objects;
    double distRatio, simRadius;
    Timer dateTimer;
    int timeRate;
    int focusedObject;

    TTF_Font *font, *smallFont, *tinyFont;
    double irlSecs, simSecs;
    SDL_Color textColor;
    Texture focusedTxtImg, modeTxtImg, dateTxtImg, rateTxtImg, radiusTxtImg, massTxtImg, velocityTxtImg, kineticTxtImg, potentialTxtImg, trajectoryImg;
    Texture radiusUnitTxt, massUnitTxt, velocityUnitTxt, kineticUnitTxt, potentialUnitTxt;
    Texture distanceTxt, distanceNameTxt;

    bool paused, editing, overlapping, outOfBounds, calculatedTrajectory;

public:
    Simulation();
    Simulation(SDL_Renderer *renderer, string name, double distRatio, double simRadius);
    void reset();
    void loadImages(Vector windowRatio);
    void resizeViewObjects(float width, float height);
    string getName();
    double getDistRatio();
    double getSimRadius();
    int getObjectsNum();
    void addObjectsNum();
    Vector getRealPosition(Vector position);
    double getSimSecs();
    int getTimeRate();
    void setName(string name);
    void setDistRatio(double ratio);
    void setSimRadius(double radius);
    void setObjectsNum(int objectsNum);
    void setSimSecs(double simSecs);
    void resetErrors();
    void pause();
    void unPause();
    bool isPaused();
    bool isError();
    bool isEditing();
    void edit(bool e);
    bool isOverlapping();
    void toggleOverlapping(bool overlapping);
    bool isOutOfBounds();
    void toggleOutOfBounds(bool outOfBounds);
    void setTrajectoryCalculated(bool calculatedTrajectory);
    bool trajectoryCalculated();
    int getObjectsSize();
    long double scaleDistance(long double dist);
    long double scaleMass(long double mass);
    long double getRealDistance(long double dist);
    long double getRealMass(long double mass);
    bool isFocusing();
    CelestialObject getObject(int index);
    CelestialObject getFocusedObject();
    vector<CelestialObject> getObjects();
    void addObject(CelestialObject obj);
    void deleteObject(int index);
    void scaleObjects(string n);
    void updateObject(int index, string name, long double radius, long double mass, Vector velocity);
    void updateObjectPosition(int index, Vector position);
    void run(double timeStep);
    void applyForces(double timeStep);
    void applyVelocities(double timeStep);
    void dragObject(int obj, Vector dragOffset);
    void calculateEnergy();
    void focusObject();
    void focusObject(int index);
    void defocusObjects();
    void speedUp();
    void slowDown();
    void runTrajectoryThread(Vector panningOffset);
    void calculateTrajectory(Vector panningOffset);
    void drawTrajectory(CelestialObject obj, Vector panningOffset);
    void display(SDL_Rect *renderQuad, Vector panningOffset, double timeStep, int displayLast = -1);
    void updateAllSizes();
    void displayTimeRate(Vector windowRatio);
    void displaySimulationDate(int height, Vector windowRatio);
    void displayPauseStatus(Vector windowRatio);
    void displayFocusedObject(Vector windowRatio);
    int displayObjectInfo(CelestialObject obj, Overlay overlay, Vector windowRatio);
    int displayDistances(CelestialObject obj, Overlay overlay, Vector windowRatio);
=======
    static float scaledRadiusFactor, scaledDistanceFactor;

    int WIDTH, HEIGHT;
    Camera *camera;

    float alpha, timeSpeed, accumulator, avgDistance, dragPlaneY;

    largeFloat timePassed;

    Shader lightShader, blurShader, objShader, trajShader, highlightShader;

    std::vector<CelestialObject *> celestialObjects;
    CelestialObject *focusedObject, *hoveringObject, *selectedObject;
    int focusedObjectInt, moveType;

    glm::mat4 projection;

    TextRenderer textRenderer;
    bool paused, editing, movingObject;

    Vector grabOffsetY, grabOffsetXZ, dragPlaneNormal, dragPlanePoint, dirPlaneNormal, dirPlanePoint;

public:
    Simulation(int WIDTH, int HEIGHT);
    ~Simulation();

    Camera *getCamera() { return camera; };
    float getCameraSpeed(float deltaTime) { return camera->getSpeed() * scaledDistanceFactor / 1000; };

    void resize(int WIDTH, int HEIGHT);

    void setRenderMatrices(Shader &shader, glm::mat4 view, glm::mat4 projection);
    glm::vec2 projectToScreenSpace(const glm::vec3 worldPos);

    Vector getMouseRayDirection(float mouseX, float mouseY);
    bool mouseOverObject(glm::vec2 mousePos, CelestialObject *obj);
    void drawObj(CelestialObject *obj);
    void drawHighlightedObj(CelestialObject *obj);
    void run(SDL_Window *window, EventManager *eventManager, SimulationUI *simUI, float deltaTime);

    void addObject(Model model, std::string celestialType);
    void duplicateObject(CelestialObject *obj);
    void deleteObject(CelestialObject *obj);
    std::vector<Vector> computeAccelerations(const std::vector<CelestialObject> &bodies);
    void updateCelestialObjects(float deltaTime, float dt);
    void advanceObjects(float dt);
    void updateOrbitValues();
    CelestialObject *getCentralBody(CelestialObject *obj);

    void handleEvents(SDL_Window *window, EventManager *eventManager, SimulationUI *simUI);

    void handleCamera(SDL_Window *window, EventManager *eventManager, float deltaTime);
    void moveCamera(EventManager *eventManager, Camera *camera, float deltaTime);
    void rotateCamera(SDL_Window *window, Camera &camera, Vector relative);
    void setCameraFocusedPos();

    float getDistance(CelestialObject *obj1, CelestialObject *obj2);

    float getTimeSpeed();
    largeFloat getTimePassed();
    void speedDown();
    void pause(bool pauseBool);
    void setEditing(bool editing) { this->editing = editing; }
    void speedUp();
    bool isPaused();
    bool isFollowCam();
    std::vector<CelestialObject *> getCelestialObjects();
    std::vector<CelestialObject *> getObjectsByDistance(CelestialObject *obj);
    CelestialObject *getFocusedObject();
    void setFocusedObject(CelestialObject *obj);

    glm::mat4 getProjection() { return projection; };
    int getMoveType() { return moveType; };
    bool isMovingObject() { return movingObject; };
    bool isHovering() { return hoveringObject != nullptr; };
    CelestialObject *getSelectedObject() { return selectedObject; };
    void setSelectedObject(CelestialObject *obj);
>>>>>>> 0488b628 (updated files)
};
