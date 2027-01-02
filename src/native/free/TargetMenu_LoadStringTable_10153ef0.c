/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153ef0 */
#define XI_TYPED
#include "TargetMenu_LoadStringTable_10153ef0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uintptr_t TargetMenu_LoadStringTable(struct o_100be760_v2041 *arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10004f10_18 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t1, arg2, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_10153f73;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t2;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = ((struct o_10004f10_18 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(edi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t6 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = t6;
    t7 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t7, 0u, arg2, (uintptr_t)t5, edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        goto L_10153f73;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = t5;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)ebp;
    edx = t12;
    esi = t11;
L_10153f34:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_10153f58;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10153f54;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_10153f58;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    if (((uint8_t)eax) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10153f34;
    }
L_10153f54:;
    eax = 0u;
L_10153f5d:;
    if (eax != 0)
    {
        goto L_10153f73;
    }
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_eax = eax;
    t13 = (XI_AT(-28) DmsgText_Assign((struct o_102579a0_0 *)arg1, (struct o_102271d0_9 *)ebp, edi, edx));
    *out_ebx = in_ebx;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_10153f58:;
    eax = ((-cf) + 1u) - cf;
    goto L_10153f5d;
L_10153f73:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadStringTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) TargetMenu_LoadStringTable((struct o_100be760_v2041 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
