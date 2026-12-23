/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_GetMediaType_10263de0.h"
#include "CreateMediaType_1026a660.h"

uint32_t CMediaSample_GetMediaType(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 8u) != 0u) goto L_10263dfc;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    return 1u;
L_10263dfc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CreateMediaType(0u, XI_CAST(unsigned char *, t1), t1, in_edx, in_esi, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    *out_edx = arg2;
    return (-(t2 != 0u) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return 0u;
}
