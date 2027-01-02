/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136670 */
#define XI_TYPED
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEventMsgData_ctor_10136900.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_SetString_1012a420.h"
#include "chat_line_indent_lookup_10127870.h"

uintptr_t CTkSpoolMsgBase_SpoolMsg(uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_288 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-616)))
#define l_261 (*(uint8_t *)(uintptr_t)(xi_my + (-609)))
#define l_260 (*(struct o_n22203 *)(uintptr_t)(xi_my + (-608)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uint16_t *)(uintptr_t)(xi_my + (-592)))
#define l_224 (*(struct o_n22176 *)(uintptr_t)(xi_my + (-548)))
#define l_200 (*(struct o_101273c0_2 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_288;
    struct o_10005a40_v6146 l_284;
    struct o_10005a40_v6732 l_280;
    struct o_10005a40_v6732 l_27c;
    struct o_10005a40_v6732 l_278;
    struct o_10005a40_v6732 l_274;
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6732 l_26c;
    struct o_100013c0_t3 l_268;
    uint8_t l_261;
    struct o_n22203 l_260;
    struct o_100013c0_t3 l_254;
    uint16_t l_250;
    struct o_n22176 l_224;
    struct o_101273c0_2 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10136670_v153 *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_268.f_0 = in_ebx;
    l_26c.f_0 = in_edi;
    edi = (uintptr_t)(&l_260);
    eax = 0u;
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10136670_0 *)self)->f_4e = (uint16_t)0u;
    l_261 = (uint8_t)0u;
    l_260.f_0_1 = (uint8_t)0x98u;
    *((uint8_t *)((unsigned char *)&l_260.f_0_4 + 1)) = (uint8_t)2u;
    *((uint8_t *)((unsigned char *)&l_260.f_0_4 + 2)) = (uint8_t)1u;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        l_260.f_0_1 = (uint8_t)0xbeu;
    }
    *out_edx = in_edx;
    (XI_AT(-624) NetCellFont_InitTextLayout((struct o_1012a360_0 *)(&l_224), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_270.f_0 = 0u;
    l_274.f_0 = 0u;
    t3 = l_260.f_0_4;
    l_278.f_0 = t3;
    *out_eax = t3;
    *out_edx = t2;
    t4 = chat_line_indent_lookup(t3, (*out_edx), out_edx);
    t5 = (*out_edx);
    l_278.f_0 = t4;
    l_27c.f_0 = arg1;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-640) NetCellFont_SetString(0u, (struct o_1012a420_1 *)(&l_224), (struct o_1012a420_2 *)arg1, t4, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_1012a420_1 *)(*out_esi), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0)
    {
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        l_270.f_0 = in_ebp;
        l_274.f_0 = in_esi;
    L_101366f0:;
        l_278.f_0 = 0x248u;
        *out_eax = eax;
        {
            l_274.f_0 = in_esi;
            l_270.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t11 = (XI_AT(-636) Allocator_Generic(XI_ROOM(0x248u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t12 = (*out_edx);
        if (t11 == 0)
        {
            ebp = 0u;
        }
        else
        {
            eax = t11;
            edx = t12;
            *out_eax = eax;
            t13 = CTkEventMsgData_ctor((struct o_10136900_0 *)eax, in_df, (*out_edx), out_edx);
            ebp = t13;
        }
        t14 = (uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32);
        l_278.f_0 = t14;
        l_27c.f_0 = 0x200u;
        l_280.f_0 = (uintptr_t)(&l_200);
        *out_ebx = self;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-644) CTkMsgWinData_copy_line_with_wrap(0u, (struct o_1012a4f0_1 *)(&l_224), 0x200u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100da170_4 *)(*out_ebp), (*out_ebx), (*out_edi), (struct o_1012a4f0_1 *)(*out_esi), (uintptr_t)(&l_200), t14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t15 = (*out_ecx);
        l_278.f_0 = 0u;
        l_27c.f_0 = 0u;
        l_280.f_0 = 0x101u;
        l_284.f_0 = (uintptr_t)(&((struct o_10136670_v101 *)ebp)->a_0[0].f_4_4);
        l_288.f_0 = (uintptr_t)(&l_200);
        *out_eax = (uintptr_t)(&l_200);
        *out_edx = (uintptr_t)(&((struct o_10136670_v101 *)ebp)->a_0[0].f_4_4);
        t16 = CTkMsgWinData_fn_101284f0((uintptr_t)(&l_200), (uintptr_t)(&((struct o_10136670_v101 *)ebp)->a_0[0].f_4_4), 0x101u, 0, 0u, (*out_ebp), out_ecx);
        t17 = (*out_edx);
        ((struct o_10136670_v101 *)ebp)->f_208 = (uint16_t)((uint16_t)t16);
        l_250 = (uint16_t)((uint16_t)t16);
        esi = (uintptr_t)(&l_260);
        edi = (uintptr_t)(&((struct o_10136670_v101 *)ebp)->f_20c);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_278.f_0 = (uintptr_t)((struct o_10136670_v101 *)ebp);
        ((struct o_10136670_0 *)self)->f_56 = (uint8_t)((uint8_t)arg3);
        *out_edx = t17;
        t18 = (XI_AT(-636) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(self + 0x14u), (uintptr_t)((struct o_10136670_v101 *)ebp), out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (l_261 != 0u)
        {
            eax = ((uint32_t)t18 & 0xffffff00u) | l_261;
            edx = t20;
        }
        else
        {
            eax = ((uint32_t)t18 & 0xffffff00u) | l_261;
            ecx = t19;
            t21 = l_260.f_0_4;
            l_278.f_0 = t21;
            *out_eax = (uint32_t)eax;
            *out_edx = t21;
            t22 = chat_line_indent_lookup(t21, (*out_edx), out_edx);
            t23 = (*out_edx);
            if (((uint8_t)t22) == 0u)
            {
                eax = t22;
                edx = t23;
            }
            else
            {
                eax = t22;
                edx = t23;
                l_261 = (uint8_t)1u;
            }
        }
        ((struct o_10136670_0 *)self)->f_4e = (uint16_t)((uint16_t)(((struct o_10136670_0 *)self)->f_4e + 1u));
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t24 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (t24 == 0)
        {
            eax = t24;
            ecx = t25;
            edx = t26;
            goto L_101366f0;
        }
        ebp = l_270.f_0;
        esi = l_274.f_0;
    }
    t27 = ((struct o_10136670_0 *)self)->f_64;
    l_270.f_0 = (uintptr_t)t27;
    l_274.f_0 = 1u;
    l_278.f_0 = 0u;
    l_27c.f_0 = (uintptr_t)(&l_260);
    l_280.f_0 = arg1;
    *out_ebx = self;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-644) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t27->f_18, 1u, (uintptr_t)t27, (struct o_101273c0_2 *)arg1, (uintptr_t)(&l_260), 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    t29 = l_254.f_0;
    ((struct o_10136670_0 *)self)->f_50 = t29;
    *out_eax = t29;
    *out_edx = t28;
    t30 = (XI_AT(-624) NetCellFont_ClearBuffers((struct o_1012a3b0_0 *)(&l_224), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t31 = (*out_edx);
    *out_ebx = l_268.f_0;
    *out_esi = esi;
    *out_edi = l_26c.f_0;
    *out_ebp = ebp;
    *out_edx = t31;
    return t30;
}

#undef l_200
#undef l_224
#undef l_250
#undef l_254
#undef l_260
#undef l_261
#undef l_268
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgBase_SpoolMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkSpoolMsgBase_SpoolMsg((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
