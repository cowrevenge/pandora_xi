/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a270 */
#define XI_TYPED
#include "SqmdModel_FreeItems_1027a270.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

uint32_t SqmdModel_FreeItems(uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_1027a270_v11 *t1;
    uintptr_t t2;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (((int32_t)(((struct o_1027a270_3 *)arg_0x4)->f_68 - 1u)) < 0)
    {
        edi = (uintptr_t)((struct o_1027a270_3 *)arg_0x4);
        goto L_1027a2b3;
    }
    esi = ((struct o_1027a270_3 *)arg_0x4)->f_68 - 1u;
    edi = (uintptr_t)((struct o_1027a270_3 *)arg_0x4);
L_1027a27c:;
    if ((((struct o_1027a270_3 *)edi)->f_64[(int32_t)esi] >> 8u) & 1u)
    {
        t1 = ((struct o_1027a270_3 *)edi)->f_60[(int32_t)esi];
        t2 = (uintptr_t)((struct o_1027a270_3 *)edi)->f_60;
        arg_0x4 = (uintptr_t)t1;
        if (t1->f_0 != 0x70004u)
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            l_c.f_0 = (uintptr_t)(&arg_at_4);
            (XI_AT(-16) SqObject_Release(reg_edx, (uintptr_t)(&arg_at_4), &reg_ecx, &reg_edx));
            ((struct o_1027a270_3 *)edi)->f_60[(int32_t)esi] = 0;
        }
    }
    if (((int32_t)(esi - 1u)) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a27c;
    }
L_1027a2b3:;
    if (((int32_t)(((struct o_1027a270_v22 *)edi)->f_68 - 1u)) < 0)
    {
        goto L_1027a307;
    }
    esi = ((struct o_1027a270_v22 *)edi)->f_68 - 1u;
L_1027a2b9:;
    if (((struct o_1027a270_v22 *)edi)->f_60[(int32_t)esi] != 0)
    {
        eax = (uintptr_t)((struct o_1027a270_v22 *)edi)->f_60[(int32_t)esi];
        if ((((struct o_1027a270_v22 *)edi)->f_64[(int32_t)esi] >> 8u) & 1u)
        {
            ecx = ((struct o_1027a270_v22 *)edi)->f_64[(int32_t)esi];
            edx = (uintptr_t)((struct o_1027a270_v22 *)edi)->f_64;
            if (((struct o_1027a270_v11 *)eax)->f_0 == 0x70004u)
            {
                arg_0x4 = (uintptr_t)((struct o_1027a270_v11 *)eax);
                if ((((struct o_1027a270_v11 *)eax)->f_20 & 8u) == 0u)
                {
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1027a270_v11 *)eax)->f_20;
                    l_c.f_0 = (uintptr_t)(&arg_at_4);
                    (XI_AT(-16) SqObject_Release(reg_edx, (uintptr_t)(&arg_at_4), &reg_ecx, &reg_edx));
                }
                else
                {
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1027a270_v11 *)eax)->f_20;
                    l_c.f_0 = 0x848u;
                    l_10.f_0 = (uintptr_t)(&g_103b37ec);
                    l_14.f_0 = (uintptr_t)((struct o_1027a270_v11 *)eax);
                    (XI_AT(-24) sqMemFree((uintptr_t)((struct o_1027a270_v11 *)eax), (uintptr_t)(&g_103b37ec), 0x848u, 0u, &pnx_callee_eax, &reg_ecx, &reg_edx));
                }
            }
        }
    }
    if (((int32_t)(esi - 1u)) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a2b9;
    }
L_1027a307:;
    return reg_eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_FreeItems(a0, a1, a2, a3) (XI_SP(a2) SqmdModel_FreeItems((a0), (a1), (uintptr_t)(uintptr_t)(a3)))
