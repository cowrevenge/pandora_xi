/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135f00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_10136050.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a_10136030.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b_10135e80.h"
#include "CTkItemData_LoadItemDataNow_NOICON_wrapper_10136070.h"
#include "equip_slot_index_from_id_10131680.h"
#include "ntTimeNowGet_wrapper_b_10135ee0.h"
#include "send_0x052_equipset_check_100e5380.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b(uintptr_t self, struct o_100eafc0_v8 *arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) ntTimeNowGet_wrapper_b((struct o_10135ee0_0 *)self));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10135f16;
    }
    eax = t1;
    return (uint32_t)eax;
L_10135f16:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-16, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xbc, 0x178)) = t4;
    t7 = ((uint32_t)t5 & 0xffff0000u) | (*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    l_14.f_0 = t7;
    *out_ecx = self;
    *out_edx = t6;
    t8 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t9 = equip_slot_index_from_id(t7, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int16_t)t9) >= 0)
    {
        ecx = t10;
        edx = t11;
        edi = (uint32_t)((int16_t)t9);
        goto L_10135f40;
    }
    eax = t9;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10135f40:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_10136014;
    }
    if (((uint8_t)arg2) == 1u)
    {
        goto L_10135f74;
    }
    if (((uint8_t)arg2) == 2u)
    {
        goto L_10135f61;
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (((uint8_t)arg2) - 2u) & 0xffffff00u;
L_10135f61:;
    t12 = (uintptr_t)(&((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)]);
    l_14.f_0 = t12;
    t13 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step(t12, out_ecx);
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return t13;
L_10135f74:;
    if (arg1 != 0)
    {
        goto L_10135f85;
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (((uint8_t)arg2) - 1u) & 0xffffff00u;
L_10135f85:;
    if (((struct o_10130a80_v322 *)g_10663740)->f_60 != 0)
    {
        eax = ((struct o_10130a80_v322 *)g_10663740)->f_60;
        goto L_10135f9a;
    }
    eax = ((struct o_10130a80_v322 *)g_10663740)->f_60;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10135f9a:;
    if (((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_1_1 != arg1->f_2)
    {
        ebx = ((struct o_101322b0_v637 *)eax)->f_0;
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_2;
        goto L_10135fce;
    }
    ebx = ((struct o_101322b0_v637 *)eax)->f_0;
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_2;
    if (((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_0_1 >> 2u != ebx)
    {
        ecx = (uintptr_t)(&((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)]);
        edx = ((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_0_1 >> 2u;
        goto L_10135fce;
    }
    ecx = (uintptr_t)(&((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)]);
    edx = ((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_0_1 >> 2u;
    if (((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_2_2 != arg1->f_0)
    {
        edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_2_2;
        goto L_10135fce;
    }
    edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)].f_2_2;
    l_14.f_0 = ecx;
    t14 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(ecx);
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return t14;
L_10135fce:;
    l_14.f_0 = edi;
    t15 = ((uint32_t)ecx & 0xffff0000u) | arg1->f_0;
    l_18.f_0 = t15;
    l_1c.f_0 = eax;
    l_20.f_0 = ebx;
    *out_ebx = ebx;
    *out_ebp = (uintptr_t)arg1;
    t16 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b((struct o_10135e80_0 *)self, edi, ebx, eax, t15, (*out_ebx));
    t17 = (*out_edx);
    if (((int32_t)t16) < 0)
    {
        edx = t17;
    }
    else
    {
        eax = t16;
        t18 = (uintptr_t)(&((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)eax)]);
        l_14.f_0 = t18;
        *out_edx = t18;
        CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(t18);
        t19 = (*out_edx);
        edx = t19;
    }
    l_14.f_0 = ebx;
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    *out_ebx = ebx;
    *out_edx = edx;
    (XI_AT(-32) CTkItemData_LoadItemDataNow_NOICON_wrapper((struct o_100e5380_2 *)(&arg_at_8), arg1, ebx, (*out_edi), (*out_edx), (*out_esi), out_edx));
    t20 = (*out_edx);
    l_14.f_0 = self + 0x78u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    l_1c.f_0 = edi;
    t21 = send_0x052_equipset_check((void *)(*out_ecx), edi, (uintptr_t)(&arg_at_8), self + 0x78u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return t21;
L_10136014:;
    t22 = (uintptr_t)(&((struct o_10135f00_0 *)self)->a_78[(int32_t)((uint32_t)edi)]);
    l_14.f_0 = t22;
    t23 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(t22);
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return t23;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_ntTimeNowGet_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) CTkInspect_do_ntTimeNowGet_wrapper_b((uintptr_t)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
