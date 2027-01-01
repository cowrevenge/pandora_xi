/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c000 */
#define XI_TYPED
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"

/* not converted yet: CIwHnListNew_OnDrawPrimitive_shared_step */
#ifdef XI_JUDGE32
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#ifdef XI_STACK
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CIwHnListNew_OnDrawPrimitive_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)(__VA_ARGS__)
#endif
uintptr_t CIwLicenceMenu_OnDrawPrimitive_shared_step(uintptr_t arg1, struct o_100f9220_1 *arg2, uintptr_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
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
        l_4.f_0 = t2;
        *((uint16_t *)((unsigned char *)&l_4.f_0 + 2)) = (uint16_t)((uint16_t)((t2 >> 0x10u) + 0xffe4u));
        l_14.f_0 = ecx;
        reg_eax = t2;
        {
            l_8.f_0 = t1;
            l_4.f_0 = l_4.f_0;
            CIwHnListNew_OnDrawPrimitive_shared_step(-24, ecx, (uintptr_t)(&l_8), 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, &reg_ecx, &pnx_callee_edi, &reg_edx, ecx, (uintptr_t)(&l_8), 0u);
            t3 = 0u;
        }
        eax = t3;
    }
    return eax;
}

#undef CIwHnListNew_OnDrawPrimitive_shared_step
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnDrawPrimitive_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwLicenceMenu_OnDrawPrimitive_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_100f9220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
