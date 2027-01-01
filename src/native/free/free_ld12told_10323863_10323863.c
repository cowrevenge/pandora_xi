/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323863 */
#define XI_TYPED
#include "free_ld12told_10323863_10323863.h"

/* not converted yet: free_RoundMan_10323570 */
#ifdef XI_JUDGE32
#include "free_RoundMan_10323570_10323570.h"
#ifdef XI_STACK
#define free_RoundMan_10323570(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(free_RoundMan_10323570)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5)))
#else
#define free_RoundMan_10323570(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(free_RoundMan_10323570)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t free_RoundMan_10323570(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define free_RoundMan_10323570(sp, ...) (free_RoundMan_10323570)(__VA_ARGS__)
#endif
uint32_t free_ld12told_10323863(uintptr_t self, struct o_10323863_1 *arg1, struct o_10323863_2 *arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_8.f_0 = 0u;
    l_20.f_0 = 0x40u;
    t1 = ((uint32_t)self & 0xffff0000u) | arg1->f_a;
    t2 = arg1->f_6;
    l_14.f_0 = t2;
    t3 = arg1->f_0 << 0x10u;
    l_c.f_0 = t3;
    l_24.f_0 = (uintptr_t)(&l_14);
    t4 = arg1->f_2;
    l_10.f_0 = t4;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        t5 = ((uint32_t)free_RoundMan_10323570(-40, (uintptr_t)(&l_14), 0x40u, reg_eax, reg_ebp, 0x40u));
    }
    if (t5 == 0u)
    {
        esi = t1 & 0x7fffu;
        edi = t1 & 0x8000u;
        ecx = l_14.f_0;
    }
    else
    {
        esi = t1 & 0x7fffu;
        edi = t1 & 0x8000u;
        ecx = 0x80000000u;
        esi = esi + 1u;
    }
    if (((uint16_t)esi) != 0x7fffu)
    {
        loc_8 = 0u;
    }
    else
    {
        l_8.f_0 = 1u;
        loc_8 = 1u;
    }
    arg2->f_4 = ecx;
    t6 = l_10.f_0;
    arg2->f_8 = (uint16_t)((uint16_t)(edi | esi));
    arg2->f_0 = t6;
    return loc_8;
}

#undef free_RoundMan_10323570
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
#define free_ld12told_10323863(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) free_ld12told_10323863((uintptr_t)(uintptr_t)(a0), (struct o_10323863_1 *)(uintptr_t)(a1), (struct o_10323863_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
