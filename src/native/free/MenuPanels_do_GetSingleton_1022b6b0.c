/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b6b0 */
#define XI_TYPED
#include "MenuPanels_do_GetSingleton_1022b6b0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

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
void MenuPanels_do_GetSingleton(void *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1022b5a0_v11 *t4;
    uintptr_t t5;
    void *t6;
    t1 = (uint16_t)((uint32_t)arg_0x4);
    t2 = ((XI_AT(-8) XiAtelMess_fn_1022bda0(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-8) MenuPanels_GetRowFirstCell(t2, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_1022b5a0_v11 *)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = ((void *)arg_0x8);
    arg_0x4 = (uintptr_t)t4;
    arg_0x8 = (uintptr_t)t6;
    *out_edx = t5;
    ((uint32_t)MenuPanels_do_GetBlock2CF54IfFlag(0, 0x0u, (uintptr_t)t6, (uintptr_t)((struct o_1022b5a0_v11 *)arg_0x4), arg_0x8, in_cf, (uintptr_t)t4, in_ebp, in_ebx, in_edi, t5, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef MenuPanels_do_GetBlock2CF54IfFlag

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_GetSingleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) MenuPanels_do_GetSingleton((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
