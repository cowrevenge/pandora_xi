/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_GetCaster_a_10061240.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#include "YmSchedulerTask_GetCaster_a_100611d0.h"

uint32_t CMoSchedularTask_Interpret_step_GetCaster_a(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d9;
    uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CMoSchedularTask_do_ctor_P12YmParentTask((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, arg1, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032bce8u));
    xi_st32(self + (52), (uint32_t)(0x1032bcccu));
    xi_stf32(self + (128), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (124), (uint32_t)(arg4));
    *out_eax = arg4;
    *out_edx = t1;
    t2 = (YmSchedulerTask_GetCaster_a(eax, (pnx_sp0_src - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (YmSchedulerTask_GetCaster_a(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (76))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), 2u);
        t7 = (*out_edx);
        t8 = (YmSchedulerTask_GetCaster_a(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, t8) + (1860));
        xi_stf32(self + (120), (float)((float)d9));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
