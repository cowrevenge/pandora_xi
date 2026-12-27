/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cdc0 */
#define XI_TYPED
#include "GetEmuKeydata_inner_step_1019cdc0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

uintptr_t GetEmuKeydata_inner_step(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_1037a290.f_0 == 0u)
    {
        eax = in_eax;
        goto L_1019cdf2;
    }
    eax = (uintptr_t)(&g_1037a290);
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_1037a290);
L_1019cdd7:;
    t1 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = FsShortcutConfigMenu_keyboardStoreToMenu_shared_step((uint32_t)((uint16_t)t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == ((uint8_t)arg1))
    {
        eax = t2;
        goto L_1019cdf7;
    }
    ecx = t3;
    edx = t4;
    if (((struct o_1019cdc0_v13 *)esi)[1].f_0 != 0u)
    {
        eax = (uintptr_t)((((struct o_1019cdc0_v13 *)esi) + (1)));
        esi = (uintptr_t)((((struct o_1019cdc0_v13 *)esi) + (1)));
        goto L_1019cdd7;
    }
    eax = (uintptr_t)((((struct o_1019cdc0_v13 *)esi) + (1)));
L_1019cdf2:;
    return (uint32_t)eax & 0xffffff00u;
L_1019cdf7:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetEmuKeydata_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)GetEmuKeydata_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
