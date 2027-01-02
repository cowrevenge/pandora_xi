/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102085c0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_a_102085c0.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"

uintptr_t YkWndItemCtrlPlntSubC_make_list_inner_step_a(uintptr_t self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_102085c9:;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((struct o_102085c0_0 *)self)->f_22;
    *out_edi = self;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t1, 0x1201u, esi, reg_eax, (*out_ecx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_eax, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = (uint32_t)ebx + 1u;
    }
    if (((int32_t)((uint32_t)esi + 1u)) < 256)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102085c9;
    }
    *out_edi = in_edi;
    return ebx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)YkWndItemCtrlPlntSubC_make_list_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
