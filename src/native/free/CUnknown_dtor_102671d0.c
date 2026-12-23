/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102671d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_dtor_102671d0.h"
#include "CBaseObject_dtor_10265980.h"
#include "CUnknown_release_inner_10266b90.h"

void CUnknown_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102671edu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102671ed;
    case 0x102671f2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102671f2;
    case 0x102671f4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102671f4;
    case 0x1026721bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026721b;
    case 0x1026721fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026721f;
    case 0x10267224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10267224;
    case 0x10267226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10267226;
    default: break;
    }
E_102671d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327e78u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    if ((uint32_t)(uintptr_t)(self) == 8u)
    {
        loc_c = t1;
E_102671f2:
        eax = 0u;
    }
    else
    {
        loc_c = t1;
E_102671ed:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
    }
E_102671f4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + 4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = (CUnknown_release_inner(eax + 0x10u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    if (eax == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10267224;
    }
    edx = t3;
    esi = eax + 4u;
    eax = t2;
E_1026721b:
    if (esi == 0u) goto L_10267224;
E_1026721f:
    ecx = esi + 4u;
L_10267226: ;
E_10267226:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CBaseObject_dtor(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = xi_ld32(pnx_sp0 + (-12));
    t5 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t4));
    *out_esi = t5;
    return;
L_10267224: ;
E_10267224:
    ecx = 0u;
    goto L_10267226;
}
