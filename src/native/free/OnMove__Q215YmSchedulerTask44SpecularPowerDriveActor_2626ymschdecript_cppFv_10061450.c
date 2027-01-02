/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061450 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv_10061450.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"
#include "YmSchedulerTask_GetCaster_b_10061370.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv(uint32_t pnx_entry, struct o_100612b0_1 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1002d340_16 *machine_edi, struct o_100612b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100612b0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100612b0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_1002d340_16 **t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1002d340_16 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10061459;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1006145d;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10061462;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10061488;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10061495;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1006149b;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv((struct o_10061110_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10061459:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10061462;
    }
E_1006145d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10061462:;
E_10061462:;
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)self->f_74) / ((double)self->f_80))) * xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)self->f_78))) + ((double)self->f_78)));
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)self;
        t4 = ((struct o_1002d340_16 **)(XI_AT(-16) YmSchedulerTask_GetCaster_b((uintptr_t)self, out_ecx, out_edx)));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    loc_4_f = d3;
E_10061488:;
    *out_edx = edx;
    t7 = *((struct o_1002d340_16 **)eax);
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (uint32_t)(*out_edx);
    edx = t9;
    esi = (uintptr_t)((struct o_1002d340_16 **)eax);
    eax = t8;
    edi = (uintptr_t)t7;
E_10061495:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XI_CALL_AT(-12, (uintptr_t)((struct o_1002a3b0_v535 *)edi)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1006149b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv(((a0) == 0x10061459u ? 1u : (a0) == 0x1006145du ? 2u : (a0) == 0x10061462u ? 3u : (a0) == 0x10061488u ? 4u : (a0) == 0x10061495u ? 5u : (a0) == 0x1006149bu ? 6u : 0u), (struct o_100612b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1002d340_16 *)(uintptr_t)(a5), (struct o_100612b0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
