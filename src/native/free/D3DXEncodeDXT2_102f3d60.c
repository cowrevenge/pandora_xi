/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3d60 */
#define XI_TYPED
#include "D3DXEncodeDXT2_102f3d60.h"
#include "EncodePremult_102f2279.h"

/* not converted yet: D3DXEncodeDXT3 */
#ifdef XI_JUDGE32
#include "D3DXEncodeDXT3_102f37b4.h"
#ifdef XI_STACK
#define D3DXEncodeDXT3(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) (D3DXEncodeDXT3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define D3DXEncodeDXT3(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) (D3DXEncodeDXT3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void D3DXEncodeDXT3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, ...);
#define D3DXEncodeDXT3(sp, ...) (D3DXEncodeDXT3)(__VA_ARGS__)
#endif
uint32_t D3DXEncodeDXT2(struct o_10003710_t3 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10111f10_t3 l_104;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    l_4.f_0 = in_ebp;
    *out_edx = in_edx;
    t1 = EncodePremult((struct o_10003710_v59 *)(&l_104), (struct o_10003710_v59 *)arg2, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_108.f_0 = (uintptr_t)(&l_104);
        l_10c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_104);
        *out_edx = edx;
        {
            l_104.f_0 = l_104.f_0;
            D3DXEncodeDXT3(-272, (uintptr_t)(&l_104), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, (uintptr_t)arg1, (uintptr_t)(&l_104));
            t4 = 0u;
        }
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)t4) < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            edx = t5;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef D3DXEncodeDXT3
#undef l_104
#undef l_108
#undef l_10c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXEncodeDXT2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DXEncodeDXT2((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
