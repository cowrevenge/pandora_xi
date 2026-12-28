/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d410 */
#define XI_TYPED
#include "XiString_do_c_str_1018d410.h"
#include "XiString_Assign_n_1018d4a0.h"

/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
uintptr_t XiString_do_c_str(struct o_10155e00_t3 *self, struct o_1018d410_1 *stack_arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct x_menu_conf1 *r1;
    *out_ecx = (uintptr_t)stack_arg;
    r1 = (XiString_c_str((uintptr_t)stack_arg, out_eax), ((struct x_menu_conf1 *)(*out_eax)));
    *out_eax = (uintptr_t)r1;
    *out_eax = (XI_AT(-12) XiString_Assign_n(0u, (uintptr_t)self, (uintptr_t)r1, 0xFFFFFFFFu, in_af, in_cf, in_df, (*out_eax), in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (*out_eax);
    return 0u;
}

#undef XiString_c_str

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_do_c_str(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a17) XiString_do_c_str((struct o_10155e00_t3 *)(uintptr_t)(a0), (struct o_1018d410_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
