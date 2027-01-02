/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxShapeBegin_step_M4fTranspose_1029c970.h"
#include "M4fTranspose_1027f090.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"

void sqgxShapeBegin_step_M4fTranspose(struct o_1026e110_v1 *arg4, struct o_1028b000_v1064 *arg5, struct o_10003710_v59 *arg6, uint32_t arg2, struct o_10003640_1 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct x_YmMcb l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t14;
    uintptr_t t18;
    uintptr_t t19;
    double x0;
    t1 = g_1099d200 + 0x248u;
    l_60.f_0 = t1;
    l_64.f_0 = (uintptr_t)(&l_40);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_14) + ((double)g_1032b15c)));
    l_5c.f_0 = (float)((float)d2);
    M4fTranspose((struct o_10003890_v407 *)(&l_40), (struct o_10003890_v407 *)t1);
    if (arg_0x4 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = arg_0x4;
        l_60.f_0 = in_ebx;
        l_64.f_0 = in_ebp;
        l_68.f_0 = in_esi;
        l_6c.f_0 = in_edi;
        arg_0x4 = eax;
        ebx = (uintptr_t)arg6;
        ebp = (uintptr_t)arg5;
        esi = (uintptr_t)arg4;
        edi = (uintptr_t)arg3;
    L_1029c9bc:;
        l_70.f_0 = (uintptr_t)(&l_58);
        l_74.f_0 = (uintptr_t)(&l_40);
        d3 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)edi)->f_0) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_288)));
        l_58.f_0 = (float)((float)d3);
        d4 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)edi)->f_4) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_28c)));
        l_54.f_0 = (float)((float)d4);
        l_78.f_0 = (uintptr_t)(&l_4c);
        d5 = xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)edi)->f_8) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_290));
        d6 = (double)((float)xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3)))))));
        l_58.f_0 = (float)((float)d6);
        d7 = (double)((float)xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3)))))));
        l_54.f_0 = (float)((float)d7);
        d8 = (double)((float)xi_fr(pnx_fcw, d5 * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4)) + xi_fr(pnx_fcw, d3 * d3)))))));
        l_50.f_0 = (float)((float)d8);
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)esi) + XI_BY(0x8, 0x10))))) + xi_fr(pnx_fcw, d7 * ((double)((struct o_1029a470_v646 *)esi)->f_4_4))) + xi_fr(pnx_fcw, d6 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)esi))))));
        d10 = xi_fr(pnx_fcw, d9 + d9);
        d11 = (double)((float)xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, d10 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)esi)))))));
        l_58.f_0 = (float)((float)d11);
        d12 = (double)((float)xi_fr(pnx_fcw, d7 - xi_fr(pnx_fcw, d10 * ((double)((struct o_1029a470_v646 *)esi)->f_4_4))));
        l_54.f_0 = (float)((float)d12);
        d13 = (double)((float)xi_fr(pnx_fcw, d8 - xi_fr(pnx_fcw, d10 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)esi) + XI_BY(0x8, 0x10)))))));
        l_50.f_0 = (float)((float)d13);
        *out_eax = (uintptr_t)(&l_4c);
        t14 = SqMatrixConnect_TransformVec3((struct o_10003890_v392 *)(&l_4c), (struct o_100282c0_0 *)(&l_40), (struct o_10003890_v392 *)(&l_58), pnx_st, pnx_top, pnx_fcw);
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4c.f_0) * ((double)l_5c.f_0)) + ((double)g_1032961c)) * ((double)g_10329a08));
        ((struct o_1029c630_v17 *)ebp)->f_0 = (float)((float)d15);
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)l_5c.f_0)) + ((double)g_1032961c)) * ((double)g_10329a08));
        ((struct o_1029c630_v17 *)ebp)->f_4 = (float)((float)d16);
        d17 = (double)l_44.f_0;
        if (!(d17 < ((double)g_103295d8)))
        {
            x0 = (double)g_1032961c;
        }
        else
        {
            x0 = (double)g_103295d8;
        }
        if (arg2 != 0u)
        {
            ((struct o_10056850_v7 *)ebx)->f_0 = (float)((float)x0);
            ((struct o_10056850_v7 *)ebx)->f_4 = (float)((float)x0);
            ((struct o_10056850_v7 *)ebx)->f_8 = (float)((float)x0);
        }
        ((struct o_10056850_v7 *)ebx)->f_c = (float)((float)x0);
        t18 = (uint32_t)arg_0x4 - 1u;
        t19 = arg_0x4;
        arg_0x4 = t18;
        if (t19 != 1u)
        {
            ebx = (uintptr_t)((((struct o_10056850_v7 *)ebx) + (1)));
            ebp = (uintptr_t)((((struct o_1029c630_v17 *)ebp) + (1)));
            esi = (uintptr_t)((((struct o_1029a470_v646 *)esi) + (1)));
            edi = (uintptr_t)((((struct o_1006e7d0_v6 *)edi) + (1)));
            goto L_1029c9bc;
        }
        ebx = l_60.f_0;
        ebp = l_64.f_0;
        esi = l_68.f_0;
        edi = l_6c.f_0;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_step_M4fTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) sqgxShapeBegin_step_M4fTranspose((struct o_1026e110_v1 *)(uintptr_t)(a0), (struct o_1028b000_v1064 *)(uintptr_t)(a1), (struct o_10003710_v59 *)(uintptr_t)(a2), (a3), (struct o_10003640_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
