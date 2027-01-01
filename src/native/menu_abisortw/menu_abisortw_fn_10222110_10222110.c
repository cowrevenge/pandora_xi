/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222110 */
#define XI_TYPED
#include "menu_abisortw_fn_10222110_10222110.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t menu_abisortw_fn_10222110(struct o_10222110_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t2;
    if (((uint32_t)((int16_t)param_1->f_60)) == 1u)
    {
        eax = ((uint32_t)((int16_t)param_1->f_60)) - 1u;
        goto L_10222125;
    }
    eax = ((uint32_t)((int16_t)param_1->f_60)) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        edx = in_edx;
        goto L_10222139;
    }
    eax = ((uint32_t)eax) - 1u;
    loc_10 = 0u;
L_1022212b:;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t1 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), loc_10, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1022213f;
    }
L_10222139:;
    param_1->f_60 = (uint16_t)0u;
L_1022213f:;
    XI_CALL_AT(-4, (uintptr_t)param_1->f_0->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 1u, (uintptr_t)param_2);
    *out_esi = in_esi;
    return reg_eax;
L_10222125:;
    loc_10 = 1u;
    goto L_1022212b;
    return 0u;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10222110(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_abisortw_fn_10222110((struct o_10222110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
