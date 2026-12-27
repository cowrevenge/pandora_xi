/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155f00 */
#define XI_TYPED
#include "TargetMenuSubF_do_InitTextRecordB_10155f00.h"

/* not converted yet: TargetMenu_InitTextRecordB */
#ifdef XI_JUDGE32
#include "TargetMenu_InitTextRecordB_10156080.h"
#define TargetMenu_InitTextRecordB(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (TargetMenu_InitTextRecordB)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void TargetMenu_InitTextRecordB(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TargetMenuSubF_do_InitTextRecordB(struct o_10155ea0_0 *param_1, struct x_menu_conf1 *param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_24 = param_7;
    param_1->f_28 = param_8;
    param_1->f_8 = param_3;
    param_1->f_4 = (uintptr_t)param_2;
    param_1->f_c = param_4;
    param_1->f_10 = (struct o_100684f0_2 *)param_5;
    param_1->f_20 = param_6;
    param_1->f_0 = (struct o_n4879 *)c_10335180;
    (TargetMenu_InitTextRecordB((uintptr_t)param_1, (uintptr_t)param_2, param_3, param_4, param_5, param_6, param_7, param_8, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_InitTextRecordB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) TargetMenuSubF_do_InitTextRecordB((struct o_10155ea0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
