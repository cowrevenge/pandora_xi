/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226b20 */
#define XI_TYPED
#include "KaLBoxNormalDraw_10226b20.h"
#include "menu_abisortw_fn_10226ae0_10226ae0.h"

/* not converted yet: menu_abisortw_fn_102269a0 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_102269a0_102269a0.h"
#ifdef XI_STACK
#define menu_abisortw_fn_102269a0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (menu_abisortw_fn_102269a0)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_abisortw_fn_102269a0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (menu_abisortw_fn_102269a0)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_abisortw_fn_102269a0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_102269a0(sp, ...) (menu_abisortw_fn_102269a0)(__VA_ARGS__)
#endif
/* not converted yet: menu_abisortw_fn_10226a70 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10226a70_10226a70.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10226a70(sp, a0, a2, a3, a4) (menu_abisortw_fn_10226a70)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define menu_abisortw_fn_10226a70(sp, a0, a2, a3, a4) (menu_abisortw_fn_10226a70)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void menu_abisortw_fn_10226a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_abisortw_fn_10226a70(sp, ...) (menu_abisortw_fn_10226a70)(__VA_ARGS__)
#endif
void KaLBoxNormalDraw(struct o_10226b20_0 *self, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_64 == 0)
    {
        goto L_10226b58;
    }
    eax = self->f_64;
    if (eax == 1u)
    {
        goto L_10226b43;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10226b6d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    (XI_AT(0) menu_abisortw_fn_10226ae0((struct o_10226ae0_0 *)self, arg_0x4, arg_0x8));
    return;
L_10226b43:;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    menu_abisortw_fn_10226a70(0, (uintptr_t)self, arg_0x4, arg_0x8, out_edx);
    return;
L_10226b58:;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    menu_abisortw_fn_102269a0(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    return;
L_10226b6d:;
    return;
}

#undef menu_abisortw_fn_102269a0
#undef menu_abisortw_fn_10226a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaLBoxNormalDraw(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaLBoxNormalDraw((struct o_10226b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
