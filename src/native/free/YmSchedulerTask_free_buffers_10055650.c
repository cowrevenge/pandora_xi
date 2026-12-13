/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_free_buffers_10055650.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "operator_delete_10311bf0.h"

void YmSchedulerTask_free_buffers(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        t1 = in_ecx;
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = operator_delete(eax, in_eax);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if (xi_ld32(self + (0)) != 0u)
    {
        esi = xi_ld32(self + (0));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, esi), eax, esi, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        operator_delete(esi, in_eax);
    }
    return;
}
