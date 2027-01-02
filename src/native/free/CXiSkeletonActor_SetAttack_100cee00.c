/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cee00 */
#define XI_TYPED
#include "CXiSkeletonActor_SetAttack_100cee00.h"
#include "ChatLog_AddMessage_10127c00.h"

uint32_t CXiSkeletonActor_SetAttack(uintptr_t self, uintptr_t arg4, uint32_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x8, uint32_t arg_0xa, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    struct o_100024f0_v65 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = 0u;
    t1 = arg_0x8;
    l_8.f_0 = t1;
    l_c.f_0 = arg1;
    XI_CALL_AT(0, (uintptr_t)(*((struct o_1008b060_v22 **)self))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)0u);
    arg_0x8 = (arg_0x8 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)0u)) << 0);
    l_4.f_0 = 0u;
    l_8.f_0 = 1u;
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    l_14.f_0 = arg4;
    t2 = g_10578158;
    arg_0x8 = (arg_0x8 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x14u)) << 0);
    *out_edx = arg4;
    {
        pnx_callee_eax = reg_eax;
        t3 = (uint32_t)(XI_AT(-24) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t2, 1u, 0u, (struct o_101273c0_2 *)arg4, (uintptr_t)(&arg_at_8), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) CXiSkeletonActor_SetAttack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a15), (a16), (uintptr_t *)(uintptr_t)(a17)))
