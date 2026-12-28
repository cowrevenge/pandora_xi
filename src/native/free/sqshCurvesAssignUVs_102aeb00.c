/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aeb00 */
#define XI_TYPED
#include "sqshCurvesAssignUVs_102aeb00.h"
#include "SqshCurves_in_file_sqshCurves_c_102ad2e0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqVtxAllocateField_wrapper */
#ifdef XI_JUDGE32
#include "sqVtxAllocateField_wrapper_102a9f90.h"
#ifdef XI_STACK
#define sqVtxAllocateField_wrapper(sp, a0, a1, a2, a4, a5) (sqVtxAllocateField_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqVtxAllocateField_wrapper(sp, a0, a1, a2, a4, a5) (sqVtxAllocateField_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqVtxAllocateField_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqVtxAllocateField_wrapper(sp, ...) (sqVtxAllocateField_wrapper)(__VA_ARGS__)
#endif
void sqshCurvesAssignUVs(struct o_102aeb00_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_10049520_v4 *iVar1;
    iVar1 = param_1->f_34;
    if ((iVar1 == 0) || (((int32_t)iVar1->f_14) == 0))
    {
        *out_eax = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-12, (uintptr_t)(&g_103beaa4), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103beaa4));
        return;
    }
    *out_eax = (sqVtxAllocateField_wrapper(-8, (uintptr_t)((struct o_102aeb00_9 *)(*out_eax)), (uintptr_t)((struct o_102aeb00_9 *)(*out_eax)), in_esi, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = ((XI_AT(-16) SqshCurves_in_file_sqshCurves_c(0u, 0, (struct o_102ad2e0_2 *)((struct o_102aeb00_10 *)(*out_ecx)), (uintptr_t)param_1, param_2, param_3, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, (struct o_10003710_t3 *)in_edi, in_esi, param_2, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

#undef sq_debug_printf
#undef sqVtxAllocateField_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesAssignUVs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqshCurvesAssignUVs((struct o_102aeb00_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
