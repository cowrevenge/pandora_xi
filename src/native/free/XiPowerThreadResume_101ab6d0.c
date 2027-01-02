/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab6d0 */
#define XI_TYPED
#include "XiPowerThreadResume_101ab6d0.h"
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "FsConfig_fn_101953c0_101953c0.h"
#include "FsConfig_load_tig_101953a0.h"
#include "TextInputFiles_ResetConfigReturn1_10195220.h"

void XiPowerThreadResume(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100024f0_v65 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)g_10578158;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = (uint32_t)(XI_AT(-4) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)t1->f_64044, (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-4) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)((struct o_10127c00_v518 *)g_1057815c)->f_64044, (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = ((XI_AT(-4) TextInputFiles_ResetConfigReturn1((struct o_10195220_0 *)g_106626cc, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = g_106626cc;
        t8 = ((XI_AT(-4) FsConfig_fn_101953c0(0u, 0u, reg_ebx, reg_edi, (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-4) FsConfig_load_tig((struct o_101953a0_0 *)g_106626cc, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    if (g_10662db0 != 0)
    {
        eax = (uintptr_t)g_10662db0;
        ((struct o_1018d640_v6 *)eax)->f_8 = (uint8_t)0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPowerThreadResume(a0, a1, a2, a3) (XI_SP(a0) XiPowerThreadResume((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
