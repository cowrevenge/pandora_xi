/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10105520 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

/* not converted yet: free_isctype_10315180 */
#ifdef XI_JUDGE32
#include "free_isctype_10315180_10315180.h"
#ifdef XI_STACK
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t free_isctype_10315180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_isctype_10315180(sp, ...) (free_isctype_10315180)(__VA_ARGS__)
#endif
uintptr_t FFWCaBuildQueryExInfo2_do__isctype(void *self, struct o_10105520_1 *arg2, struct x_menu_conf1 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg2->f_0_1 == 0u)
    {
        goto L_101055e5;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0_1;
    if (((int32_t)g_103d023c) <= 1)
    {
        ecx = (uint32_t)((int8_t)((uint32_t)eax));
        eax = ((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))].f_0_1 & 8u;
        edx = g_103d0030;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_10.f_0 = 8u;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t1 = ((uint32_t)free_isctype_10315180(-24, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uint32_t)((int8_t)((uint32_t)eax)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)((int8_t)((uint32_t)eax))));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_101055e5;
    }
    if (arg2->f_0_1 != 0x22u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = (uintptr_t)arg2;
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 0x22u;
        esi = (uintptr_t)(((unsigned char *)arg2 + 1));
    }
    if (((struct o_10078260_v118 *)esi)->f_0_1 == 0u)
    {
        edi = (uintptr_t)arg3;
        goto L_101055ca;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10078260_v118 *)esi)->f_0_1;
    edi = (uintptr_t)arg3;
L_10105575:;
    if (((uint8_t)ebx) == ((uint8_t)((uint32_t)eax)))
    {
        goto L_101055ca;
    }
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101055a9;
    }
    if (((int32_t)g_103d023c) <= 1)
    {
        ecx = (uint32_t)((int8_t)((uint32_t)eax));
        eax = ((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))].f_0_1 & 8u;
        edx = g_103d0030;
    }
    else
    {
        *out_edx = edx;
        {
            l_10.f_0 = 8u;
            l_c.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t4 = ((uint32_t)free_isctype_10315180(-24, 0x0u, ecx, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uint32_t)((int8_t)((uint32_t)eax)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)((int8_t)((uint32_t)eax))));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_101055ca;
    }
L_101055a9:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_101055e5;
    }
    t7 = ((struct o_10104f00_v1387 *)esi)->f_0_1;
    t8 = XI_CALL_AT(-12, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((uint32_t)((int8_t)t7)));
    t9 = (*out_edx);
    if (t8 != (uint32_t)((int8_t)(*((uint8_t *)edi))))
    {
        goto L_101055e5;
    }
    eax = t8;
    ecx = (uint32_t)((int8_t)(*((uint8_t *)edi)));
    edx = t9;
    if (((struct o_10104f00_v1387 *)esi)->f_1_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10104f00_v1387 *)esi)->f_1_1;
        esi = (uintptr_t)(((unsigned char *)&((struct o_10104f00_v1387 *)esi)->f_1_1 + 0));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10105575;
    }
    esi = (uintptr_t)(((unsigned char *)&((struct o_10104f00_v1387 *)esi)->f_1_1 + 0));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_101055ca:;
    if ((*((uint8_t *)edi)) != 0u)
    {
        goto L_101055e5;
    }
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101055df;
    }
    if (((struct o_10105520_v97 *)esi)->f_0_1 == 0u)
    {
        goto L_101055df;
    }
    return (uintptr_t)(((unsigned char *)((struct o_10105520_v97 *)esi) + 1));
L_101055df:;
    return (uintptr_t)((struct o_10105520_v97 *)esi);
L_101055e5:;
    return 0u;
}

#undef free_isctype_10315180
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do__isctype(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) FFWCaBuildQueryExInfo2_do__isctype((void *)(uintptr_t)(a0), (struct o_10105520_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
