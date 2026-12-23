/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302914.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_alloc_funny_pointers_10302914.h"

void D3DX_alloc_funny_pointers(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10302956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_10302956;
    case 0x10302964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_10302964;
    case 0x10302967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_10302967;
    case 0x103029b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_103029b8;
    default: break;
    }
E_10302914:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) << 3u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (384));
    t4 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (276));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (56), (uint32_t)(t5));
    t7 = t5 + xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) * 4u;
    xi_st32(XI_PTR(unsigned char *, t3) + (60), (uint32_t)(t7));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) <= 0)
    {
        edx = t6;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (196));
        ebx = t3;
        edi = t4;
E_10302956:
        ecx = eax + 0xcu;
        loc_8 = 0u;
        loc_10 = edi + 4u;
        loc_c = eax + 0xcu;
L_10302967: ;
E_10302967:
        t8 = xi_divs(xi_ld32(XI_PTR(unsigned char *, ecx) + (24)) * xi_ld32(XI_PTR(unsigned char *, ecx) + (0)), xi_ld32(XI_PTR(unsigned char *, in_esi) + (276)));
        t9 = xi_mods(xi_ld32(XI_PTR(unsigned char *, ecx) + (24)) * xi_ld32(XI_PTR(unsigned char *, ecx) + (0)), xi_ld32(XI_PTR(unsigned char *, in_esi) + (276)));
        t10 = loc_10 * t8 * 8u;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
        t11 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
        t13 = t12 + t8 * 4u;
        xi_st32(XI_PTR(unsigned char *, loc_8 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (56))), (uint32_t)(t13));
        t14 = t13 + loc_10 * t8 * 4u;
        t15 = xi_ld32(XI_PTR(unsigned char *, ebx) + (60));
        xi_st32(XI_PTR(unsigned char *, loc_8 * 4u + t15), (uint32_t)(t14));
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)))
        {
            loc_8 = loc_8 + 1u;
            loc_c = loc_c + 0x54u;
            goto L_10302964;
        }
        edx = t15;
    }
E_103029b8:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10302964: ;
E_10302964:
    ecx = loc_c;
    goto L_10302967;
}
