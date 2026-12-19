/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_WaitForRenderTime_1025e630.h"
#include "CBaseRenderer_SignalTimerFired_1025ee70.h"

uint32_t CBaseRenderer_WaitForRenderTime(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1025e653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025e653;
    case 0x1025e66du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1025e66d;
    case 0x1025e679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025e679;
    case 0x1025e684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1025e684;
    default: break;
    }
E_1025e630:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = xi_ld32(self + (88));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    ecx = t4;
    edx = t5;
    edi = (XI_GLOBAL(uint32_t, 0x103291c0u));
L_1025e653: ;
E_1025e653:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2710u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u, 0x2710u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0x102u)
    {
        ecx = t7;
        edx = t8;
        goto L_1025e653;
    }
    eax = t6;
    esi = t6;
E_1025e66d:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t9 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = (*out_edx);
    if (esi != 0u)
    {
        eax = t10;
        edx = t11;
        esi = xi_ld32(pnx_sp0 + (-20));
        goto L_1025e684;
    }
    edx = t11;
    esi = xi_ld32(pnx_sp0 + (-20));
E_1025e679:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80040223u;
L_1025e684: ;
E_1025e684:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    (CBaseRenderer_SignalTimerFired((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t12 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t12;
    return 0u;
    return eax;
}
