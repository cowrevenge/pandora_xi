/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_addString_101a1470.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsHistory_addString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10314a10(0u, (uint32_t)(uintptr_t)(self + 0x9bu), (uint32_t)(uintptr_t)(self + 4u), 0x54fu, in_df, 0u, 0u, edi, esi, pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    fn_10314a10(0u, (uint32_t)(uintptr_t)(self + 0x5f0u), (uint32_t)(uintptr_t)(self + 0x5ecu), 0x24u, in_df, 0u, 0u, edi, esi, pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)arg2 > 150) goto L_101a14e8;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st32(self + (1516), (uint32_t)(arg2));
    if ((int32_t)xi_ld32(self + (1556)) < 9)
    {
        eax = xi_ld32(self + (1556));
        xi_st32(self + (1556), (uint32_t)(eax + 1u));
    }
    return 1u;
L_101a14e8: ;
    return 0xffffffffu;
    return eax;
}
