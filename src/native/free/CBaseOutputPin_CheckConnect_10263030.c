/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_CheckConnect_10263030.h"
#include "CBasePin_CheckConnect_10262a30.h"

uint32_t CBaseOutputPin_CheckConnect(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CBasePin_CheckConnect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, (pnx_esp - 0x8u)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0x1033e898u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu))));
        t6 = (*out_edx);
        eax = t5 & ((int32_t)t5 >= 0) - 1u;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
