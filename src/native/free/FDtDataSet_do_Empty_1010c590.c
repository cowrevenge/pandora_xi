/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_Empty_1010c590.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_assign_substring_10109340.h"
#include "fn_103121bf_103121bf.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtDataSet_do_Empty(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t sf;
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
    uint32_t zf;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((GNString_Empty(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1010u), 0u, in_eax, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (0)) == 0u) goto L_1010c6d2;
    ecx = t1;
    edx = t2;
L_1010c5ac: ;
    if (xi_ld32(self + (4104)) != 0u)
    {
        eax = xi_ld32(self + (4104));
        zf = xi_ld32(self + (4104)) == 0u;
        sf = (int32_t)xi_ld32(self + (4104)) < 0;
    }
    else
    {
        *out_eax = xi_ld32(self + (0));
        t3 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (uint32_t)(uintptr_t)((fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 1u, 0x1000u, t3, 0u, edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_edx);
        xi_st32(self + (4104), (uint32_t)(t4));
        xi_st32(self + (4100), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        eax = t4;
        edx = t5;
        zf = t4 == 0u;
        sf = (int32_t)t4 < 0;
    }
    if (zf || sf) goto L_1010c653;
    if (xi_ld8(self + (4108)) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (4100))) + (0)) != 0xau)
        {
            eax = xi_ld32(self + (4100));
        }
        else
        {
            eax = xi_ld32(self + (4100));
            xi_st8(self + (4108), (uint8_t)(0u));
            xi_st32(self + (4100), (uint32_t)(eax + 1u));
            t6 = xi_ld32(self + (4104)) - 1u;
            xi_st32(self + (4104), (uint32_t)(t6));
            eax = t6;
        }
    }
    t7 = xi_ld32(self + (4100));
    if ((int32_t)xi_ld32(self + (4104)) <= 0)
    {
        ecx = t7;
        goto L_1010c62b;
    }
    ecx = t7;
    ebp = xi_ld32(self + (4104));
    edi = t7;
L_1010c61b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0xdu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_1010c66d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if ((uint8_t)eax == 0xau) goto L_1010c668;
    if ((int32_t)(ebp - 1u) > 0)
    {
        ebp = ebp - 1u;
        edi = edi + 1u;
        goto L_1010c61b;
    }
L_1010c62b: ;
    t9 = (edx & 0xffff0000u) | xi_ld16(self + (4104));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (uint32_t)(uintptr_t)(GNString_assign_substring((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1010u), ecx, t9, 0u, 0u, 0u, ebp, 0u, edx, 0u, 0u, sf, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(self + (4104), (uint32_t)(0u));
    xi_st32(self + (4100), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    ecx = t10;
    edx = t11;
    goto L_1010c5ac;
L_1010c653: ;
    if (xi_ld32(self + (4116)) == 0u)
    {
        eax = xi_ld32(self + (4116));
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4116));
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (eax == 0u) goto L_1010c6d2;
    if (ecx == 0u) goto L_1010c6d2;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1010c6d2;
    xi_st16(self + (4110), (uint16_t)((uint16_t)(xi_ld16(self + (4110)) + 1u)));
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1010u);
L_1010c668: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0xdu) goto L_1010c684;
L_1010c66d: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    if ((int32_t)ebp <= 0) goto L_1010c67d;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) != 0xau) goto L_1010c67d;
    ebp = ebp - 1u;
    edi = edi + 1u;
L_1010c684: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    t8 = xi_ld32(self + (4100));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (uint32_t)(uintptr_t)((std_string_assign_cstr((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1010u), t8, 0u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st16(self + (4110), (uint16_t)((uint16_t)(xi_ld16(self + (4110)) + 1u)));
    xi_st32(self + (4100), (uint32_t)(edi + 1u));
    xi_st32(self + (4104), (uint32_t)(ebp - 1u));
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1010u);
L_1010c67d: ;
    xi_st8(self + (4108), (uint8_t)(1u));
    goto L_1010c684;
L_1010c6d2: ;
    return 0u;
    return eax;
}
