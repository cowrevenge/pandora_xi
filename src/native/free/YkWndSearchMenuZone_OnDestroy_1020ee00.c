/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnDestroy_1020ee00.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void YkWndSearchMenuZone_OnDestroy(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    YkWndSearchMenuZone_CloseZone(XI_CAST(unsigned char *, param_1), in_edx, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    t3 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0x5cu)) != 0u;
    *out_edx = edx;
    { pnx_callee_eax = t3; t4 = (FsConfig_setConfigValue(0x45u, t3, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
