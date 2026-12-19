/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102507b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSetBodyShader_102507b0.h"
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_10270a00.h"

uint32_t StAvatarSetBodyShader(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) > 1)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            StAvatarSetBodyShader_step_CountSlotsFlag80(0u, arg2 + 1u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(arg2));
    }
    return 0u;
    return 0u;
}
