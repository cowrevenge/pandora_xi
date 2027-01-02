/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297340 */
#define XI_TYPED
#include "sqgxShapeBegin_step_M4fTranspose_a_10297340.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"

uintptr_t sqgxShapeBegin_step_M4fTranspose_a(uintptr_t arg1, uintptr_t arg2, struct o_10297340_2 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t esi;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t8;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    t1 = g_1099d200 + 0x248u;
    l_64.f_0 = t1;
    l_68.f_0 = (uintptr_t)(&l_40);
    reg_eax = t1;
    t2 = M4fTranspose((struct o_10003890_v407 *)(&l_40), (struct o_10003890_v407 *)t1);
    eax = t2;
    if (((int32_t)arg1) <= 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_5c = in_ebp;
        loc_60 = in_esi;
    }
    else
    {
        ebp = arg1;
        l_64.f_0 = in_ebx;
        l_68.f_0 = in_edi;
        ebx = (uintptr_t)arg3;
        esi = 0u;
        edi = (uint32_t)arg2 + 8u;
        loc_5c = in_ebp;
        loc_60 = in_esi;
        loc_68 = in_edi;
        loc_64 = in_ebx;
    L_10297378:;
        t3 = ((uint32_t *)edi)[-2];
        l_4c.f_0 = t3;
        t4 = ((uint32_t *)edi)[-1];
        l_48.f_0 = t4;
        l_44.f_0 = *((uint32_t *)edi);
        l_6c.f_0 = (uintptr_t)(&l_4c);
        l_70.f_0 = (uintptr_t)(&l_40);
        l_74.f_0 = (uintptr_t)(&l_58);
        M4fTransform((struct o_10003890_v392 *)(&l_58), (struct o_1016c160_1 *)(&l_40), (struct o_10003890_v392 *)(&l_4c), pnx_st, pnx_top, pnx_fcw);
        d5 = xi_fr(pnx_fcw, ((double)l_58.f_0) * xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_128) / ((double)l_50.f_0)));
        d6 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_128) / ((double)l_50.f_0));
        l_58.f_0 = (float)((float)((double)((float)d5)));
        d7 = xi_fr(pnx_fcw, ((double)l_54.f_0) * d6);
        l_54.f_0 = (float)((float)((double)((float)d7)));
        t8 = g_1099d200;
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((float)d5))) * ((double)g_10329a08));
        ((struct o_10297340_2 *)ebx)->a_0[(int32_t)esi].a_0[0].f_0 = (float)((float)d9);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)l_54.f_0)) * ((double)g_10329a08));
        ((struct o_10297340_2 *)ebx)->a_0[(int32_t)esi].a_0[0].f_4 = (float)((float)d10);
        if (((int32_t)(esi + 1u)) < ((int32_t)ebp))
        {
            esi = esi + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (3));
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            goto L_10297378;
        }
        eax = t8;
        ebx = l_64.f_0;
        edi = l_68.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
    }
    *out_ebx = ebx;
    reg_esi = loc_60;
    *out_edi = edi;
    reg_ebp = loc_5c;
    return eax;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_step_M4fTranspose_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) sqgxShapeBegin_step_M4fTranspose_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10297340_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
