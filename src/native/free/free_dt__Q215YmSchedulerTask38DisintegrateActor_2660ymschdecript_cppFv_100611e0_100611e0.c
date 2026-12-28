/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100611e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0_100611e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmSchedulerTask_GetCaster_a_100611d0.h"

void free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d8;
    uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100611fcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100611fc;
    case 0x1006121eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006121e;
    case 0x1006122eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006122e;
    default: break;
    }
E_100611e0:
    xi_st32(self + (0), (uint32_t)(0x1032bce8u));
    xi_st32(self + (52), (uint32_t)(0x1032bcccu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (YmSchedulerTask_GetCaster_a(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
E_100611fc:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t3 = (YmSchedulerTask_GetCaster_a(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = xi_ld32(self + (124));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (92))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4));
        t7 = (*out_edx);
        d8 = (double)xi_ldf32(self + (124));
        if (d8 != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            edx = t7;
        }
        else
        {
            eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            edx = t7;
E_1006121e:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t9 = (YmSchedulerTask_GetCaster_a(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (80))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), 2u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_1006122e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t14 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t13, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
