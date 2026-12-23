/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305b42.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jdcolor_build_ycc_rgb_table_10305b42.h"

void D3DX_jdcolor_build_ycc_rgb_table(uint32_t pnx_entry, unsigned char *self, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10305b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; in_eax = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305b60;
    case 0x10305b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; in_eax = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305b6c;
    case 0x10305b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; in_eax = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305b78;
    case 0x10305b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305b84;
    case 0x10305ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305ba4;
    case 0x10305bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305bed;
    default: break;
    }
E_10305b42:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (416));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_eax), 1u, 0x400u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t2;
E_10305b60:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_eax), 1u, 0x400u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10305b6c:
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_eax), 1u, 0x400u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10305b78:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(eax));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
    t14 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_eax), 1u, 0x400u);
    eax = t15;
E_10305b84:
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    eax = 0u;
    ecx = 0x2c8d00u;
    edx = 0x5b6900u;
    loc_8 = 0xff4d0b80u;
    loc_c = 0xff1daf00u;
L_10305ba4: ;
E_10305ba4:
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8))), (uint32_t)((uint32_t)((int32_t)loc_8 >> 0x10u)));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (12))), (uint32_t)((uint32_t)((int32_t)loc_c >> 0x10u)));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (16))), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (20))), (uint32_t)(ecx));
    if ((int32_t)(ecx - 0x581au) >= -2831590)
    {
        eax = eax + 4u;
        ecx = ecx - 0x581au;
        edx = edx - 0xb6d2u;
        loc_8 = loc_8 + 0x166e9u;
        loc_c = loc_c + 0x1c5a2u;
        goto L_10305ba4;
    }
    edx = edx - 0xb6d2u;
E_10305bed:
    *out_ebx = arg8;
    *out_esi = arg7;
    *out_edi = arg6;
    *out_edx = edx;
    return;
}
