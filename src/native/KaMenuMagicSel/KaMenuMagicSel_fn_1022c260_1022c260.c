/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c260 */
#define XI_TYPED
#include "KaMenuMagicSel_fn_1022c260_1022c260.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t KaMenuMagicSel_fn_1022c260(struct o_1012e6d0_v172 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1022c27d;
    }
    if (g_10485640.f_0_1 == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | g_10485640.f_0_1;
        goto L_1022c289;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | g_10485640.f_0_1;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        goto L_1022c289;
    }
    eax = (in_eax & 0xffffff00u) | 0x10u;
L_1022c27d:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 3u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_1022c289:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_fn_1022c260(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuMagicSel_fn_1022c260((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
