/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ebb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnListNew_OnDrawPrimitive_1023ebb0.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CIwHnListNew_OnDrawPrimitive(uint32_t pnx_entry, struct o_1023ebb0_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1022f8a0_v97 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10131b70_v120 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10004f10_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1023ebdf;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1023ebfa;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = *(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_1023ebdf:;
        l_14.f_0 = 0u;
        l_18.f_0 = (uintptr_t)(&l_8);
        l_1c.f_0 = 0x3fu;
        l_20.f_0 = 8u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_8);
        *out_edx = edx;
        t4 = ((struct o_10004f10_18 *)StringPageDestroyAll((void *)(*out_ecx), 0x3fu, (*out_edx), 8u, 0x3fu, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        l_1c.f_0 = (uintptr_t)t4;
        *out_edx = t6;
        t7 = (XI_AT(-32) CIwHnListNew_OnDrawPrimitive_shared_step(t4, (uintptr_t)(&l_8), 0u, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_1023ebfa:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwHnListNew_OnDrawPrimitive(((a0) == 0x1023ebdfu ? 1u : (a0) == 0x1023ebfau ? 2u : 0u), (struct o_1023ebb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
