/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c000 */
#define XI_TYPED
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"

uintptr_t CIwLicenceMenu_OnDrawPrimitive_shared_step(struct o_10004f10_18 *arg1, struct o_1023c000_1 *arg2, uintptr_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10004f10_18 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = arg1;
        l_c.f_0 = 0u;
        t1 = arg2->f_0;
        l_8.f_0 = t1;
        l_10.f_0 = (uintptr_t)(&l_8);
        t2 = arg2->f_4;
        *(&l_8.f_4) = t2;
        *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)((uint16_t)(((uint32_t)t2 >> 0x10u) + 0xffe4u));
        l_14.f_0 = (uintptr_t)ecx;
        reg_eax = t2;
        {
            l_8.f_0 = t1;
            *(&l_8.f_4) = *(&l_8.f_4);
            t3 = (XI_AT(-24) CIwHnListNew_OnDrawPrimitive_shared_step(ecx, (uintptr_t)(&l_8), 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, &reg_ecx, &pnx_callee_edi, &reg_edx));
        }
        eax = t3;
    }
    return eax;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnDrawPrimitive_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwLicenceMenu_OnDrawPrimitive_shared_step((struct o_10004f10_18 *)(uintptr_t)(a0), (struct o_1023c000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
