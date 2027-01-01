/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_fn_10073a60_10073a60.h"
#include "YmResource_fn_10072030_10072030.h"

uint32_t YmResourceFile_fn_10073a60(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmResource_fn_10072030(XI_CAST(struct YmResource *, arg1), edx, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (!(arg2 & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) & 0x7fu;
        ecx = (t1 & 0xffffff00u) | (uint8_t)arg2;
        goto L_10073aa8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) & 0x7fu;
    ecx = (t1 & 0xffffff00u) | (uint8_t)arg2;
    edx = t2;
    if (eax == 0x58u) goto L_10073a99;
    if (eax == 0x3du) goto L_10073a99;
    if (eax == 0x20u) goto L_10073a99;
    if (eax == 0x5du) goto L_10073a99;
    if (eax == 0x1bu) goto L_10073a99;
    if (eax != 0x18u) goto L_10073aa8;
L_10073a99: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (26)) | 8u));
    return t4;
L_10073aa8: ;
    if ((ecx & 2u) == 0u) goto L_10073afd;
    if (eax == 0xau) goto L_10073b0c;
    if (eax == 0x2eu) goto L_10073b0c;
    if (eax == 0x36u) goto L_10073b0c;
    if (eax == 0x2au) goto L_10073b0c;
    if (eax == 0x29u) goto L_10073b0c;
    if (eax == 0x2bu) goto L_10073b0c;
    if (eax == 0x1fu) goto L_10073b0c;
    if (eax == 0x21u) goto L_10073b0c;
    if (eax == 0x25u) goto L_10073b0c;
    if (eax == 0x39u) goto L_10073b0c;
    if (eax == 0x31u) goto L_10073b0c;
    if (eax == 0x30u) goto L_10073b0c;
    if (eax == 0x13u) goto L_10073b0c;
    if (eax == 0x49u) goto L_10073b0c;
    if (eax == 0x44u) goto L_10073b0c;
    if (eax == 0x3eu) goto L_10073b0c;
L_10073afd: ;
    if ((ecx & 4u) == 0u) goto L_10073b17;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (26)) >> 3u & 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (26)) >> 3u;
        goto L_10073b17;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (26)) >> 3u;
L_10073b0c: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (26)) | 8u));
    eax = t5;
L_10073b17: ;
    return eax;
}
