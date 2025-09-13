#pragma once

#include <d3d11.h>
#include <d3dx11.h>
#include <d3dcompiler.h>
#include <DirectXMath.h>
#include "display.hpp"

using namespace DirectX;

//--------------------------------------------------------------------------------------
// structure for vertex buffer
//--------------------------------------------------------------------------------------
struct SimpleVertex
{
	XMFLOAT3 Pos;
	XMFLOAT3 Normal;
};

struct ConstantBuffer
{
	XMMATRIX mWorld;
	XMMATRIX mView;
	XMMATRIX mProjection;
	XMFLOAT4 vLightDir[2];
	XMFLOAT4 vLightColor[2];
	XMFLOAT4 vOutputColor;
};


//--------------------------------------------------------------------------------------
// Global Variables for Direct3D
//--------------------------------------------------------------------------------------

extern D3D_DRIVER_TYPE			g_driverType;
extern D3D_FEATURE_LEVEL		g_featureLevel;
extern ID3D11Device*			g_pd3dDevice;			// 장치를 가리키는 포인터
extern ID3D11DeviceContext*		g_pImmediateContext;	// 장치 컨텍스트를 가리키는 포인터
extern IDXGISwapChain*			g_pSwapChain;			// 스왑 체인을 가리키는 포인터
extern ID3D11RenderTargetView*	g_pRenderTargetView;	// 렌더 타겟 뷰를 가리키는 포인터
extern ID3D11Texture2D*			g_pDepthStencil;
extern ID3D11DepthStencilView*	g_pDepthStencilView;

extern ID3D11VertexShader*		g_pVertexShader;
extern ID3D11PixelShader*		g_pPixelShader;
extern ID3D11PixelShader*		g_pPixelShaderSolid;
extern ID3D11InputLayout*		g_pVertexLayout;
extern ID3D11Buffer*			g_pVertexBuffer;
extern ID3D11Buffer*			g_pIndexBuffer;			// 인덱스 버퍼를 가리키는 포인터
extern ID3D11Buffer*			g_pConstantBuffer;		// 상수 버퍼를 가리키는 포인터

extern XMMATRIX                g_World;
extern XMMATRIX                g_View;
extern XMMATRIX                g_Projection;

HRESULT	CompileShaderFromFile(	// Helper for compiling shaders with D3DX11
	WCHAR* szFileName,
	LPCSTR szEntryPoint,
	LPCSTR szShaderModel,
	ID3DBlob** ppBlobOut
);
HRESULT	InitDevice();		// Create Direct3D device and swap chain
void	CleanupDevice();	// Clean up the objects we've created
void	Render();			// Render the frame