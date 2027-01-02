/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dce20 */
#define XI_TYPED
#include "YkWndBazarMenu_ctor_101dce20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndBazarBuyCtrl_ctor_101ddf90.h"
#include "YkWndBazarMessage_ctor_101dd000.h"
#include "YkWndBazarSellCtrl_ctor_101de6b0.h"

uintptr_t YkWndBazarMenu_ctor(struct o_10146340_v267 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_101dce20_v55 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_101dce20_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101dce20_v37 *t9;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10338e18;
    if (g_10663484 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t3 = ((struct o_101dce20_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x37cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_10663484 = 0u;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t6 = (YkWndBazarMessage_ctor((struct o_101dd000_0 *)((struct o_101dce20_t3 *)eax), (void *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            g_10663484 = t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (g_10663488 == 0)
    {
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t9 = ((struct o_101dce20_v37 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xe4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = t10;
            edx = t11;
            g_10663488 = 0u;
        }
        else
        {
            eax = (uintptr_t)t9;
            edx = t11;
            *out_eax = (uintptr_t)((struct o_101dce20_v37 *)eax);
            *out_edx = edx;
            t12 = YkWndBazarBuyCtrl_ctor((struct o_101ddf90_0 *)((struct o_101dce20_v37 *)eax));
            t13 = (uint32_t)(*out_ecx);
            t14 = (*out_edx);
            g_10663488 = t12;
            ecx = t13;
            edx = t14;
        }
    }
    if (g_1066348c != 0)
    {
        goto L_101dcecf;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t15 = ((struct o_101dce20_v55 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t16 = (*out_edx);
    if (t15 == 0)
    {
        goto L_101dcec9;
    }
    eax = (uintptr_t)t15;
    edx = t16;
    *out_eax = (uintptr_t)((struct o_101dce20_v55 *)eax);
    t17 = YkWndBazarSellCtrl_ctor((struct o_101de6b0_0 *)((struct o_101dce20_v55 *)eax));
    g_1066348c = (struct o_101dcf00_v26 *)t17;
    g_10663490 = 0u;
    return (uintptr_t)self;
L_101dcec9:;
    g_1066348c = 0;
L_101dcecf:;
    g_10663490 = 0u;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBazarMenu_ctor((struct o_10146340_v267 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
