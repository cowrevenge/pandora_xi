/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133410 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "equip_slot_index_from_id_10131680.h"
#include "send_0x03B_subcontainer_100ed450.h"
#include "send_0x03B_subcontainer_b_100ed4c0.h"

uint32_t CTkInspect_CTkInspect_do_send_0x03B_subcontainer(uintptr_t self, struct o_1003ebf0_v275 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)self & 0xffff0000u) | (*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    *out_eax = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t3 = equip_slot_index_from_id(t1, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int16_t)t3) >= 0)
    {
        eax = (uint32_t)((int16_t)t3);
        ecx = t4;
        edx = t5;
        goto L_10133431;
    }
    eax = (uint32_t)((int16_t)t3);
    return ((uint32_t)eax) & 0xffffff00u;
L_10133431:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (CTkInspect_OnCreate_shared_step(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 8u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        ebx = t6;
        goto L_10133448;
    }
    eax = t6;
    return (uint32_t)eax & 0xffffff00u;
L_10133448:;
    if (arg1 == 0)
    {
        goto L_10133495;
    }
    t9 = ((struct o_10133410_0 *)self)->f_150;
    t10 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_10133410_0 *)self)->f_14f)));
    t11 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    *out_edx = t9;
    t12 = (XI_AT(-28) CTkInspect_CTkInspect_do_GetSlotForEntry(0u, (void *)self, t11, t10, t10, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), (struct o_10005a40_v6162 *)reg_edi, (struct o_101334c0_13 *)reg_esi, t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_10133495;
    }
    ecx = t13;
    edx = t14;
    t15 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10133410_0 *)self)->f_14f;
    t16 = ((struct o_10133410_0 *)self)->f_150;
    t17 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    *out_ebx = ebx;
    *out_eax = t16;
    {
        l_c.f_0 = in_edi;
        t18 = send_0x03B_subcontainer(t15, ebx, 2u, t17, t16, &pnx_callee_eax, out_ecx);
    }
    *out_ebx = in_ebx;
    return (t18 & 0xffffff00u) | 1u;
L_10133495:;
    t19 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10133410_0 *)self)->f_14f;
    t20 = ((struct o_10133410_0 *)self)->f_150;
    *out_ebx = ebx;
    *out_eax = t20;
    {
        l_c.f_0 = in_edi;
        t21 = (XI_AT(-28) send_0x03B_subcontainer_b(t20, t19, ebx, &pnx_callee_eax, out_ecx));
    }
    *out_ebx = in_ebx;
    return (t21 & 0xffffff00u) | 1u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_do_send_0x03B_subcontainer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CTkInspect_CTkInspect_do_send_0x03B_subcontainer((uintptr_t)(uintptr_t)(a0), (struct o_1003ebf0_v275 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
