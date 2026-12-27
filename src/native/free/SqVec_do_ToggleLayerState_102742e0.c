/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102742e0 */
#define XI_TYPED
#include "SqVec_do_ToggleLayerState_102742e0.h"
#include "Mdl_GetEntryTable_1026f510.h"

void SqVec_do_ToggleLayerState(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, struct o_10003710_v50 *machine_edi, struct o_102742e0_4 *machine_esi, struct o_102742e0_6 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t a_8;
    a_8 = (uintptr_t)arg_0x8;
#endif
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_102742e0_6 *t12;
    uint32_t t13;
    struct o_102742e0_6 *t2;
    struct o_102742e0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_102742e0_v36 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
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
E_102742e0:;
    l_4 = in_esi;
    l_8 = in_edi;
    l_c = 1u;
    t1 = arg_0x8->f_20->a_0[(int32_t)(arg_0x8->f_14)].f_4;
    l_10 = t1;
    t2 = arg_0x8;
    l_14 = (uintptr_t)t2;
    *out_ecx = (uintptr_t)arg_0x8->f_20;
    *out_edx = t1;
    t3 = arg_0x8->f_20;
    t4 = arg_0x8->f_14;
    XI_CALL_AT(0, (uintptr_t)c_10273ea0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)t2;
    edi = (uintptr_t)(&t3->a_0[(int32_t)t4]);
E_10274302:;
    l_18 = 0u;
    l_1c = (uintptr_t)(&a_8);
    Mdl_GetEntryTable(&a_8, 0);
E_1027430e:;
    t7 = arg_0x8->a_a4[(int32_t)(((struct o_102742e0_v31 *)esi)->f_10->a_4[(int32_t)(*((uint32_t *)edi))].f_0)].f_0;
    t8 = *((uint32_t *)edi);
    t9 = ((struct o_102742e0_v31 *)esi)->f_10;
    t10 = l_8;
    arg_0x8->a_a4[(int32_t)(t9->a_4[(int32_t)t8].f_0)].f_8 = t7;
    t11 = arg_0x8->a_a4[(int32_t)(t9->a_4[(int32_t)t8].f_4)].f_0;
    t12 = arg_0x8;
    t13 = t9->a_4[(int32_t)t8].f_4;
    t12->a_a4[(int32_t)t13].f_8 = t11;
    ((struct o_102742e0_v31 *)esi)->f_14 = 0xffffffffu;
    *out_esi = l_4;
    *out_edi = t10;
    *out_edx = t7;
    return;
}

#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_do_ToggleLayerState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) SqVec_do_ToggleLayerState(((a0) == 0x10274302u ? 1u : (a0) == 0x1027430eu ? 2u : 0u), (a1), (a2), (struct o_10003710_v50 *)(uintptr_t)(a3), (struct o_102742e0_4 *)(uintptr_t)(a4), (struct o_102742e0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
