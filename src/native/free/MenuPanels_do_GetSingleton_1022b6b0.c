/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b6b0 */
#define XI_TYPED
#include "MenuPanels_do_GetSingleton_1022b6b0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_do_GetBlock2CF54IfFlag_1022b6e0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

uint32_t MenuPanels_do_GetSingleton(void *self, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100a3f10_v110 *t4;
    uintptr_t t5;
    void *t6;
    t1 = (uint16_t)arg_0x4;
    {
        l_4.f_0 = t1;
        pnx_callee_eax = t1;
        reg_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = ((XI_AT(-8) XiAtelMess_fn_1022bda0(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = t2;
        t4 = (MenuPanels_GetRowFirstCell(t1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_100a3f10_v110 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    t6 = ((void *)arg_0x8);
    arg_0x4 = (uintptr_t)t4;
    arg_0x8 = (uintptr_t)t6;
    *out_edx = t5;
    return (XI_AT(0) MenuPanels_do_GetBlock2CF54IfFlag(0u, (uintptr_t)t6, (struct o_101337d0_v15 *)((struct o_100a3f10_v110 *)arg_0x4), arg_0x8, in_cf, (uintptr_t)t4, reg_ebp, reg_ebx, reg_edi, t5, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_10076ff0_v2338 *)reg_ebx, reg_edi, (struct o_100a3f10_v110 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_GetSingleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) MenuPanels_do_GetSingleton((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
