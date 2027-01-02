/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba9d0 */
#define XI_TYPED
#include "FsWordCategory__loadEngData_101ba9d0.h"
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t FsWordCategory__loadEngData(uintptr_t self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100669d0_v1636 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 3)) = (uint8_t)0u;
    l_4.f_0 = 0u;
    if (((int32_t)arg1) <= 0)
    {
        eax = 0u;
        goto L_101baa9c;
    }
    eax = 0u;
    ecx = arg1;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = arg_0x8;
    loc_4 = 0u;
L_101baa03:;
    t1 = *(uint8_t *)(edi + esi + 1);
    t2 = *(uint8_t *)(edi + esi);
    t3 = *(uint8_t *)(edi + esi + 2);
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)((uint8_t)t1);
    t4 = *(uint8_t *)(edi + esi + 3);
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint8_t)((uint8_t)t3);
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 3)) = (uint8_t)((uint8_t)t4);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*(uint8_t *)(edi + esi + 4)))) << 0);
    t5 = arg_0x8;
    l_8.f_0_1 = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) < 7u)
    {
        edx = (uint32_t)esi + 5u;
        esi = ((uint32_t)esi + ((uint8_t)t5)) + 5u;
        goto L_101baa44;
    }
    eax = (uint8_t)t5;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
    edx = (uint32_t)esi + 5u;
    esi = ((uint32_t)esi + ((uint8_t)t5)) + 5u;
    if (((uint8_t)((uint32_t)ecx)) < 0x13u)
    {
        goto L_101baa6e;
    }
L_101baa44:;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    l_20.f_0 = (uint32_t)((uint32_t)edi + ((uint32_t)edx));
    *out_ebx = self;
    *out_eax = (uintptr_t)(&arg_at_8);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-36) FsWordCategory_FsWordCategory_parse_eng_entries(0u, (struct o_10077ba0_v22 *)(edi + (intptr_t)(int32_t)((uint32_t)edx)), (uint8_t *)(&arg_at_8), in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = l_8.f_0_4;
    l_1c.f_0 = t8;
    t9 = ((uint8_t)arg_0x8) - 1u;
    l_20.f_0 = t9;
    l_24.f_0 = t7;
    eax = ((struct o_101ba9d0_0 *)self)->f_18;
    ecx = (uintptr_t)((struct o_n22373 *)((struct o_101ba9d0_0 *)self)->f_18)->a_4[(int32_t)ebp];
    edx = t9;
    loc_1c = t8;
    loc_20 = t9;
    loc_24 = t7;
L_101baa7e:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)TextInputFiles_Set((struct o_101bc7b0_0 *)((struct x_FsWordEntry *)ecx), loc_24, loc_20, loc_1c);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        goto L_101baaa8;
    }
    ecx = t11;
    edx = t12;
    t13 = l_4.f_0 + 1u;
    l_4.f_0 = t13;
    if (((int32_t)(l_4.f_0 + 1u)) < ((int32_t)arg1))
    {
        eax = arg1;
        ebp = t13;
        loc_4 = t13;
        goto L_101baa03;
    }
    eax = arg1;
L_101baa9c:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101baa6e:;
    t6 = l_8.f_0_4;
    l_1c.f_0 = t6;
    l_20.f_0 = eax;
    l_24.f_0 = (uint32_t)((uint32_t)edi + ((uint32_t)edx));
    ecx = (uintptr_t)((struct o_n22373 *)((struct o_101ba9d0_0 *)self)->f_18)->a_4[(int32_t)ebp];
    loc_1c = t6;
    loc_20 = eax;
    loc_24 = (uint32_t)edi + ((uint32_t)edx);
    edx = ((struct o_101ba9d0_0 *)self)->f_18;
    goto L_101baa7e;
L_101baaa8:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return ((uint32_t)eax) & 0xffffff00u;
}

#undef arg_at_8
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
#define FsWordCategory__loadEngData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) FsWordCategory__loadEngData((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
