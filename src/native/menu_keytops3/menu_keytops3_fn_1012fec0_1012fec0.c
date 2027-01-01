/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fec0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012fec0_1012fec0.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "menu_keytops3_fn_10130360_10130360.h"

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
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t in0_ebp = (*out_ebp);
    uintptr_t in_ebp = in0_ebp;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    eax = in_eax;
    ecx = (uintptr_t)param_1;
    edx = in_edx;
    ebp = 8u;
    esi = (uintptr_t)(&param_1->a_14[0]);
L_1012fecd:;
    t1 = ((struct o_1012fec0_v12 *)esi)->f_0_1;
    if (((uint8_t)t1) != 0u)
    {
        *out_eax = eax;
        *out_ecx = (uintptr_t)param_1;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (menu_keytops3_fn_10130360((struct o_10130360_0 *)((struct o_1012fec0_v12 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = (uintptr_t)((((struct o_1012fec0_v12 *)esi) + (1)));
        goto L_1012fecd;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll(-24, (uintptr_t)((void *)(*out_ecx)), 0x2eu, (*out_edx), 9u, 0x2eu, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    CTkStringDlg_SetCaptionString((struct o_1014f7d0_0 *)g_10578470, eax, out_ecx, out_edx);
    t7 = (*out_edx);
    edx = t7;
    t8 = g_10578470;
    ((struct o_1012e5f0_v2 *)t8)->f_15c = (uint16_t)0u;
    {
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        (XI_AT(-20) CTkStringDlg_SetMode((struct o_1014f250_0 *)g_10578470, 1u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    ((struct o_1012e5f0_v2 *)g_10578470)->f_18 = 0u;
    param_1->f_1b4_2 = (uint16_t)0x16u;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012fec0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) menu_keytops3_fn_1012fec0((struct o_1012fec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
