/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210310 */
#define XI_TYPED
#include "YkWndShop_Constructor_10210310.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_Init_10210da0.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndShop_Constructor(struct o_10210310_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10210310_t3 *esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10210310_v58 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10146340_v539 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_10146340_v539 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10210310_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10210310_v39 *t8;
    uint32_t t9;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_1033bba0;
    if (g_1066450c != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_10210310_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_1066450c = 0u;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&esi->p_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            esi->f_e = (uint16_t)0xffffu;
            esi->f_8 = 0u;
            esi->f_c = (uint8_t)1u;
            esi->f_0 = (struct o_100013c0_v172 *)c_1033bb58;
            g_1066450c = (uintptr_t)esi;
            ecx = t6;
            edx = t7;
        }
    }
    if (g_10664518 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t8 = ((struct o_10210310_v39 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_10664518 = 0u;
        }
        else
        {
            eax = (uintptr_t)t8;
            ecx = t9;
            edx = t10;
            ((struct o_10210310_v39 *)eax)->f_d = (uint8_t)0u;
            ((struct o_10210310_v39 *)eax)->f_c = (uint8_t)0u;
            ((struct o_10210310_v39 *)eax)->f_0 = (struct o_1020f960_v352 *)c_1033bb28;
            ((struct o_10210310_v39 *)eax)->f_12 = (uint8_t)0u;
            ((struct o_10210310_v39 *)eax)->f_8 = 0;
            g_10664518 = (uintptr_t)((struct o_10210310_v39 *)eax);
        }
    }
    if (g_1066451c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t11 = ((struct o_10210310_v58 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0)
        {
            ecx = t12;
            edx = t13;
            g_1066451c = 0;
        }
        else
        {
            eax = (uintptr_t)t11;
            ecx = t12;
            edx = t13;
            ((struct o_10210310_v58 *)eax)->f_d = (uint8_t)0u;
            ((struct o_10210310_v58 *)eax)->f_c = (uint8_t)0u;
            ((struct o_10210310_v58 *)eax)->f_0 = (struct o_101de290_v320 *)c_1033bafc;
            ((struct o_10210310_v58 *)eax)->f_14 = 0;
            ((struct o_10210310_v58 *)eax)->f_8 = 0;
            g_1066451c = (struct o_10210260_v10 *)((struct o_10210310_v58 *)eax);
        }
    }
    if (g_10664510 == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t14 = ((struct o_10146340_v539 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
        {
            ecx = t15;
            edx = t16;
            g_10664510 = 0;
        }
        else
        {
            eax = (uintptr_t)t14;
            edx = t16;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                pnx_callee_esi = reg_esi;
                t17 = ((XI_AT(-24) YkWindows_Init((struct o_10210da0_0 *)((struct o_10146340_v539 *)eax), (struct o_1000f790_1 *)(&g_10385ba0), 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t18 = (uint32_t)(*out_ecx);
            t19 = (*out_edx);
            g_10664510 = (struct o_101da370_v31 *)t17;
            ecx = t18;
            edx = t19;
        }
    }
    if (g_10664514 != 0)
    {
        goto L_10210435;
    }
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t20 = ((struct o_10146340_v539 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        goto L_1021042f;
    }
    eax = (uintptr_t)t20;
    edx = t21;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        t22 = ((XI_AT(-24) YkWindows_Init((struct o_10210da0_0 *)((struct o_10146340_v539 *)eax), (struct o_1000f790_1 *)(&g_10385b8c), 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    g_10664514 = (struct o_101da370_v31 *)t22;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_1021042f:;
    g_10664514 = 0;
L_10210435:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_Constructor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndShop_Constructor((struct o_10210310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
