/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0990 */
#define XI_TYPED
#include "FsFileThreadSync_fileSleep_101a0990.h"
#include "FsSleeper_sleep_101b95d0.h"

void FsFileThreadSync_fileSleep(uint32_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    uint32_t iVar1;
    iVar1 = (XI_AT(-8) FsSleeper_sleep(0u, (struct o_1004e8d0_v14007 *)((struct o_1002c800_v1 *)(*out_ecx)), (uint32_t)(*out_eax), (*out_edx), in_esi, (struct o_1004e8d0_v14007 *)in_esi, out_eax, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_fileSleep(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsFileThreadSync_fileSleep((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
