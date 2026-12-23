/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckName_1008b270.h"
#include "Actor_CompareNames_1008b2b0.h"

uint32_t XiAtelBuff_CheckName(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (120)) == 0u)
    {
        edx = in_edx;
        goto L_1008b29b;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(Actor_CompareNames(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu), arg2, in_cf, in_df, in_eax, in_ebp, in_edi, arg1, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        edx = t2;
        goto L_1008b29b;
    }
    edx = t2;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u);
L_1008b29b: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
