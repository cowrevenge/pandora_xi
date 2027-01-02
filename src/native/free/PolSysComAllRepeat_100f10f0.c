/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f10f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "PolSysComAllRepeat_100f10f0.h"
#include "NetCellFont_StepBitGuardedTask_100f1160.h"
#include "POL_ComClear_100f10c0.h"

uintptr_t PolSysComAllRepeat(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100f10f0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100f10fc;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100f1100;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1104;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1115;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1122;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1129;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1137;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1140;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f1141;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f114c;
        default:
            break;
    }
    if (g_104df774 != 0)
    {
        goto L_100f1100;
    }
E_100f10fc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100f1100:;
E_100f1100:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
    edi = 0u;
L_100f1104:;
E_100f1104:;
    if (((struct o_n22099 *)g_104df774)->a_5[(int32_t)((uint32_t)edi)] != 0u)
    {
        eax = ((uint32_t)g_104df774 & 0xffffff00u) | ((struct o_n22099 *)g_104df774)->a_5[(int32_t)((uint32_t)edi)];
        esi = (uintptr_t)(((unsigned char *)g_104df774 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi))));
    E_100f1115:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t1 = (XI_AT(-20) NetCellFont_StepBitGuardedTask(((void *)(*out_ecx)), (struct o_100f1160_1 *)((struct o_100f10f0_v70 *)esi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t2 = ((void *)(*out_ecx));
        t3 = (*out_edx);
        if (t1 == 0)
        {
            ecx = (uintptr_t)t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
        E_100f1122:;
            if (((struct o_100f10f0_v80 *)esi)->f_4 == 0)
            {
                ecx = (uintptr_t)((struct o_100f10f0_v80 *)esi)->f_4;
                goto L_100f1137;
            }
            ecx = (uintptr_t)((struct o_100f10f0_v80 *)esi)->f_4;
        E_100f1129:;
            t4 = ((struct o_100f10f0_v83 *)esi)->f_1c;
            *out_eax = eax;
            *out_edx = t4;
            t5 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)t4);
            t6 = ((void *)(*out_ecx));
            t7 = (*out_edx);
            if (((uint8_t)t5) != 0u)
            {
                ecx = (uintptr_t)t6;
                edx = t7;
                goto L_100f1140;
            }
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        L_100f1137:;
        E_100f1137:;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            POL_ComClear((struct o_100f10c0_0 *)((struct o_100f10f0_v70 *)esi));
            t8 = ((void *)(*out_ecx));
            t9 = (*out_edx);
            ecx = (uintptr_t)t8;
            edx = t9;
        }
    L_100f1140:;
    E_100f1140:;
        ebx = (uint32_t)ebx + 1u;
    }
E_100f1141:;
    if (((int32_t)((uint32_t)edi + 0x2cu)) < 528)
    {
        edi = (uint32_t)edi + 0x2cu;
        goto L_100f1104;
    }
E_100f114c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ebx;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolSysComAllRepeat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) PolSysComAllRepeat(((a0) == 0x100f10fcu ? 1u : (a0) == 0x100f1100u ? 2u : (a0) == 0x100f1104u ? 3u : (a0) == 0x100f1115u ? 4u : (a0) == 0x100f1122u ? 5u : (a0) == 0x100f1129u ? 6u : (a0) == 0x100f1137u ? 7u : (a0) == 0x100f1140u ? 8u : (a0) == 0x100f1141u ? 9u : (a0) == 0x100f114cu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100f10f0_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
