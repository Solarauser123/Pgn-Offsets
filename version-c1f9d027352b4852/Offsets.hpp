#pragma once
/* ============================================================
/*  Dumped With     : PigeonDumper
/*  Roblox Version  : version-c1f9d027352b4852
/*  Dumped At       : 21:25 23/12/2026
/*  Time To Dump    : 12.89s
/*  Total Offsets   : 635
/*  Verified        : 173
/*  Derived         : 101
/*  Unverified      : 347
/*  Incorrect       : 0
/*  Stub            : 14
/* ============================================================

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xa0; // unverified
        inline constexpr uintptr_t Animator = 0xf8; // verified
        inline constexpr uintptr_t IsPlaying = 0xcd; // unverified
        inline constexpr uintptr_t Looped = 0xcd; // unverified
        inline constexpr uintptr_t Speed = 0xbc; // verified
        inline constexpr uintptr_t TimePosition = 0x80; // unverified
    }

    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x940; // unverified
    }

    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0x8; // unverified
        inline constexpr uintptr_t Decay = 0x14; // unverified
        inline constexpr uintptr_t Density = 0x78; // derived
        inline constexpr uintptr_t Glare = 0x7c; // unverified
        inline constexpr uintptr_t Haze = 0x80; // unverified
        inline constexpr uintptr_t Offset = 0x84; // derived
    }

    namespace Attachment {
        inline constexpr uintptr_t Position = 0xac; // derived
    }

    namespace Attribute {
        inline constexpr uintptr_t Key = 0x0; // stub
        inline constexpr uintptr_t Size = 0x58; // unverified
        inline constexpr uintptr_t ToNext = 0x0; // stub
        inline constexpr uintptr_t ToNextAlt = 0x0; // stub
        inline constexpr uintptr_t ToValue = 0x18; // unverified
        inline constexpr uintptr_t ToValueAlt = 0x18; // unverified
        inline constexpr uintptr_t Value = 0x18; // unverified
    }

    namespace AttributesMap {
        inline constexpr uintptr_t Attributes = 0x10; // unverified
        inline constexpr uintptr_t Length = 0x0; // stub
    }

    namespace BasePart {
        inline constexpr uintptr_t CastShadow = 0x120; // derived
        inline constexpr uintptr_t ClusterNode = 0x180; // verified
        inline constexpr uintptr_t Color3 = 0x11c; // verified
        inline constexpr uintptr_t LocalTransparencyModifier = 0xa0; // derived
        inline constexpr uintptr_t Locked = 0xd1; // derived
        inline constexpr uintptr_t Massless = 0x122; // derived
        inline constexpr uintptr_t Primitive = 0x178; // verified
        inline constexpr uintptr_t Reflectance = 0xf4; // derived
        inline constexpr uintptr_t Shape = 0x1b8; // derived
        inline constexpr uintptr_t Transparency = 0x118; // verified
    }

    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x110; // unverified
        inline constexpr uintptr_t Attachment1 = 0x120; // unverified
        inline constexpr uintptr_t Brightness = 0x168; // unverified
        inline constexpr uintptr_t CurveSize0 = 0x12c; // unverified
        inline constexpr uintptr_t CurveSize1 = 0x130; // unverified
        inline constexpr uintptr_t LightEmission = 0x174; // unverified
        inline constexpr uintptr_t LightInfluence = 0x178; // unverified
        inline constexpr uintptr_t Texture = 0x118; // unverified
        inline constexpr uintptr_t TextureLength = 0x184; // unverified
        inline constexpr uintptr_t TextureSpeed = 0x18c; // unverified
        inline constexpr uintptr_t Width0 = 0x150; // unverified
        inline constexpr uintptr_t Width1 = 0x154; // unverified
        inline constexpr uintptr_t ZOffset = 0x198; // unverified
    }

    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0xa0; // unverified
        inline constexpr uintptr_t Intensity = 0xa0; // unverified
        inline constexpr uintptr_t Size = 0xa4; // unverified
        inline constexpr uintptr_t Threshold = 0xa8; // unverified
    }

    namespace BlurEffect {
        inline constexpr uintptr_t Enabled = 0xa0; // unverified
        inline constexpr uintptr_t Size = 0xa0; // unverified
    }

    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18; // unverified
        inline constexpr uintptr_t Size = 0x28; // unverified
    }

    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x48; // unverified
    }

    namespace Camera {
        inline constexpr uintptr_t CFrame = 0xc0; // verified
        inline constexpr uintptr_t CameraSubject = 0xb0; // verified
        inline constexpr uintptr_t CameraType = 0x120; // verified
        inline constexpr uintptr_t FieldOfView = 0x128; // verified
        inline constexpr uintptr_t Focus = 0x114; // verified
        inline constexpr uintptr_t ImagePlaneDepth = 0x2d4; // verified
        inline constexpr uintptr_t Position = 0xe4; // verified
        inline constexpr uintptr_t Rotation = 0xc0; // verified
        inline constexpr uintptr_t Viewport = 0x284; // verified
        inline constexpr uintptr_t ViewportInt16 = 0x284; // verified
        inline constexpr uintptr_t ViewportSize = 0x2c4; // verified
    }

    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xb0; // derived
        inline constexpr uintptr_t BodyPart = 0x130; // verified
        inline constexpr uintptr_t MeshId = 0xe0; // verified
        inline constexpr uintptr_t OverlayTextureId = 0x110; // derived
    }

    namespace ClickDetector {
        inline constexpr uintptr_t MaxActivationDistance = 0x90; // unverified
        inline constexpr uintptr_t MouseIcon = 0x68; // derived
    }

    namespace Closure {
        inline constexpr uintptr_t isC = 0x4; // unverified
        inline constexpr uintptr_t proto = 0x10; // unverified
    }

    namespace Clothing {
        inline constexpr uintptr_t Color3 = 0x110; // unverified
        inline constexpr uintptr_t Template = 0xe8; // verified
    }

    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xdc; // unverified
        inline constexpr uintptr_t Contrast = 0xe4; // unverified
        inline constexpr uintptr_t Enabled = 0xa0; // unverified
        inline constexpr uintptr_t Saturation = 0xe8; // unverified
        inline constexpr uintptr_t TintColor = 0xd8; // unverified
    }

    namespace ColorGradingEffect {
        inline constexpr uintptr_t Enabled = 0xa0; // unverified
        inline constexpr uintptr_t TonemapperPreset = 0xa0; // unverified
    }

    namespace DataModel {
        inline constexpr uintptr_t CreatorId = 0x198; // verified
        inline constexpr uintptr_t GameId = 0x1a0; // verified
        inline constexpr uintptr_t GameLoaded = 0x5e8; // derived
        inline constexpr uintptr_t JobId = 0x108; // verified
        inline constexpr uintptr_t PlaceId = 0x1a8; // verified
        inline constexpr uintptr_t PlaceVersion = 0x1c4; // verified
        inline constexpr uintptr_t PrimitiveCount = 0x460; // derived
        inline constexpr uintptr_t ServerIP = 0x5d0; // verified
        inline constexpr uintptr_t ToRenderView1 = 0x1e0; // verified
        inline constexpr uintptr_t ToRenderView2 = 0x8; // verified
        inline constexpr uintptr_t ToRenderView3 = 0x28; // derived
        inline constexpr uintptr_t Workspace = 0x168; // verified
    }

    namespace Decal {
        inline constexpr uintptr_t Transparency = 0x278; // derived
    }

    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98; // unverified
        inline constexpr uintptr_t FarIntensity = 0x98; // unverified
        inline constexpr uintptr_t FocusDistance = 0x9c; // unverified
        inline constexpr uintptr_t InFocusRadius = 0xa0; // unverified
        inline constexpr uintptr_t NearIntensity = 0xa4; // unverified
    }

    namespace DeviceD3D11Gfx {
        inline constexpr uintptr_t ContextObj = 0x1f0; // unverified
        inline constexpr uintptr_t ContextObjDrawSlot = 0x1b; // unverified
        inline constexpr uintptr_t ContextObjToContext = 0x18; // unverified
        inline constexpr uintptr_t ContextObjVTableRva = 0x75b2cf8; // unverified
        inline constexpr uintptr_t ContextPtr = 0x1a0; // unverified
        inline constexpr uintptr_t DevicePtr = 0x198; // unverified
        inline constexpr uintptr_t SwapChainDevice = 0xd8; // unverified
        inline constexpr uintptr_t SwapChainPtr = 0x80; // unverified
        inline constexpr uintptr_t VTableRva = 0x75b2850; // unverified
    }

    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x300; // unverified
        inline constexpr uintptr_t CursorIcon = 0x180; // derived
        inline constexpr uintptr_t MaxActivationDistance = 0x90; // unverified
        inline constexpr uintptr_t MaxDragAngle = 0x1a8; // unverified
        inline constexpr uintptr_t MaxDragTranslation = 0x174; // unverified
        inline constexpr uintptr_t MaxForce = 0x1ac; // unverified
        inline constexpr uintptr_t MaxTorque = 0x1b0; // unverified
        inline constexpr uintptr_t MinDragAngle = 0x1b4; // unverified
        inline constexpr uintptr_t MinDragTranslation = 0x180; // unverified
        inline constexpr uintptr_t ReferenceInstance = 0xa8; // unverified
        inline constexpr uintptr_t Responsiveness = 0x1c0; // unverified
    }

    namespace FFlagList {
        inline constexpr uintptr_t BucketMask = 0x30; // unverified
        inline constexpr uintptr_t Buckets = 0x18; // unverified
        inline constexpr uintptr_t NodeName = 0x10; // unverified
        inline constexpr uintptr_t NodeNameLen = 0x20; // unverified
        inline constexpr uintptr_t NodeToFlag = 0x30; // unverified
        inline constexpr uintptr_t Pointer = 0x8b03ad8; // unverified
        inline constexpr uintptr_t ToFlag = 0x30; // unverified
        inline constexpr uintptr_t ToValue = 0x20; // unverified
    }

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x940d570; // verified
        inline constexpr uintptr_t RealDataModel = 0x1f8; // verified
    }

    namespace FastCluster {
        inline constexpr uintptr_t BindingSubobject = 0xa8; // unverified
        inline constexpr uintptr_t EntityBegin = 0x48; // unverified
        inline constexpr uintptr_t EntityEnd = 0x50; // unverified
        inline constexpr uintptr_t MaterialColor = 0x24; // unverified
        inline constexpr uintptr_t MaterialFillMode = 0x11; // unverified
        inline constexpr uintptr_t MaterialFlags = 0x20; // unverified
        inline constexpr uintptr_t MaterialMatFlags = 0x18; // unverified
        inline constexpr uintptr_t MaterialParam = 0x1c; // unverified
        inline constexpr uintptr_t MaterialStride = 0x88; // unverified
        inline constexpr uintptr_t Subobject = 0x90; // unverified
        inline constexpr uintptr_t TechniqueBegin = 0x0; // stub
        inline constexpr uintptr_t TechniqueEnd = 0x8; // unverified
        inline constexpr uintptr_t VTableRva = 0x7617458; // unverified
        inline constexpr uintptr_t VTableRvaSub = 0x7617598; // unverified
    }

    namespace FastClusterBinding {
        inline constexpr uintptr_t Cluster = 0x60; // unverified
        inline constexpr uintptr_t Owner = 0x10; // unverified
        inline constexpr uintptr_t VTableRva = 0x76183e0; // unverified
    }

    namespace FastClusterEntity {
        inline constexpr uintptr_t AlphaByte = 0x14; // unverified
        inline constexpr uintptr_t BBoxMaxX = 0xa4; // unverified
        inline constexpr uintptr_t BBoxMaxY = 0xa8; // unverified
        inline constexpr uintptr_t BBoxMaxZ = 0xac; // unverified
        inline constexpr uintptr_t BBoxMinX = 0x98; // unverified
        inline constexpr uintptr_t BBoxMinY = 0x9c; // unverified
        inline constexpr uintptr_t BBoxMinZ = 0xa0; // unverified
        inline constexpr uintptr_t ContextPtr = 0x8; // unverified
        inline constexpr uintptr_t DecalMaterialPtr = 0x48; // unverified
        inline constexpr uintptr_t MaterialPtr = 0x20; // unverified
        inline constexpr uintptr_t MeshVTableRva = 0x75b3058; // unverified
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80; // unverified
        inline constexpr uintptr_t RenderQueueId = 0x10; // unverified
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70; // unverified
        inline constexpr uintptr_t VTableRva = 0x76184c0; // unverified
    }

    namespace FileMeshData {
        inline constexpr uintptr_t AABBMax = 0x1a4; // unverified
        inline constexpr uintptr_t AABBMin = 0x198; // unverified
        inline constexpr uintptr_t AabbMax = 0x1a4; // unverified
        inline constexpr uintptr_t AabbMin = 0x198; // unverified
        inline constexpr uintptr_t FaceStride = 0xc; // unverified
        inline constexpr uintptr_t Faces = 0x48; // unverified
        inline constexpr uintptr_t FacesEnd = 0x50; // unverified
        inline constexpr uintptr_t VertexStride = 0x20; // unverified
        inline constexpr uintptr_t Vertices = 0x18; // unverified
        inline constexpr uintptr_t VerticesEnd = 0x20; // unverified
    }

    namespace Functions {
        inline constexpr uintptr_t Clone = 0x1541fb0; // verified
        inline constexpr uintptr_t Destroy = 0x1541fd0; // verified
        inline constexpr uintptr_t FindPartOnRay = 0xa890e0; // verified
        inline constexpr uintptr_t FindPartOnRayWithIgnoreList = 0xa89160; // verified
        inline constexpr uintptr_t FindPartOnRayWithWhitelist = 0xa891f0; // verified
        inline constexpr uintptr_t FireServer = 0xa06eb0; // verified
        inline constexpr uintptr_t Print = 0x1da7660; // verified
        inline constexpr uintptr_t Raycast = 0xa806b0; // verified
        inline constexpr uintptr_t SetParent = 0xa7abd0; // verified
        inline constexpr uintptr_t SetParentInternal = 0x1df9580; // verified
        inline constexpr uintptr_t Shapecast = 0xa81ed0; // verified
    }

    namespace GCObject {
        inline constexpr uintptr_t FIXEDBIT = 0x3; // unverified
        inline constexpr uintptr_t marked = 0x1; // unverified
        inline constexpr uintptr_t memcat = 0x2; // unverified
        inline constexpr uintptr_t tt = 0x0; // stub
    }

    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x75b3058; // unverified
    }

    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xf4; // verified
        inline constexpr uintptr_t AbsoluteRotation = 0xd0; // verified
        inline constexpr uintptr_t AbsoluteSize = 0xfc; // verified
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
        inline constexpr uintptr_t Image = 0x670; // verified
        inline constexpr uintptr_t Interactable = 0x343; // derived
        inline constexpr uintptr_t LayoutOrder = 0x314; // derived
        inline constexpr uintptr_t Position = 0x2a8; // derived
        inline constexpr uintptr_t RichText = 0xb25; // verified
        inline constexpr uintptr_t Rotation = 0x32c; // derived
        inline constexpr uintptr_t ScreenGui_Enabled = 0x19c; // verified
        inline constexpr uintptr_t Selectable = 0x280; // derived
        inline constexpr uintptr_t SelectionOrder = 0x330; // derived
        inline constexpr uintptr_t Size = 0x2c8; // derived
        inline constexpr uintptr_t SizeConstraint = 0x338; // derived
        inline constexpr uintptr_t Text = 0x7d0; // verified
        inline constexpr uintptr_t TextColor3 = 0xae8; // unverified
        inline constexpr uintptr_t Visible = 0x345; // derived
        inline constexpr uintptr_t ZIndex = 0x33c; // derived
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1cc; // verified
        inline constexpr uintptr_t AutoRotate = 0x1cd; // verified
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce; // verified
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0; // verified
        inline constexpr uintptr_t CameraOffset = 0x110; // verified
        inline constexpr uintptr_t DisplayDistanceType = 0x174; // verified
        inline constexpr uintptr_t DisplayName = 0xa8; // verified
        inline constexpr uintptr_t EvaluateStateMachine = 0x1d1; // verified
        inline constexpr uintptr_t FloorMaterial = 0x178; // verified
        inline constexpr uintptr_t Health = 0x184; // verified
        inline constexpr uintptr_t HealthDisplayDistance = 0x17c; // verified
        inline constexpr uintptr_t HealthDisplayType = 0x180; // verified
        inline constexpr uintptr_t HipHeight = 0x188; // verified
        inline constexpr uintptr_t HumanoidRootPart = 0x460; // verified
        inline constexpr uintptr_t HumanoidState = 0x8a8; // verified
        inline constexpr uintptr_t HumanoidStateID = 0x20; // verified
        inline constexpr uintptr_t IsWalking = 0xa3e; // verified
        inline constexpr uintptr_t Jump = 0x1d4; // verified
        inline constexpr uintptr_t JumpHeight = 0x198; // verified
        inline constexpr uintptr_t JumpPower = 0x19c; // verified
        inline constexpr uintptr_t MaxHealth = 0x1a0; // verified
        inline constexpr uintptr_t MaxSlopeAngle = 0x1a4; // verified
        inline constexpr uintptr_t MoveDirection = 0x134; // verified
        inline constexpr uintptr_t MoveToPart = 0x100; // verified
        inline constexpr uintptr_t MoveToPoint = 0x158; // verified
        inline constexpr uintptr_t NameDisplayDistance = 0x1a8; // verified
        inline constexpr uintptr_t NameOcclusion = 0x1ac; // verified
        inline constexpr uintptr_t PlatformStand = 0x1d5; // verified
        inline constexpr uintptr_t RequiresNeck = 0x1d6; // verified
        inline constexpr uintptr_t RigType = 0x1b8; // verified
        inline constexpr uintptr_t SeatPart = 0x108; // verified
        inline constexpr uintptr_t Sit = 0x1d7; // verified
        inline constexpr uintptr_t TargetPoint = 0x140; // verified
        inline constexpr uintptr_t UseJumpPower = 0x1d9; // verified
        inline constexpr uintptr_t WalkSpeed = 0x1c8; // verified
        inline constexpr uintptr_t WalkSpeedCheck = 0x39c; // verified
        inline constexpr uintptr_t WalkTimer = 0x3e8; // verified
        inline constexpr uintptr_t WalkToPoint = 0x158; // verified
        inline constexpr uintptr_t Walkspeed = 0x1c8; // verified
        inline constexpr uintptr_t WalkspeedCheck = 0x39c; // verified
    }

    namespace InputObject {
        inline constexpr uintptr_t MousePosition = 0xbc; // verified
    }

    namespace Instance {
        inline constexpr uintptr_t AttributeContainer = 0x38; // unverified
        inline constexpr uintptr_t AttributeList = 0x10; // verified
        inline constexpr uintptr_t AttributeToNext = 0x0; // stub
        inline constexpr uintptr_t AttributeToValue = 0x18; // verified
        inline constexpr uintptr_t ChildrenEnd = 0x8; // verified
        inline constexpr uintptr_t ChildrenStart = 0x70; // verified
        inline constexpr uintptr_t ChildrenStride = 0x10; // unverified
        inline constexpr uintptr_t ClassBase = 0x1b8; // verified
        inline constexpr uintptr_t ClassDescriptor = 0x18; // verified
        inline constexpr uintptr_t ClassName = 0x8; // verified
        inline constexpr uintptr_t ComponentMap = 0x38; // derived
        inline constexpr uintptr_t Name = 0x0; // verified
        inline constexpr uintptr_t NameContainer = 0x68; // verified
        inline constexpr uintptr_t Parent = 0x60; // verified
        inline constexpr uintptr_t This = 0x8; // unverified
    }

    namespace InstancedBinding {
        inline constexpr uintptr_t Entity = 0x70; // unverified
        inline constexpr uintptr_t Part = 0x10; // unverified
        inline constexpr uintptr_t SpecialMeshVTableRva = 0x7616110; // unverified
        inline constexpr uintptr_t VTableRva = 0x7616250; // unverified
    }

    namespace InstancedEntity {
        inline constexpr uintptr_t Bindings = 0xd0; // unverified
        inline constexpr uintptr_t BindingsEnd = 0xd8; // unverified
        inline constexpr uintptr_t MeshResource = 0x98; // unverified
        inline constexpr uintptr_t VTableRva = 0x7615f68; // unverified
    }

    namespace IntValue {
        inline constexpr uintptr_t Value = 0xa0; // verified
    }

    namespace LRUHolder {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20; // unverified
    }

    namespace LRUNode {
        inline constexpr uintptr_t AssetID = 0x10; // unverified
        inline constexpr uintptr_t CachedItem = 0x40; // unverified
        inline constexpr uintptr_t Next = 0x0; // stub
    }

    namespace Legacy {
        inline constexpr uintptr_t FakeDataModelPointer = 0x940d570; // derived
        inline constexpr uintptr_t VisualEnginePointer = 0x8e87878; // derived
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xb8; // verified
        inline constexpr uintptr_t Atmosphere = 0x1d0; // derived
        inline constexpr uintptr_t Brightness = 0x104; // verified
        inline constexpr uintptr_t ClockTime = 0xb0; // verified
        inline constexpr uintptr_t ColorShift_Bottom = 0xd0; // derived
        inline constexpr uintptr_t ColorShift_Top = 0xc4; // derived
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108; // verified
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c; // verified
        inline constexpr uintptr_t ExposureCompensation = 0x110; // verified
        inline constexpr uintptr_t FogColor = 0xdc; // verified
        inline constexpr uintptr_t FogEnd = 0x118; // verified
        inline constexpr uintptr_t FogStart = 0x11c; // verified
        inline constexpr uintptr_t GeographicLatitude = 0x120; // derived
        inline constexpr uintptr_t GlobalShadows = 0x134; // verified
        inline constexpr uintptr_t GradientBottom = 0x180; // derived
        inline constexpr uintptr_t GradientTop = 0x140; // derived
        inline constexpr uintptr_t LightColor = 0x14c; // verified
        inline constexpr uintptr_t LightDirection = 0x158; // unverified
        inline constexpr uintptr_t MoonPosition = 0x168; // derived
        inline constexpr uintptr_t OutdoorAmbient = 0xe8; // verified
        inline constexpr uintptr_t ShadowSoftness = 0x12c; // verified
        inline constexpr uintptr_t Sky = 0x1b8; // derived
        inline constexpr uintptr_t Source = 0x118; // unverified
        inline constexpr uintptr_t SunPosition = 0x158; // derived
    }

    namespace LightingParameters {
        inline constexpr uintptr_t GeographicLatitude = 0x120; // derived
        inline constexpr uintptr_t LightColor = 0x14c; // verified
        inline constexpr uintptr_t LightDirection = 0x158; // unverified
        inline constexpr uintptr_t SkyAmbient = 0x150; // unverified
        inline constexpr uintptr_t SkyAmbient2 = 0x124; // unverified
        inline constexpr uintptr_t Source = 0x118; // unverified
        inline constexpr uintptr_t TrueMoonPosition = 0x168; // unverified
        inline constexpr uintptr_t TrueSunPosition = 0x158; // unverified
    }

    namespace LocalScript {
        inline constexpr uintptr_t ByteCode = 0x178; // unverified
        inline constexpr uintptr_t Bytecode = 0x178; // derived
        inline constexpr uintptr_t GUID = 0xb8; // unverified
        inline constexpr uintptr_t Hash = 0x188; // unverified
    }

    namespace LuaVM {
        inline constexpr uintptr_t SetGC = 0x8; // unverified
        inline constexpr uintptr_t collectgarbage = 0x21a2300; // verified
    }

    namespace Luau {
        inline constexpr uintptr_t BoolType = 0x1; // unverified
        inline constexpr uintptr_t NodeKey = 0x10; // unverified
        inline constexpr uintptr_t NodeKeyTag = 0x1c; // unverified
        inline constexpr uintptr_t NodeSize = 0x20; // unverified
        inline constexpr uintptr_t NumberType = 0x3; // unverified
        inline constexpr uintptr_t StringType = 0x5; // unverified
        inline constexpr uintptr_t TStringData = 0x18; // unverified
        inline constexpr uintptr_t TStringHash = 0x10; // unverified
        inline constexpr uintptr_t TStringLen = 0x14; // unverified
        inline constexpr uintptr_t TStringTag = 0x0; // stub
        inline constexpr uintptr_t TValueTag = 0xc; // unverified
        inline constexpr uintptr_t TableLsizenode = 0x4; // unverified
        inline constexpr uintptr_t TableNode = 0x20; // unverified
        inline constexpr uintptr_t TableTag = 0x0; // stub
        inline constexpr uintptr_t TableType = 0x6; // unverified
    }

    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30; // unverified
        inline constexpr uintptr_t Basalt = 0x27; // unverified
        inline constexpr uintptr_t Brick = 0xf; // unverified
        inline constexpr uintptr_t Cobblestone = 0x33; // unverified
        inline constexpr uintptr_t Concrete = 0xc; // unverified
        inline constexpr uintptr_t CrackedLava = 0x2d; // unverified
        inline constexpr uintptr_t Glacier = 0x1b; // unverified
        inline constexpr uintptr_t Grass = 0x6; // unverified
        inline constexpr uintptr_t Ground = 0x2a; // unverified
        inline constexpr uintptr_t Ice = 0x36; // unverified
        inline constexpr uintptr_t LeafyGrass = 0x39; // unverified
        inline constexpr uintptr_t Limestone = 0x3f; // unverified
        inline constexpr uintptr_t Mud = 0x24; // unverified
        inline constexpr uintptr_t Pavement = 0x42; // unverified
        inline constexpr uintptr_t Rock = 0x18; // unverified
        inline constexpr uintptr_t Salt = 0x3c; // unverified
        inline constexpr uintptr_t Sand = 0x12; // unverified
        inline constexpr uintptr_t Sandstone = 0x21; // unverified
        inline constexpr uintptr_t Slate = 0x9; // unverified
        inline constexpr uintptr_t Snow = 0x1e; // unverified
        inline constexpr uintptr_t WoodPlanks = 0x15; // unverified
    }

    namespace MaterialLayer {
        inline constexpr uintptr_t ColorData = 0x24; // unverified
        inline constexpr uintptr_t FillModeByte = 0x11; // unverified
        inline constexpr uintptr_t Flags2 = 0x20; // unverified
        inline constexpr uintptr_t MatFlags = 0x18; // unverified
        inline constexpr uintptr_t Param = 0x1c; // unverified
        inline constexpr uintptr_t Stride = 0x88; // unverified
    }

    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8; // unverified
    }

    namespace MeshContentProvider {
        inline constexpr uintptr_t LRUHolder = 0xc0; // unverified
    }

    namespace MeshPart {
        inline constexpr uintptr_t MeshContent = 0x310; // verified
        inline constexpr uintptr_t MeshId = 0x310; // verified
        inline constexpr uintptr_t Texture = 0x340; // verified
        inline constexpr uintptr_t TextureId = 0x340; // verified
    }

    namespace MeshResource {
        inline constexpr uintptr_t RangeStride = 0x28; // unverified
        inline constexpr uintptr_t Ranges = 0xd0; // unverified
        inline constexpr uintptr_t VTableRva = 0x7613648; // unverified
    }

    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xa8; // unverified
        inline constexpr uintptr_t AnimationId = 0x80; // derived
        inline constexpr uintptr_t StringLength = 0x10; // unverified
        inline constexpr uintptr_t Value = 0xa0; // verified
    }

    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x258; // verified
        inline constexpr uintptr_t Scale = 0x144; // unverified
    }

    namespace ModuleScript {
        inline constexpr uintptr_t ByteCode = 0x120; // unverified
        inline constexpr uintptr_t Bytecode = 0x120; // derived
        inline constexpr uintptr_t GUID = 0xb8; // unverified
        inline constexpr uintptr_t Hash = 0xe0; // derived
        inline constexpr uintptr_t IsCoreScript = 0x0; // stub
    }

    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xe8; // verified
        inline constexpr uintptr_t InputObject2 = 0xd8; // verified
        inline constexpr uintptr_t MousePosition = 0xbc; // verified
        inline constexpr uintptr_t SensitivityPointer = 0x43b3090; // unverified
    }

    namespace NumberValue {
        inline constexpr uintptr_t Value = 0xa0; // verified
    }

    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4e8; // unverified
        inline constexpr uintptr_t Brightness = 0x544; // unverified
        inline constexpr uintptr_t Drag = 0x548; // unverified
        inline constexpr uintptr_t Lifetime = 0x50c; // unverified
        inline constexpr uintptr_t LightEmission = 0x560; // unverified
        inline constexpr uintptr_t LightInfluence = 0x564; // unverified
        inline constexpr uintptr_t Rate = 0x570; // unverified
        inline constexpr uintptr_t RotSpeed = 0x514; // unverified
        inline constexpr uintptr_t Rotation = 0x51c; // unverified
        inline constexpr uintptr_t Speed = 0x524; // unverified
        inline constexpr uintptr_t SpreadAngle = 0x52c; // unverified
        inline constexpr uintptr_t Texture = 0x488; // unverified
        inline constexpr uintptr_t TimeScale = 0x584; // unverified
        inline constexpr uintptr_t VelocityInheritance = 0x588; // unverified
        inline constexpr uintptr_t ZOffset = 0x58c; // unverified
    }

    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394; // verified
        inline constexpr uintptr_t CameraMode = 0x3a8; // verified
        inline constexpr uintptr_t Character = 0x2d0; // verified
        inline constexpr uintptr_t Country = 0x100; // unverified
        inline constexpr uintptr_t DisplayName = 0x120; // verified
        inline constexpr uintptr_t HealthDisplayDistance = 0x3d0; // verified
        inline constexpr uintptr_t LocalPlayer = 0x118; // verified
        inline constexpr uintptr_t LocaleId = 0x790; // verified
        inline constexpr uintptr_t MaxZoomDistance = 0x3a0; // verified
        inline constexpr uintptr_t MinZoomDistance = 0x3a4; // verified
        inline constexpr uintptr_t ModelInstance = 0x2d0; // verified
        inline constexpr uintptr_t Mouse = 0x1390; // verified
        inline constexpr uintptr_t NameDisplayDistance = 0x3e0; // verified
        inline constexpr uintptr_t Team = 0xf8; // verified
        inline constexpr uintptr_t TeamColor = 0x3ec; // verified
        inline constexpr uintptr_t UserId = 0x348; // verified
    }

    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x0; // stub
    }

    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xa0; // unverified
        inline constexpr uintptr_t Workspace = 0x138; // unverified
    }

    namespace Players {
        inline constexpr uintptr_t LocalPlayer = 0x118; // verified
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec; // verified
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0; // verified
        inline constexpr uintptr_t CFrame = 0xb0; // verified
        inline constexpr uintptr_t Flags = 0x1be; // verified
        inline constexpr uintptr_t Material = 0x256; // verified
        inline constexpr uintptr_t Orientation = 0xb0; // verified
        inline constexpr uintptr_t Owner = 0x220; // verified
        inline constexpr uintptr_t Position = 0xd4; // verified
        inline constexpr uintptr_t PrimitiveFlags = 0x1b6; // verified
        inline constexpr uintptr_t Rotation = 0xb0; // verified
        inline constexpr uintptr_t Size = 0x1c4; // verified
        inline constexpr uintptr_t Validate = 0x6; // verified
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x1; // verified
        inline constexpr uintptr_t CanCollide = 0x2; // verified
        inline constexpr uintptr_t CanQuery = 0x8; // verified
        inline constexpr uintptr_t CanTouch = 0x4; // verified
    }

    namespace Proto {
        inline constexpr uintptr_t source = 0x50; // unverified
    }

    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x68; // unverified
        inline constexpr uintptr_t Enabled = 0xfe; // unverified
        inline constexpr uintptr_t GamepadKeyCode = 0xe4; // unverified
        inline constexpr uintptr_t HoldDuration = 0xe8; // unverified
        inline constexpr uintptr_t KeyCode = 0x12c; // derived
        inline constexpr uintptr_t KeyboardKeyCode = 0xec; // unverified
        inline constexpr uintptr_t MaxActivationDistance = 0xf0; // unverified
        inline constexpr uintptr_t ObjectText = 0x68; // unverified
        inline constexpr uintptr_t RequiresLineOfSight = 0xff; // unverified
    }

    namespace Raycast {
        inline constexpr uintptr_t RaycastBoundDesc = 0x8ad1630; // unverified
        inline constexpr uintptr_t RaycastBoundFn = 0xb0; // unverified
        inline constexpr uintptr_t RaycastBoundFnRva = 0xa806b0; // verified
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad1630; // unverified
    }

    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x38; // unverified
        inline constexpr uintptr_t RealDataModel = 0x1f0; // unverified
        inline constexpr uintptr_t RenderView = 0x1e0; // unverified
    }

    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x10; // unverified
        inline constexpr uintptr_t LightingValid = 0x278; // unverified
        inline constexpr uintptr_t SkyValid = 0x28d; // derived
        inline constexpr uintptr_t SkyboxValid = 0x28d; // unverified
        inline constexpr uintptr_t VisualEngine = 0x20; // unverified
    }

    namespace RunService {
        inline constexpr uintptr_t HeartbeatFPS = 0xb8; // unverified
        inline constexpr uintptr_t HeartbeatTask = 0xd8; // unverified
    }

    namespace Script {
        inline constexpr uintptr_t ByteCode = 0x338; // unverified
        inline constexpr uintptr_t Bytecode = 0x338; // derived
        inline constexpr uintptr_t GUID = 0xb8; // unverified
        inline constexpr uintptr_t Hash = 0x188; // unverified
    }

    namespace ScriptContext {
        inline constexpr uintptr_t RequireBypass = 0x0; // stub
    }

    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x1a8; // derived
    }

    namespace Sky {
        inline constexpr uintptr_t DrawAdv = 0x1dfece0; // verified
        inline constexpr uintptr_t DrawCube = 0x416e5e0; // verified
        inline constexpr uintptr_t MoonAngularSize = 0x22c; // unverified
        inline constexpr uintptr_t MoonTextureId = 0xa0; // unverified
        inline constexpr uintptr_t ShaderSetup = 0x431f6f0; // verified
        inline constexpr uintptr_t SkyboxBk = 0xd0; // unverified
        inline constexpr uintptr_t SkyboxDn = 0x100; // unverified
        inline constexpr uintptr_t SkyboxFt = 0x130; // unverified
        inline constexpr uintptr_t SkyboxLf = 0x160; // unverified
        inline constexpr uintptr_t SkyboxOrientation = 0x228; // unverified
        inline constexpr uintptr_t SkyboxRt = 0x190; // unverified
        inline constexpr uintptr_t SkyboxUp = 0x1c0; // unverified
        inline constexpr uintptr_t StarCount = 0x230; // unverified
        inline constexpr uintptr_t SunAngularSize = 0x234; // unverified
        inline constexpr uintptr_t SunTextureId = 0x1f0; // unverified
    }

    namespace Sound {
        inline constexpr uintptr_t IsPlaying = 0x118; // unverified
        inline constexpr uintptr_t Looped = 0x115; // unverified
        inline constexpr uintptr_t PlaybackSpeed = 0xfc; // unverified
        inline constexpr uintptr_t RollOffMaxDistance = 0x100; // unverified
        inline constexpr uintptr_t RollOffMinDistance = 0x104; // unverified
        inline constexpr uintptr_t SoundGroup = 0xd8; // unverified
        inline constexpr uintptr_t SoundId = 0xa0; // unverified
        inline constexpr uintptr_t Volume = 0x110; // unverified
    }

    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1c8; // unverified
        inline constexpr uintptr_t Enabled = 0xb9; // unverified
        inline constexpr uintptr_t Neutral = 0x1ca; // unverified
    }

    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0x310; // verified
        inline constexpr uintptr_t Offset = 0x60; // unverified
        inline constexpr uintptr_t Scale = 0xac; // verified
        inline constexpr uintptr_t TextureId = 0x90; // unverified
    }

    namespace StatsItem {
        inline constexpr uintptr_t Value = 0x98; // unverified
    }

    namespace SunRaysEffect {
        inline constexpr uintptr_t Enabled = 0xa0; // unverified
        inline constexpr uintptr_t Intensity = 0xa0; // unverified
        inline constexpr uintptr_t Spread = 0xa4; // unverified
    }

    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1d8; // unverified
        inline constexpr uintptr_t Color = 0x9c; // unverified
        inline constexpr uintptr_t ColorMap = 0xb8; // unverified
        inline constexpr uintptr_t EmissiveMaskContent = 0xd0; // unverified
        inline constexpr uintptr_t EmissiveStrength = 0x1dc; // unverified
        inline constexpr uintptr_t EmissiveTint = 0x1d4; // unverified
        inline constexpr uintptr_t MetalnessMap = 0x3d0; // unverified
        inline constexpr uintptr_t NormalMap = 0x148; // unverified
        inline constexpr uintptr_t RoughnessMap = 0x178; // unverified
    }

    namespace TString {
        inline constexpr uintptr_t data = 0x18; // unverified
        inline constexpr uintptr_t hash = 0x10; // unverified
        inline constexpr uintptr_t len = 0x14; // unverified
    }

    namespace TaskScheduler {
        inline constexpr uintptr_t JobEnd = 0xd0; // unverified
        inline constexpr uintptr_t JobName = 0x18; // unverified
        inline constexpr uintptr_t JobStart = 0xc8; // unverified
        inline constexpr uintptr_t MaxFPS = 0xb0; // unverified
        inline constexpr uintptr_t MaxFps = 0xb0; // unverified
        inline constexpr uintptr_t Pointer = 0x939d9e8; // unverified
    }

    namespace Team {
        inline constexpr uintptr_t BrickColor = 0x3ec; // derived
        inline constexpr uintptr_t TeamColor = 0x60; // unverified
    }

    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0; // stub
        inline constexpr uintptr_t EndOffset = 0x8; // unverified
        inline constexpr uintptr_t EntryStride = 0x88; // unverified
    }

    namespace Terrain {
        inline constexpr uintptr_t GrassLength = 0x218; // unverified
        inline constexpr uintptr_t MaterialColors = 0x600; // unverified
        inline constexpr uintptr_t WaterColor = 0x210; // unverified
        inline constexpr uintptr_t WaterReflectance = 0x220; // unverified
        inline constexpr uintptr_t WaterTransparency = 0x224; // unverified
        inline constexpr uintptr_t WaterWaveSize = 0x228; // unverified
        inline constexpr uintptr_t WaterWaveSpeed = 0x22c; // unverified
    }

    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x29c; // unverified
        inline constexpr uintptr_t ContentText = 0x8; // unverified
        inline constexpr uintptr_t Font = 0xa40; // derived
        inline constexpr uintptr_t LineHeight = 0xb00; // derived
        inline constexpr uintptr_t LocalizedText = 0x260; // unverified
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04; // derived
        inline constexpr uintptr_t Modal = 0x6ad; // unverified
        inline constexpr uintptr_t RichText = 0xb25; // derived
        inline constexpr uintptr_t Selected = 0x29e; // unverified
        inline constexpr uintptr_t Text = 0xa38; // derived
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

    namespace TextLabel {
        inline constexpr uintptr_t ContentText = 0x8; // derived
        inline constexpr uintptr_t Font = 0xa40; // derived
        inline constexpr uintptr_t LineHeight = 0xb00; // derived
        inline constexpr uintptr_t LocalizedText = 0x260; // derived
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04; // derived
        inline constexpr uintptr_t RichText = 0xb25; // derived
        inline constexpr uintptr_t Text = 0xa38; // verified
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
        inline constexpr uintptr_t Decal_Texture = 0x1c8; // derived
        inline constexpr uintptr_t Texture_Texture = 0x1c8; // derived
    }

    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4b0; // unverified
        inline constexpr uintptr_t Enabled = 0x4b1; // unverified
        inline constexpr uintptr_t Grip = 0x480; // unverified
        inline constexpr uintptr_t GripForward = 0x480; // unverified
        inline constexpr uintptr_t GripPos = 0x460; // unverified
        inline constexpr uintptr_t GripRight = 0x464; // unverified
        inline constexpr uintptr_t GripUp = 0x467; // unverified
        inline constexpr uintptr_t ManualActivationOnly = 0x4b2; // unverified
        inline constexpr uintptr_t RequiresHandle = 0x4b3; // unverified
        inline constexpr uintptr_t TextureId = 0x60; // unverified
        inline constexpr uintptr_t Tooltip = 0x468; // derived
    }

    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x300; // unverified
    }

    namespace UserInputService {
        inline constexpr uintptr_t WindowInputState = 0x290; // unverified
    }

    namespace Value {
        inline constexpr uintptr_t Value = 0xa0; // verified
    }

    namespace VehicleSeat {
        inline constexpr uintptr_t MaxSpeed = 0x208; // unverified
        inline constexpr uintptr_t Occupant = 0x1a8; // derived
        inline constexpr uintptr_t SteerFloat = 0x20c; // unverified
        inline constexpr uintptr_t ThrottleFloat = 0x210; // unverified
        inline constexpr uintptr_t Torque = 0x214; // unverified
        inline constexpr uintptr_t TurnSpeed = 0x218; // unverified
    }

    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xb10; // verified
        inline constexpr uintptr_t FakeDataModel = 0xaf0; // unverified
        inline constexpr uintptr_t Pointer = 0x8e87878; // verified
        inline constexpr uintptr_t RenderView = 0xc50; // verified
        inline constexpr uintptr_t ViewMatrix = 0x1b0; // verified
    }

    namespace Weld {
        inline constexpr uintptr_t Part0 = 0x80; // unverified
        inline constexpr uintptr_t Part1 = 0x80; // unverified
    }

    namespace WeldConstraint {
        inline constexpr uintptr_t Part0 = 0xa8; // unverified
        inline constexpr uintptr_t Part1 = 0xb8; // unverified
    }

    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40; // unverified
        inline constexpr uintptr_t CurrentTextBox = 0x48; // unverified
    }

    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4d0; // verified
        inline constexpr uintptr_t DistributedGameTime = 0xb0; // derived
        inline constexpr uintptr_t ReadOnlyGravity = 0xa28; // derived
        inline constexpr uintptr_t World = 0x430; // verified
    }

    namespace World {
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c; // unverified
        inline constexpr uintptr_t Gravity = 0x298; // unverified
        inline constexpr uintptr_t Primitives = 0x320; // unverified
        inline constexpr uintptr_t WorldSteps = 0x8f8; // unverified
        inline constexpr uintptr_t worldStepsPerSec = 0x8f8; // unverified
    }

    namespace WorldRoot {
        inline constexpr uintptr_t RaycastBoundDesc = 0x8ad1630; // unverified
        inline constexpr uintptr_t RaycastBoundFn = 0xb0; // unverified
        inline constexpr uintptr_t RaycastBoundFnRva = 0xa806b0; // verified
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad1630; // unverified
    }

    namespace global_State {
        inline constexpr uintptr_t mainthread = 0x408; // unverified
    }

    namespace lua_Page {
        inline constexpr uintptr_t blockSize = 0x24; // unverified
        inline constexpr uintptr_t data = 0x40; // unverified
        inline constexpr uintptr_t listnext = 0x8; // unverified
        inline constexpr uintptr_t pageSize = 0x20; // unverified
    }

    namespace lua_State {
        inline constexpr uintptr_t base = 0x50; // unverified
        inline constexpr uintptr_t ci = 0x80; // unverified
        inline constexpr uintptr_t global = 0x78; // unverified
        inline constexpr uintptr_t top = 0x48; // unverified
    }

    namespace skyesp {
        inline constexpr uintptr_t SkyEntry = 0x278; // derived
        inline constexpr uintptr_t SkyLoaded = 0x28d; // derived
        inline constexpr uintptr_t VisualEngineToRenderView = 0xc50; // derived
    }

}
