/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d640 */
#define XI_TYPED
#include "NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640.h"
#include "BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace_1011d530.h"

/* not converted yet: SjisFontTextSizeGetStrHSpace */
#ifdef XI_JUDGE32
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"
#ifdef XI_STACK
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t SjisFontTextSizeGetStrHSpace(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SjisFontTextSizeGetStrHSpace(sp, ...) (SjisFontTextSizeGetStrHSpace)(__VA_ARGS__)
#endif
void NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uint16_t *arg_0x8, struct o_10004f10_18 *arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_10;
    arg_at_10.f_0_4 = (uint32_t)arg_0x10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = arg_0x14;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&arg_at_10);
    l_1c.f_0 = (uintptr_t)arg_0xc;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = arg_0x10;
    t3 = ((struct o_10117020_2 *)arg_0x10)->f_4_2;
    t4 = ((struct o_10117020_2 *)arg_0x10)->f_0_2;
    t5 = ((uint32_t)SjisFontTextSizeGetStrHSpace(-32, (uintptr_t)arg_0xc, t1, 0u, (uintptr_t)(&arg_at_10), (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t)(&arg_at_10), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
    ebx = t1;
    esi = t2;
    edi = ((uint32_t)in_edi & 0xffff0000u) | ((uint16_t)(t3 - t4));
    if (((int16_t)((uint16_t)arg_0x10)) <= ((int16_t)edi))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)arg_0x10);
        *((uint16_t *)arg_0x4) = (uint16_t)((uint16_t)(((struct o_10117020_2 *)esi)->f_0_2 + ((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)edi)) - ((uint32_t)((int16_t)eax))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)edi)) - ((uint32_t)((int16_t)eax)))) >> 0x1fu)))) >> 1u)))));
        ecx = (uint32_t)((int16_t)eax);
        edx = ((uint32_t)arg_0x4 & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x10 >> 16));
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)arg_0x10);
        l_14.f_0 = ebx;
        l_18.f_0 = edi;
        l_1c.f_0 = (uintptr_t)arg_0xc;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (XI_AT(-32) BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace((uintptr_t)((void *)ecx), edi, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t)arg_0xc, ebx, (uint32_t)ebx >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        t11 = ((struct o_10117020_2 *)esi)->f_0_2;
        *((uint16_t *)arg_0x4) = (uint16_t)((uint16_t)t11);
        ecx = ((uint32_t)ecx & 0xffff0000u) | t11;
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)eax);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    if (((int16_t)((uint32_t)edx)) <= ((int32_t)(((uint32_t)((int16_t)((struct o_10117020_2 *)esi)->f_6_2)) - ((uint32_t)((int16_t)((struct o_10117020_2 *)esi)->f_2_2)))))
    {
        eax = ((uint32_t)((int16_t)((struct o_10117020_2 *)esi)->f_6_2)) - ((uint32_t)((int16_t)((struct o_10117020_2 *)esi)->f_2_2));
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_10117020_2 *)esi)->f_2_2;
        edx = (uint32_t)((int16_t)((uint32_t)edx));
        ebx = loc_4;
        ebp = loc_8;
        esi = loc_c;
        edi = loc_10;
        goto L_1011d6c6;
    }
    ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_10117020_2 *)esi)->f_2_2;
    ebx = loc_4;
    ebp = loc_8;
    esi = loc_c;
    edi = loc_10;
    *arg_0x8 = (uint16_t)((uint16_t)((uint32_t)ecx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1011d6c6:;
    *arg_0x8 = (uint16_t)((uint16_t)(((uint32_t)ecx) + ((uint32_t)(((int32_t)((eax - ((uint32_t)edx)) - ((uint32_t)(((int32_t)(eax - ((uint32_t)edx))) >> 0x1fu)))) >> 1u))));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef SjisFontTextSizeGetStrHSpace
#undef arg_at_10
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uint16_t *)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
