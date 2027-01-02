/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226210 */
#define XI_TYPED
#include "MenuPanels_LoadDMsgTable_10226210.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_Load_101c80c0.h"

uintptr_t MenuPanels_LoadDMsgTable(struct o_102239c0_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    struct o_10004f10_18 *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10004f10_18 *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = Scene_GetTableValue(0x61u, in_edx, out_edx);
    t2 = (*out_edx);
    *out_ebx = (uintptr_t)self;
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t3, t1, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t1;
        edi = t4;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = ((struct o_10004f10_18 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(edi), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (*out_edx);
        *out_ebx = (uintptr_t)self;
        *out_edx = t8;
        t9 = g_10662dcc;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t9, 0u, esi, (uintptr_t)t7, edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)t10) < 0)
        {
            eax = t10;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            ebp = t7;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
            }
            t14 = (*out_edx);
            eax = t13;
            ecx = (uintptr_t)ebp;
            edx = t14;
            esi = t13;
        L_1022625c:;
            if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
                cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
                goto L_10226280;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
            if (((uint8_t)((uint32_t)eax)) == 0u)
            {
                goto L_1022627c;
            }
            if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
                cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
                goto L_10226280;
            }
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
            if (((uint8_t)eax) != 0u)
            {
                ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
                esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
                goto L_1022625c;
            }
        L_1022627c:;
            eax = 0u;
        L_10226285:;
            if (((uint32_t)eax) == 0u)
            {
                *out_ebx = (uintptr_t)self;
                *out_eax = (uint32_t)eax;
                t15 = (XI_AT(-28) DmsgText_Assign((struct o_102579a0_0 *)self, (struct o_102271d0_9 *)ebp, edi, edx));
                t16 = (uint32_t)(*out_ecx);
                t17 = (*out_edx);
                t18 = Scene_GetTableValue(0x62u, t17, out_edx);
                t19 = (*out_edx);
                t20 = (XI_AT(-24) YkCommon_Load((uintptr_t)(&self->a_8[2]), t18, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
                eax = t20;
            }
        }
    }
    *out_ebx = in_ebx;
    return eax;
L_10226280:;
    eax = ((-cf) + 1u) - cf;
    goto L_10226285;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_LoadDMsgTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) MenuPanels_LoadDMsgTable((struct o_102239c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
