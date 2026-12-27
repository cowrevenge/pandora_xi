/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d5206 */
#define XI_TYPED
#include "D3DXLoadSurfaceFromResourceW_102d5206.h"
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_ctor_102e72fd.h"
#include "CD3DXResource_dtor_102e730a.h"

/* not converted yet: D3DXLoadSurfaceFromFileInMemory */
#ifdef XI_JUDGE32
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"
#ifdef XI_STACK
#define D3DXLoadSurfaceFromFileInMemory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(D3DXLoadSurfaceFromFileInMemory)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define D3DXLoadSurfaceFromFileInMemory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(D3DXLoadSurfaceFromFileInMemory)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t D3DXLoadSurfaceFromFileInMemory(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DXLoadSurfaceFromFileInMemory(sp, ...) (D3DXLoadSurfaceFromFileInMemory)(__VA_ARGS__)
#endif
uintptr_t D3DXLoadSurfaceFromResourceW(uintptr_t arg4, uint32_t arg5, struct o_102d51b0_2 *arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uintptr_t arg1, struct o_102d51b0_7 *arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n9194 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_38;
    uintptr_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    struct o_n9194 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = in_ebp;
    l_14 = in_esi;
    *out_edx = in_edx;
    (CD3DXResource_ctor((struct o_102e72fd_0 *)(&l_10)), 0u);
    t1 = (*out_edx);
    l_18 = 1u;
    l_1c = 1u;
    l_20 = arg5;
    l_24 = arg4;
    t2 = (XI_AT(40) CD3DXResource_Open(0u, (struct o_102e72fd_0 *)(&l_10), (uint32_t)arg4, arg5, 1u, 1u, eax, in_ebp, in_ebx, in_edi, t1, in_esi, (struct o_102e72fd_0 *)in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        l_18 = arg9;
        l_1c = arg8;
        l_20 = arg7;
        l_24 = (uintptr_t)arg6;
        t5 = *(&l_10.f_8);
        l_28 = t5;
        t6 = *(&l_10.f_4);
        l_2c = t6;
        l_30 = arg3;
        l_34 = (uintptr_t)arg2;
        l_38 = arg1;
        *out_edx = edx;
        t7 = ((uint32_t)D3DXLoadSurfaceFromFileInMemory(-60, arg1, (uintptr_t)arg2, arg3, t6, t5, (uintptr_t)arg6, arg7, arg8, arg9, 0u, in_ebp, 0u, 0u, edx, in_esi, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    (CD3DXResource_dtor((uintptr_t *)(&l_10)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
    return eax;
}

#undef D3DXLoadSurfaceFromFileInMemory
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadSurfaceFromResourceW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXLoadSurfaceFromResourceW((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102d51b0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_102d51b0_7 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
