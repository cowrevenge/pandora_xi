/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d94a0 */
#define XI_TYPED
#include "ntGameInit_do_xiGetTickCount_100d94a0.h"
#include "xiGetTickCount_100d95d0.h"

uintptr_t ntGameInit_do_xiGetTickCount(struct o_10004f10_18 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10004ed0_0 l_8;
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
    uint32_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uint32_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (g_1048fdf8 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = g_1048fdf8;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_20.f_0 = (uintptr_t)arg1;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-36) xiGetTickCount(0u, (void *)arg1, &l_8, ebp, ebx, (uint32_t)edi, edx, esi, (struct o_10004f10_18 *)ebp, ebx, (uint32_t)edi, esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
            l_8.f_0 = 0u;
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
        if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
        {
            edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        if (((uint8_t)edx) == 0u)
        {
            goto L_100d9519;
        }
        if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
        {
            edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        if (((uint8_t)edx) != 0u)
        {
            ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
            esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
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

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_do_xiGetTickCount(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) ntGameInit_do_xiGetTickCount((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
