/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314982.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10314982_10314982.h"
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_output_10318c9e_10318c9e.h"

uint32_t fn_10314982(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x103149afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_103149af;
    case 0x103149b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_103149b9;
    case 0x103149c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_103149c1;
    case 0x103149ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103149cc;
    case 0x103149ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_103149ce;
    default: break;
    }
E_10314982:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x7fffffffu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t1 = free_output_10318c9e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), arg2, arg3, in_esi, 0u, ecx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, esi, arg2, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_103149af:
    t4 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4 - 1u));
    if ((int32_t)(t4 - 1u) < 0)
    {
        esi = eax;
E_103149c1:
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
        free_flsbuf_10318b86(XI_CAST(unsigned char *, in_ecx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), 0u, in_ecx, 0u, edx, esi, edx, (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), &pnx_callee_ecx, &pnx_callee_edx);
E_103149cc: ;
    }
    else
    {
        esi = eax;
E_103149b9:
        t5 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0), (uint8_t)(0u));
    }
E_103149ce:
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
    return eax;
}
