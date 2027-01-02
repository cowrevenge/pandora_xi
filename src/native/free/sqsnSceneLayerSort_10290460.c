/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290460 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqsnSceneLayerSort_10290460.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqMat44_Multiply_10280160.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"

uintptr_t sqsnSceneLayerSort(uint32_t pnx_entry, struct o_10290460_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2216)))
#define l_8a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2212)))
#define l_8a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2208)))
#define l_89c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2204)))
#define l_898 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2200)))
#define l_894 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2196)))
#define l_890 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2192)))
#define l_88c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2188)))
#define l_888 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2184)))
#define l_884 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2180)))
#define l_880 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2176)))
#define l_87c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2172)))
#define l_878 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2168)))
#define l_874 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2164)))
#define l_870 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2160)))
#define l_86c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2156)))
#define l_868 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-2152)))
#define l_860 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2144)))
#define l_85c (*(struct o_n22725 *)(uintptr_t)(xi_my + (-2140)))
#define l_850 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-2128)))
#define l_810 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-2064)))
#define l_7d0 ((float *)(uintptr_t)(xi_my + (-2000)))
#else
    struct o_10005a40_v6732 l_8a8;
    struct o_10005a40_v6732 l_8a4;
    struct o_10005a40_v6732 l_8a0;
    struct o_10005a40_v6732 l_89c;
    struct o_10005a40_v6732 l_898;
    struct o_10005a40_v6732 l_894;
    struct o_10005a40_v6732 l_890;
    struct o_10005a40_v6732 l_88c;
    struct o_10005a40_v6732 l_888;
    struct o_10005a40_v6732 l_884;
    struct o_10005a40_v6732 l_880;
    struct o_10005a40_v6732 l_87c;
    struct o_10005a40_v6732 l_878;
    struct o_10005a40_v6732 l_874;
    struct o_10005a40_v6732 l_870;
    struct o_10005a40_v6146 l_86c;
    struct x_YmMcb l_868;
    struct o_10005a40_v6653 l_860;
    struct o_n22725 l_85c;
    struct x_YmMcb l_850;
    struct x_YmMcb l_810;
    float l_7d0[500];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    double d10;
    double d11;
    double d12;
    double d13;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_86c;
    uintptr_t t1;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102904af;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102904b1;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290544;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290552;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290563;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290575;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_1029057e;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290584;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_1029058b;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905ae;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905d2;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905d8;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905ed;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905f1;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_102905fb;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290600;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_87c.f_0;
            in_esi = l_878.f_0;
            in_ebp = l_874.f_0;
            in_ebx = l_870.f_0;
            loc_86c = l_86c.f_0;
            *out_ebp = l_874.f_0;
            *out_ebx = l_870.f_0;
            *out_edi = l_87c.f_0;
            *out_esi = l_878.f_0;
            goto E_10290617;
        default:
            break;
    }
    l_870.f_0 = in_ebx;
    l_874.f_0 = in_ebp;
    l_878.f_0 = in_esi;
    l_87c.f_0 = in_edi;
    t1 = *(uintptr_t *)((unsigned char *)(arg1->f_18) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)(arg1->f_48) + 8 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))))) * XI_BY(12, 20));
    l_880.f_0 = t1;
    ((XI_AT(-2180) sqgxMatrixCamera(t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if (((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))) > 0)
    {
        eax = (uintptr_t)(((unsigned char *)(arg1->f_48) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)));
    E_102904af:;
        ebx = 0u;
        ebp = 0u;
    L_102904b1:;
    E_102904b1:;
        l_880.f_0 = (uintptr_t)(&l_85c);
        t2 = (*(uint32_t *)(ebp + ((struct o_10290460_v102 *)eax)->f_28)) + 0x14u;
        l_884.f_0 = t2;
        SqBounds_GetCenter(t2, (struct o_10083b40_v353 *)(&l_85c), pnx_st, pnx_top, pnx_fcw);
        t3 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        l_888.f_0 = t3;
        sqgxMatrixShape(t3, reg_eax, out_ecx, out_edx);
        t4 = g_1099d200 + 0x208u;
        l_88c.f_0 = t4;
        t5 = g_1099d200 + 0x1c8u;
        l_890.f_0 = t5;
        l_894.f_0 = (uintptr_t)(&l_850);
        *out_edx = (uintptr_t)(&l_850);
        SqMat44_Multiply((struct o_10027e90_1 *)(&l_850), (struct o_10027e90_1 *)t5, (struct o_10027e90_1 *)t4, pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_edx);
        l_898.f_0 = (uintptr_t)(&l_850);
        l_89c.f_0 = (uintptr_t)(&l_810);
        M4fTranspose((struct o_10003890_v407 *)(&l_810), (struct o_10003890_v407 *)(&l_850));
        l_8a0.f_0 = (uintptr_t)(&l_85c);
        l_8a4.f_0 = (uintptr_t)(&l_810);
        l_8a8.f_0 = (uintptr_t)(&l_868);
        M4fTransform((struct o_10003890_v392 *)(&l_868), (struct o_1016c160_1 *)(&l_810), (struct o_10003890_v392 *)(&l_85c), pnx_st, pnx_top, pnx_fcw);
        t7 = (uintptr_t)arg1->f_48;
        t8 = *(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56));
        d9 = (double)l_860.f_0;
        l_7d0[(int32_t)((uint32_t)ebx)] = (float)((float)(-d9));
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t8))
        {
            eax = ((uint32_t)arg2 * 0x2cu) + (uint32_t)t7;
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 0x90u;
            goto L_102904b1;
        }
    }
E_10290544:;
    if (((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))) <= 0)
    {
        goto L_10290563;
    }
    eax = 0u;
    ecx = (uintptr_t)(((unsigned char *)(arg1->f_48) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)));
L_10290552:;
E_10290552:;
    ((struct o_10290460_17 *)ecx)->f_24->a_0[(int32_t)((uint32_t)eax)] = eax;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))))
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((unsigned char *)(arg1->f_48) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)));
        goto L_10290552;
    }
L_10290563:;
E_10290563:;
    if (((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))) > 1)
    {
    E_10290575:;
        l_86c.f_0 = 4u;
        edx = 4u;
        ebx = 1u;
        loc_86c = 4u;
    L_1029057e:;
    E_1029057e:;
        if (((int32_t)edx) <= 0)
        {
            goto L_10290600;
        }
        ecx = 0u;
    L_10290584:;
    E_10290584:;
        if (((int32_t)((uint32_t)ecx - 1u)) < 0)
        {
            goto L_102905ae;
        }
    E_1029058b:;
        d10 = (double)l_7d0[(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))))];
        d11 = (double)l_7d0[(int32_t)(*(uint32_t *)((unsigned char *)(*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))) - 4 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)))];
        if (!(d10 < d11))
        {
            goto L_102905fb;
        }
    L_102905ae:;
    E_102905ae:;
        d12 = (double)l_7d0[(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))))];
        d13 = (double)l_7d0[(int32_t)((uint32_t)(*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))->a_0[(int32_t)((uint32_t)ecx)])];
        if ((xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
        E_102905d2:;
            if (((int32_t)ebx) <= ((int32_t)ecx))
            {
                goto L_102905f1;
            }
            eax = ebx;
        L_102905d8:;
        E_102905d8:;
            t14 = *(uint32_t *)((unsigned char *)(*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56))) - 4 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
            (*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))->a_0[(int32_t)((uint32_t)eax)] = t14;
            if (((int32_t)((uint32_t)eax - 1u)) > ((int32_t)ecx))
            {
                eax = (uint32_t)eax - 1u;
                goto L_102905d8;
            }
        E_102905ed:;
            edx = loc_86c;
        L_102905f1:;
        E_102905f1:;
            (*(struct o_n22650 **)((unsigned char *)(arg1->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))->a_0[(int32_t)((uint32_t)ecx)] = ebx;
        }
    L_102905fb:;
    E_102905fb:;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)ebx))
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_10290584;
        }
    L_10290600:;
    E_10290600:;
        l_86c.f_0 = (uint32_t)((uint32_t)edx + 4u);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 56)))))
        {
            ebx = (uint32_t)ebx + 1u;
            loc_86c = (uint32_t)edx + 4u;
            edx = (uint32_t)edx + 4u;
            goto L_1029057e;
        }
    }
E_10290617:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_7d0
#undef l_810
#undef l_850
#undef l_85c
#undef l_860
#undef l_868
#undef l_86c
#undef l_870
#undef l_874
#undef l_878
#undef l_87c
#undef l_880
#undef l_884
#undef l_888
#undef l_88c
#undef l_890
#undef l_894
#undef l_898
#undef l_89c
#undef l_8a0
#undef l_8a4
#undef l_8a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneLayerSort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) sqsnSceneLayerSort(((a0) == 0x102904afu ? 1u : (a0) == 0x102904b1u ? 2u : (a0) == 0x10290544u ? 3u : (a0) == 0x10290552u ? 4u : (a0) == 0x10290563u ? 5u : (a0) == 0x10290575u ? 6u : (a0) == 0x1029057eu ? 7u : (a0) == 0x10290584u ? 8u : (a0) == 0x1029058bu ? 9u : (a0) == 0x102905aeu ? 10u : (a0) == 0x102905d2u ? 11u : (a0) == 0x102905d8u ? 12u : (a0) == 0x102905edu ? 13u : (a0) == 0x102905f1u ? 14u : (a0) == 0x102905fbu ? 15u : (a0) == 0x10290600u ? 16u : (a0) == 0x10290617u ? 17u : 0u), (struct o_10290460_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
