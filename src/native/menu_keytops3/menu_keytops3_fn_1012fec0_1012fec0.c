/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fec0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012fec0_1012fec0.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"

/* not converted yet: menu_keytops3_fn_10130360 */
#ifdef XI_JUDGE32
#include "menu_keytops3_fn_10130360_10130360.h"
#define menu_keytops3_fn_10130360(a0, a1, a2) (menu_keytops3_fn_10130360)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void menu_keytops3_fn_10130360(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkStringDlg_SetMode */
#ifdef XI_JUDGE32
#include "CTkStringDlg_SetMode_1014f250.h"
#ifdef XI_STACK
#define CTkStringDlg_SetMode(sp, a0, a1, a2, a4, a5, a6) (CTkStringDlg_SetMode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkStringDlg_SetMode(sp, a0, a1, a2, a4, a5, a6) (CTkStringDlg_SetMode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkStringDlg_SetMode(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkStringDlg_SetMode(sp, ...) (CTkStringDlg_SetMode)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
void menu_keytops3_fn_1012fec0(struct o_1012fec0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (uintptr_t)((struct o_1012fec0_4 *)(*out_ecx));
    *out_ebp = 8u;
    uintptr_t uVar1;
    uint32_t iVar2;
    uintptr_t pcVar3;
    iVar2 = 8;
    pcVar3 = (uintptr_t)(&param_1->a_14[0]);
    do
    {
        if (((struct o_1012fec0_v3 *)pcVar3)->f_0_1 != '\0')
        {
            *out_eax = (menu_keytops3_fn_10130360((uintptr_t)((struct o_1012fec0_v3 *)pcVar3), &pnx_callee_eax, &pnx_callee_edx), 0u);
        }
        pcVar3 = (uintptr_t)((((struct o_1012fec0_v3 *)pcVar3) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    uVar1 = StringPageDestroyAll(0, (uintptr_t)((struct o_1012fec0_4 *)(*out_ecx)), 46u, (*out_edx), 9u, 46u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_eax = (CTkStringDlg_SetCaptionString((struct o_1014f7d0_0 *)((struct o_1012fec0_4 *)(*out_ecx)), uVar1, &pnx_callee_ecx, out_edx), 0u);
    ((struct o_1012e5f0_v1 *)g_10578470)->f_15c = (uint16_t)0;
    *out_eax = (CTkStringDlg_SetMode(-20, (uintptr_t)((struct o_1012fec0_4 *)(*out_ecx)), 1u, (*out_eax), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    ((struct o_1012e5f0_v1 *)g_10578470)->f_18 = 0;
    param_1->f_1b4 = (uint16_t)0x16;
    return;
}

#undef menu_keytops3_fn_10130360
#undef CTkStringDlg_SetMode
#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012fec0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) menu_keytops3_fn_1012fec0((struct o_1012fec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
