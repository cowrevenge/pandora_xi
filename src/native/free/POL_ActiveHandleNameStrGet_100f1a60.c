/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "fn_10312090_10312090.h"

uint32_t POL_ActiveHandleNameStrGet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f1a7du: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1a7d;
    case 0x100f1a8au: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1a8a;
    case 0x100f1a92u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1a92;
    case 0x100f1aacu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100f1aac;
    default: break;
    }
E_100f1a60:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f1920u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f15d0u)(t1);
    t5 = machine_edx;
    if ((int32_t)t4 < 0)
    {
        esi = t4;
        goto L_100f1aac;
    }
    edx = t5;
    esi = t4;
E_100f1a7d:
    if (xi_ld32(pnx_sp0 + (-40)) & 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
        goto L_100f1a92;
    }
    eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
E_100f1a8a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100f1a92: ;
E_100f1a92:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    fn_10312090(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0xfu, eax, machine_edx, &pnx_callee_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (15), (uint8_t)(0u));
L_100f1aac: ;
E_100f1aac:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
    return eax;
}
