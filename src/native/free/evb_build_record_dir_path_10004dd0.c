/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004dd0 */
#define XI_TYPED
#include "evb_build_record_dir_path_10004dd0.h"

void evb_build_record_dir_path(uintptr_t param, uintptr_t in_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_n21785 *)(uintptr_t)(xi_my + (-260)))
#else
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_n21785 l_104;
#endif
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10001520_v178 *t8;
    uint32_t t9;
    uint32_t zf;
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 == 1u)
    {
        eax = (uint32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 - 1u;
        l_108.f_0 = (uintptr_t)(&l_104);
        l_10c.f_0 = 0x104u;
        reg_ecx = (uintptr_t)(&l_104);
        XI_CALL_AT(-260, (uintptr_t)g_10329118, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)(&l_104));
        t2 = reg_ecx;
        ecx = t2;
    }
    else
    {
        eax = 0u;
        ecx = in_ecx;
    L_10004de3:;
        t1 = g_1034f8ec[(int32_t)((uint32_t)eax)];
        l_104.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t1);
        if (((uint8_t)t1) != 0u)
        {
            eax = ((uint32_t)eax) + 1u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
            goto L_10004de3;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    }
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    l_114.f_0 = in_edi;
    t3 = g_1034f8e4;
    edi = (uintptr_t)(&l_104);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_10004dd0_v19 *)edi)->f_0;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t4 = g_1034f8e8;
    ((struct o_100013c0_t3 *)((unsigned char *)((struct o_10004dd0_v19 *)edi) - 1))->f_0 = t3;
    t5 = param;
    ((struct o_10004dd0_v19 *)edi)->f_3 = (uint8_t)((uint8_t)t4);
    edi = (uintptr_t)(&l_104);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t6 = g_1034f8e0.f_0_2;
    *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)((uint16_t)t6);
    t7 = (uint32_t)ecx;
    edi = t5;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t8 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    t9 = (uint32_t)ecx;
    edi = (uintptr_t)(&l_104);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t10 = edi;
    esi = (uintptr_t)t8;
    edi = (uint32_t)t10 - 1u;
    ecx = (~t9) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = (~t9) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    eax = (uintptr_t)(&l_104);
    ecx = (uintptr_t)(&l_104);
    edx = (uint32_t)(t5 - (uintptr_t)(&l_104));
    ebx = l_108.f_0;
    ebp = l_10c.f_0;
    esi = l_110.f_0;
    edi = l_114.f_0;
L_10004e78:;
    t11 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)((uint8_t)t11);
    if (((uint8_t)t11) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
        goto L_10004e78;
    }
    reg_ebx = ebx;
    reg_esi = (uint32_t)esi;
    reg_edi = (uint32_t)edi;
    reg_ebp = ebp;
    return;
}

#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_build_record_dir_path(a0, a1, a2) (XI_SP(a1) evb_build_record_dir_path((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
