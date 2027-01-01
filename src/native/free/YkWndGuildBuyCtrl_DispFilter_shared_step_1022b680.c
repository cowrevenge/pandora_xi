/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b680 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_1022b680.h"
#include "MenuPanels_do_GetSingleton_1022b6b0.h"

/* not converted yet: MenuPanels_do_GetBlock2CF54IfFlag */
#ifdef XI_JUDGE32
#include "MenuPanels_do_GetBlock2CF54IfFlag_1022b6e0.h"
#ifdef XI_STACK
#define MenuPanels_do_GetBlock2CF54IfFlag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(MenuPanels_do_GetBlock2CF54IfFlag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define MenuPanels_do_GetBlock2CF54IfFlag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(MenuPanels_do_GetBlock2CF54IfFlag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t MenuPanels_do_GetBlock2CF54IfFlag(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_do_GetBlock2CF54IfFlag(sp, ...) (MenuPanels_do_GetBlock2CF54IfFlag)(__VA_ARGS__)
#endif
uint32_t YkWndGuildBuyCtrl_DispFilter_shared_step(void *self, struct o_10078260_15 *arg1, uintptr_t arg2, void *arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    if (((uint16_t)arg2) == 0u)
    {
        goto L_1022b698;
    }
    *out_eax = arg2;
    t1 = (XI_AT(-64) MenuPanels_do_GetSingleton(arg3, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, arg2, 0u, &reg_edx));
    return t1;
L_1022b698:;
    *out_eax = (uintptr_t)arg1;
    t2 = ((uint32_t)MenuPanels_do_GetBlock2CF54IfFlag(-64, 0x0u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)arg3, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return t2;
}

#undef MenuPanels_do_GetBlock2CF54IfFlag

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_DispFilter_shared_step(a0, a1, a2, a3, a4, a5, a6) YkWndGuildBuyCtrl_DispFilter_shared_step((void *)(uintptr_t)(a0), (struct o_10078260_15 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
