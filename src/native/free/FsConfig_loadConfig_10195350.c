/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195350 */
#define XI_TYPED
#include "FsConfig_loadConfig_10195350.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "FsConfig_FsConfig_readConfigFile_101956f0.h"
#include "FsConfig__loadCharacterConfig_101959a0.h"
#include "StAvatarInfo_SendBytePairKind0_10253610.h"

void FsConfig_loadConfig(uintptr_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) StAvatarInfo_SendBytePairKind0(0u, in_eax, 8u, 8u >> 8, &pnx_callee_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) FsConfig__loadCharacterConfig(0u, (struct o_101959a0_1 *)param_1, reg_ebp, (uint32_t)reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_101959a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (((int32_t)eax) < 0)
    {
        *out_edx = edx;
        t5 = ((XI_AT(-12) FsConfig_FsConfig_apply_chat_filter_values((struct o_10196260_0 *)param_1, 1u, eax, (uint32_t)reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    reg_esi = param_1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-8) FsConfig_FsConfig_readConfigFile(0u, (struct o_10195640_1 *)param_1, 0u, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct o_10195640_1 *)reg_edi, (struct o_10195350_v26 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    (XI_AT(-16) StAvatarInfo_SendBytePairKind0(1u, eax, 8u, 8u >> 8, &pnx_callee_eax));
    ((struct o_10195350_0 *)param_1)->f_9 = (uint8_t)1u;
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_loadConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) FsConfig_loadConfig((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
