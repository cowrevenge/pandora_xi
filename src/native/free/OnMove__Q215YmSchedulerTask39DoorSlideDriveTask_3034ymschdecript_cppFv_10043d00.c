/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043d00 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv_10043d00.h"
#include "XiDoorActor_SetDoorSlide_100acea0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(uint32_t pnx_entry, struct o_10043d00_1 *self, uintptr_t in_eax, struct o_10043d00_1 *in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10043d00_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100c63d0_v5265 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d1;
    double d10;
    double d3;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10043d00_2 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    struct o_10037730_v6 *t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = in_edx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10043d24;
        case 2:
            eax = in_eax;
            edx = in_edx;
            goto E_10043d2d;
        case 3:
            eax = in_eax;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10043d34;
        case 4:
            eax = in_eax;
            edx = in_edx;
            self = machine_esi;
            goto E_10043d8f;
        case 5:
            eax = in_eax;
            edx = in_edx;
            goto E_10043d9f;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    d1 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_74 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        goto L_10043d34;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
    x0 = d1;
E_10043d24:;
    l_14.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10043d2d:;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10043d34:;
E_10043d34:;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_8c) - ((double)self->f_80)) * xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)))) + ((double)self->f_80));
    d8 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)));
    l_c.f_0 = (float)((float)((double)((float)d7)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_90) - ((double)self->f_84)) * d8) + ((double)self->f_84));
    ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_94) - ((double)self->f_88)) * d8) + ((double)self->f_88));
    ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = (float)((float)((double)((float)d10)));
    *out_eax = eax;
    t11 = ((struct o_10043d00_2 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
    eax = (uintptr_t)t11;
E_10043d8f:;
    l_14.f_0 = (uintptr_t)(&l_c);
    t12 = self->f_7c;
    l_18.f_0 = t12;
    *out_eax = (uintptr_t)((struct o_10043d00_2 *)eax);
    *out_edx = t12;
    t13 = ((XI_AT(-28) XiDoorActor_SetDoorSlide_100acea0((struct o_100acea0_0 *)((struct o_10043d00_2 *)eax), t12, (uintptr_t)(&l_c), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
E_10043d9f:;
    *out_esi = l_10.f_0;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a14) OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(((a0) == 0x10043d24u ? 1u : (a0) == 0x10043d2du ? 2u : (a0) == 0x10043d34u ? 3u : (a0) == 0x10043d8fu ? 4u : (a0) == 0x10043d9fu ? 5u : 0u), (struct o_10043d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10043d00_1 *)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10043d00_1 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
