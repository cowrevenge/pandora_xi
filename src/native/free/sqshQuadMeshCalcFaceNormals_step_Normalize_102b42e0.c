/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b42e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcFaceNormals_step_Normalize_102b42e0.h"
#include "SqVec_Normalize_10274910.h"
#include "sq_vec3_copy_10274670.h"

void sqshQuadMeshCalcFaceNormals_step_Normalize(void *self, struct o_1026e110_v1 *arg1, struct o_1026e110_v1 *arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double d1;
    double d2;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t4;
    double x0;
    double x1;
    double x2;
    l_10.f_0 = in_ebx;
    d1 = (double)((float)((double)g_103295d8));
    l_c.f_0 = (float)((float)d1);
    l_14.f_0 = in_ebp;
    d2 = (double)((float)((double)g_103295d8));
    l_8.f_0 = (float)((float)d2);
    l_18.f_0 = in_esi;
    d3 = (double)((float)((double)g_103295d8));
    l_4.f_0 = (float)((float)d3);
    if (((int32_t)arg3) <= 0)
    {
        x2 = (double)g_103295d8;
        x1 = (double)g_103295d8;
        x0 = (double)g_103295d8;
        ecx = (uintptr_t)self;
        edx = (uintptr_t)arg2;
    }
    else
    {
        x2 = (double)g_103295d8;
        x1 = (double)g_103295d8;
        x0 = (double)g_103295d8;
        l_1c.f_0 = in_edi;
        edx = (uintptr_t)arg2;
        esi = 0u;
    L_102b4318:;
        if (esi != (arg3 - 1u))
        {
            eax = (uintptr_t)((((struct o_1029a470_v646 *)edx) + (1)));
            ecx = (uintptr_t)((struct o_1029a470_v646 *)edx);
            edx = (uintptr_t)((((struct o_1029a470_v646 *)edx) + (1)));
        }
        else
        {
            ecx = (uintptr_t)((struct o_1029a470_v646 *)edx);
            edx = (uintptr_t)((((struct o_1029a470_v646 *)edx) + (1)));
            eax = (uintptr_t)arg2;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)arg3))
        {
            esi = esi + 1u;
            x2 = xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_0_4) - ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)ecx)->a_0_12[0].f_4_4) + ((double)((struct o_1029bd70_v176 *)eax)->a_0_12[0].f_4_4))));
            x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_0_4) + ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_8_4) - ((double)((struct o_1029bd70_v176 *)ecx)->f_8_4))));
            x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->a_0_12[0].f_4_4) - ((double)((struct o_1029bd70_v176 *)ecx)->a_0_12[0].f_4_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)ecx)->f_8_4) + ((double)((struct o_1029bd70_v176 *)eax)->f_8_4))));
            goto L_102b4318;
        }
        x2 = xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_0_4) - ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)ecx)->a_0_12[0].f_4_4) + ((double)((struct o_1029bd70_v176 *)eax)->a_0_12[0].f_4_4))));
        x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_0_4) + ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->f_8_4) - ((double)((struct o_1029bd70_v176 *)ecx)->f_8_4))));
        x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)eax)->a_0_12[0].f_4_4) - ((double)((struct o_1029bd70_v176 *)ecx)->a_0_12[0].f_4_4)) * xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)ecx)->f_8_4) + ((double)((struct o_1029bd70_v176 *)eax)->f_8_4))));
        l_4.f_0 = (float)((float)((double)((float)x2)));
        l_8.f_0 = (float)((float)((double)((float)x1)));
        l_c.f_0 = (float)((float)((double)((float)x0)));
    }
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t4 = (uint32_t)SqVec_Normalize((struct o_10003890_v392 *)(&l_c), reg_edx, pnx_st, pnx_top, pnx_fcw, &reg_ecx, &reg_edx);
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = (uintptr_t)arg1;
    sq_vec3_copy((struct o_10274670_0 *)arg1, (struct o_1010b4a0_v134 *)(&l_c));
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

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
#define sqshQuadMeshCalcFaceNormals_step_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqshQuadMeshCalcFaceNormals_step_Normalize((void *)(uintptr_t)(a0), (struct o_1026e110_v1 *)(uintptr_t)(a1), (struct o_1026e110_v1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
