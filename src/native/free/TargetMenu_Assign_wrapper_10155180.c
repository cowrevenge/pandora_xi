/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155180 */
#define XI_TYPED
#include "TargetMenu_Assign_wrapper_10155180.h"
#include "TargetMenu_Assign_wrapper_shared_step_10154f60.h"

/* not converted yet: TargetMenu_Assign */
#ifdef XI_JUDGE32
#include "TargetMenu_Assign_101551c0.h"
#define TargetMenu_Assign(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29) (TargetMenu_Assign)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29))
#else
extern void TargetMenu_Assign(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void TargetMenu_Assign_wrapper(struct o_10155180_0 *param_1, uint32_t param_2, uintptr_t param_3, struct o_10003710_v50 *param_4, uint32_t param_5, uintptr_t param_6, struct o_10155180_6 *in_ebp, uintptr_t in_ebx, uint32_t in_edi, struct o_10003710_v50 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10155180_16 *)(*out_ecx));
    param_1->f_4 = 0;
    *out_eax = (TargetMenu_Assign_wrapper_shared_step((struct o_10154f60_0 *)((struct o_10155180_16 *)(*out_ecx)), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->f_0 = (uintptr_t)c_1033515c;
    *out_eax = (TargetMenu_Assign(0x0u, 0u, (uintptr_t)in_esi, param_2, param_3, (uintptr_t)param_4, param_5, param_6, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, param_3, (uintptr_t)param_4, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Assign_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) TargetMenu_Assign_wrapper((struct o_10155180_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003710_v50 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10155180_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10003710_v50 *)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))
