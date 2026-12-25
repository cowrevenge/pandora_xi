/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_dtor_10268e10.h"
#include "CBaseObject_dtor_10265980.h"
#include "CDispParams_dtor_10268c10.h"
#include "CUnknown_release_inner_10266b90.h"

void CDeferredCommand_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x10268e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268e56;
    case 0x10268e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268e5b;
    case 0x10268e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268e5d;
    default: break;
    }
E_10268e10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327f53u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = (uint32_t)(uintptr_t)((CUnknown_release_inner((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    t4 = (uint32_t)(uintptr_t)((CDispParams_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), in_ebx, in_edi, t3, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        eax = t4;
        edx = t5;
E_10268e5b:
        ecx = 0u;
    }
    else
    {
        eax = t4;
        edx = t5;
E_10268e56:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    }
E_10268e5d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CBaseObject_dtor(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    *out_esi = in_esi;
    return;
}
