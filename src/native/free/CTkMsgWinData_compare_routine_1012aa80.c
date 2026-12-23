/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012aa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_compare_routine_1012aa80.h"

void CTkMsgWinData_compare_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        if ((uint32_t)(int16_t)arg2 == 1u)
        {
            xi_st16(self + (28), (uint16_t)(1u));
        }
        else
        {
            if ((uint32_t)(int16_t)arg2 == 2u)
            {
                xi_st16(self + (28), (uint16_t)(2u));
            }
        }
    }
    else
    {
        if ((uint32_t)(int16_t)arg1 == 6u)
        {
            xi_st16(self + (28), (uint16_t)(4u));
        }
    }
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
        if (xi_ld16(self + (28)) == 3u)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (28)));
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return;
}
