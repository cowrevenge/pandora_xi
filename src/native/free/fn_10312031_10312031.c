/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312031.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312031_10312031.h"

uint32_t fn_10312031(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031205fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1031205f;
    case 0x10312069u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10312069;
    case 0x10312071u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10312071;
    case 0x1031207cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1031207c;
    case 0x1031207eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1031207e;
    default: break;
    }
E_10312031:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x7fffffffu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t1 = pnx_gcall(0x10318c9eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)(in_esi));
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031205f:
    t4 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4 - 1u));
    if ((int32_t)(t4 - 1u) < 0)
    {
        esi = eax;
E_10312071:
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
        pnx_gcall(0x10318b86u, 0x0u, 0u, 0u, 0u, 4u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
        t6 = machine_edx;
        edx = t6;
E_1031207c: ;
    }
    else
    {
        esi = eax;
E_10312069:
        t5 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0), (uint8_t)(0u));
    }
E_1031207e:
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}
