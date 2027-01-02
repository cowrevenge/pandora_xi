/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f300 */
#define XI_TYPED
#include "FDtHist_do_text_ctor_1010f300.h"
#include "FDtHist_do_Empty_1010f270.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t FDtHist_do_text_ctor(struct o_1010f300_0 *self, struct o_10109430_1 *arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109340_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10109340_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = t1;
    (XI_AT(-20) FDtHist_do_Empty((struct o_1010f270_0 *)self, &l_8, (uintptr_t)(&l_8), 0u, 0u, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t2 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = t2;
    t3 = ((XI_AT(-20) GNString_ctor_RC8GNString((uintptr_t)arg1, (uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return (uintptr_t)arg1;
    return 0u;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_text_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtHist_do_text_ctor((struct o_1010f300_0 *)(uintptr_t)(a0), (struct o_10109430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
