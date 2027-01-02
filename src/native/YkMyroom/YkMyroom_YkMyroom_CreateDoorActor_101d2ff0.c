/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_CreateDoorActor_101d2ff0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDoorActor_SetDoor_100acba0.h"
#include "XiDoorActor_XiDoorActor_get_door_position_100ad010.h"
#include "XiDoorActor_ctor_100ac8e0.h"
#include "YkMyroom_YkMyroom_ReleaseObject38_101d30b0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"

void YkMyroom_YkMyroom_CreateDoorActor(uint32_t pnx_entry, struct o_101d2ff0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101d2cc0_v262 *machine_edi, struct o_101d2ff0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100ad010_0 *)(uintptr_t)(xi_my + (-16)))
#else
    _Alignas(16) unsigned char xi_block[4432];
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_10 (*(struct o_100ad010_0 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_101d2ff0_v30 *t1;
    uintptr_t t10;
    struct o_101d2ff0_v92 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101d2cc0_v262 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101d301c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101d3025;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101d3027;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101d3051;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101d305e;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0u;
    l_20.f_0 = 4u;
    l_24.f_0 = 0x894u;
    *out_edx = in_edx;
    t1 = ((struct o_101d2ff0_v30 *)(XI_AT(-40) Mem_AllocFromArea(((void *)(*out_ecx)), 0x894u, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        edx = t4;
    E_101d3025:;
        eax = 0u;
    }
    else
    {
        eax = t3;
        edx = t4;
        edi = (uintptr_t)t1;
    E_101d301c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t5 = ((XI_AT(-28) XiDoorActor_ctor((struct o_100ac8e0_0 *)((struct o_101d2cc0_v262 *)edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101d2cc0_v262 *)pnx_callee_eax));
        }
        t6 = (*out_edx);
        eax = (uintptr_t)t5;
        edx = t6;
    }
E_101d3027:;
    l_1c.f_0 = 0x3032375fu;
    self->f_38 = (struct o_101d2ff0_v92 *)((struct o_101d2cc0_v262 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) XiDoorActor_SetDoor(0u, (struct o_100acba0_1 *)((struct o_101d2cc0_v262 *)eax), (struct o_10004ed0_0 *)(uintptr_t)0x3032375fu, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100acba0_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_1c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_10.p_8));
    l_20.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_10.p_4));
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(((struct o_10001520_v178 *)&l_10.p_8));
    *out_edx = (uintptr_t)(&l_10);
    t7 = (XiDoorActor_XiDoorActor_get_door_position(&l_10, (struct o_100013c0_t3 *)(((struct o_10001520_v178 *)&l_10.p_4)), (struct o_100013c0_t3 *)(((struct o_10001520_v178 *)&l_10.p_8)), 0u, (*out_eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        goto L_101d305e;
    }
    eax = t7;
    edx = t8;
E_101d3051:;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        YkMyroom_YkMyroom_ReleaseObject38((struct o_101d30b0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
L_101d305e:;
E_101d305e:;
    t9 = *((uintptr_t *)&g_104e1958.a_0[0].p_250);
    self->f_38->f_78 = t9;
    l_1c.f_0 = (uintptr_t)(&l_10);
    t10 = (uintptr_t)(&self->f_38->a_0[13]);
    l_20.f_0 = t10;
    t11 = self->f_38;
    fn_10026e90((struct o_10026e90_0 *)t10, (struct o_10026e90_1 *)(&l_10), out_edx);
    t11->f_c0_1 = (uint8_t)1u;
    t12 = (uintptr_t)self->f_4;
    t11->f_70 = t12;
    self->f_4->f_a0 = (uintptr_t)t11;
    t13 = (self->f_4->f_130 & 0xffffff00u) | ((uint8_t)(self->f_4->f_130 | 8u));
    t14 = l_18.f_0;
    self->f_4->f_130 = t13;
    *out_esi = l_14.f_0;
    *out_edi = t14;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_CreateDoorActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a16) YkMyroom_YkMyroom_CreateDoorActor(((a0) == 0x101d301cu ? 1u : (a0) == 0x101d3025u ? 2u : (a0) == 0x101d3027u ? 3u : (a0) == 0x101d3051u ? 4u : (a0) == 0x101d305eu ? 5u : 0u), (struct o_101d2ff0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_101d2cc0_v262 *)(uintptr_t)(a14), (struct o_101d2ff0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
