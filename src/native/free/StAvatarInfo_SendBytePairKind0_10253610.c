/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253610 */
#define XI_TYPED
#include "StAvatarInfo_SendBytePairKind0_10253610.h"

/* not converted yet: FsConfig_fn_102532e0 */
#ifdef XI_JUDGE32
#include "FsConfig_fn_102532e0_102532e0.h"
#ifdef XI_STACK
#define FsConfig_fn_102532e0(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(FsConfig_fn_102532e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define FsConfig_fn_102532e0(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(FsConfig_fn_102532e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t FsConfig_fn_102532e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsConfig_fn_102532e0(sp, ...) (FsConfig_fn_102532e0)(__VA_ARGS__)
#endif
uint32_t StAvatarInfo_SendBytePairKind0(uint32_t arg2, uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001e70_v183 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg_0x4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    l_4 = 2u;
    l_8 = (uintptr_t)(&a_4);
    l_c = 0u;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    arg_0x5 = (uint32_t)((uint8_t)arg2);
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    t2 = ((uint32_t)FsConfig_fn_102532e0(-16, 0u, (uintptr_t)(&a_4), 2u, 0u, 0u, out_eax, &pnx_callee_edx));
    return t2;
    return 0u;
}

#undef FsConfig_fn_102532e0
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarInfo_SendBytePairKind0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StAvatarInfo_SendBytePairKind0((a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
