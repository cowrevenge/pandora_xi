/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253610 */
#define XI_TYPED
#include "StAvatarInfo_SendBytePairKind0_10253610.h"
#include "FsConfig_fn_102532e0_102532e0.h"

uintptr_t StAvatarInfo_SendBytePairKind0(uintptr_t arg2, uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t t1;
    uintptr_t t2;
    l_4.f_0 = 2u;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = 0u;
    t1 = (uint8_t)arg_0x4;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t1))) << 0);
    arg_0x4 = (arg_0x4 & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)arg2))) << 8);
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    t2 = (XI_AT(-16) FsConfig_fn_102532e0(0u, (uintptr_t)(&arg_at_4), 2u, (*out_eax), reg_edx, &pnx_callee_eax, &reg_edx));
    return t2;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarInfo_SendBytePairKind0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) StAvatarInfo_SendBytePairKind0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
