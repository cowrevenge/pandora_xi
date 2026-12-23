/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450_10060450.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10060462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060462;
    case 0x1006046cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006046c;
    case 0x10060498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060498;
    case 0x100604a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100604a1;
    default: break;
    }
E_10060450:
    xi_st32(self + (0), (uint32_t)(0x1032b8e8u));
    if ((XI_GLOBAL(uint32_t, 0x1047bf20u)) == (uint32_t)(uintptr_t)(self))
    {
E_10060462:
        XI_GLOBAL(uint32_t, 0x1047bf20u) = (uint32_t)(0u);
;
    }
E_1006046c:
    t1 = xi_ld32(self + (60));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (812), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    d3 = (double)xi_ldf32(self + (76));
    xi_stf32(XI_PTR(unsigned char *, t2) + (816), (float)((float)d3));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_10060498:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t7 = (*out_edx);
        edx = t7;
    }
E_100604a1:
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
