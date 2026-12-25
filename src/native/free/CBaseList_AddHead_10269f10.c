/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_AddHead_10269f10.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseList_AddHeadI_10269d20.h"
#include "CBaseList_AddTailI_10269cb0.h"

void CBaseList_AddHead(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10269f1cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f1c;
    case 0x10269f2bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f2b;
    case 0x10269f2fu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f2f;
    case 0x10269f40u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f40;
    case 0x10269f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f47;
    case 0x10269f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f58;
    case 0x10269f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f66;
    case 0x10269f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269f6b;
    default: break;
    }
E_10269f10:
    if (arg1 != 0u) goto L_10269f2b;
E_10269f1c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (uint32_t)(uintptr_t)((CBaseList_AddTailI(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f2b: ;
E_10269f2b:
    if (arg1 != xi_ld32(self + (0))) goto L_10269f40;
E_10269f2f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (uint32_t)(uintptr_t)((CBaseList_AddHeadI((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, edx, (pnx_esp - 0x8u)), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f40: ;
E_10269f40:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10269f58;
    }
    eax = xi_ld32(self + (20));
E_10269f47:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t2 = xi_ld32(self + (16));
    xi_st32(self + (20), (uint32_t)(t1));
    xi_st32(self + (16), (uint32_t)(t2 - 1u));
    if (eax != 0u) goto L_10269f6b;
    ecx = t2 - 1u;
    edx = t1;
L_10269f58: ;
E_10269f58:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = Allocator_Generic(0xcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        goto L_10269f6b;
    }
E_10269f66:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10269f6b: ;
E_10269f6b:
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg2));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, t4) + (4), (uint32_t)(eax));
    t5 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t5));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
