/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010cb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileParser__parseTextVer1_1010cb40.h"
#include "FDtFileParser__parseLine_1010cc40.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_assign_substring_10109340.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtFileParser__parseTextVer1(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2268)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2268));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2052));
        edx = arg1 + 4u;
        loc_8 = arg1 + 4u;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2268));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2052));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) != 0xau)
        {
            edx = arg1 + 4u;
            loc_8 = arg1 + 4u;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (2268), (uint8_t)(0u));
            ecx = ecx - 1u;
            edx = arg1 + 5u;
            loc_8 = arg1 + 5u;
        }
    }
    if ((int32_t)ecx <= 0) goto L_1010cbab;
L_1010cb86: ;
    if ((int32_t)ecx <= 0) goto L_1010cb9e;
    esi = edx;
    edi = ecx;
L_1010cb8e: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xdu) goto L_1010cbc8;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)eax == 0xau) goto L_1010cbc8;
    if ((int32_t)(edi - 1u) > 0)
    {
        esi = esi + 1u;
        edi = edi - 1u;
        goto L_1010cb8e;
    }
L_1010cb9e: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = GNString_assign_substring(XI_CAST(unsigned char *, arg1 + 0x8e0u), edx, ecx, 0u, 0u, 0u, in_ebp, in_ebx, edx, 0u, 0u, 0u, in_zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1010cbab: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (2052), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2072), (uint16_t)(2u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1010cbc8: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xdu)
    {
        if ((int32_t)edi <= 1) goto L_1010cbdf;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0xau) goto L_1010cbdf;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        esi = esi + 1u;
        edi = edi - 1u;
    }
L_1010cbe6: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    (std_string_assign_cstr(XI_CAST(unsigned char *, arg1 + 0x8e0u), loc_8, 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (2270), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2270)) + 1u)));
    *out_edx = t1;
    t2 = FDtFileParser__parseLine(0u, XI_CAST(unsigned char *, arg1), arg1 + 0x8e0u, eax, in_ebp, in_ebx, edi, edx, esi, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1010cc32;
    }
    eax = t2;
    edx = t3;
    edi = edi - 1u;
    loc_8 = esi + 1u;
    esi = esi + 1u;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (GNString_Empty(0u, XI_CAST(unsigned char *, arg1 + 0x8e0u), 0u, eax, edi, (*out_edx), esi, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    if ((int32_t)edi <= 0)
    {
        ecx = edi;
        edx = esi;
        goto L_1010cb9e;
    }
    eax = t4;
    ecx = edi;
    edx = esi;
    goto L_1010cb86;
L_1010cbdf: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (2268), (uint8_t)(1u));
    goto L_1010cbe6;
L_1010cc32: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
