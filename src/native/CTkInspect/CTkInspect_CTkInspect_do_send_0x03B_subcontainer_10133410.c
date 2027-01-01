/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "send_0x03B_subcontainer_100ed450.h"
#include "send_0x03B_subcontainer_b_100ed4c0.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkInspect_CTkInspect_do_send_0x03B_subcontainer(struct CTkInspect *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t3 = equip_slot_index_from_id(t1, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int16_t)t3 >= 0)
    {
        eax = (uint32_t)(int16_t)t3;
        ecx = t4;
        edx = t5;
        goto L_10133431;
    }
    eax = (uint32_t)(int16_t)t3;
    return eax & 0xffffff00u;
L_10133431: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (CTkInspect_OnCreate_shared_step(eax, &pnx_callee_eax), pnx_callee_eax); }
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
    return eax & 0xffffff00u;
L_10133448: ;
    if (arg1 == 0u) goto L_10133495;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    t10 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
    t11 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
    *out_edx = t9;
    t12 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, (uint32_t)(uintptr_t)(self)), t11, t10, t10, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_10133495;
    }
    ecx = t13;
    edx = t14;
    t15 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    t17 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
    *out_ebx = ebx;
    *out_eax = t16;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t18 = send_0x03B_subcontainer(t15, ebx, 2u, t17, t16, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx); }
    *out_ebx = in_ebx;
    return (t18 & 0xffffff00u) | 1u;
L_10133495: ;
    t19 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    *out_ebx = ebx;
    *out_eax = t20;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t21 = send_0x03B_subcontainer_b(t20, t19, ebx, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx); }
    *out_ebx = in_ebx;
    return (t21 & 0xffffff00u) | 1u;
}
