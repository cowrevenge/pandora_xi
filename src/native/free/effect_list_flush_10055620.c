/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055620 */
#define XI_TYPED
#include "effect_list_flush_10055620.h"
#include "YmElem_fn_10046380_10046380.h"
#include "effect_list_walk_10055520.h"

/* not converted yet: OtLink_RelinkEntries */
#ifdef XI_JUDGE32
#include "OtLink_RelinkEntries_100554b0.h"
#define OtLink_RelinkEntries(a0) ((uintptr_t)(uint32_t)(OtLink_RelinkEntries)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t OtLink_RelinkEntries(uintptr_t);
#endif
uint32_t effect_list_flush(uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    reg_edx = in_edx;
    t1 = (XI_AT(-4) YmElem_fn_10046380(0u, reg_edi, (uint32_t)reg_edx, &reg_ecx, &reg_edx));
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    *out_eax = eax;
    (XI_AT(-4) effect_list_walk((struct o_10055520_0 *)g_1047bc94, edx, &reg_ecx, &reg_edx));
    t3 = 0u;
    t4 = (uint32_t)reg_edx;
    eax = t3;
    edx = t4;
    reg_edx = edx;
    return ((uint32_t)OtLink_RelinkEntries((uintptr_t)g_1047bc94));
}

#undef OtLink_RelinkEntries

/* the judge's shim includes this file and calls it with 32-bit words */
#define effect_list_flush(a0, a1) (XI_SP(a0) effect_list_flush((uintptr_t *)(uintptr_t)(a1)))
