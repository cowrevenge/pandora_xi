/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127990 */
#define XI_TYPED
#include "GetCallNum_10127990.h"
#include "NetCellFont_CopyLimited_10127930.h"
#include "NetCellFont_FindChar_101278b0.h"
#include "NetCellFont_FindSubstringIndex_101278d0.h"
#include "NetCellFont_ToLowerInPlace_10127970.h"
#include "config_get_value_10193850.h"
#include "fn_10315210_10315210.h"

uintptr_t GetCallNum_10127990(uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uint8_t *arg_0x8, uintptr_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_82c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2092)))
#define l_828 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2088)))
#define l_824 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2084)))
#define l_820 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2080)))
#define l_81c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2076)))
#define l_818 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2072)))
#define l_814 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2068)))
#define l_810 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-2048)))
#else
    struct o_10005a40_v6732 l_82c;
    struct o_100013c0_t3 l_828;
    struct o_10005a40_v6732 l_824;
    struct o_10005a40_v6732 l_820;
    struct o_10005a40_v6146 l_81c;
    struct o_10005a40_v6732 l_818;
    struct o_10005a40_v6146 l_814;
    struct o_10005a40_v6732 l_810;
    struct o_10005a40_v6732 l_80c;
    struct o_10005a40_v6732 l_808;
    struct o_10005a40_v6146 l_804;
    struct o_10004f10_18 l_800;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1005e290_0 *t9;
    uint32_t zf;
    l_808.f_0 = in_ebx;
    l_80c.f_0 = in_ebp;
    l_810.f_0 = in_esi;
    l_814.f_0 = in_edi;
    if ((*arg_0x8) == 5u)
    {
        goto L_101279da;
    }
    eax = (*arg_0x8) - 5u;
    if (((uint32_t)eax) == 7u)
    {
        eax = ((uint32_t)eax) - 7u;
        goto L_101279bc;
    }
    eax = ((uint32_t)eax) - 7u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_101279da;
    }
    edx = in_edx;
L_101279af:;
    *out_edx = edx;
    return 0u;
L_101279bc:;
    l_818.f_0 = 0x47u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t1 = (config_get_value(0x47u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return (-(t1 != 0)) & 0x30703430u;
L_101279da:;
    l_818.f_0 = 0x800u;
    l_81c.f_0 = arg_0x4;
    l_820.f_0 = (uintptr_t)(&l_800);
    reg_eax = (uintptr_t)(&l_800);
    NetCellFont_CopyLimited((uintptr_t)(&l_800), arg_0x4, 0x800u, arg_0x4, out_edx);
    t3 = 0u;
    t4 = (uint32_t)(*out_edx);
    l_824.f_0 = (uintptr_t)(&l_800);
    *out_ecx = (uintptr_t)(&l_800);
    NetCellFont_ToLowerInPlace((uint8_t *)(&l_800));
    t5 = (*out_ecx);
    l_828.f_0 = 0x3cu;
    l_82c.f_0 = (uintptr_t)(&l_800);
    t6 = ((void *)NetCellFont_FindChar_101278b0(t5, (uintptr_t)(&l_800), (uintptr_t)(&l_800), 0x3cu, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        edx = t8;
        goto L_101279af;
    }
    ecx = t7;
    edx = t8;
    ebp = (uintptr_t)t6;
L_10127a18:;
    l_818.f_0 = 0x3eu;
    l_81c.f_0 = (uintptr_t)(((uint8_t *)ebp) + (1));
    l_804.f_0 = (uintptr_t)(((uint8_t *)ebp) + (1));
    t9 = ((struct o_1005e290_0 *)NetCellFont_FindChar_101278b0(ecx, edx, (uintptr_t)(((uint8_t *)ebp) + (1)), 0x3eu, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        edx = t11;
        goto L_101279af;
    }
    eax = (uintptr_t)t9;
    ecx = t10;
    edx = t11;
    esi = (uintptr_t)(((uint8_t *)ebp) + (1));
    if (((struct o_1005e290_0 *)eax)->f_1 != 0x22u)
    {
        goto L_10127a3a;
    }
    if (((uint8_t *)ebp)[-1] == 0x22u)
    {
        goto L_10127a74;
    }
L_10127a3a:;
    if (((struct o_1036ebb0 *)&g_1036eba0.a_0[0].f_10)->a_0[0].f_0 == 0)
    {
        goto L_10127a74;
    }
    ebx = 0u;
    esi = (uintptr_t)(&g_1036eba0);
L_10127a4a:;
    edi = (uintptr_t)((struct o_10127990_v54 *)esi);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t12 = (void *)XI_NARROW((~((uint32_t)ecx)) - 1u);
    l_818.f_0 = (uintptr_t)t12;
    l_81c.f_0 = (uintptr_t)((uint8_t *)ebp);
    l_820.f_0 = (uintptr_t)((struct o_10127990_v54 *)esi);
    *out_edx = edx;
    t13 = NetCellFont_FindSubstringIndex((uintptr_t)t12, (uintptr_t)((struct o_10127990_v54 *)esi), (struct o_101278d0_2 *)((uint8_t *)ebp), (uintptr_t)t12, (uint32_t)eax, (*out_edx), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        edx = t15;
        goto L_10127a90;
    }
    ecx = t14;
    edx = t15;
    if (((struct o_10127990_v54 *)esi)[1].f_10 != 0)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)((((struct o_10127990_v54 *)esi) + (1)));
        goto L_10127a4a;
    }
    esi = l_804.f_0;
L_10127a74:;
    l_818.f_0 = 0x3cu;
    l_81c.f_0 = esi;
    *out_edx = edx;
    {
        l_814.f_0 = l_814.f_0;
        t16 = (XI_AT(-2080) fn_10315210(0u, ecx, esi, 0x3cu, reg_eax, (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 != 0)
    {
        ecx = t17;
        edx = t18;
        ebp = t16;
        goto L_10127a18;
    }
    eax = t16;
    edx = t18;
    *out_ebx = l_808.f_0;
    *out_esi = l_810.f_0;
    *out_edi = l_814.f_0;
    *out_ebp = l_80c.f_0;
    *out_edx = edx;
    return eax;
L_10127a90:;
    *out_ebx = l_808.f_0;
    *out_esi = l_810.f_0;
    *out_edi = l_814.f_0;
    *out_ebp = l_80c.f_0;
    *out_edx = edx;
    return ((struct o_1036ebb0 *)&g_1036eba0.a_0[0].f_10)->a_0[(int32_t)ebx].f_0;
}

#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810
#undef l_814
#undef l_818
#undef l_81c
#undef l_820
#undef l_824
#undef l_828
#undef l_82c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetCallNum_10127990(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) GetCallNum_10127990((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uint8_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
