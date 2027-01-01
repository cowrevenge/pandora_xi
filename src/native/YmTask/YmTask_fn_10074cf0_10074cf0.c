/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_10074cf0_10074cf0.h"
#include "CMoTask_Release_10074ab0.h"

uint32_t YmTask_fn_10074cf0(uint32_t pnx_entry, struct YmTask *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
    case 0x10074cfdu: in_eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074cfd;
    case 0x10074d01u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d01;
    case 0x10074d07u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d07;
    case 0x10074d0bu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d0b;
    case 0x10074d10u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d10;
    case 0x10074d15u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d15;
    case 0x10074d1au: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmTask *, machine_ebx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d1a;
    case 0x10074d21u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10074d21;
    default: break;
    }

    if (arg1 != 0u)
    {
    E_10074cfd: ;
        eax = in_eax;
        edx = in_edx;
L_10074d01: ;
    E_10074d01: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u));
L_10074d07: ;
    E_10074d07: ;
        if (ecx == 0u) goto L_10074d21;
    E_10074d0b: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) != arg1) goto L_10074d15;
    E_10074d10: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x1cu)) == arg2) goto L_10074d1a;
L_10074d15: ;
    E_10074d15: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
        goto L_10074d07;
    }
L_10074d21: ;
    E_10074d21: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return reg_eax;
L_10074d1a: ;
    E_10074d1a: ;
    { pnx_callee_eax = eax; t1 = CMoTask_Release(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, edx); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    goto L_10074d01;
    return 0u;
}
