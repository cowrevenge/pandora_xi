/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196f30 */
#define XI_TYPED
#include "free_IsDefaultAssinCallback_10196f30_10196f30.h"

void free_IsDefaultAssinCallback_10196f30(uint32_t arg2, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10055780_v86 *t1;
    uintptr_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_10196f5b;
    }
    if (g_10662770 == 0)
    {
        eax = g_10662770;
        goto L_10196f5b;
    }
    eax = g_10662770;
    if (g_10662774 == 0)
    {
        goto L_10196f5b;
    }
    ecx = g_10662774;
    *out_eax = (uintptr_t)((struct o_10196f30_v3 *)ecx)->f_0;
    t1 = ((struct o_10196f30_v3 *)ecx)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    *out_edx = (uintptr_t)((struct o_1019d4d0_v6 *)g_10662770)->f_0;
    (void)XI_CALL_AT(0, (uintptr_t)((struct o_1019d4d0_v6 *)g_10662770)->f_0->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)g_10662770, (uintptr_t)((struct o_1019d4d0_v6 *)g_10662770)->f_0);
    return;
L_10196f5b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_IsDefaultAssinCallback_10196f30(a0, a1, a2, a3, a4) (XI_SP(a2) free_IsDefaultAssinCallback_10196f30((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
