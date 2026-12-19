/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_10136050.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a_10136030.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b_10135e80.h"
#include "CTkItemData_LoadItemDataNow_NOICON_wrapper_10136070.h"
#include "equip_slot_index_from_id_10131680.h"
#include "ntTimeNowGet_wrapper_b_10135ee0.h"
#include "send_0x052_equipset_check_100e5380.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(ntTimeNowGet_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10135f16;
    }
    eax = t1;
    return eax;
L_10135f16: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (188), (uint32_t)(t4));
    t7 = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t6;
    t8 = xi_ld32(self + (8));
    t9 = equip_slot_index_from_id(t7, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int16_t)t9 >= 0)
    {
        ecx = t10;
        edx = t11;
        edi = (uint32_t)(int16_t)t9;
        goto L_10135f40;
    }
    eax = t9;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax & 0xffffff00u;
L_10135f40: ;
    if ((uint8_t)arg2 == 0u) goto L_10136014;
    if ((uint8_t)arg2 == 1u) goto L_10135f74;
    if ((uint8_t)arg2 == 2u) goto L_10135f61;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return (uint8_t)arg2 - 2u & 0xffffff00u;
L_10135f61: ;
    t12 = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step(t12, (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return t13;
L_10135f74: ;
    if (arg1 != 0u) goto L_10135f85;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return (uint8_t)arg2 - 1u & 0xffffff00u;
L_10135f85: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
        goto L_10135f9a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax & 0xffffff00u;
L_10135f9a: ;
    if (xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x79u)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        goto L_10135fce;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    if (xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) >> 2u != ebx)
    {
    ecx = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u);
        edx = xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) >> 2u;
        goto L_10135fce;
    }
    ecx = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u);
    edx = xi_ld8(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u)) >> 2u;
    if (xi_ld16(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x7au)) != xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x7au));
        goto L_10135fce;
    }
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x7au));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(ecx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return t14;
L_10135fce: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    t15 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_ebp = arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = (uint32_t)(uintptr_t)(CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, eax, t15, edi, ebx));
    t17 = (*out_edx);
    if ((int32_t)t16 < 0)
    {
        edx = t17;
    }
    else
    {
        eax = t16;
    t18 = (uint32_t)(uintptr_t)(eax * 4u + (uint32_t)(uintptr_t)(self) + 0x78u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
        *out_edx = t18;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(t18);
        t19 = (*out_edx);
        edx = t19;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    CTkItemData_LoadItemDataNow_NOICON_wrapper((uint32_t)(uintptr_t)(pnx_sp0 + (8)), arg1, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    t21 = (uint32_t)(uintptr_t)(send_0x052_equipset_check(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return t21;
L_10136014: ;
    t22 = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x78u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t23 = CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(t22);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return t23;
    return eax;
}
