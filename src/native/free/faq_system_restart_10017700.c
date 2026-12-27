/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017700 */
#define XI_TYPED
#include "faq_system_restart_10017700.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "gcPolMessageInit_100f76b0.h"
#include "nt_sys_clear_restart_flags_10017660.h"

/* not converted yet: FDtXiPause */
#ifdef XI_JUDGE32
#include "FDtXiPause_10115200.h"
#define FDtXiPause() ((uintptr_t)(uint32_t)(FDtXiPause)())
#else
extern uintptr_t FDtXiPause(void);
#endif
void faq_system_restart(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_10456a28;
    uint32_t iVar1;
    ((struct o_1022dad0_v1 *)g_10456a28)->f_0 = 0xc0;
    (nt_sys_clear_restart_flags(), 0u);
    iVar1 = ((uint32_t)FDtXiPause());
    if (iVar1 < 0)
    {
        (ErrorReport_NoOpVarargsA(), 0u);
    }
    (XI_AT(-4) gcPolMessageInit(g_10456a28, (*out_ecx), out_eax, &pnx_callee_ecx));
    (XI_AT(-4) NetCellFont_BeginGlobalRequests(g_10456a28, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u));
    g_104570e0 = 0;
    return;
}

#undef FDtXiPause

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_restart(a0, a1, a2, a3) (XI_SP(a0) faq_system_restart((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
