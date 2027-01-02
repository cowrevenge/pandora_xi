/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258760 */
#define XI_TYPED
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_ExpandFormCodes_10258450.h"
#include "XiString_c_str_1018d470.h"

void DmsgText_FormatTextAtC(uintptr_t self, uintptr_t arg1, void *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10007ef0_v99 *t1;
    uintptr_t t2;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiString_c_str((struct o_1018d470_0 *)(self + 0xcu), &pnx_callee_eax), ((struct o_10007ef0_v99 *)pnx_callee_eax));
    }
    *out_edx = arg1;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) DmsgText_ExpandFormCodes(0u, (uintptr_t)arg2, (struct o_10258450_2 *)t1, (struct o_10154bf0_1 *)arg1, (uintptr_t)arg2, arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct x_menu_conf1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FormatTextAtC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a15) DmsgText_FormatTextAtC((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16)))
