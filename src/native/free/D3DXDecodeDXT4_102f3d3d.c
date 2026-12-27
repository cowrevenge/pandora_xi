/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3d3d */
#define XI_TYPED
#include "D3DXDecodeDXT4_102f3d3d.h"

/* not converted yet: DecodePremult */
#ifdef XI_JUDGE32
#include "DecodePremult_102f21fb.h"
#define DecodePremult(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(DecodePremult)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5)))
#else
extern uintptr_t DecodePremult(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: D3DXDecodeDXT5 */
#ifdef XI_JUDGE32
#include "D3DXDecodeDXT5_102f3660.h"
#define D3DXDecodeDXT5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(D3DXDecodeDXT5)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t D3DXDecodeDXT5(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t D3DXDecodeDXT4(struct x_KzFQuat *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((uint32_t)D3DXDecodeDXT5(0x0u, (uintptr_t)arg1, arg2, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_esi, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        t3 = ((uint32_t)DecodePremult((uintptr_t)arg1, eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u));
        t4 = (uint32_t)(*out_edx);
        if (((int32_t)t3) < 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            edx = t4;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXDecodeDXT4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) D3DXDecodeDXT4((struct x_KzFQuat *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
