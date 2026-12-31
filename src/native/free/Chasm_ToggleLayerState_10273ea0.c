/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "Mdl_SetChannelActive_1026f920.h"

uint32_t Chasm_ToggleLayerState(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10273ebfu: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ebf;
    case 0x10273ec8u: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ec8;
    case 0x10273ecdu: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ecd;
    case 0x10273edfu: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273edf;
    case 0x10273ef1u: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ef1;
    case 0x10273ef5u: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ef5;
    case 0x10273efeu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273efe;
    case 0x10273f27u: ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f27;
    case 0x10273f34u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f34;
    case 0x10273f57u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f57;
    default: break;
    }
E_10273ea0:
    if ((xi_ld32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))) & 2u) == 0u) goto L_10273f57;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16))));
    esi = arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10273ebf:
    if (arg3 != 0xffffffffu) goto L_10273ef1;
E_10273ec8:
    if ((ecx & 4u) == 0u) goto L_10273edf;
E_10273ecd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Chasm_ToggleLayerState(0u, arg1, arg2, 0u, (*out_edi), (*out_esi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273edf: ;
E_10273edf:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Chasm_ToggleLayerState(0u, arg1, arg2, 1u, (*out_edi), (*out_esi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273ef1: ;
E_10273ef1:
    if (arg3 == 0u) goto L_10273f27;
E_10273ef5:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) != 0u) goto L_10273f57;
E_10273efe:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = t1;
    *out_edx = arg3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, ecx), t1, 4u, 1u, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    pnx_esp = pnx_sp0_src - 0x14u;
    (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, t4), t4, 4u, 1u, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) | 4u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273f27: ;
E_10273f27:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) != 0u)
    {
        eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10273f34:
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x8u;
        (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, ecx), t6, 0u, 0u, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        pnx_esp = pnx_sp0_src - 0x14u;
        (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, t7), t9, 0u, 0u, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfbu);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t10));
    }
L_10273f57: ;
E_10273f57:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return eax;
}
