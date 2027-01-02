/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017700 */
#define XI_TYPED
#include "faq_system_restart_10017700.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FDtXiPause_10115200.h"
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "gcPolMessageInit_100f76b0.h"
#include "nt_sys_clear_restart_flags_10017660.h"

void faq_system_restart(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = g_10456a28;
    ((struct o_10001240_v326 *)t1)->f_0 = 0xc0u;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = nt_sys_clear_restart_flags();
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t5 = FDtXiPause();
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (((int32_t)((uint32_t)eax)) < 0)
    {
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        ErrorReport_NoOpVarargsA();
        t8 = 0u;
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t11 = (XI_AT(-4) gcPolMessageInit((*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx));
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    (XI_AT(-4) NetCellFont_BeginGlobalRequests((*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    g_104570e0 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_restart(a0, a1, a2, a3) (XI_SP(a0) faq_system_restart((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
