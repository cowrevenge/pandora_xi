/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109d70 */
#define XI_TYPED
#include "GNString_encode_10109d70.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_assign_substring_10109340.h"
#include "std_string_assign_cstr_101093b0.h"

void GNString_encode(struct o_10067bf0_v13 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_7 (*(uint8_t *)(uintptr_t)(xi_my + (-7)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint8_t l_8;
    uint8_t l_7;
    uint8_t l_6;
    uint8_t l_5;
    uint8_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-32) GNString_Empty(0u, arg2, 0u, in_eax, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_0;
        edx = t3;
        esi = 0u;
        edi = (uintptr_t)arg1;
        goto L_10109e3e;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_0;
    ecx = t2;
    edx = t3;
    esi = 0u;
    edi = (uintptr_t)arg1;
L_10109d95:;
    if (((uint8_t)eax) != 0x22u)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10109dba;
    }
    esi = (uint32_t)esi + 1u;
    l_7 = (uint8_t)((uint8_t)eax);
    l_1c.f_0 = (uint32_t)((uint32_t)esi - 1u);
    l_20.f_0 = (uintptr_t)((struct o_10109d70_v36 *)edi);
    l_8 = (uint8_t)0x5cu;
    l_6 = (uint8_t)0u;
    *out_eax = (uint32_t)esi - 1u;
    *out_edx = edx;
    t4 = (XI_AT(-36) GNString_assign_substring((struct o_10109340_0 *)arg2, (struct o_10001520_v178 *)((struct o_10109d70_v36 *)edi), (uint32_t)esi - 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edx), 0u, 0u, 0u, 0u, out_edx));
    t5 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_8);
    eax = t4;
    edx = t5;
L_10109e1a:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-32) std_string_assign_cstr((struct o_10109340_0 *)arg2, (uintptr_t)(&l_8), 0u, (*out_eax), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = (uintptr_t)(((unsigned char *)((struct o_10109d70_v36 *)edi) + ((uint16_t)esi)));
    esi = 0u;
L_10109e2b:;
    if ((*(uint8_t *)((unsigned char *)((struct o_10109d70_v36 *)edi) + ((uint16_t)esi))) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_10109d70_v36 *)edi) + ((uint16_t)esi)));
        ecx = (uint16_t)esi;
        goto L_10109d95;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_10109d70_v36 *)edi) + ((uint16_t)esi)));
L_10109e3e:;
    l_1c.f_0 = esi;
    l_20.f_0 = (uintptr_t)((struct o_10001520_v178 *)edi);
    (XI_AT(-36) GNString_assign_substring((struct o_10109340_0 *)arg2, ((struct o_10001520_v178 *)edi), esi, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edx), 0u, 0u, 0u, 0u, out_edx));
    return;
L_10109dba:;
    if (((uint8_t)eax) != 0xau)
    {
        goto L_10109dc9;
    }
    l_7 = (uint8_t)0x6eu;
    l_6 = (uint8_t)0u;
L_10109e04:;
    l_1c.f_0 = (uint32_t)((uint32_t)esi - 1u);
    l_20.f_0 = (uintptr_t)((struct o_10109d70_v36 *)edi);
    l_8 = (uint8_t)0x5cu;
    *out_edx = (uint32_t)esi - 1u;
    (XI_AT(-36) GNString_assign_substring((struct o_10109340_0 *)arg2, (struct o_10001520_v178 *)((struct o_10109d70_v36 *)edi), (uint32_t)esi - 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edx), 0u, 0u, 0u, 0u, out_edx));
    t6 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    edx = t6;
    goto L_10109e1a;
L_10109dc9:;
    if (((uint8_t)eax) < 0x20u)
    {
        goto L_10109de5;
    }
    if (((uint8_t)eax) == 0x7fu)
    {
        goto L_10109de5;
    }
    if (((int8_t)eax) < 0)
    {
        if ((*(uint8_t *)((unsigned char *)((struct o_10109d70_v36 *)edi) + ((uint16_t)esi))) != 0u)
        {
            esi = (uint32_t)esi + 1u;
        }
    }
    goto L_10109e2b;
L_10109de5:;
    l_7 = (uint8_t)(((uint8_t)eax) >> 6u);
    l_6 = (uint8_t)(((uint32_t)eax >> 3u) & 7u);
    l_5 = (uint8_t)((uint32_t)eax & 7u);
    l_4 = (uint8_t)0u;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 7u);
    goto L_10109e04;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_5
#undef l_6
#undef l_7
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_encode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) GNString_encode((struct o_10067bf0_v13 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
