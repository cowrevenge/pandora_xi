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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    uintptr_t uVar2;
    if (((short)param_1->f_60_4) == 1)
    {
        uVar2 = 1;
    L_1022212b:;
        cVar1 = CTkInputCtrl_fn_10123a70(-24, 4, in_eax, 4, (*out_edx), uVar2, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        if (cVar1 != '\0')
        {
            goto L_1022213f;
        }
    }
    else
    {
        if (((short)param_1->f_60_4) == 2)
        {
            uVar2 = 0;
            goto L_1022212b;
        }
    }
    param_1->f_60_2 = (uint16_t)0;
L_1022213f:;
    return XI_CALL_AT(0, (uintptr_t)param_1->f_0->f_60, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_2);
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10222110(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_abisortw_fn_10222110((struct o_10222110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
