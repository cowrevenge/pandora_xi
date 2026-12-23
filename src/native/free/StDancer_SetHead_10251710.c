/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_SetHead_10251710.h"
#include "StAvatar_Teardown_1024d1a0.h"

void StDancer_SetHead(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 8)
        {
            t1 = xi_ld8(self + (4));
            xi_st32(self + (16), (uint32_t)(arg1));
            if ((t1 & 4u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                StAvatar_Teardown(0u, 0x10669158u, 0xffffffffu, arg1, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10669158u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            }
        }
    }
    return;
}
