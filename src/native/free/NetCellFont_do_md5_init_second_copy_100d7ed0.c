/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7ed0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"
#include "md5_final_copy_digest_100d7560.h"
#include "md5_init_second_copy_100d7420.h"
#include "md5_update_second_copy_100d7450.h"

void NetCellFont_do_md5_init_second_copy(uint32_t arg4, uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100be760_v3108 *arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100e1c30_12 *)(uintptr_t)(xi_my + (-112)))
#define l_58 (*(struct o_10116540_v79 *)(uintptr_t)(xi_my + (-88)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    uint32_t l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100e1c30_12 l_70;
    struct o_10116540_v79 l_58;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    l_74.f_0 = in_ebx;
    l_78.f_0 = in_esi;
    l_7c.f_0 = in_edi;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&l_70);
    ecx = arg4 >> 2u;
    while (ecx)
    {
        ((struct o_100d7ed0_v9 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg4 & 3u;
    while (ecx)
    {
        ((struct o_100d7ed0_v18 *)edi)->f_0_1 = (uint8_t)((struct o_100384b0_v27 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)&l_70 + ((int32_t)arg4) * XI_BY(1, 5)) = (uint8_t)((uint8_t)arg1);
    *(uint8_t *)((unsigned char *)&l_70 + 3 + ((int32_t)arg4)) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)arg1) >> 0x18u)));
    l_80.f_0 = (uintptr_t)(&l_58);
    *(uint8_t *)((unsigned char *)&l_70 + 1 + ((int32_t)arg4)) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)arg1) >> 8u)));
    *(uint8_t *)((unsigned char *)&l_70 + 2 + ((int32_t)arg4)) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)arg1) >> 0x10u)));
    *out_eax = (uintptr_t)(&l_58);
    t1 = (md5_init_second_copy((struct o_100d7420_0 *)(&l_58), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    l_84 = (uint32_t)(arg4 + 4u);
    l_88.f_0 = (uintptr_t)(&l_70);
    l_8c.f_0 = (uintptr_t)(&l_58);
    *out_edx = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        (md5_update_second_copy_100d7450(reg_ebx, reg_esi, reg_edi, reg_ebp, (struct o_100d7450_4 *)(&l_58), (struct o_100d7450_5 *)(&l_70), arg4 + 4u, in_df, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_90.f_0 = (uintptr_t)(&l_58);
    l_94.f_0 = (uintptr_t)arg3;
    {
        l_8c.f_0 = (uintptr_t)(&l_58);
        l_88.f_0 = (uintptr_t)(&l_70);
        (XI_AT(-152) md5_final_copy_digest((struct o_1001b990_1 *)arg3, (struct o_100d7560_1 *)(&l_58), (*out_eax), &reg_ecx, out_edx));
    }
    return;
}

#undef l_58
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_md5_init_second_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) NetCellFont_do_md5_init_second_copy((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_100be760_v3108 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
