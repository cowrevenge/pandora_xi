/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d94a0 */
#define XI_TYPED
#include "ntGameInit_do_xiGetTickCount_100d94a0.h"

/* not converted yet: xiGetTickCount */
#ifdef XI_JUDGE32
#include "xiGetTickCount_100d95d0.h"
#ifdef XI_STACK
#define xiGetTickCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(xiGetTickCount)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define xiGetTickCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(xiGetTickCount)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t xiGetTickCount(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define xiGetTickCount(sp, ...) (xiGetTickCount)(__VA_ARGS__)
#endif
uintptr_t ntGameInit_do_xiGetTickCount(struct o_10004f10_18 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uint32_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t2;
    l_c = in_ebx;
    l_10 = in_ebp;
    l_14 = in_esi;
    l_18 = in_edi;
    if (g_1048fdf8 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = g_1048fdf8;
        l_1c = (uintptr_t)(&l_8);
        l_20 = (uintptr_t)arg1;
        *out_edx = in_edx;
        t1 = xiGetTickCount(-36, 0x0u, (uintptr_t)arg1, (uintptr_t)(&l_8), ebp, ebx, edi, edx, (uint32_t)esi, ebp, ebx, edi, (uint32_t)esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (uint32_t)(*out_edx);
        if (t1 == 1u)
        {
            edx = t2;
            esi = ecx;
        }
        else
        {
            edx = t2;
            esi = ecx;
            l_8 = 0u;
            loc_8 = 0u;
        }
        l_4 = 0u;
        ebx = in_ebx;
        edi = (uint32_t)esi + 0x19cu;
        loc_4 = 0u;
    L_100d94e6:;
        if (((uint32_t *)edi)[-8] == 0u)
        {
            eax = 0u;
            goto L_100d9538;
        }
        ebp = ((uint32_t *)edi)[-8];
        ecx = (uintptr_t)arg1;
        esi = (uintptr_t)(((uint32_t *)edi) + (-49));
    L_100d94f9:;
        if (((struct o_100024f0_v25 *)ecx)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
        {
            edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
            cf = ((struct o_100024f0_v25 *)ecx)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        if (((uint8_t)edx) == 0u)
        {
            goto L_100d9519;
        }
        if (((struct o_100024f0_v25 *)ecx)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
        {
            edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
            cf = ((struct o_100024f0_v25 *)ecx)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        if (((uint8_t)edx) != 0u)
        {
            ecx = (uintptr_t)((((struct o_100024f0_v25 *)ecx) + (1)));
            esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
            goto L_100d94f9;
        }
    L_100d9519:;
        ecx = 0u;
    L_100d9522:;
        if (((uint32_t)ecx) == 0u)
        {
            goto L_100d9532;
        }
        if (loc_8 == 0u)
        {
            eax = 0u;
            goto L_100d9538;
        }
        ecx = loc_8;
        if (((uint32_t)ecx) != ((uint32_t)ebp))
        {
            eax = 0u;
            goto L_100d9538;
        }
    L_100d9532:;
        if (((uint32_t *)edi) != 0)
        {
            eax = (uintptr_t)((uint32_t *)edi);
            goto L_100d954c;
        }
        eax = (uintptr_t)((uint32_t *)edi);
    L_100d9538:;
        l_4 = (uint32_t)(loc_4 + 1u);
        if (((int32_t)(loc_4 + 1u)) < 64)
        {
            edi = (uintptr_t)(((uint32_t *)edi) + (53));
            loc_4 = loc_4 + 1u;
            goto L_100d94e6;
        }
    }
L_100d954c:;
    *out_edx = edx;
    return eax;
L_100d951d:;
    ecx = ((-cf) + 1u) - cf;
    goto L_100d9522;
    return eax;
}

#undef xiGetTickCount
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_do_xiGetTickCount(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) ntGameInit_do_xiGetTickCount((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
