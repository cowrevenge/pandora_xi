/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155ea0 */
#define XI_TYPED
#include "TargetMenuSubF_do_InitTextRecord_10155ea0.h"

/* not converted yet: TargetMenu_InitTextRecord */
#ifdef XI_JUDGE32
#include "TargetMenu_InitTextRecord_10155f60.h"
#ifdef XI_STACK
#define TargetMenu_InitTextRecord(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (TargetMenu_InitTextRecord)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define TargetMenu_InitTextRecord(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (TargetMenu_InitTextRecord)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void TargetMenu_InitTextRecord(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_InitTextRecord(sp, ...) (TargetMenu_InitTextRecord)(__VA_ARGS__)
#endif
void TargetMenuSubF_do_InitTextRecord(struct o_10155ea0_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_100783c0_15 *param_4, uintptr_t param_5, uintptr_t param_6, struct o_100783c0_15 *param_7, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = (uintptr_t)param_4;
    *out_eax = param_2;
    *out_esi = (*out_ecx);
    param_1->a_8[1] = param_3;
    param_1->f_4 = 0;
    param_1->a_8[0] = param_2;
    param_1->f_10 = (struct o_100e3180_v4 *)param_4;
    param_1->f_20 = param_5;
    param_1->f_24 = param_6;
    param_1->f_28 = param_7;
    param_1->f_0 = (struct o_n17355 *)c_10335180;
    (TargetMenu_InitTextRecord(-44, 0x0u, (uintptr_t)param_1, param_5, param_6, (uintptr_t)param_7, param_2, param_3, (uintptr_t)param_4, (uintptr_t)param_7, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef TargetMenu_InitTextRecord

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_InitTextRecord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) TargetMenuSubF_do_InitTextRecord((struct o_10155ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100783c0_15 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100783c0_15 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
