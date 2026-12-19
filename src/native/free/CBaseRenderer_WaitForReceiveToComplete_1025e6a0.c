/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"

void CBaseRenderer_WaitForReceiveToComplete(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x1025e6b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025e6b0;
    case 0x1025e6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1025e6be;
    case 0x1025e6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1025e6cd;
    case 0x1025e6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1025e6d1;
    case 0x1025e6dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1025e6db;
    case 0x1025e6ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1025e6dd;
    case 0x1025e6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1025e6e5;
    case 0x1025e6edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1025e6ed;
    case 0x1025e6f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1025e6f9;
    case 0x1025e700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1025e700;
    default: break;
    }
E_1025e6a0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if (xi_ld32(self + (180)) == 0u)
    {
        eax = xi_ld32(self + (180));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_20 = in_esi;
    }
    else
    {
E_1025e6b0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = (XI_GLOBAL(uint32_t, 0x103290f8u));
        edi = (XI_GLOBAL(uint32_t, 0x103293e8u));
        loc_20 = in_esi;
        loc_24 = in_ebx;
        loc_28 = in_edi;
L_1025e6be: ;
E_1025e6be:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-40)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u, 0u, 0u, 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1025e6cd:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
E_1025e6d1:
        if (xi_ld32(self + (180)) != 0u)
        {
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            goto L_1025e6be;
        }
        eax = xi_ld32(self + (180));
E_1025e6db:
        ebx = xi_ld32(pnx_sp0 + (-36));
        edi = xi_ld32(pnx_sp0 + (-40));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_1025e6dd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032932cu)), 0x10u, 0u, 0u, 0u, 1u, 8u);   /* user32.dll!GetQueueStatus */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1025e6e5:
    if ((eax >> 0x10u & 8u) == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        eax = eax >> 0x10u;
        esi = xi_ld32(pnx_sp0 + (-32));
E_1025e6ed:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
        t9 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329218u)), 0x10u, 0u, 0u, 0u, 3u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentThreadId */
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
E_1025e6f9:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329328u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0u, 0u, 0u);   /* user32.dll!PostThreadMessageA */
    }
E_1025e700:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
}
