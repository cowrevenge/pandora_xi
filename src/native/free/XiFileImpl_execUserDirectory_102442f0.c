/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102442f0 */
#define XI_TYPED
#include "XiFileImpl_execUserDirectory_102442f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_10244620.h"
#include "XiFileImpl_execUserDirectory_step_Checksum_10244680.h"
#include "XiFileImpl_stamp_md5_into_header_10244540.h"
#include "XiFileImpl_swap_header_words_102445a0.h"
#include "XiFileImpl_wraps_ByteSwap32_102445f0.h"
#include "XiFileImpl_wraps_ByteSwap32_a_102445c0.h"
#include "XiFileImpl_wraps_Swap16_102447a0.h"
#include "fn_10312800_10312800.h"
#include "fn_10312980_10312980.h"

uint32_t XiFileImpl_execUserDirectory(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, struct o_102441e0_v73 *arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    void *t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((int32_t)arg_0xc) <= 0)
    {
        eax = in_eax;
        goto L_10244530;
    }
    ebp = arg_0xc;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10244530;
    }
    if (arg2 == 0)
    {
        eax = in_eax;
        goto L_10244530;
    }
    *out_edx = in_edx;
    t1 = ((struct x_menu_conf1 *)fn_10312800((struct x_menu_conf1 *)arg1, 0x2eu, in_df, &pnx_callee_df));
    t2 = (*out_edx);
    arg_0xc = (uintptr_t)t1;
    esi = arg1;
    edi = (uintptr_t)(&g_10379a08);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10244358;
    }
    edx = t2;
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) != ((uint8_t)arg5))
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            (XiFileImpl_wraps_ByteSwap32((uintptr_t)arg2, ebp, (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        edx = t3;
    }
L_10244510:;
    *out_eax = arg4;
    {
        l_18.f_0 = 0u;
        l_14.f_0 = arg4;
        *out_ecx = g_10662dcc;
        (XI_AT(-40) TextInputFiles_FileMngSubmitPathKind3((*out_eax), arg1, (uintptr_t)arg2, ebp, out_ecx, out_edx));
        t28 = 0u;
    }
    return (t28 & 0xffffff00u) | 1u;
L_10244358:;
    esi = arg1;
    edi = (uintptr_t)(&g_10377c78);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1024438f;
    }
    eax = (uint8_t)arg5;
    ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
    edx = arg1;
    zf = ((uint8_t)((*((uint8_t *)&g_10668c78.a_0[0].p_419)) - ((uint8_t)arg5))) == 0u;
L_1024437a:;
    if (!zf)
    {
        *out_edx = edx;
        XiFileImpl_swap_header_words((struct o_102445a0_0 *)arg2, ebp, (*out_eax), out_ecx, out_edx);
        t14 = (*out_edx);
        edx = t14;
    }
    goto L_10244510;
L_1024438f:;
    esi = arg1;
    edi = (uintptr_t)(&g_1037aa40);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102443c9;
    }
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = arg1;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_eax = (uint8_t)arg5;
        *out_ecx = (uint32_t)ecx;
        *out_edx = arg1;
        XiFileImpl_swap_header_words((struct o_102445a0_0 *)arg2, ebp, (*out_eax), out_ecx, out_edx);
        t4 = 0u;
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        {
            l_18.f_0 = (uintptr_t)arg2;
            l_14.f_0 = ebp;
            (XiFileImpl_wraps_ByteSwap32_a((uintptr_t)arg2, ebp, (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t7 = (*out_edx);
        edx = t7;
    }
    goto L_10244510;
L_102443c9:;
    esi = arg1;
    edi = (uintptr_t)(&g_1037aa38);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102443fc;
    }
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = arg1;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_edx = arg1;
        XiFileImpl_swap_header_words((struct o_102445a0_0 *)arg2, ebp, (*out_eax), out_ecx, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    goto L_10244510;
L_102443fc:;
    esi = arg1;
    edi = (uintptr_t)(&g_1037aa2c);
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1024442f;
    }
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = arg1;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_edx = arg1;
        XiFileImpl_swap_header_words((struct o_102445a0_0 *)arg2, ebp, (*out_eax), out_ecx, out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    goto L_10244510;
L_1024442f:;
    edi = (uintptr_t)(&g_1037aa70);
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
    t10 = (~((uint32_t)ecx)) - 1u;
    *out_ecx = t10;
    *out_edx = arg1;
    t11 = (uint32_t)fn_10312980((struct x_menu_conf1 *)arg1, (void *)(&g_1037aa70), t10, in_df);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        goto L_10244462;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg5);
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
    zf = ((uint8_t)((*((uint8_t *)&g_10668c78.a_0[0].p_419)) - ((uint8_t)arg5))) == 0u;
    goto L_1024437a;
L_10244462:;
    esi = arg1;
    edi = (uintptr_t)(&g_1037ee1c);
    ecx = 0xcu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10244496;
    }
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = arg1;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_edx = arg1;
        {
            l_10.f_0 = in_edi;
            (XiFileImpl_execUserDirectory_step_ByteSwap32((struct o_10244620_0 *)arg2, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t15 = (*out_edx);
        edx = t15;
    }
    goto L_10244510;
L_10244496:;
    if (((struct x_menu_conf1 *)arg_0xc) == 0)
    {
        goto L_102444c8;
    }
    esi = (uintptr_t)((struct x_menu_conf1 *)arg_0xc);
    edi = (uintptr_t)(&g_103888b0);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102444c8;
    }
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = arg1;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_edx = arg1;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) XiFileImpl_execUserDirectory_step_Checksum(0u, ebp, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_100384b0_1 *)reg_ebx, (struct o_100bbd80_v181 *)reg_edi, (struct o_10244680_10 *)reg_esi, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t16 = (*out_edx);
        edx = t16;
    }
    goto L_10244510;
L_102444c8:;
    edi = (uintptr_t)(&g_1037ab30);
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
            uint8_t b = ((struct o_10001cc0_v95 *)edi)->a_0[0].f_0_1;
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
    t17 = (void *)XI_NARROW((~((uint32_t)ecx)) - 1u);
    *out_ecx = (uintptr_t)t17;
    *out_edx = arg1;
    t18 = fn_10312980((struct x_menu_conf1 *)arg1, (void *)(&g_1037ab30), (uintptr_t)t17, in_df);
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (t18 != 0)
    {
        eax = t18;
        goto L_10244530;
    }
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
    if ((*((uint8_t *)&g_10668c78.a_0[0].p_419)) == ((uint8_t)arg5))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)&g_10668c78.a_0[0].p_419));
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uint32_t)edx;
        XiFileImpl_swap_header_words((struct o_102445a0_0 *)arg2, ebp, (*out_eax), out_ecx, out_edx);
        t21 = 0u;
        t22 = ((void *)(*out_ecx));
        t23 = (uint32_t)(*out_edx);
        *out_edx = t23;
        t24 = (XiFileImpl_wraps_Swap16((uintptr_t)t22, (uintptr_t)arg2, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t25 = (uint32_t)(*out_ecx);
        t26 = (uint32_t)(*out_edx);
        *out_edx = t26;
        ((XI_AT(-44) XiFileImpl_stamp_md5_into_header((struct o_10244540_0 *)arg2, ebp, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t27 = (*out_edx);
        edx = t27;
    }
    goto L_10244510;
L_10244530:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_execUserDirectory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) XiFileImpl_execUserDirectory((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102441e0_v73 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
