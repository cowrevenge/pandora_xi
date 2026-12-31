/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102add50 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_102add50.h"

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
/* not converted yet: SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone */
#ifdef XI_JUDGE32
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#ifdef XI_STACK
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, ...) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)(__VA_ARGS__)
#endif
uintptr_t SqshCurves_in_file_sqshCurves(struct o_102add50_0 *arg0, uint32_t arg1, uint32_t arg2, struct o_102add50_3 *arg3, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t obj = 0u;
    uintptr_t table = 0u;
    void *prologue_esp = (void *)(&l_10);
    obj = (uintptr_t)arg0->f_34;
    if (((struct o_102add50_v0 *)obj) == 0)
    {
        *out_eax = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103beaa4), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103beaa4));
        return (*out_eax);
    }
    uint32_t vtx = ((struct o_102add50_v0 *)obj)->f_14;
    if (vtx == 0u)
    {
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103beaa4), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103beaa4));
        return (*out_eax);
    }
    if ((((int32_t)arg1) < 0) || (((int32_t)arg1) >= ((int32_t)arg0->f_44)))
    {
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103bf140), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103bf140));
        return (*out_eax);
    }
    if (arg3 == 0)
    {
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103bf1b4), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103bf1b4));
        return (*out_eax);
    }
    uint32_t ctrl = ((struct o_102add50_v0 *)obj)->f_54;
    if (ctrl == 0u)
    {
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103bf050), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103bf050));
        return (*out_eax);
    }
    table = (uintptr_t)arg0->f_48;
    uint32_t count = ((uint32_t *)table)[(int32_t)arg1];
    if (((int32_t)count) < 4)
    {
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103bf188), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103bf188));
        return (*out_eax);
    }
    uint32_t sum = 0u;
    if (((int32_t)arg1) > 0)
    {
        uintptr_t ptr = (uintptr_t)((uint32_t *)table);
        uint32_t n = arg1;
        while (n != 0u)
        {
            sum += *((uint32_t *)ptr);
            ptr = (uint32_t)ptr + (4u);
            --n;
        }
    }
    uint32_t storage = ctrl + (sum * 12u);
    uint32_t idx2 = arg2 + 2u;
    *out_eax = (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(-36, storage, count, idx2, (uintptr_t)arg3, storage, count, idx2, (uintptr_t)arg3, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (*out_eax));
    return (*out_eax);
    return 0u;
}

#undef sq_debug_printf
#undef SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) SqshCurves_in_file_sqshCurves((struct o_102add50_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102add50_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
