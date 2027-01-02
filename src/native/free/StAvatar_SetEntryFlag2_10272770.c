/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272770 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_SetEntryFlag2_10272770.h"
#include "QfInvert_1027afd0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "vec4_copy_1027a720.h"

void StAvatar_SetEntryFlag2(uintptr_t arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edi;
    struct o_10272770_v14 *esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (arg1 != 0xffffffffu)
    {
        edi = arg1;
    }
    else
    {
        edi = g_1099b0f8;
    }
    if ((*(uint32_t *)(r_1099c514 + ((int32_t)((uint32_t)edi)) * XI_BY(20, 36))) & 1u)
    {
        eax = *(uint32_t *)(r_1099c514 + ((int32_t)((uint32_t)edi)) * XI_BY(20, 36));
        esi = (struct o_10272770_v14 *)((r_1099c514 + ((int32_t)((uint32_t)edi)) * XI_BY(20, 36)));
        if (arg2 != 0xffffffffu)
        {
            if (arg2 == 0u)
            {
                eax = (eax & 0xffffff00u) | (eax & 0xfdu);
            }
            else
            {
                eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 2u));
            }
        }
        else
        {
            eax = eax ^ 2u;
        }
        esi->f_0_4 = eax;
        if ((eax & 2u) != 0u)
        {
            t1 = (uintptr_t)((r_1099b1d0 + XI_BY(0x1d4, 0x378) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
            l_1c.f_0 = t1;
            l_20.f_0 = (uintptr_t)(&l_10);
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = t1;
            t2 = vec4_copy((struct o_1000f790_1 *)(&l_10), (struct o_1000f790_1 *)t1);
            t3 = (*out_edx);
            l_24.f_0 = (uintptr_t)(&l_10);
            {
                l_20.f_0 = (uintptr_t)(&l_10);
                l_1c.f_0 = l_1c.f_0;
                (XI_AT(-40) QfInvert(((void *)(*out_ecx)), (struct o_1005ed30_2 *)(&l_10), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t4 = (uintptr_t)((r_1099bcb4 + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)edi)) * XI_BY(124, 248)));
            l_28.f_0 = t4;
            l_2c.f_0 = (uintptr_t)(&l_10);
            l_30.f_0 = (uintptr_t)(&esi->a_4[0]);
            SqQuatMul_Mul((uintptr_t)(&esi->a_4[0]), (struct o_1005ed30_2 *)(&l_10), t4, pnx_callee_st, &pnx_callee_top, 0x27fu);
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryFlag2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) StAvatar_SetEntryFlag2((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
