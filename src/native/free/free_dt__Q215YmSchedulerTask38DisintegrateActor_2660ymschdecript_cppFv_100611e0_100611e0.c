/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100611e0 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0_100611e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: YmSchedulerTask_GetCaster_a */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_a_100611d0.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_GetCaster_a(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_a(sp, ...) (YmSchedulerTask_GetCaster_a)(__VA_ARGS__)
#endif
void free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(uint32_t pnx_entry, struct o_100611e0_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100611e0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    double d8;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100611fc;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006121e;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1006122e;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_1032bce8;
    self->f_34 = (uintptr_t)c_1032bccc;
    *out_edx = in_edx;
    {
        reg_ecx = (uintptr_t)self;
        t1 = YmSchedulerTask_GetCaster_a(-12, (*out_eax), &reg_ecx, out_edx);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_100611fc:;
        *out_eax = eax;
        {
            reg_ecx = (uintptr_t)self;
            t3 = ((uintptr_t *)YmSchedulerTask_GetCaster_a(-12, (*out_eax), &reg_ecx, out_edx));
        }
        t4 = *(uint32_t *)&self->f_7c;
        *out_edx = *t3;
        t5 = *t3;
        t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_100611e0_v23 *)t5)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)t4);
        t7 = (*out_edx);
        d8 = (double)self->f_7c;
        if (d8 != ((double)g_103295d8))
        {
            eax = ((uint32_t)t6 & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            edx = t7;
        }
        else
        {
            eax = ((uint32_t)t6 & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            edx = t7;
        E_1006121e:;
            *out_eax = (uint32_t)eax;
            {
                reg_ecx = (uintptr_t)self;
                t9 = ((uintptr_t *)YmSchedulerTask_GetCaster_a(-12, (*out_eax), &reg_ecx, out_edx));
            }
            *out_edx = *t9;
            t10 = *t9;
            t11 = XI_CALL_AT(-8, (uintptr_t)((struct o_10055780_v100 *)t10)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 1u, (uintptr_t)2u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_1006122e:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    {
        *out_edx = t14;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t13, out_edx));
    }
    return;
}

#undef YmSchedulerTask_GetCaster_a
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(((a0) == 0x100611fcu ? 1u : (a0) == 0x1006121eu ? 2u : (a0) == 0x1006122eu ? 3u : 0u), (struct o_100611e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_100611e0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
