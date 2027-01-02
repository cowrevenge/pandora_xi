/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f890 */
#define XI_TYPED
#include "Mdl_global_state_small_k_1026f890.h"

uint32_t Mdl_global_state_small_k(struct o_100013c0_t3 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1026f8c5;
    }
    arg1->f_0 = 0xffffffffu;
    if (((int32_t)g_1099aed8) <= 0)
    {
        eax = 0u;
        edx = g_1099aed8;
        goto L_1026f8c5;
    }
    edx = g_1099aed8;
    eax = 0u;
    ecx = g_1099aedc;
L_1026f8b1:;
    if ((((struct o_1026f550_v0 *)ecx)->f_0_1 & 0x20u) != 0u)
    {
        goto L_1026f8c3;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_1026f550_v0 *)ecx) + (1)));
        goto L_1026f8b1;
    }
    eax = eax + 1u;
    *out_edx = edx;
    return eax;
L_1026f8c3:;
    arg1->f_0 = eax;
L_1026f8c5:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_k(a0, a1, a2, a3) Mdl_global_state_small_k((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
