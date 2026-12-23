/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isctype_10315180_10315180.h"

uint32_t free_isctype_10315180(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t sp2;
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
    case 0x10315192u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10315192;
    case 0x1031519eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); goto E_1031519e;
    case 0x103151b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); goto E_103151b5;
    case 0x103151c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); goto E_103151c3;
    case 0x103151ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103151cc;
    case 0x103151e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103151e3;
    case 0x103151eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103151ea;
    case 0x103151ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103151ec;
    case 0x103151f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103151f0;
    default: break;
    }
E_10315180:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    if (arg_0x4 + 1u > 0x100u)
    {
        eax = arg_0x4;
        goto L_1031519e;
    }
    eax = arg_0x4;
E_10315192:
    eax = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u))));
    edx = in_edx;
    ebx = in_ebx;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    edi = in_edi;
L_103151f0: ;
E_103151f0:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x103151f4u, "returns from another frame");
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return eax & xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
L_1031519e: ;
E_1031519e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)eax >> 8u) * 2u + 1u));
    if ((t1 & 0x80u) == 0u)
    {
        edx = (uint8_t)(uint32_t)((int32_t)eax >> 8u);
E_103151c3:
        xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)eax));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        loc_c = 1u;
    }
    else
    {
        ecx = (uint32_t)((int32_t)eax >> 8u);
        edx = (uint8_t)(uint32_t)((int32_t)eax >> 8u);
E_103151b5:
        xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)ecx));
        xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
        loc_c = 2u;
    }
E_103151cc:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(6))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t2 = pnx_gcall_at(pnx_esp, 0x10320813u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(6))), (uint32_t)(uintptr_t)(edx), 7u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(6))), 0u, 0u, 1u);
    t3 = (*out_edx);
    t4 = machine_ebp;
    t5 = machine_ebx;
    t6 = machine_edi;
    eax = t2;
    edx = t3;
    ebx = t5;
    ebp = t4;
    edi = t6;
E_103151e3:
    if (eax != 0u) goto L_103151ec;
E_103151ea:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x103151ebu, "returns from another frame");
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return eax;
L_103151ec: ;
E_103151ec:
    eax = xi_ld16(XI_PTR(unsigned char *, ebp) + (10));
    goto L_103151f0;
    return eax;
}
