/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100615b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_GetCaster_c_100615b0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#include "YmSchedulerTask_GetCaster_c_10061520.h"

uint32_t CMoSchedularTask_Interpret_step_GetCaster_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d4;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100615f7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100615f7;
    case 0x1006160fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006160f;
    default: break;
    }
E_100615b0:
    *out_eax = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(CMoSchedularTask_do_ctor_P12YmParentTask((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, arg1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    xi_st32(self + (124), (uint32_t)(arg4));
    xi_st32(self + (0), (uint32_t)(0x1032bd78u));
    xi_stf32(self + (128), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (52), (uint32_t)(0x1032bd5cu));
    xi_st8(self + (132), (uint8_t)((uint8_t)arg5));
    if ((uint8_t)arg5 == 0u)
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)arg5;
        edx = t2;
        goto L_1006160f;
    }
    eax = (t1 & 0xffffff00u) | (uint8_t)arg5;
    edx = t2;
E_100615f7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (YmSchedulerTask_GetCaster_c(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (1052))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (120), (float)((float)d4));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
L_1006160f: ;
E_1006160f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (YmSchedulerTask_GetCaster_c(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (1044))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (120), (float)((float)d6));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
