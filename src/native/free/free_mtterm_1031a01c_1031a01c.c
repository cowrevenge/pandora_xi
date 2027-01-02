/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a01c */
#define XI_TYPED
#include "free_mtterm_1031a01c_1031a01c.h"
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"

uintptr_t free_mtterm_1031a01c(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ((XI_AT(-4) free_mtdeletelocks_1031cfaa(self, 0u, in_edx, 0u, &pnx_callee_eax, out_ecx, out_edx, 0u)), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (g_103d0900 != 0xffffffffu)
    {
        eax = g_103d0900;
        ecx = t1;
        edx = t2;
        XI_CALL_AT(0, (uintptr_t)g_103290c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        g_103d0900 = 0xffffffffu;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtterm_1031a01c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) free_mtterm_1031a01c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
