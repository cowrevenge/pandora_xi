/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129090 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_10127280_10127280.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_NewRingEntry_10127320.h"
#include "NetCellFont_SetString_1012a420.h"

uintptr_t CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(void *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4708)))
#define l_1260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4704)))
#define l_125c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4700)))
#define l_1258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4696)))
#define l_1254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4692)))
#define l_1250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4688)))
#define l_124c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4684)))
#define l_1248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4680)))
#define l_1244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4676)))
#define l_1240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4672)))
#define l_123c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4668)))
#define l_1238 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4664)))
#define l_1234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4660)))
#define l_1230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4656)))
#define l_122c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4652)))
#define l_1228 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4648)))
#define l_1224 (*(struct o_n22176 *)(uintptr_t)(xi_my + (-4644)))
#define l_1200 (*(struct o_101273c0_2 *)(uintptr_t)(xi_my + (-4608)))
#define l_1000 (*(struct o_1004e8d0_v14858 *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_1264;
    struct o_10005a40_v6732 l_1260;
    struct o_10005a40_v6732 l_125c;
    struct o_10005a40_v6732 l_1258;
    struct o_100013c0_t3 l_1254;
    struct o_10005a40_v6732 l_1250;
    struct o_10005a40_v6732 l_124c;
    struct o_10005a40_v6732 l_1248;
    struct o_10005a40_v6732 l_1244;
    struct o_10005a40_v6732 l_1240;
    struct o_10005a40_v6146 l_123c;
    struct o_10005a40_v6146 l_1238;
    struct o_10005a40_v6732 l_1234;
    struct o_10005a40_v6732 l_1230;
    struct o_10005a40_v6146 l_122c;
    struct o_10005a40_v6146 l_1228;
    struct o_n22176 l_1224;
    struct o_101273c0_2 l_1200;
    struct o_1004e8d0_v14858 l_1000;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1228;
    uintptr_t loc_122c;
    uintptr_t loc_1238;
    uintptr_t loc_123c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_1240.f_0 = in_ebx;
    l_1244.f_0 = in_ebp;
    l_1248.f_0 = in_esi;
    t1 = (uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32);
    l_1238.f_0 = t1;
    l_124c.f_0 = in_edi;
    l_1230.f_0 = (uintptr_t)self;
    l_123c.f_0 = 0u;
    (XI_AT(-4688) NetCellFont_InitTextLayout((struct o_1012a360_0 *)(&l_1224), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    l_1250.f_0 = 0u;
    l_1254.f_0 = 0u;
    l_1258.f_0 = arg4;
    l_125c.f_0 = arg2;
    *out_eax = arg2;
    *out_edx = arg4;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-4704) NetCellFont_SetString(0u, (struct o_1012a420_1 *)(&l_1224), (struct o_1012a420_2 *)arg2, arg4, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_1012a420_1 *)reg_esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(&l_1224), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        ebx = 0u;
        esi = (uintptr_t)self;
    }
    else
    {
        eax = t4;
        ebx = 0u;
        ebp = (uintptr_t)(&g_104e2158);
        loc_123c = 0u;
    L_101290f1:;
        t6 = l_1238.f_0;
        l_1250.f_0 = t6;
        l_1254.f_0 = 0x1ffu;
        l_1258.f_0 = (uintptr_t)(&l_1200);
        l_1234.f_0 = (uintptr_t)((struct o_10129090_v43 *)ebp);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_1200);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-4700) CTkMsgWinData_copy_line_with_wrap(0u, (struct o_1012a4f0_1 *)(&l_1224), 0x1ffu, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100da170_4 *)reg_ebp, (*out_ebx), reg_edi, (struct o_1012a4f0_1 *)reg_esi, (uintptr_t)(&l_1200), t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uintptr_t)((void *)(*out_ecx));
        t8 = (*out_edx);
        l_1250.f_0 = (uintptr_t)(&l_1200);
        {
            l_124c.f_0 = in_edi;
            l_1248.f_0 = in_esi;
            t9 = CTkMsgWinData_MallocLine(((void *)(*out_ecx)), (struct o_10067de0_1 *)(&l_1200), (uintptr_t)(&l_1200), (*out_edx), out_ecx, out_edx);
        }
        l_1254.f_0 = 0u;
        l_1258.f_0 = 0u;
        l_125c.f_0 = 0x800u;
        l_1260.f_0 = (uintptr_t)(&l_1000);
        l_1264.f_0 = (uintptr_t)(&l_1200);
        *out_edx = (uintptr_t)(&l_1200);
        CTkMsgWinData_fn_101284f0((uintptr_t)(&l_1200), (uintptr_t)(&l_1000), 0x800u, 0, 0u, reg_ebp, out_ecx);
        t10 = (*out_edx);
        esi = arg3;
        edi = (uintptr_t)((struct o_10129090_v43 *)ebp);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t11 = ((uint32_t)((int16_t)(t9 + 1u))) * 2u;
        ((struct o_10129090_v43 *)ebp)->f_10 = (uint16_t)((uint16_t)(t9 + 1u));
        l_1250.f_0 = 1u;
        esi = (uintptr_t)(&l_1000);
        edi = (uintptr_t)(&((struct o_10129090_v43 *)ebp)->p_3c);
        ecx = (uint32_t)t11 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)t11 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *out_ebx = t9 + 1u;
        t12 = (XI_AT(-4692) CTkDrawMessageWindow_AddLine(0u, (struct o_10162560_1 *)g_1062193c, t11, reg_ebp, (*out_ebx), reg_edi, t10, reg_esi, reg_ebp, (*out_ebx), reg_edi, (struct o_10162560_1 *)reg_esi, 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = (*out_edx);
        t14 = (uint32_t)l_123c.f_0 + 1u;
        l_123c.f_0 = t14;
        *out_edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(&l_1224), &pnx_callee_eax), pnx_callee_eax);
        }
        t16 = (*out_edx);
        if (t15 == 0)
        {
            eax = t15;
            ebx = t9 + 1u;
            ebp = (uintptr_t)(&((struct o_10129090_v43 *)ebp)->p_800);
            goto L_101290f1;
        }
        eax = t15;
        edx = t16;
        esi = t14;
        ebx = esi;
        esi = l_1230.f_0;
    }
    l_122c.f_0 = ebx;
    if (((int32_t)ebx) <= 0)
    {
        loc_122c = ebx;
    }
    else
    {
        loc_122c = ebx;
        t17 = (uintptr_t)(&g_104e1958.a_0[(int32_t)((uint32_t)ebx)]);
        l_123c.f_0 = t17;
        l_1238.f_0 = (uintptr_t)(&g_104e2158);
        eax = loc_122c;
        ecx = (uintptr_t)(&g_104e2158);
        ebp = t17;
        loc_123c = t17;
        loc_1238 = (uintptr_t)(&g_104e2158);
    L_101291d2:;
        if (((uint32_t)((int8_t)arg1)) == 0u)
        {
            goto L_101291f4;
        }
        if (((uint32_t)((int8_t)arg1)) != 1u)
        {
            goto L_10129204;
        }
        t18 = ((((uint32_t)((int8_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_100224d0_v1241 *)ebp)->f_10;
        l_1250.f_0 = t18;
        l_1234.f_0 = (uintptr_t)((struct o_100224d0_v1241 *)ebp);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t19 = (NetCellFont_NewRingEntry((struct o_10127320_0 *)((struct o_10129090_v160 *)esi), (uintptr_t)((struct o_10129090_v160 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        eax = t19;
    L_10129208:;
        l_1228.f_0 = (uintptr_t)(&((struct o_10129090_v166 *)ebp)->p_3c);
        esi = (uintptr_t)((struct o_10129090_v166 *)ebp);
        edi = eax;
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((int32_t)ebx) <= 1)
        {
            edx = eax + 0x3cu;
            loc_1228 = (uintptr_t)(&((struct o_10129090_v166 *)ebp)->p_3c);
        }
        else
        {
            edx = eax + 0x3cu;
            loc_1228 = (uintptr_t)(&((struct o_10129090_v166 *)ebp)->p_3c);
            t22 = ((struct o_10128ce0_v1051 *)eax)->f_15;
            ((struct o_10128ce0_v1051 *)eax)->f_38 = 0u;
            ((struct o_10128ce0_v1051 *)eax)->f_15 = (uint8_t)(t22 & 0xb0u);
        }
        t23 = ((struct o_10129090_v166 *)ebp)->f_10 * 2u;
        esi = loc_1228;
        edi = (uint32_t)edx;
        ecx = t23 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t23 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        l_123c.f_0 = (uint32_t)((uint32_t)loc_123c - 0x800u);
        l_1238.f_0 = (uint32_t)((uint32_t)loc_1238 + 0x800u);
        if (((int32_t)((uint32_t)ebx - 1u)) > 0)
        {
            ebx = (uint32_t)ebx - 1u;
            loc_123c = (uint32_t)loc_123c - 0x800u;
            loc_1238 = (uint32_t)loc_1238 + 0x800u;
            goto L_101291c6;
        }
        edx = (uint32_t)loc_1238 + 0x800u;
    }
    *out_edx = edx;
    (XI_AT(-4688) NetCellFont_ClearBuffers((struct o_1012a3b0_0 *)(&l_1224), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return l_122c.f_0;
L_101291c6:;
    ecx = (uint32_t)loc_1238;
    ebp = (uint32_t)loc_123c;
    esi = (uintptr_t)self;
    goto L_101291d2;
L_101291f4:;
    l_1234.f_0 = (uintptr_t)((struct o_100224d0_v1241 *)ecx);
    t20 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100224d0_v1241 *)ecx)->f_10;
    l_1250.f_0 = t20;
    *out_eax = t20;
    t21 = CTkMsgWinData_fn_10127280((struct o_10127280_0 *)((struct o_10129090_v160 *)esi), in_df, out_edx);
    eax = t21;
L_10129204:;
    ebp = l_1234.f_0;
    goto L_10129208;
    return 0u;
}

#undef l_1000
#undef l_1200
#undef l_1224
#undef l_1228
#undef l_122c
#undef l_1230
#undef l_1234
#undef l_1238
#undef l_123c
#undef l_1240
#undef l_1244
#undef l_1248
#undef l_124c
#undef l_1250
#undef l_1254
#undef l_1258
#undef l_125c
#undef l_1260
#undef l_1264

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkMsgWinData_CTkMsgWinData_storeBuffSqdata((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
