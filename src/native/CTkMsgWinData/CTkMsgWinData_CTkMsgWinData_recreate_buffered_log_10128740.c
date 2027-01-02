/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128740 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_recreate_buffered_log_10128740.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsBufferedLog_dtor_1018ed80.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMsgWinData_CTkMsgWinData_recreate_buffered_log(struct o_10128740_0 *self, struct o_10001520_v178 *arg4, uintptr_t arg5, struct o_10001520_v178 *arg1, uintptr_t arg2, uint16_t *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(uint32_t *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_1020c9a0_v915 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    uint32_t l_15c;
    struct o_100013c0_t3 l_158;
    struct o_100013c0_t3 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    struct o_100013c0_t3 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_100013c0_t3 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_100013c0_t3 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100013c0_t3 l_104;
    struct o_1020c9a0_v915 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10109d70_v36 *t4;
    uint32_t t5;
    struct o_10128740_v85 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_ebp;
    l_118.f_0 = in_esi;
    l_11c.f_0 = in_edi;
    l_120.f_0 = arg2;
    l_108.f_0 = (uintptr_t)self;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&l_15c);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_160.f_0 = (uintptr_t)(&l_100);
    *out_eax = arg2;
    *out_ecx = (uintptr_t)(&l_100);
    t1 = XI_CALL_AT(-192, (uintptr_t)c_10127fa0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 40u, (uintptr_t)(&l_100), (uintptr_t)l_15c, (uintptr_t)l_158.f_0, (uintptr_t)l_154.f_0, (uintptr_t)l_150.f_0, (uintptr_t)l_14c.f_0, (uintptr_t)l_148.f_0, (uintptr_t)l_144.f_0, (uintptr_t)l_140.f_0, (uintptr_t)l_13c.f_0, (uintptr_t)l_138.f_0, (uintptr_t)l_134.f_0, (uintptr_t)l_130.f_0, (uintptr_t)l_12c.f_0, (uintptr_t)l_128.f_0, (uintptr_t)l_124.f_0, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)l_10c.f_0, (uintptr_t)self, (uintptr_t)l_104.f_0, (uintptr_t)l_100.f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_4)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_8)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_c)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_10)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_14)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_18)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_1c)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_20)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_24)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_28)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_2c)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_30)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_34)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_38)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_100.p_3c)->f_0);
    t2 = (*out_ecx);
    l_10c.f_0 = (uint32_t)((uint16_t)arg5);
    l_104.f_0 = (uint32_t)((uint16_t)t1);
    t3 = (((uint16_t)arg5) + ((uint16_t)t1)) + 3u;
    l_164.f_0 = t3;
    *out_eax = (uint16_t)arg5;
    *out_edx = t3;
    {
        l_160.f_0 = (uintptr_t)(&l_100);
        l_15c = l_15c;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = ((struct o_10109d70_v36 *)(XI_AT(-360) Allocator_Generic(XI_ROOM(t3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_100);
    edi = (uintptr_t)t4;
    ecx = ((uint16_t)t1) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_120.f_0 = (uintptr_t)t4;
    *(uint16_t *)&(*(uint8_t *)((unsigned char *)t4 + ((uint16_t)t1))) = (uint16_t)(*arg3);
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)(((unsigned char *)t4 + ((uint16_t)((uint32_t)t1 + 2u))));
    ecx = ((uint16_t)arg5) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg5 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)t4 + ((uint16_t)(((uint32_t)arg5 + (uint32_t)t1) + 2u))) = (uint8_t)0u;
    *out_eax = arg5;
    *out_edx = (uint16_t)arg5;
    t6 = self->f_64044;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-292) FsBufferedLog_dtor(0u, (struct o_1018ed80_1 *)t6, (uintptr_t)t4, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_1018ed80_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_120.f_0 = (uintptr_t)t4;
    *out_edx = t9;
    t10 = (uint32_t)(XI_AT(-292) operator_delete((uintptr_t)t4, &pnx_callee_eax, out_ecx));
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_recreate_buffered_log(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a17) CTkMsgWinData_CTkMsgWinData_recreate_buffered_log((struct o_10128740_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uint16_t *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
