/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_addString_101a1470.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsHistory_addString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;

    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); fn_10314a10(0u, (uint32_t)(uintptr_t)(self) + 0x9bu, (uint32_t)(uintptr_t)(self) + 4u, 0x54fu, in_df, reg_eax, reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t1 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x9bu)); xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u)); fn_10314a10(0u, (uint32_t)(uintptr_t)(self) + 0x5f0u, (uint32_t)(uintptr_t)(self) + 0x5ecu, 0x24u, in_df, reg_eax, reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if ((int32_t)arg2 > 150) goto L_101a14e8;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)(self) + 4u;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5ecu), (uint32_t)(arg2));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x614u)) < 9)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x614u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x614u), (uint32_t)(eax + 1u));
    }
    return 1u;
L_101a14e8: ;
    return 0xffffffffu;
}
