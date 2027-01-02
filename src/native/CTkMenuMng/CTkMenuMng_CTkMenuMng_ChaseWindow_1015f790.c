/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f790 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uintptr_t CTkMenuMng_CTkMenuMng_ChaseWindow(uint32_t pnx_entry, uintptr_t arg1, struct o_1015f790_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10003710_t3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    uint16_t l_18;
    uint16_t l_16;
    struct o_10008020_v122 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_1015f790_v151 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7a6;
        case 2:
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7af;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7bb;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7c6;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7cf;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7d8;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7dd;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7ee;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f7f7;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f85e;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f865;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f869;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f87e;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f893;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f89f;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f8a6;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f8a8;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f8ad;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1015f8b2;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1015f8c6;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1015f8d8;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1015f8e3;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if ((*((struct o_1015f790_9 **)arg1)) == 0)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
    edi = (uintptr_t)(*((struct o_1015f790_9 **)arg1));
E_1015f7a6:;
    if (((struct o_1015f790_v97 *)edi)->f_8 == 0)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
E_1015f7af:;
    if (arg2 == 0)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
E_1015f7bb:;
    if (arg2->f_c == 0)
    {
        eax = arg2->f_c;
        goto L_1015f8e3;
    }
    eax = arg2->f_c;
E_1015f7c6:;
    if (((struct o_1000f790_v123 *)eax)->f_8 == 0)
    {
        goto L_1015f8e3;
    }
E_1015f7cf:;
    if (g_105781cc == 0)
    {
        eax = g_105781cc;
        edx = in_edx;
        goto L_1015f7ee;
    }
    eax = g_105781cc;
E_1015f7d8:;
    if (((struct o_1015f790_v106 *)eax)->f_48 == 0u)
    {
        edx = in_edx;
        goto L_1015f7ee;
    }
E_1015f7dd:;
    l_28.f_0 = 0u;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1015f8e3;
    }
    eax = t1;
    edx = t2;
L_1015f7ee:;
E_1015f7ee:;
    if (((struct o_1015f790_v97 *)edi)->f_8 == (uintptr_t)arg2)
    {
        goto L_1015f8e3;
    }
E_1015f7f7:;
    l_28.f_0 = in_ebp;
    l_10 = (uint16_t)0u;
    l_e = (uint16_t)0u;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    l_18 = (uint16_t)0u;
    l_16 = (uint16_t)0u;
    l_14.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    l_2c.f_0 = (uintptr_t)(&l_10);
    t3 = (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1015f790_9 *)edi)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)arg2, (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    t5 = arg2->f_c0;
    l_4.f_0 = t5;
    t6 = arg2->f_bc;
    l_8.f_0 = t6;
    *out_eax = t6;
    t7 = l_18;
    t8 = ((struct o_1015f790_v151 *)(XI_AT(-44) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)((struct o_1015f790_9 *)edi)->f_8, (*out_eax), (uintptr_t)((struct o_1015f790_9 *)edi)->f_8, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    if (t8 == 0)
    {
        ebp = (uint32_t)((int16_t)t7);
        goto L_1015f87e;
    }
    eax = (uintptr_t)t8;
    ebp = (uint32_t)((int16_t)t7);
E_1015f85e:;
    if (((struct o_1015f790_v155 *)eax)->f_44 == 2u)
    {
        goto L_1015f869;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1015f790_v155 *)eax)->f_44;
E_1015f865:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1015f87e;
    }
L_1015f869:;
E_1015f869:;
    eax = (uint32_t)((int16_t)l_a);
    edx = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2))));
    edi = (((uint32_t)((int16_t)l_a)) + ((uint32_t)((int16_t)l_16))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)))));
L_1015f893:;
E_1015f893:;
    if ((*((uint16_t *)((unsigned char *)&l_8.f_0 + 2))) == (*((uint16_t *)((unsigned char *)&l_4.f_0 + 2))))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&l_8.f_0 + 2)));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&l_8.f_0 + 2)));
    E_1015f89f:;
        if (((int32_t)edi) >= ((int16_t)eax))
        {
            eax = (uint32_t)((int16_t)eax);
        }
        else
        {
            eax = (uint32_t)((int16_t)eax);
        E_1015f8a6:;
            edi = eax;
        }
    }
E_1015f8a8:;
    if (((int32_t)edi) < 16)
    {
    E_1015f8ad:;
        edi = 0x10u;
    }
E_1015f8b2:;
    l_2c.f_0 = edi;
    l_30.f_0 = ebp;
    t9 = (XI_AT(-52) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)arg2, ebp, edi, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (arg2->f_88 == 0)
    {
        eax = t9;
        ebp = l_28.f_0;
    }
    else
    {
        ebp = l_28.f_0;
        esi = (uintptr_t)arg2->f_88;
    E_1015f8c6:;
        t10 = (uint32_t)((int16_t)(l_14.f_0_4 - 8u));
        ((struct o_100033c0_v18 *)esi)->f_0 = t10;
        ((struct o_100033c0_v18 *)esi)->f_4 = (uint32_t)((uint32_t)((int16_t)edi));
        eax = (uint32_t)((int16_t)edi);
    }
E_1015f8d8:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015f87e:;
E_1015f87e:;
    eax = (uint32_t)((int16_t)l_16);
    edx = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2))));
    edi = ((((uint32_t)((int16_t)l_e)) + ((uint32_t)((int16_t)l_16))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)))))) - 2u;
    goto L_1015f893;
L_1015f8e3:;
E_1015f8e3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_16
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_ChaseWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkMenuMng_CTkMenuMng_ChaseWindow(((a0) == 0x1015f7a6u ? 1u : (a0) == 0x1015f7afu ? 2u : (a0) == 0x1015f7bbu ? 3u : (a0) == 0x1015f7c6u ? 4u : (a0) == 0x1015f7cfu ? 5u : (a0) == 0x1015f7d8u ? 6u : (a0) == 0x1015f7ddu ? 7u : (a0) == 0x1015f7eeu ? 8u : (a0) == 0x1015f7f7u ? 9u : (a0) == 0x1015f85eu ? 10u : (a0) == 0x1015f865u ? 11u : (a0) == 0x1015f869u ? 12u : (a0) == 0x1015f87eu ? 13u : (a0) == 0x1015f893u ? 14u : (a0) == 0x1015f89fu ? 15u : (a0) == 0x1015f8a6u ? 16u : (a0) == 0x1015f8a8u ? 17u : (a0) == 0x1015f8adu ? 18u : (a0) == 0x1015f8b2u ? 19u : (a0) == 0x1015f8c6u ? 20u : (a0) == 0x1015f8d8u ? 21u : (a0) == 0x1015f8e3u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1015f790_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10003710_t3 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
