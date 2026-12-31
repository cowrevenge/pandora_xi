/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_End_shared_step_10253480.h"
#include "operator_delete_10311bf0.h"

void XiInfo_End_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)arg1 <= 3)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
        xi_st8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u), (uint8_t)(0u));
        if (t1 == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = operator_delete(eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u), (uint32_t)(0u));
            ecx = t2;
            edx = t3;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            xi_st32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u), (uint32_t)(0u));
        }
    }
    return;
}
