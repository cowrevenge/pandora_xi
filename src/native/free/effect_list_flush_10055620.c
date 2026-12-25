/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "effect_list_flush_10055620.h"
#include "OtLink_RelinkEntries_100554b0.h"
#include "YmElem_fn_10046380_10046380.h"
#include "effect_list_walk_10055520.h"

uint32_t effect_list_flush(uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t ecx;

    /* 10055620: call 0x10046380 */
    *out_eax = (YmElem_fn_10046380(0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* 10055625: mov ecx, dword ptr [0x1047bc94] */
    ecx = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* 1005562b: call 0x10055520 */
    *out_eax = (effect_list_walk(XI_CAST(unsigned char *, ecx), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* 10055630: mov ecx, dword ptr [0x1047bc94] */
    ecx = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* 10055636: jmp 0x100554b0 */
    *out_eax = (OtLink_RelinkEntries(XI_CAST(unsigned char *, ecx)), 0u);

    return (*out_eax);
    return 0u;
}
