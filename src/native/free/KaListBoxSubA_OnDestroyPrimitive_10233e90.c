/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233e90 */
#define XI_TYPED
#include "KaListBoxSubA_OnDestroyPrimitive_10233e90.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: menu_abisortw_fn_10221f20 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10221f20_10221f20.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10221f20(sp, a0, a1, a3, a4) (menu_abisortw_fn_10221f20)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define menu_abisortw_fn_10221f20(sp, a0, a1, a3, a4) (menu_abisortw_fn_10221f20)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void menu_abisortw_fn_10221f20(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10221f20(sp, ...) (menu_abisortw_fn_10221f20)(__VA_ARGS__)
#endif
uintptr_t KaListBoxSubA_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10233e90_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10233e90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10233e9f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10233eb2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10233eba;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10233ecd;
        default:
            break;
    }
E_10233e90:;
    t1 = (menu_abisortw_fn_10221f20(-8, (uintptr_t)self, in_edx, out_eax, out_edx), (*out_eax));
    t2 = (*out_edx);
    if (self->f_64 == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_64;
        edx = t2;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_64;
        edx = t2;
    E_10233e9f:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10371b4c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10371b4c), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10371b4c), 1u, 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10233eb2:;
    if (self->f_65 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
    E_10233eba:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(((struct o_10370068 *)&g_1036fdc4.f_2a4)), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(((struct o_10370068 *)&g_1036fdc4.f_2a4)), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10370068 *)&g_1036fdc4.f_2a4)), 1u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10233ecd:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CreateDrawMenu
#undef menu_abisortw_fn_10221f20
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) KaListBoxSubA_OnDestroyPrimitive(((a0) == 0x10233e9fu ? 1u : (a0) == 0x10233eb2u ? 2u : (a0) == 0x10233ebau ? 3u : (a0) == 0x10233ecdu ? 4u : 0u), (struct o_10233e90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10233e90_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
