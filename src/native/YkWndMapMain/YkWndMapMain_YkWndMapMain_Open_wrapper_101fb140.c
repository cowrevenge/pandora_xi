/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb140 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"
#include "YkWndMapMain_Open_101f9a50.h"
#include "YkWndMapMain_Open_wrapper_inner_step_101fb180.h"

void YkWndMapMain_YkWndMapMain_Open_wrapper(struct o_101fb140_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = arg3;
    YkWndMapMain_Open_wrapper_inner_step((struct o_101fb180_0 *)self, arg1, arg2, arg3);
    t1 = 0u;
    t2 = (*out_edx);
    ((XI_AT(-36) YkWndMapMain_Open(0u, (uintptr_t)self, 0xffffff9cu, 7u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_Open_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) YkWndMapMain_YkWndMapMain_Open_wrapper((struct o_101fb140_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
