/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953f0 */
#define XI_TYPED
#include "FsConfig_saveConfig_101953f0.h"
#include "FsConfig_FsConfig_writeConfigFile_10195640.h"
#include "FsConfig__saveCharacterConfig_10195900.h"

void FsConfig_saveConfig(struct o_101953f0_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = param_1->f_9;
    if (((uint8_t)t1) == 1u)
    {
        *out_edx = in_edx;
        t2 = (XI_AT(-8) FsConfig_FsConfig_writeConfigFile(0u, (uintptr_t)param_1, in_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        (XI_AT(-8) FsConfig__saveCharacterConfig(0u, (struct o_101954d0_0 *)param_1, eax, (*out_edx), (*out_esi), (struct o_101954d0_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_saveConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsConfig_saveConfig((struct o_101953f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
