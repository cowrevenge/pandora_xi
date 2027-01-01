/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102085c0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_a_102085c0.h"

/* not converted yet: YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"
#ifdef XI_STACK
#define YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13)))
#else
#define YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(sp, ...) (YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlPlntSubC_make_list_inner_step_a(struct o_102085c0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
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
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_102085c9:;
    t1 = ((uint32_t)eax & 0xffffff00u) | self->f_22;
    *out_edi = (uintptr_t)self;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(-28, 0x0u, t1, 0x1201u, esi, reg_eax, (*out_ecx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_eax, &pnx_callee_esi);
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

#undef YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndItemCtrlPlntSubC_make_list_inner_step_a((struct o_102085c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
