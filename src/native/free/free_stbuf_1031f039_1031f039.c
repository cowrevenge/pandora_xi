/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f039.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_stbuf_1031f039_1031f039.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_isatty_10323bce_10323bce.h"

uint32_t free_stbuf_1031f039(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1031f04bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f04b;
    case 0x1031f053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f053;
    case 0x1031f057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f057;
    case 0x1031f05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f05f;
    case 0x1031f062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f062;
    case 0x1031f070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f070;
    case 0x1031f088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f088;
    case 0x1031f095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f095;
    case 0x1031f0a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f0a8;
    case 0x1031f0b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f0b5;
    case 0x1031f0c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031f0c2;
    default: break;
    }
E_1031f039:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (free_isatty_10323bce(t1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_1031f0c2;
    }
    ecx = t1;
    edx = t3;
E_1031f04b:
    if (arg1 != 0x103d03c0u) goto L_1031f057;
E_1031f053:
    eax = 0u;
L_1031f062: ;
E_1031f062:
    XI_GLOBAL(uint32_t, 0x109b271cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b271cu)) + 1u);
;
    if ((xi_ld16(XI_PTR(unsigned char *, arg1) + (12)) & 0x10cu) != 0u) goto L_1031f0c2;
E_1031f070:
    if (xi_ld32(XI_PTR(unsigned char *, 0x109b27d4u + eax * 4u)) != 0u)
    {
        edi = 0x109b27d4u + eax * 4u;
        goto L_1031f0a8;
    }
    edi = 0x109b27d4u + eax * 4u;
E_1031f088:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = fn_10312fd6(0x1000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t4));
    if (t4 != 0u)
    {
        edx = t5;
        goto L_1031f0a8;
    }
    edx = t5;
E_1031f095:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(arg1 + 0x14u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg1 + 0x14u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(2u));
L_1031f0b5: ;
E_1031f0b5:
    xi_st16(XI_PTR(unsigned char *, arg1) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (12)) | 0x1102u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1031f057: ;
E_1031f057:
    if (arg1 != 0x103d03e0u) goto L_1031f0c2;
E_1031f05f:
    eax = 1u;
    goto L_1031f062;
L_1031f0a8: ;
E_1031f0a8:
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x1000u));
    goto L_1031f0b5;
L_1031f0c2: ;
E_1031f0c2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}
