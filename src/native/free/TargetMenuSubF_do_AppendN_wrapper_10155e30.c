/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155e30 */
#define XI_TYPED
#include "TargetMenuSubF_do_AppendN_wrapper_10155e30.h"

/* not converted yet: TargetMenuSubF_do_AppendN */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#ifdef XI_STACK
#define TargetMenuSubF_do_AppendN(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22) (TargetMenuSubF_do_AppendN)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define TargetMenuSubF_do_AppendN(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22) (TargetMenuSubF_do_AppendN)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void TargetMenuSubF_do_AppendN(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenuSubF_do_AppendN(sp, ...) (TargetMenuSubF_do_AppendN)(__VA_ARGS__)
#endif
uint32_t TargetMenuSubF_do_AppendN_wrapper(uintptr_t arg4, struct o_10155e30_1 *arg1, struct o_10154bf0_1 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10154bf0_v69 *t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_10;
    t2 = arg1->f_14;
    t3 = arg1->f_18;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)t3;
    t4 = (TargetMenuSubF_do_AppendN(-36, (uintptr_t)t3, 0u, 0u, (uintptr_t)arg2, arg3, arg4, t2, t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)(*out_eax));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef TargetMenuSubF_do_AppendN

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_AppendN_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) TargetMenuSubF_do_AppendN_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10155e30_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
