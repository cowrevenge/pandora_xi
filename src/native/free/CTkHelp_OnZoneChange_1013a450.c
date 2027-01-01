/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnZoneChange_1013a450.h"
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void CTkHelp_OnZoneChange(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781fcu)); CTkHelp_OnZoneChange_call_helper_helper((*out_eax), (pnx_sp0_src - 0x8u), out_ecx, out_edx); t1 = 0u; }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, self + 0x20u), 0xffffffffu);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
