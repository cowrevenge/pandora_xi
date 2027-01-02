/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155d80 */
#define XI_TYPED
#include "TargetMenuSubF_do_PickFormString_a_wrapper_10155d80.h"

/* not converted yet: TargetMenuSubF_do_PickFormString_a_10155610 */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_PickFormString_a_10155610.h"
#ifdef XI_STACK
#define TargetMenuSubF_do_PickFormString_a_10155610(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (TargetMenuSubF_do_PickFormString_a_10155610)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define TargetMenuSubF_do_PickFormString_a_10155610(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (TargetMenuSubF_do_PickFormString_a_10155610)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void TargetMenuSubF_do_PickFormString_a_10155610(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenuSubF_do_PickFormString_a_10155610(sp, ...) (TargetMenuSubF_do_PickFormString_a_10155610)(__VA_ARGS__)
#endif
uintptr_t TargetMenuSubF_do_PickFormString_a_wrapper(uint32_t arg4, uintptr_t arg5, struct o_10155d80_2 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = arg1->f_4;
    t2 = arg1->f_8;
    t3 = arg1->f_c;
    *out_eax = t3;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (TargetMenuSubF_do_PickFormString_a_10155610(-64, (*out_edx), reg_ebx, reg_esi, reg_edi, reg_ebp, t3, 0u, 0u, arg2, arg3, arg4, arg5, t2, t1, 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
}

#undef TargetMenuSubF_do_PickFormString_a_10155610

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_PickFormString_a_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)TargetMenuSubF_do_PickFormString_a_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10155d80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
