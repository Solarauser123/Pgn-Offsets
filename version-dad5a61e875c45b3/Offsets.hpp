#pragma once
/* ============================================================
/*                       Pigeon offsets
/* -------------------------------------------------------------
/*  Dumped With: PigeonDumper
/*  Roblox Version: version-dad5a61e875c45b3
/*  Dumped At: 14:52 29/12/2026
/*  Time To Dump: 17.09s
/*  Total Offsets: 350
/*  Verified: 186
/*  Derived: 164
/*  Unverified: 0
/*  Incorrect: 0
/*  Stub: 0
/* ============================================================
*/

#include <cstdint>
#include <string>
namespace Offsets {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    namespace AnimationTrack {
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0; // derived
         inline constexpr uintptr_t Decay = 0xac; // derived
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc; // derived
         inline constexpr uintptr_t Haze = 0xc0; // derived
         inline constexpr uintptr_t Offset = 0xc4; // derived
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0xb4; // derived
    }

    namespace BasePart {
         inline constexpr uintptr_t CastShadow = 0x120; // derived
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xa0; // derived
         inline constexpr uintptr_t Locked = 0x121; // derived
         inline constexpr uintptr_t Massless = 0x122; // derived
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4; // derived
         inline constexpr uintptr_t Shape = 0x1c0;
         inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0xa0; // derived
         inline constexpr uintptr_t Intensity = 0xa0; // derived
         inline constexpr uintptr_t Size = 0xa4; // derived
         inline constexpr uintptr_t Threshold = 0xa8; // derived
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0xa0; // derived
         inline constexpr uintptr_t Size = 0xa0; // derived
    }

    namespace Camera {
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t Focus = 0x114;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2d4;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseTextureId = 0xb0; // derived
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t MeshId = 0xe0; // derived
         inline constexpr uintptr_t OverlayTextureId = 0x110; // derived
    }

    namespace ClickDetector {
         inline constexpr uintptr_t MouseIcon = 0x178; // derived
    }

    namespace Clothing {
         inline constexpr uintptr_t Template = 0xe8;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Brightness = 0xdc; // derived
         inline constexpr uintptr_t Contrast = 0xe4; // derived
         inline constexpr uintptr_t Enabled = 0xa0; // derived
         inline constexpr uintptr_t Saturation = 0xe8; // derived
         inline constexpr uintptr_t TintColor = 0xd8; // derived
    }

    namespace DataModel {
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x5e8; // derived
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x3b4; // derived
         inline constexpr uintptr_t PrimitiveCount = 0x460; // derived
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28; // derived
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Decal {
         inline constexpr uintptr_t Transparency = 0x278; // derived
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0xa0; // derived
         inline constexpr uintptr_t FarIntensity = 0xa0; // derived
         inline constexpr uintptr_t FocusDistance = 0xa4; // derived
         inline constexpr uintptr_t InFocusRadius = 0xa8; // derived
         inline constexpr uintptr_t NearIntensity = 0xac; // derived
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x940f630;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace Functions {
         inline constexpr uintptr_t Clone = 0x15420d0;
         inline constexpr uintptr_t Destroy = 0x15420f0;
         inline constexpr uintptr_t FireServer = 0xa06f30;
         inline constexpr uintptr_t Print = 0x1da7d10;
         inline constexpr uintptr_t SetParent = 0xa7ac9c;
         inline constexpr uintptr_t SetParentInternal = 0x1df9c30;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x288; // derived
         inline constexpr uintptr_t AnchorPoint = 0x2f0; // derived
         inline constexpr uintptr_t AutomaticSize = 0x2f8; // derived
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8; // derived
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc; // derived
         inline constexpr uintptr_t BorderColor3 = 0x2e4; // derived
         inline constexpr uintptr_t BorderMode = 0x300; // derived
         inline constexpr uintptr_t BorderSizePixel = 0x304; // derived
         inline constexpr uintptr_t ClipsDescendants = 0x278; // derived
         inline constexpr uintptr_t GuiState = 0x310; // derived
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t Interactable = 0x343; // derived
         inline constexpr uintptr_t LayoutOrder = 0x314; // derived
         inline constexpr uintptr_t Position = 0x2a8; // derived
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Rotation = 0x32c; // derived
         inline constexpr uintptr_t ScreenGui_Enabled = 0x19c;
         inline constexpr uintptr_t Selectable = 0x280; // derived
         inline constexpr uintptr_t SelectionOrder = 0x330; // derived
         inline constexpr uintptr_t Size = 0x2c8; // derived
         inline constexpr uintptr_t SizeConstraint = 0x338; // derived
         inline constexpr uintptr_t Text = 0x7d0;
         inline constexpr uintptr_t Visible = 0x345; // derived
         inline constexpr uintptr_t ZIndex = 0x33c; // derived
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t WalkSpeed = 0x1c8;
         inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace InputObject {
         inline constexpr uintptr_t MousePosition = 0xbc;
    }

    namespace Instance {
         inline constexpr uintptr_t AttributeList = 0x10;
         inline constexpr uintptr_t AttributeToValue = 0x18;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t ComponentMap = 0x38; // derived
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t Parent = 0x60;
    }

    namespace IntValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t Atmosphere = 0x1c8;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xd0; // derived
         inline constexpr uintptr_t ColorShift_Top = 0xc4; // derived
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t GradientBottom = 0x180; // derived
         inline constexpr uintptr_t GradientTop = 0x140; // derived
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x138; // derived
         inline constexpr uintptr_t MoonPosition = 0x158; // derived
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0xf8; // derived
         inline constexpr uintptr_t SunPosition = 0x138; // derived
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t LightColor = 0x14c;
    }

    namespace LocalScript {
         inline constexpr uintptr_t Bytecode = 0x178; // derived
    }

    namespace MeshPart {
         inline constexpr uintptr_t MeshContent = 0x310;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TextureId = 0x340;
    }

    namespace Misc {
         inline constexpr uintptr_t AnimationId = 0x80; // derived
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t PrimaryPart = 0x258;
         inline constexpr uintptr_t Scale = 0x144; // derived
    }

    namespace ModuleScript {
         inline constexpr uintptr_t Bytecode = 0x120; // derived
         inline constexpr uintptr_t Hash = 0xe0; // derived
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xd8;
         inline constexpr uintptr_t MousePosition = 0xbc;
    }

    namespace NumberValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8; // derived
         inline constexpr uintptr_t Brightness = 0x544; // derived
         inline constexpr uintptr_t Drag = 0x548; // derived
         inline constexpr uintptr_t Lifetime = 0x50c; // derived
         inline constexpr uintptr_t LightEmission = 0x560; // derived
         inline constexpr uintptr_t LightInfluence = 0x564; // derived
         inline constexpr uintptr_t Rate = 0x570; // derived
         inline constexpr uintptr_t RotSpeed = 0x514; // derived
         inline constexpr uintptr_t Rotation = 0x51c; // derived
         inline constexpr uintptr_t Speed = 0x524; // derived
         inline constexpr uintptr_t SpreadAngle = 0x52c; // derived
         inline constexpr uintptr_t Texture = 0x488; // derived
         inline constexpr uintptr_t TimeScale = 0x584; // derived
         inline constexpr uintptr_t VelocityInheritance = 0x588; // derived
         inline constexpr uintptr_t ZOffset = 0x58c; // derived
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t Character = 0x2d0;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1390;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t UserId = 0x348;
    }

    namespace Players {
         inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t CFrame = 0xb0;
         inline constexpr uintptr_t Flags = 0x1be;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t Owner = 0x220;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t PrimitiveFlags = 0x1b6;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x1;
         inline constexpr uintptr_t CanCollide = 0x2;
         inline constexpr uintptr_t CanQuery = 0x8;
         inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x68; // derived
         inline constexpr uintptr_t Enabled = 0xfe; // derived
         inline constexpr uintptr_t GamepadKeyCode = 0xe4; // derived
         inline constexpr uintptr_t HoldDuration = 0xe8; // derived
         inline constexpr uintptr_t KeyCode = 0x12c; // derived
         inline constexpr uintptr_t KeyboardKeyCode = 0xec; // derived
         inline constexpr uintptr_t MaxActivationDistance = 0xf0; // derived
         inline constexpr uintptr_t ObjectText = 0x68; // derived
         inline constexpr uintptr_t RequiresLineOfSight = 0xff; // derived
    }

    namespace Raycast {
         inline constexpr uintptr_t FindPartOnRay = 0xa89160;
         inline constexpr uintptr_t FindPartOnRayWithIgnoreList = 0xa891e0;
         inline constexpr uintptr_t FindPartOnRayWithWhitelist = 0xa89270;
         inline constexpr uintptr_t RaycastBoundFnRva = 0xa80730;
         inline constexpr uintptr_t Shapecast = 0xa81f50;
    }

    namespace RenderView {
         inline constexpr uintptr_t SkyValid = 0x28d; // derived
    }

    namespace Script {
         inline constexpr uintptr_t Bytecode = 0x178; // derived
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x1a8;
    }

    namespace Sky {
         inline constexpr uintptr_t DrawCube = 0x416fe50;
         inline constexpr uintptr_t MoonAngularSize = 0x22c; // derived
         inline constexpr uintptr_t MoonTextureId = 0xa0; // derived
         inline constexpr uintptr_t ShaderSetup = 0x4320f60;
         inline constexpr uintptr_t SkyboxBk = 0xd0; // derived
         inline constexpr uintptr_t SkyboxDn = 0x100; // derived
         inline constexpr uintptr_t SkyboxFt = 0x130; // derived
         inline constexpr uintptr_t SkyboxLf = 0x160; // derived
         inline constexpr uintptr_t SkyboxOrientation = 0x228; // derived
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230; // derived
         inline constexpr uintptr_t SunAngularSize = 0x234; // derived
         inline constexpr uintptr_t SunTextureId = 0x1f0; // derived
    }

    namespace Sound {
         inline constexpr uintptr_t IsPlaying = 0x118; // derived
         inline constexpr uintptr_t Looped = 0x115; // derived
         inline constexpr uintptr_t PlaybackSpeed = 0xfc; // derived
         inline constexpr uintptr_t RollOffMaxDistance = 0x100; // derived
         inline constexpr uintptr_t RollOffMinDistance = 0x104; // derived
         inline constexpr uintptr_t SoundGroup = 0xd8; // derived
         inline constexpr uintptr_t SoundId = 0xa0; // derived
         inline constexpr uintptr_t Volume = 0x110; // derived
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8; // derived
         inline constexpr uintptr_t Enabled = 0xb9; // derived
         inline constexpr uintptr_t Neutral = 0x1da; // derived
         inline constexpr uintptr_t TeamColor = 0x1d4; // derived
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshType = 0xd0;
         inline constexpr uintptr_t Scale = 0xac;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0xa0; // derived
         inline constexpr uintptr_t Intensity = 0xa0; // derived
         inline constexpr uintptr_t Spread = 0xa4; // derived
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8; // derived
         inline constexpr uintptr_t Color = 0x1c8; // derived
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t EmissiveMaskContent = 0x110;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc; // derived
         inline constexpr uintptr_t EmissiveTint = 0x1d4; // derived
         inline constexpr uintptr_t MetalnessMap = 0x140;
         inline constexpr uintptr_t NormalMap = 0x170;
         inline constexpr uintptr_t RoughnessMap = 0x1a0;
    }

    namespace Team {
         inline constexpr uintptr_t BrickColor = 0x3ec; // derived
         inline constexpr uintptr_t TeamColor = 0x60; // derived
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x218; // derived
         inline constexpr uintptr_t MaterialColors = 0x600;
         inline constexpr uintptr_t WaterColor = 0x210; // derived
         inline constexpr uintptr_t WaterReflectance = 0x220; // derived
         inline constexpr uintptr_t WaterTransparency = 0x224; // derived
         inline constexpr uintptr_t WaterWaveSize = 0x228; // derived
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c; // derived
    }

    namespace TextLabel {
         inline constexpr uintptr_t ContentText = 0x8; // derived
         inline constexpr uintptr_t Font = 0xa40; // derived
         inline constexpr uintptr_t LineHeight = 0xb00; // derived
         inline constexpr uintptr_t LocalizedText = 0xb8; // derived
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04; // derived
         inline constexpr uintptr_t RichText = 0xb25; // derived
         inline constexpr uintptr_t Text = 0xa38;
         inline constexpr uintptr_t TextColor3 = 0xae8; // derived
         inline constexpr uintptr_t TextDirection = 0xb08; // derived
         inline constexpr uintptr_t TextScaled = 0xb27; // derived
         inline constexpr uintptr_t TextSize = 0xb0c; // derived
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4; // derived
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10; // derived
         inline constexpr uintptr_t TextTransparency = 0xb14; // derived
         inline constexpr uintptr_t TextTruncate = 0xb18; // derived
         inline constexpr uintptr_t TextWrapped = 0xb28; // derived
         inline constexpr uintptr_t TextXAlignment = 0xb1c; // derived
         inline constexpr uintptr_t TextYAlignment = 0xb20; // derived
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0; // derived
         inline constexpr uintptr_t Enabled = 0x4b1; // derived
         inline constexpr uintptr_t Grip = 0x480; // derived
         inline constexpr uintptr_t GripForward = 0x480; // derived
         inline constexpr uintptr_t GripPos = 0x460; // derived
         inline constexpr uintptr_t GripRight = 0x464; // derived
         inline constexpr uintptr_t GripUp = 0x467; // derived
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2; // derived
         inline constexpr uintptr_t RequiresHandle = 0x4b3; // derived
         inline constexpr uintptr_t TextureId = 0x60; // derived
         inline constexpr uintptr_t Tooltip = 0x468; // derived
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t Occupant = 0x1a8; // derived
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t Pointer = 0x8e898f8;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t DistributedGameTime = 0xb0; // derived
         inline constexpr uintptr_t ReadOnlyGravity = 0xa28; // derived
         inline constexpr uintptr_t World = 0x430;
    }
}
