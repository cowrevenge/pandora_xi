/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ed6b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fltin2_1031ed6b_1031ed6b.h"
#include "free_ld12tod_10323837_10323837.h"
#include "free_strgtold12_103246d8_103246d8.h"

void free_fltin2_1031ed6b(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d11;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031ed8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031ed8c;
    case 0x1031ed96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031ed96;
    case 0x1031eda3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1031eda3;
    case 0x1031edb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edb0;
    case 0x1031edb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edb7;
    case 0x1031edbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edbc;
    case 0x1031edc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edc1;
    case 0x1031edc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edc6;
    case 0x1031edcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edcb;
    case 0x1031edd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1031edd1;
    default: break;
    }
E_1031ed6b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_edi = 0u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-40)));

    t2 = (uint32_t)(uintptr_t)(free_strgtold12_103246d8(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t1, 0u, ebx, edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = machine_ebp;
    t6 = machine_edi;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebp = t5;
    edi = t6;
E_1031ed8c:
    if ((eax & 4u) == 0u)
    {
        ebx = eax;
E_1031eda3:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp - 0xcu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp - 0x18u));
        *out_esi = 0u;
        *out_eax = ebp - 0x18u;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));

        t7 = (free_ld12tod_10323837(ebp - 0x18u, ebp - 0xcu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t7;
E_1031edb0:
        if ((ebx & 2u) != 0u) goto L_1031edbc;
E_1031edb7:
        if (eax != 1u) goto L_1031edc1;
L_1031edbc: ;
E_1031edbc:
        edi = 0x80u;
L_1031edc1: ;
E_1031edc1:
        if (ebx & 1u) goto L_1031edcb;
E_1031edc6:
        if (eax != 2u) goto L_1031edd1;
L_1031edcb: ;
E_1031edcb:
        edi = edi | 0x100u;
    }
    else
    {
E_1031ed96:
        xi_st32(XI_PTR(unsigned char *, ebp) + (-12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(0u));
        edi = 0x200u;
    }
L_1031edd1: ;
E_1031edd1:
    t8 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    d11 = xi_ldf64(XI_PTR(unsigned char *, ebp) + (-12));
    xi_st32(XI_PTR(unsigned char *, t8) + (0), (uint32_t)(edi));
    t12 = xi_ld32(pnx_sp0 + (-40));
    xi_stf64(XI_PTR(unsigned char *, t8) + (16), (double)(d11));
    t13 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, t8) + (4), (uint32_t)(t9 - t10));
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x1031ede9u, "returns from another frame");
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = t13;
    *out_edi = t12;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
}
