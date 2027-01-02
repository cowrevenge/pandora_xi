/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bac40 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_in_file_sqshIndex_102bac40.h"
#include "game_in_file_sqshIndex_shared_step_102ba6b0.h"
#include "sqshIndexDestroy_102ba660.h"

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
void sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(void *self, struct o_100013c0_t3 *arg4, uintptr_t arg5, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10005a40_v7158 **)(uintptr_t)(xi_my + (4)))
#define arg_at_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10005a40_v7158 *arg_at_4;
    struct o_10001520_v178 arg_at_14;
    arg_at_4 = (struct o_10005a40_v7158 *)arg_0x4;
    arg_at_14.f_0_4 = (uint32_t)arg5;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    struct o_102bab90_v16 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebp;
    if (arg5 == 0)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        l_8.f_0 = in_esi;
        l_c.f_0 = in_edi;
        t1 = arg_0x4;
        l_10.f_0 = t1;
        *out_eax = t1;
        t2 = (struct o_102bab90_v16 *)XI_CALL_AT(-12, (uintptr_t)arg2, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t1);
        l_14.f_0 = (uintptr_t)(&arg_at_14);
        l_18.f_0 = 0u;
        l_1c.f_0 = arg3;
        l_20.f_0 = (uintptr_t)t2;
        arg_0x4 = (uintptr_t)t2;
        (XI_AT(-36) game_in_file_sqshIndex_shared_step((uintptr_t)((void *)(*out_ecx)), (struct o_100013c0_t3 *)(&arg_at_14), reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_edx), (*out_esi), 0u, (uintptr_t)t2, arg3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = t2->f_8 - (uint32_t)arg5;
        arg4->f_0 = t3;
        if (((int32_t)t2->f_8) <= 0)
        {
            eax = t2->f_8;
            ecx = (uintptr_t)arg4;
        }
        else
        {
            edi = (uintptr_t)t2;
            l_10.f_0 = in_ebx;
            ecx = (uintptr_t)arg4;
            ebx = 0u;
            esi = 0u;
        L_102bac8e:;
            if ((*(uint32_t *)(ebx + ((struct o_102bab90_v16 *)edi)->f_4 + 4)) != 0u)
            {
                eax = *(uint32_t *)(ebx + ((struct o_102bab90_v16 *)edi)->f_4 + 4);
                sf = ((int32_t)(*(uint32_t *)(ebx + ((struct o_102bab90_v16 *)edi)->f_4 + 4))) < 0;
                if (!sf)
                {
                    *(uint32_t *)(arg5 + (intptr_t)(int32_t)((uint32_t)esi * 4u)) = (uint32_t)(eax - 1u);
                }
                else
                {
                    *(uint32_t *)(arg5 + (intptr_t)(int32_t)((uint32_t)esi * 4u)) = (uint32_t)(0xffffffffu - eax);
                    ecx = 0xffffffffu - eax;
                }
            }
            else
            {
                eax = *(uint32_t *)(ebx + ((struct o_102bab90_v16 *)edi)->f_4 + 4);
                edx = ((struct o_102bab90_v16 *)edi)->f_4;
                l_14.f_0 = 0x1abu;
                l_18.f_0 = (uintptr_t)(&g_103c24e0);
                l_1c.f_0 = (uintptr_t)(&g_103b379c);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_18.f_0 = (uintptr_t)(&g_103c24e0);
                    t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
                }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                l_20.f_0 = esi;
                l_24.f_0 = (uintptr_t)(&g_103c2510);
                *out_ecx = t5;
                {
                    l_20.f_0 = esi;
                    sq_debug_printf(-40, (uintptr_t)(&g_103c2510), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2510));
                }
                t7 = (*out_ecx);
                ecx = t7;
            }
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_102bab90_v16 *)edi)->f_8))
            {
                ebx = (uint32_t)ebx + 0xcu;
                esi = (uint32_t)esi + 1u;
                goto L_102bac8e;
            }
            eax = ((struct o_102bab90_v16 *)edi)->f_8;
        }
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            (XI_AT(-20) sqshIndexDestroy(&arg_at_4, out_ecx, out_edx));
        }
        esi = l_8.f_0;
        edi = l_c.f_0;
    }
    *out_esi = esi;
    *out_edi = edi;
    return;
}

#undef sq_debug_printf
#undef arg_at_14
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) sqshQuadMeshCalcVertexIndices_in_file_sqshIndex((void *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
