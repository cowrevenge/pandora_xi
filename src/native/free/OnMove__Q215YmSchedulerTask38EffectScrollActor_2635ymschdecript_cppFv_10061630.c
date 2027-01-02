/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061630 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_10061630.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"
#include "YmSchedulerTask_GetCaster_c_10061520.h"
#include "free_CIfmod_103138fa_103138fa.h"

uint32_t OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv(uint32_t pnx_entry, struct o_10061630_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10061630_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10061630_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10061630_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10061530_v76 **t12;
    struct o_10061530_v76 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10061530_v76 **t8;
    struct o_10061530_v76 *t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10061639;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1006163d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10061642;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_8.f_0;
            goto E_10061667;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_10061677;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_1006167c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_1006168b;
        case 8:
            eax = (*out_eax);
            self = ((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_10061690;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_10061695;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_100616a4;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv((struct o_10061110_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t2 = (uintptr_t)((struct o_10061630_1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10061639:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10061642;
    }
E_1006163d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10061642:;
E_10061642:;
    *out_edx = edx;
    d4 = g_1032abc8;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)self->f_74) / ((double)self->f_80))) * xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)self->f_78))) + ((double)self->f_78));
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t6 = (XI_AT(-12) free_CIfmod_103138fa(reg_ebp, reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    x1 = d4;
    x0 = d5;
E_10061667:;
    if (self->f_84_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_84_1;
        loc_4_f = (double)((float)x1);
        goto L_10061690;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_84_1;
    loc_4_f = (double)((float)x1);
E_10061677:;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        t8 = ((struct o_10061530_v76 **)(XI_AT(-12) YmSchedulerTask_GetCaster_c((*out_eax), out_ecx, out_edx)));
    }
    eax = (uintptr_t)t8;
E_1006167c:;
    *out_eax = (uintptr_t)((struct o_10061530_v76 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10061530_v76 **)eax));
    t9 = *((struct o_10061530_v76 **)eax);
    t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_418, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10061530_v76 **)eax), (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(loc_4_f));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1006168b:;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (uint32_t)eax & 0xffffff00u;
L_10061690:;
E_10061690:;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        t12 = ((struct o_10061530_v76 **)(XI_AT(-12) YmSchedulerTask_GetCaster_c((*out_eax), out_ecx, out_edx)));
    }
    eax = (uintptr_t)t12;
E_10061695:;
    *out_eax = (uintptr_t)((struct o_10061530_v76 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10061530_v76 **)eax));
    t13 = *((struct o_10061530_v76 **)eax);
    t14 = XI_CALL_AT(-8, (uintptr_t)t13->f_410, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10061530_v76 **)eax), (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(loc_4_f));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100616a4:;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv(((a0) == 0x10061639u ? 1u : (a0) == 0x1006163du ? 2u : (a0) == 0x10061642u ? 3u : (a0) == 0x10061667u ? 4u : (a0) == 0x10061677u ? 5u : (a0) == 0x1006167cu ? 6u : (a0) == 0x1006168bu ? 7u : (a0) == 0x10061690u ? 8u : (a0) == 0x10061695u ? 9u : (a0) == 0x100616a4u ? 10u : 0u), (struct o_10061630_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10061630_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
