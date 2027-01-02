/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022be30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_LoadMessageTable_1022be30.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_Clone_10257690.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_Load_101c80c0.h"
#include "operator_delete_10311bf0.h"

uintptr_t MenuPanels_LoadMessageTable(struct o_102239c0_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102239c0_v111 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[256];
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_4 (*(struct o_102239c0_v111 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    struct o_102239c0_v38 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_102239c0_v38 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0x5du;
    t1 = Scene_GetTableValue(0x5du, in_edx, out_edx);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    *out_ebx = (uintptr_t)self;
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = (XI_AT(-28) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t3, t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t4;
        esi = t1;
        l_18.f_0 = ebp;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = ((struct o_102239c0_v38 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(ebp), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (*out_edx);
        l_18.f_0 = 0u;
        l_1c.f_0 = ebp;
        l_20.f_0 = (uintptr_t)t7;
        l_24.f_0 = esi;
        *out_ebx = (uintptr_t)self;
        *out_edx = t8;
        t9 = g_10662dcc;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-40) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t9, 0u, esi, (uintptr_t)t7, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)t10) < 0)
        {
            eax = t10;
            loc_4 = (uintptr_t)self;
            loc_8 = in_ebx;
            loc_c = in_ebp;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            edi = t7;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
            }
            t14 = (*out_edx);
            eax = t13;
            ecx = (uintptr_t)edi;
            edx = t14;
            esi = t13;
        L_1022be81:;
            if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
                cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
                goto L_1022bea5;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            if (((uint8_t)((uint32_t)eax)) == 0u)
            {
                goto L_1022bea1;
            }
            if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
                cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
                goto L_1022bea5;
            }
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            if (((uint8_t)eax) != 0u)
            {
                ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
                esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
                goto L_1022be81;
            }
        L_1022bea1:;
            eax = 0u;
        L_1022beaa:;
            if (((uint32_t)eax) != 0u)
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
                l_18.f_0 = ebp;
                l_1c.f_0 = (uintptr_t)edi;
                *out_ebx = (uintptr_t)self;
                (XI_AT(-32) DmsgText_Assign((struct o_102579a0_0 *)self, (struct o_102271d0_9 *)edi, ebp, edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                l_4.f_0 = 0u;
                l_18.f_0 = (uintptr_t)(&l_4);
                l_1c.f_0 = (uintptr_t)edi;
                *out_eax = (uintptr_t)(&l_4);
                *out_edx = t16;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102239c0_v111 *)(*out_eax));
                    t17 = (XI_AT(-32) DmsgText_Clone(0u, edi, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10003710_t3 *)(*out_ebp), (struct o_10001520_v178 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t18 = (*out_edx);
                l_18.f_0 = 0u;
                l_1c.f_0 = t17;
                *out_ebx = (uintptr_t)self;
                t19 = (XI_AT(-32) DmsgText_Assign((struct o_102579a0_0 *)self, (struct o_102271d0_9 *)t17, 0u, t18));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                l_18.f_0 = (uintptr_t)edi;
                t22 = (uint32_t)(XI_AT(-28) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
                t23 = (uint32_t)(*out_ecx);
                t24 = (*out_edx);
                l_1c.f_0 = 0x5eu;
                t25 = Scene_GetTableValue(0x5eu, t24, out_edx);
                t26 = (*out_edx);
                l_18.f_0 = t25;
                t27 = (XI_AT(-28) YkCommon_Load((uintptr_t)(&self->a_8[2]), t25, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
                eax = t27;
                loc_4 = 0u;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
    }
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return eax;
L_1022bea5:;
    eax = ((-cf) + 1u) - cf;
    goto L_1022beaa;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_LoadMessageTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanels_LoadMessageTable((struct o_102239c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
