/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do_pol_viewer_api_slot_30c_wrapper_10193aa0.h"
#include "FsConfig_do_pol_viewer_api_slot_30c_10196330.h"

void FsConfig_do_pol_viewer_api_slot_30c_wrapper(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106626ccu));
        goto L_10193ab7;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106626ccu));
    *out_edx = in_edx;
    t1 = FsConfig_do_pol_viewer_api_slot_30c(0u, XI_CAST(unsigned char *, eax + 0xcu), param_1, eax, reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10193ab7: ;
    { *out_eax = 0xffffffffu; return; }
}
