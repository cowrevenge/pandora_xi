/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6000 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexNormals_102b6000.h"
#include "SqVtx_ClearEntries_102a9f10.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"
#include "sqshQuadMeshCalcVertexNormals_inner_step_102aa1b0.h"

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
void sqshQuadMeshCalcVertexNormals(void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_102b6000_v6 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102b6000_6 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102b6000_6 *)arg_0x4);
        ecx = (uintptr_t)self;
        goto L_102b60b0;
    }
    eax = (uintptr_t)((struct o_102b6000_6 *)arg_0x4);
    edi = ((struct o_102b6000_6 *)arg_0x4)->f_34;
    if (edi->f_14 == 0)
    {
        ecx = edi->f_14;
        goto L_102b60b0;
    }
    ecx = edi->f_14;
    if (((struct o_102b6000_6 *)eax)->f_4c == 0u)
    {
        goto L_102b60d6;
    }
    ebx = ((struct o_102b6000_6 *)eax)->f_44;
    esi = ((struct o_102b6000_6 *)eax)->f_4c;
    *out_eax = (uintptr_t)((struct o_102b6000_6 *)eax);
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) SqVtx_ClearEntries_102a9f10(reg_esi, reg_edi, (struct o_102a9f10_2 *)edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)ebx) <= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        esi = ((uint32_t)esi) + 8u;
        loc_4 = ebx;
    L_102b6043:;
        t4 = ((uint32_t *)esi)[-1];
        t5 = ((uint32_t *)esi)[-2];
        t6 = ((uint32_t *)esi)[1];
        t7 = *((uint32_t *)esi);
        arg_0x4 = t6;
        *out_ecx = t6;
        sqshQuadMeshCalcVertexNormals_inner_step((struct o_102aa1b0_0 *)edi, t5, t4, t7, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)arg_0x4;
        *out_eax = t7;
        sqshQuadMeshCalcVertexNormals_inner_step((struct o_102aa1b0_0 *)edi, t4, t7, t9, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t10 = 0u;
        t11 = (uint32_t)arg_0x4;
        *out_ecx = t11;
        *out_edx = t7;
        sqshQuadMeshCalcVertexNormals_inner_step((struct o_102aa1b0_0 *)edi, t7, t11, t5, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        t14 = (uint32_t)arg_0x4;
        *out_ecx = t12;
        *out_edx = t13;
        sqshQuadMeshCalcVertexNormals_inner_step((struct o_102aa1b0_0 *)edi, t14, t5, t4, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        if (loc_4 != 1u)
        {
            edx = t16;
            esi = (uintptr_t)(((uint32_t *)esi) + (4));
            loc_4 = loc_4 - 1u;
            goto L_102b6043;
        }
        eax = loc_4 - 1u;
        ecx = t15;
        edx = t16;
    }
    game_in_file_sqshTriStrip_shared_step((struct o_102a9f10_2 *)edi, pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
L_102b60b0:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103c2074);
        t17 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    {
        l_24.f_0 = (uintptr_t)(&g_103beae0);
        sq_debug_printf(-44, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
L_102b60d6:;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexNormals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sqshQuadMeshCalcVertexNormals((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
