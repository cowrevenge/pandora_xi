/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015db10 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_AddDrawMenu_1015db10.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "CTkMenuMng_fn_10126700_10126700.h"

uintptr_t CTkMenuMng_CTkMenuMng_AddDrawMenu(struct o_1011e360_v100 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_1011aaf0_v19 *arg_at_4;
    arg_at_4 = (struct o_1011aaf0_v19 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    struct o_1015db10_7 *ebp;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (((struct o_1015db10_7 *)arg_0x4) == 0)
    {
        eax = in_eax;
        goto L_1015db63;
    }
    ebp = ((struct o_1015db10_7 *)arg_0x4);
    if (((int8_t)ebp->f_60) >= 5)
    {
        goto L_1015db5d;
    }
    l_c.f_0 = in_edi;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    arg_0x4 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        edi = t1;
        goto L_1015db4e;
    }
    eax = t1;
    edx = t2;
L_1015db32:;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    t3 = CTkMenuMng_fn_10126550(&arg_at_4, edx);
    t4 = (*out_edx);
    if (((int8_t)((struct o_1015db10_t3 *)t3)->f_60) < 5)
    {
        edx = t4;
        edi = (uintptr_t)((struct o_10039410_0 **)eax);
        eax = t3;
        goto L_1015db4e;
    }
    edx = t4;
    edi = (uintptr_t)((struct o_10039410_0 **)eax);
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        goto L_1015db32;
    }
    eax = arg_0x4;
L_1015db4e:;
    l_10.f_0 = (uintptr_t)ebp;
    l_14.f_0 = (uintptr_t)((struct o_10039410_0 **)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t5 = ((XI_AT(-24) CTkMenuMng_fn_10126700((struct o_101266b0_0 *)self, ((struct o_10039410_0 **)edi), (uintptr_t)ebp, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return t5;
L_1015db5d:;
    l_c.f_0 = (uintptr_t)ebp;
    *out_eax = in_eax;
    t6 = (XI_AT(-16) CTkMenuMng_fn_10126480((struct o_10126480_0 *)self, (uintptr_t)ebp, out_edx));
    eax = t6;
L_1015db63:;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_AddDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuMng_CTkMenuMng_AddDrawMenu((struct o_1011e360_v100 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
