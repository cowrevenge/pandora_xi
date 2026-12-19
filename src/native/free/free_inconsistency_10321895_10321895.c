/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321895.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_inconsistency_10321895_10321895.h"

void free_inconsistency_10321895(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x103218c7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_103218c7;
    case 0x103218d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_103218d0;
    case 0x100103218ddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100103218dd;
    default: break;
    }
E_10321895:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a5e8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t1 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x103d2ea0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d2ea0u));
        goto L_100103218dd;
    }
    eax = (XI_GLOBAL(uint32_t, 0x103d2ea0u));
E_103218c7:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-40)));

    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_103218d0:
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    pnx_gcall(0x103218d9u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u); return;
    return;
L_100103218dd: ;
E_100103218dd:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    pnx_gcall(0x103218ddu, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u); return;
    return;
}
