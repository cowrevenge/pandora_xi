/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070e40 */
#define XI_TYPED
#include "CMoProcessor_fn_10070e40_10070e40.h"

/* not converted yet: CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible */
#ifdef XI_JUDGE32
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"
#ifdef XI_STACK
#define CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible)((a0), (struct CMoProcessor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible)((a0), (struct CMoProcessor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(sp, ...) (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible)(__VA_ARGS__)
#endif
void CMoProcessor_fn_10070e40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t param_7, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    /* every callee-saved slot that carries an address is a real pointer/uintptr_t slot */
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    /* the live object pointer stays a pointer, never a 32-bit word */
    struct o_10070020_17 *pnx_obj = (struct o_10070020_17 *)(*out_ecx);
    *out_eax = param_7;
    *out_edx = param_6;
    (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(0, 0x0u, 0u, (uintptr_t)pnx_obj, (*out_edx), (*out_eax), arg_0x4, arg_0x8, arg_0xc, arg_0x10, arg_0x14, in_esi, arg_0x10, arg_0x14, arg_0x18, arg_0x1c, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return;
    return;
}

#undef CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070e40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) CMoProcessor_fn_10070e40((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))