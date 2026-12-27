/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102092b0 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_b_102092b0.h"

/* not converted yet: YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"
#define YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndGuildBuyCtrl_DispFilter_shared_step_b(uintptr_t in_eax, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    if (((uint16_t)arg_0x4) >= 0x100u)
    {
        eax = in_eax;
        goto L_102092fb;
    }
    ecx = arg_0x4;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10485824.f_0_1;
        goto L_102092fb;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10485824.f_0_1;
    if (g_10485640.f_0_1 != 0x12u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 0x12u;
        goto L_102092da;
    }
    arg_0x4 = 0u;
L_102092e6:;
    t1 = (uint32_t)arg_0x4;
    *out_eax = t1;
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0x0u, t1, 0x1202u, ecx, eax, ecx, in_esi, in_of, in_pf, in_sf, in_zf, eax, &pnx_callee_esi);
    return t2;
L_102092da:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != ((uint8_t)eax))
    {
        goto L_102092fb;
    }
    arg_0x4 = 1u;
    goto L_102092e6;
L_102092fb:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_DispFilter_shared_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)YkWndGuildBuyCtrl_DispFilter_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
