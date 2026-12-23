/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_10060fd0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    uint32_t eax;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    xi_stf32(self + (116), (float)((float)d2));
    if (!(d2 < (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_10060ff8;
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_10060ff8: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6 & 0xffffff00u;
    return eax;
}
