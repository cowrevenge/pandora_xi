/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102742e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqVec_do_ToggleLayerState_102742e0.h"
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uintptr_t SqVec_do_ToggleLayerState(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_edi, struct o_102742e0_4 *machine_esi, struct o_102742e0_6 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)(uintptr_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_102742e0_6 *t12;
    uint32_t t13;
    struct o_102742e0_6 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_102742e0_v45 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10274302;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1027430e;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = 1u;
    t1 = *(uintptr_t *)((unsigned char *)(arg_0x8->f_20) + 4 + ((int32_t)(arg_0x8->f_14)) * XI_BY(216, 220));
    l_10.f_0 = t1;
    t2 = arg_0x8;
    l_14.f_0 = (uintptr_t)t2;
    *out_ecx = arg_0x8->f_20;
    *out_edx = t1;
    t3 = arg_0x8->f_20;
    t4 = arg_0x8->f_14;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        (XI_AT(-24) Chasm_ToggleLayerState(0u, (struct o_10273ea0_1 *)t2, t1, 1u, (*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)t2;
    edi = (uintptr_t)(((unsigned char *)t3 + ((int32_t)t4) * XI_BY(216, 220)));
E_10274302:;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_8), 0);
E_1027430e:;
    t7 = *(uint32_t *)((unsigned char *)arg_0x8 + XI_BY(0xa4, 0xb0) + ((int32_t)(*(uint32_t *)((unsigned char *)(((struct o_102742e0_v40 *)esi)->f_10) + XI_BY(0x4, 0x8) + ((int32_t)(*((uint32_t *)edi))) * XI_BY(12, 16)))) * XI_BY(192, 204));
    t8 = *((uint32_t *)edi);
    t9 = ((struct o_102742e0_v40 *)esi)->f_10;
    t10 = l_8.f_0;
    *(uint32_t *)((unsigned char *)arg_0x8 + XI_BY(0xac, 0xb8) + ((int32_t)(*(uint32_t *)((unsigned char *)t9 + XI_BY(0x4, 0x8) + ((int32_t)t8) * XI_BY(12, 16)))) * XI_BY(192, 204)) = t7;
    t11 = *(uint32_t *)((unsigned char *)arg_0x8 + XI_BY(0xa4, 0xb0) + ((int32_t)(*(uint32_t *)((unsigned char *)t9 + XI_BY(0x8, 0xc) + ((int32_t)t8) * XI_BY(12, 16)))) * XI_BY(192, 204));
    t12 = arg_0x8;
    t13 = *(uint32_t *)((unsigned char *)t9 + XI_BY(0x8, 0xc) + ((int32_t)t8) * XI_BY(12, 16));
    *(uint32_t *)((unsigned char *)t12 + XI_BY(0xac, 0xb8) + ((int32_t)t13) * XI_BY(192, 204)) = t11;
    ((struct o_102742e0_v40 *)esi)->f_14 = 0xffffffffu;
    *out_esi = l_4.f_0;
    *out_edi = t10;
    *out_edx = t7;
    return (uintptr_t)(((unsigned char *)t12 + ((int32_t)t13) * XI_BY(192, 204)));
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_do_ToggleLayerState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) SqVec_do_ToggleLayerState(((a0) == 0x10274302u ? 1u : (a0) == 0x1027430eu ? 2u : 0u), (a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (struct o_102742e0_4 *)(uintptr_t)(a4), (struct o_102742e0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
