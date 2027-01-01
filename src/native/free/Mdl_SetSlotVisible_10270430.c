/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetSlotVisible_10270430.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"

void Mdl_SetSlotVisible(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (param_2 != 0xffffffffu)
    {
        eax = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        goto L_10270493;
    }
    eax = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
    edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u)) + 0xa8u));
    if ((t1 & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u));
        goto L_1027047c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u));
    *out_eax = eax;
    *out_ecx = param_2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x10u), eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    Mdl_UpdateSlotFlags(param_1, 4u, 0u);
    reg_esi = in_esi;
    return;
L_1027047c: ;
    *out_eax = eax;
    *out_ecx = param_2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x10u), eax, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    Mdl_UpdateSlotFlags(param_1, 4u, 1u);
    reg_esi = in_esi;
    return;
L_10270493: ;
    if (param_2 == 0u) goto L_102704b4;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u));
    *out_eax = t8;
    *out_ecx = param_2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x10u), t8, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    Mdl_UpdateSlotFlags(param_1, 4u, 1u);
    reg_esi = in_esi;
    return;
L_102704b4: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u));
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t13 = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), t12, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x10u), t12, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    Mdl_UpdateSlotFlags(param_1, 4u, 0u);
    reg_esi = in_esi;
    return;
}
