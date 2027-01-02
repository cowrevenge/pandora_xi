/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129e30 */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t ChatLog_AddMessage7Code37B(uintptr_t self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_4.f_0 = in_esi;
    if (((int32_t)arg_0x4) < 0)
    {
        eax = arg_0x4;
        goto L_10129e73;
    }
    eax = arg_0x4;
    if (((int32_t)eax) >= 201)
    {
        goto L_10129e73;
    }
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = eax;
    l_1c.f_0 = 7u;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x7bu)) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)3u)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)reg_ecx, eax, (*out_edx), 7u, eax, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-28) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)self, 1u, 0u, (struct o_101273c0_2 *)t1, (uintptr_t)(&arg_at_4), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10129e73:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) ChatLog_AddMessage7Code37B((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
