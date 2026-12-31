/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262cd0 */
#define XI_TYPED
#include "CBasePin_ConnectionMediaType_10262cd0.h"
#include "CopyMediaType_1026a6a0.h"

/* not converted yet: CMediaType_InitMediaType */
#ifdef XI_JUDGE32
#include "CMediaType_InitMediaType_1026a510.h"
#define CMediaType_InitMediaType(a0, a1, a2, a3) (CMediaType_InitMediaType)((unsigned char *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CMediaType_InitMediaType(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CBasePin_ConnectionMediaType(void *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x8, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    struct o_10262a10_4 *ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327b98;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    if (((struct o_10262a10_4 *)arg_0x8) != 0)
    {
        eax = t1;
        ebx = ((struct o_10262a10_4 *)arg_0x8);
        loc_c = t1;
        goto L_10262d09;
    }
    loc_c = t1;
    *in_fs_base = loc_c;
    return 0x80004003u;
L_10262d09:;
    t2 = ((struct o_10262cd0_1 *)arg1)->f_14;
    l_1c = t2;
    arg_0x8 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    *out_eax = XI_CALL_AT(36, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (((struct o_10262cd0_1 *)arg1)->f_c == 0u)
    {
        eax = ((struct o_10262cd0_1 *)arg1)->f_c;
        edx = t4;
        esi = t2;
        goto L_10262d51;
    }
    eax = ((struct o_10262cd0_1 *)arg1)->f_c;
    ecx = t3;
    edx = t4;
    esi = t2;
    l_1c = arg1 + 0x28u;
    l_20 = (uintptr_t)ebx;
    *out_cf = (uint32_t)(arg1 + 0x28u) < (uint32_t)arg1;
    *out_pf = PARITY((uint8_t)(arg1 + 0x28u));
    *out_af = (((uint32_t)arg1 ^ (uint32_t)(arg1 + 0x28u)) >> 4u) & 1u;
    *out_zf = (arg1 + 0x28u) == 0;
    *out_sf = ((int32_t)(arg1 + 0x28u)) < 0;
    *out_of = (((uint32_t)arg1 ^ (uint32_t)(arg1 + 0x28u)) & ((uint32_t)(arg1 + 0x28u) ^ 0x28u)) >> 0x1fu;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t5 = (XI_AT(-36) CopyMediaType((struct o_1026a6a0_0 *)ebx, arg1 + 0x28u, 0u, edx, out_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_1c = esi;
    *out_edx = t7;
    *out_eax = XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t8 = (uint32_t)(*out_edx);
    t9 = l_c;
    *in_fs_base = t9;
    *out_ebx = l_10;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_edx = t8;
    return 0u;
L_10262d51:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t10 = (CMediaType_InitMediaType((uintptr_t)ebx, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_1c = esi;
    *out_edx = t12;
    *out_eax = XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t13 = (*out_edx);
    t14 = l_c;
    t15 = l_14;
    t16 = l_18;
    *in_fs_base = t14;
    *out_ebx = l_10;
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t13;
    return 0x80040209u;
    return (uint32_t)eax;
}

#undef CMediaType_InitMediaType
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_ConnectionMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a7) CBasePin_ConnectionMediaType((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
