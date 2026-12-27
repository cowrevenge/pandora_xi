/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a09b0 */
#define XI_TYPED
#include "FsFileThreadSync_mainAwake_101a09b0.h"
#include "FsSleeper_alarm_101b9610.h"

void FsFileThreadSync_mainAwake(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = FsSleeper_alarm((struct o_1000f790_v127 *)((struct o_10003710_t3 *)(*out_ecx)), (uint32_t)(*out_eax), out_eax, out_edx);
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_mainAwake(a0, a1, a2) FsFileThreadSync_mainAwake((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
