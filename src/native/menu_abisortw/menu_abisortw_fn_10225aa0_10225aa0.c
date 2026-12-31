/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225aa0 */
#define XI_TYPED
#include "menu_abisortw_fn_10225aa0_10225aa0.h"
#include "menu_abisortw_fn_10225370_10225370.h"

/* not converted yet: menu_abisortw_fn_102258b0 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_102258b0_102258b0.h"
#ifdef XI_STACK
#define menu_abisortw_fn_102258b0(sp, a1, a2, a3) (menu_abisortw_fn_102258b0)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_abisortw_fn_102258b0(sp, a1, a2, a3) (menu_abisortw_fn_102258b0)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_abisortw_fn_102258b0(uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_102258b0(sp, ...) (menu_abisortw_fn_102258b0)(__VA_ARGS__)
#endif
uintptr_t menu_abisortw_fn_10225aa0(struct o_10225aa0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10225aa0_v11 *t5;
    uint32_t t6;
    t1 = self->f_30;
    *out_ecx = (uintptr_t)self;
    (menu_abisortw_fn_10225370(t1, 0u, out_edx), 0u);
    t2 = (*out_ecx);
    if (((int32_t)t1) < 0)
    {
        goto L_10225af5;
    }
    ecx = t2;
    edi = t1;
    if (((int32_t)edi) >= ((int32_t)self->f_44))
    {
        goto L_10225af5;
    }
    if ((((uint32_t)edi * 8u) + self->f_20) == 0u)
    {
        goto L_10225af5;
    }
    eax = ((uint32_t)edi * 8u) + self->f_20;
    t3 = *((uint32_t *)eax);
    t4 = *((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2));
    t5 = self->f_64;
    *((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)) = (uint8_t)((uint8_t)(t4 + 1u));
    t6 = t5->a_4[(int32_t)t3].f_0;
    g_10666eac.a_0[(uint8_t)(t4 + 1u)].f_0_2 = (uint16_t)((uint16_t)t6);
    *out_edx = (uint8_t)(t4 + 1u);
    menu_abisortw_fn_102258b0(-8, &pnx_callee_eax, out_ecx, out_edx);
    return (uintptr_t)((uint32_t *)eax);
    return 0u;
L_10225af5:;
    return eax;
}

#undef menu_abisortw_fn_102258b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10225aa0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_abisortw_fn_10225aa0((struct o_10225aa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
