/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186db0 */
#define XI_TYPED
#include "VCalibrate2_fn_10186db0_10186db0.h"

/* not converted yet: YmMldRes_Close */
#ifdef XI_JUDGE32
#include "YmMldRes_Close_10186dd0.h"
#ifdef XI_STACK
#define YmMldRes_Close(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(YmMldRes_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YmMldRes_Close(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(YmMldRes_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YmMldRes_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMldRes_Close(sp, ...) (YmMldRes_Close)(__VA_ARGS__)
#endif
uintptr_t VCalibrate2_fn_10186db0(struct o_10186db0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    ebx = 2u;
    esi = (uintptr_t)(&param_1->a_60[0]);
L_10186dbd:;
    reg_eax = eax;
    t1 = YmMldRes_Close(-20, (uintptr_t)param_1, (uintptr_t)((struct o_10183420_v1 *)esi), reg_eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_10183420_v1 *)esi) + (1)));
        goto L_10186dbd;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef YmMldRes_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10186db0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) VCalibrate2_fn_10186db0((struct o_10186db0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
