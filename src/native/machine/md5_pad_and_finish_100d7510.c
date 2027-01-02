/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7510 */
#define XI_TYPED
#include "md5_pad_and_finish_100d7510.h"
#include "md5_update_second_copy_100d7450.h"

void md5_pad_and_finish_100d7510(uint32_t in_esi, struct o_100d7510_1 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100d7450_v25 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100d7450_v25 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_c.f_0 = in_esi;
    t1 = arg_0x4->f_10;
    l_8.f_0 = t1;
    t2 = arg_0x4->f_14;
    l_4.f_0 = t2;
    if ((((uint32_t)t1 >> 3u) & 0x3fu) < 0x38u)
    {
        eax = ((uint32_t)t1 >> 3u) & 0x3fu;
        ecx = 0x38u;
    }
    else
    {
        eax = ((uint32_t)t1 >> 3u) & 0x3fu;
        ecx = 0x78u;
    }
    l_10.f_0 = (uint32_t)(ecx - eax);
    l_14.f_0 = (uintptr_t)(&g_1035fc40);
    l_18.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = ecx - eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (md5_update_second_copy_100d7450(reg_ebx, reg_esi, reg_edi, reg_ebp, (struct o_100d7450_4 *)arg_0x4, (struct o_100d7450_5 *)(&g_1035fc40), ecx - eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    l_1c.f_0 = 8u;
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)arg_0x4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (md5_update_second_copy_100d7450(reg_ebx, reg_esi, reg_edi, reg_ebp, (struct o_100d7450_4 *)arg_0x4, (struct o_100d7450_5 *)(&l_8), 8u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), (uint32_t)pnx_callee_eax);
    }
    return;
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
#define md5_pad_and_finish_100d7510(a0, a1, a2, a3, a4, a5) (XI_SP(a2) md5_pad_and_finish_100d7510((a0), (struct o_100d7510_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
