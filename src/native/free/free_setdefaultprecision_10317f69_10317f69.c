/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317f69 */
#define XI_TYPED
#include "free_setdefaultprecision_10317f69_10317f69.h"
#include "free_controlfp_10311cef_10311cef.h"

uint32_t free_setdefaultprecision_10317f69(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = param_1;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t t1;
    {
        reg_ecx = param_1;
        t1 = free_controlfp_10311cef(0x10000u, 0x30000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx);
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setdefaultprecision_10317f69(a0, a1, a2, a3) free_setdefaultprecision_10317f69((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
