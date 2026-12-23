/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103084da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_blocks_reset_103084da.h"
#include "D3DX_inflate_codes_free_1030ba19.h"

void D3DX_inflate_blocks_reset(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    switch (pnx_entry)
    {
    case 0x103084ebu: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084eb;
    case 0x103084f0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084f0;
    case 0x103084fbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084fb;
    case 0x10308500u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308500;
    case 0x1030850bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1030850b;
    case 0x10308510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308510;
    case 0x1030851bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1030851b;
    case 0x10308533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308533;
    case 0x10308541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308541;
    default: break;
    }
E_103084da:
    if (arg3 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
E_103084eb:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
        ecx = t1;
    }
E_103084f0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10308500;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_103084fb:
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_1030850b;
    }
L_10308500: ;
E_10308500:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_1030850b: ;
E_1030850b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 6u)
    {
E_10308510:
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        pnx_esp = pnx_sp0_src - 0x4u;
        (D3DX_inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t6, arg2, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        ecx = arg2;
        edx = t7;
    }
E_1030851b:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    if (t9 != 0u)
    {
        eax = t9;
E_10308533:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 0u, 0u, 0u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)(t10));
        edx = t11;
    }
E_10308541:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
