/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b79b0 */
#define XI_TYPED
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a_102b79b0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(void *self, struct o_102b79b0_1 *arg1, struct o_1026e110_v1 *arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    double x2;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(&l_c));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)arg3) <= 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        l_18.f_0 = in_ebx;
        eax = 0u;
        ecx = (uintptr_t)(&arg1->a_0[0].f_4);
        x2 = (double)l_4.f_0;
        x1 = (double)l_8.f_0;
        x0 = (double)l_c.f_0;
    L_102b79e0:;
        t3 = xi_divs(((uint32_t)eax) + 1u, (uint32_t)arg3);
        t4 = xi_mods(((uint32_t)eax) + 1u, (uint32_t)arg3);
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)arg3))
        {
            eax = ((uint32_t)eax) + 1u;
            x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) - ((double)arg1->a_0[(int32_t)t4].f_0)) * xi_fr(pnx_fcw, ((double)arg1->a_0[(int32_t)t4].f_4) + ((double)(*((float *)ecx))))));
            x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[1]) - ((double)arg1->a_0[(int32_t)t4].f_8)) * xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) + ((double)arg1->a_0[(int32_t)t4].f_0))));
            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->a_0[(int32_t)t4].f_8) + ((double)((float *)ecx)[1])) * xi_fr(pnx_fcw, ((double)(*((float *)ecx))) - ((double)arg1->a_0[(int32_t)t4].f_4))));
            ecx = (uintptr_t)(((float *)ecx) + (3));
            goto L_102b79e0;
        }
        edx = t4 * 3u;
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) - ((double)arg1->a_0[(int32_t)t4].f_0)) * xi_fr(pnx_fcw, ((double)arg1->a_0[(int32_t)t4].f_4) + ((double)(*((float *)ecx))))));
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)ecx)[1]) - ((double)arg1->a_0[(int32_t)t4].f_8)) * xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) + ((double)arg1->a_0[(int32_t)t4].f_0))));
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->a_0[(int32_t)t4].f_8) + ((double)((float *)ecx)[1])) * xi_fr(pnx_fcw, ((double)(*((float *)ecx))) - ((double)arg1->a_0[(int32_t)t4].f_4))));
        ecx = (uintptr_t)(((float *)ecx) + (3));
        l_4.f_0 = (float)((float)((double)((float)x2)));
        l_8.f_0 = (float)((float)((double)((float)x1)));
        l_c.f_0 = (float)((float)((double)((float)x0)));
    }
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    t5 = (uint32_t)SqVec_Normalize((struct o_10003890_v392 *)(&l_c), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t6 = (*out_edx);
    if (((int32_t)arg3) > 0)
    {
        eax = t5;
        edx = t6;
        esi = (uintptr_t)arg2;
        edi = arg3;
    L_102b7a4a:;
        l_18.f_0 = (uintptr_t)(&l_c);
        l_1c.f_0 = (uintptr_t)((struct o_1029a470_v646 *)esi);
        *out_eax = eax;
        *out_edx = edx;
        t7 = sq_vec3_copy((struct o_10274670_0 *)((struct o_1029a470_v646 *)esi), (struct o_1010b4a0_v134 *)(&l_c));
        t8 = (*out_edx);
        if (edi != 1u)
        {
            eax = t7;
            edx = t8;
            esi = (uintptr_t)((((struct o_1029a470_v646 *)esi) + (1)));
            edi = (uint32_t)edi - 1u;
            goto L_102b7a4a;
        }
    }
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a((void *)(uintptr_t)(a0), (struct o_102b79b0_1 *)(uintptr_t)(a1), (struct o_1026e110_v1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
