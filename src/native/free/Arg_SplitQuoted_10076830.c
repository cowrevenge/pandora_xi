/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076830 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Arg_SplitQuoted_10076830.h"
#include "Arg_CopyCharOrPair_100769f0.h"
#include "Arg_StripQuotes_10076a70.h"

uint32_t Arg_SplitQuoted(uint32_t arg5, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *arg_0xc, uintptr_t *arg_0x10, uint32_t arg_0x18, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t *t12;
    uintptr_t t13;
    uintptr_t *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    struct o_1000d080_v0 *t22;
    struct o_10004f10_18 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (uint8_t)arg_0x18;
    t2 = arg_0x4;
    t3 = ((struct o_10004f10_18 *)arg_0x8);
    arg_0x18 = 0u;
    t4 = (uint32_t)((int8_t)(((-(((uint8_t)(t1 - 1u)) != 0u)) & 0x17u) + 9u));
    t5 = arg_0x18;
    arg_0x4 = (uintptr_t)t3;
    eax = t5;
    ecx = t4;
    edx = in_edx;
    ebx = t2;
    ebp = 0u;
    esi = (uintptr_t)t3;
    edi = 0x1ffu;
    loc_4 = t4;
    loc_8 = t2;
L_1007686b:;
    if (((int32_t)arg5) <= ((int32_t)ebp))
    {
        goto L_10076971;
    }
    if (((uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0)) == 0u)
    {
        ecx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)ebx)->f_0;
        goto L_10076971;
    }
    ecx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)ebx)->f_0;
    if (ecx == loc_4)
    {
        goto L_10076940;
    }
    if (ecx == 0x20u)
    {
        goto L_10076940;
    }
    if (ecx == 0x22u)
    {
        goto L_100768dc;
    }
    if (ecx == 0x27u)
    {
        goto L_100768dc;
    }
    if (((int32_t)edi) <= 0)
    {
        goto L_100768d2;
    }
L_100768a3:;
    *out_ecx = (uint32_t)ecx;
    t6 = (uint32_t)Arg_CopyCharOrPair((struct o_100769f0_0 *)((struct o_10076830_v28 *)esi), (struct o_100769f0_0 *)ebx, edi, edx);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        ebx = (uintptr_t)(((struct o_10004f10_v370 *)ebx) + ((int32_t)t6));
        esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)t6)));
        edi = (uint32_t)edi - t6;
        goto L_10076971;
    }
    eax = t6;
    edx = t8;
    ebx = (uintptr_t)(((struct o_10004f10_v370 *)ebx) + ((int32_t)t6));
    esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)t6)));
    edi = (uint32_t)edi - t6;
    if (((uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0)) == 0u)
    {
        ecx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
        goto L_100768d2;
    }
    ecx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
    if (ecx == 0x20u)
    {
        goto L_100768d2;
    }
    if (ecx == loc_4)
    {
        goto L_100768d2;
    }
    if (((int32_t)edi) > 0)
    {
        goto L_100768a3;
    }
L_100768d2:;
    if (eax == 0u)
    {
        goto L_10076971;
    }
L_10076913:;
    t12 = arg_0xc;
    t13 = arg_0x4;
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)0u;
    *t12 = t13;
    arg_0xc = t12 + (1);
    t14 = arg_0x10;
    *t14 = loc_8;
    arg_0x10 = t14 + (1);
    arg_0x18 = ebp + 1u;
    ecx = (uintptr_t)(t14 + (1));
    edx = loc_8;
    ebp = ebp + 1u;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_10076961:;
    arg_0x4 = esi;
    if (((int32_t)edi) > 0)
    {
        loc_8 = ebx;
        goto L_1007686b;
    }
    loc_8 = ebx;
L_10076971:;
    if ((*((uint8_t *)ebx)) != 0u)
    {
        if (((int32_t)edi) <= 0)
        {
            goto L_10076998;
        }
    L_1007697a:;
        *out_ecx = ecx;
        t15 = (uint32_t)Arg_CopyCharOrPair((struct o_100769f0_0 *)((struct o_10076830_v82 *)esi), (struct o_100769f0_0 *)((struct o_10076830_v83 *)ebx), edi, edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0u)
        {
            ebx = (uintptr_t)(((unsigned char *)((struct o_10076830_v83 *)ebx) + ((int32_t)t15)));
            esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v82 *)esi) + ((int32_t)t15)));
            goto L_100769b5;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = (uintptr_t)(((unsigned char *)((struct o_10076830_v83 *)ebx) + ((int32_t)t15)));
        esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v82 *)esi) + ((int32_t)t15)));
        edi = (uint32_t)edi - t15;
        if (((struct o_10067de0_1 *)ebx)->f_0 == 0u)
        {
            goto L_10076998;
        }
        if (((int32_t)edi) > 0)
        {
            goto L_1007697a;
        }
    L_10076998:;
        if (eax != 0u)
        {
            t18 = arg_0xc;
            t19 = arg_0x4;
            t20 = arg_0x10;
            ((struct o_10076830_v82 *)esi)->f_0 = (uint8_t)0u;
            *t18 = t19;
            *t20 = loc_8;
            ebp = ebp + 1u;
            esi = (uintptr_t)(&((struct o_10076830_v82 *)esi)->p_1);
        }
    }
L_100769b5:;
    *((uint8_t *)esi) = (uint8_t)0u;
    if (((int32_t)ebp) <= 0)
    {
        goto L_100769de;
    }
    esi = 0u;
L_100769be:;
    t21 = *(uintptr_t *)((unsigned char *)g_103551e0 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
    *out_ebx = ebx;
    t22 = Arg_StripQuotes((struct o_1000d080_v0 *)t21, 0u, (*out_ebx));
    *(uintptr_t *)((unsigned char *)g_103551e0 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) = (uintptr_t)t22;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)ebp))
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_100769be;
    }
L_100769de:;
    *out_ebx = in_ebx;
    return ebp;
L_100768dc:;
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)((uint8_t)edx);
    arg_0x8 = ecx;
    if (((int32_t)((uint32_t)edi - 1u)) <= 0)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = (uint32_t)edi - 1u;
        goto L_10076913;
    }
    ebx = ebx + 1u;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    edi = (uint32_t)edi - 1u;
L_100768e9:;
    if (((uint32_t)((int8_t)((struct o_10076830_v138 *)ebx)->f_0)) == 0u)
    {
        goto L_1007690f;
    }
    ebp = (uint32_t)((int8_t)((struct o_10076830_v138 *)ebx)->f_0);
    *out_ecx = (uint32_t)ecx;
    t9 = (uint32_t)Arg_CopyCharOrPair((struct o_100769f0_0 *)((struct o_10076830_v28 *)esi), (struct o_100769f0_0 *)((struct o_10076830_v138 *)ebx), edi, edx);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        ebx = (uintptr_t)(((unsigned char *)((struct o_10076830_v138 *)ebx) + ((int32_t)t9)));
        esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)t9)));
        edi = (uint32_t)edi - t9;
        goto L_1007690f;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = (uintptr_t)(((unsigned char *)((struct o_10076830_v138 *)ebx) + ((int32_t)t9)));
    esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)t9)));
    edi = (uint32_t)edi - t9;
    if (ebp == ((uint32_t)arg_0x8))
    {
        goto L_1007690f;
    }
    if (((int32_t)edi) > 0)
    {
        goto L_100768e9;
    }
L_1007690f:;
    ebp = arg_0x18;
    goto L_10076913;
L_10076940:;
    if (((int32_t)edi) <= 0)
    {
        goto L_1007695d;
    }
L_10076944:;
    if (loc_4 == ((uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)ebx)->f_0;
        edx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
        goto L_10076954;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)ebx)->f_0;
    edx = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
    if (((uint8_t)ecx) != 0x20u)
    {
        goto L_1007695d;
    }
L_10076954:;
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)((uint8_t)ecx);
    if (((int32_t)((uint32_t)edi - 1u)) > 0)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = (uint32_t)edi - 1u;
        goto L_10076944;
    }
    ebx = ebx + 1u;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    edi = (uint32_t)edi - 1u;
L_1007695d:;
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)0u;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    goto L_10076961;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_SplitQuoted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) Arg_SplitQuoted((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
