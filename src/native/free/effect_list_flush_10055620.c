/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "effect_list_flush_10055620.h"
#include "OtLink_RelinkEntries_100554b0.h"

uint32_t effect_list_flush(uint32_t in_eax)
{
uint32_t ecx;

    /* 10055620: call 0x10046380 */
    ((uint32_t (*)(void))(uintptr_t)0x10046380u)();

    /* 10055625: mov ecx, dword ptr [0x1047bc94] */
    ecx = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* 1005562b: call 0x10055520 */
    ((uint32_t (*)(void))(uintptr_t)0x10055520u)();

    /* 10055630: mov ecx, dword ptr [0x1047bc94] */
    ecx = (XI_GLOBAL(uint32_t, 0x1047bc94u));

    /* 10055636: jmp 0x100554b0 */
    (OtLink_RelinkEntries(XI_CAST(unsigned char *, ecx)), 0u);

    return in_eax;
    return 0u;
}
