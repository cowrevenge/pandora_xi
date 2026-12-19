/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CAMP_1007b0f0.h"
#include "cmdf_COM_CAMP_inner_step_10077e90.h"
#include "system_message_show_formatted_100a1ab0.h"

void cmdf_COM_CAMP(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (6)) == 0u)
    {
        ebp = arg_0x8;
        goto L_1007b112;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (6));
    ebp = arg_0x8;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp + 8u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-92)));
    t1 = cmdf_COM_CAMP_inner_step(ebp + 8u, in_df, eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_1007b112: ;
    t3 = xi_ld16(XI_PTR(unsigned char *, ebp) + (4));
    arg_0x8 = (uint32_t)(0u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((uint16_t)t3 == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        goto L_1007b1a1;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    ecx = 0x1032c9c8u;
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | 1u;
    edi = 0x1032c9c8u;
L_1007b135: ;
    t4 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t4));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-108), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (0))));
    *out_edi = edi;
    *out_eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    *out_ecx = t4;
    *out_edx = edx;
    t5 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    t6 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    t7 = pnx_gcall(0x101f01e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebp));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t6;
        if ((uint8_t)ebx != 0u)
        {
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x11cu));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            *out_edx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            t10 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
            t11 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            ebx = ebx & 0xffffff00u;
        }
        xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)esi));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        t13 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        arg_0x8 = (uint32_t)(1u);
        eax = t13;
        edx = t14;
    }
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) != 0x12u)
    {
        ecx = edi + 4u;
        edi = edi + 4u;
        goto L_1007b135;
    }
    ecx = edi + 4u;
    if (arg_0x8 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x8;
        ebx = xi_ld32(pnx_sp0 + (-96));
        esi = xi_ld32(pnx_sp0 + (-100));
        goto L_1007b1b5;
    }
    eax = (eax & 0xffffff00u) | arg_0x8;
    ebx = xi_ld32(pnx_sp0 + (-96));
    esi = xi_ld32(pnx_sp0 + (-100));
L_1007b1a1: ;
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x11du));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
    t15 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1007b1b5: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return;
}
