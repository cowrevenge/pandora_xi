/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3756 */
#define XI_TYPED
#include "png_data_freer_102c3756.h"
#include "png_warning_102bca0a.h"

uintptr_t png_data_freer(uint32_t arg4, struct o_102bcafa_1 *arg1, struct o_102c3756_2 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg3 != 1u)
    {
        goto L_102c3777;
    }
    arg2->f_b8 = (uint32_t)(arg2->f_b8 | arg4);
    return (uintptr_t)arg2;
L_102c3777:;
    if (arg3 != 2u)
    {
        goto L_102c378a;
    }
    arg2->f_b8 = (uint32_t)(arg2->f_b8 & (~arg4));
    return (uintptr_t)arg2;
L_102c378a:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c842c), eax, in_esi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102c3799:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_data_freer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) png_data_freer((a0), (struct o_102bcafa_1 *)(uintptr_t)(a1), (struct o_102c3756_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
