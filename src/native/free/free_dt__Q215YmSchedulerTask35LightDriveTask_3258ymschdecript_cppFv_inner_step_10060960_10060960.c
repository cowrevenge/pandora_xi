/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960_10060960.h"
#include "CMoTask_Destructor_100747c0.h"

void free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;
    t1 = xi_ld8(self + (72));
    xi_st32(self + (0), (uint32_t)(0x1032bb80u));
    if ((uint8_t)t1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        x0 = (double)xi_ldf32(self + (64));
        goto L_1006097e;
    }
    x0 = (double)xi_ldf32(self + (64));
    t2 = xi_ld32(self + (68));
    xi_stf32(XI_PTR(unsigned char *, t2) + (420), (float)((float)x0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t2, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1006097e: ;
    t3 = xi_ld32(self + (68));
    xi_stf32(XI_PTR(unsigned char *, t3) + (424), (float)((float)x0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t3;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
