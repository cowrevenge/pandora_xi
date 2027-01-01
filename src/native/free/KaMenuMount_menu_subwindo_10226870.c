/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226870 */
#define XI_TYPED
#include "KaMenuMount_menu_subwindo_10226870.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: KaMenuMount_do_free_buffers */
#ifdef XI_JUDGE32
#include "KaMenuMount_do_free_buffers_10226650.h"
#ifdef XI_STACK
#define KaMenuMount_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (KaMenuMount_do_free_buffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define KaMenuMount_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (KaMenuMount_do_free_buffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void KaMenuMount_do_free_buffers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuMount_do_free_buffers(sp, ...) (KaMenuMount_do_free_buffers)(__VA_ARGS__)
#endif
void KaMenuMount_menu_subwindo(struct o_10226870_0 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_68;
    param_1->f_64 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (KaMenuMount_do_free_buffers(-12, (uintptr_t)param_1, t1, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
    t3 = g_10578474;
    ((struct o_1012ccd0_v68 *)t3)->f_28 = 0xau;
    ((struct o_1012ccd0_v68 *)t3)->f_20 = 0u;
    ((struct o_1012ccd0_v68 *)t3)->f_24 = 0u;
    ((struct o_1012ccd0_v68 *)t3)->f_30 = (uint8_t)0u;
    ((struct o_1012ccd0_v68 *)t3)->f_34 = 0u;
    ((struct o_1012ccd0_v68 *)t3)->f_2c = 0x3e8u;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f630), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    return;
}

#undef KaMenuMount_do_free_buffers

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_menu_subwindo(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KaMenuMount_menu_subwindo((struct o_10226870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
