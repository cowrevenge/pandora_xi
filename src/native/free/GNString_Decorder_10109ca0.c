/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Decorder_10109ca0.h"
#include "fn_1031479c_1031479c.h"

void GNString_Decorder(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edi = arg1;
        goto L_10109d66;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    esi = arg1;
    edi = arg1;
L_10109cb3: ;
    if ((uint8_t)ebx != 0x5cu) goto L_10109d2e;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0x22u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10109cca;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    esi = esi + 2u;
    edi = edi + 1u;
L_10109d5c: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10109cb3;
    }
L_10109d66: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    return;
L_10109cca: ;
    if ((uint8_t)eax != 0x6eu) goto L_10109cda;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0xau));
    esi = esi + 2u;
    edi = edi + 1u;
    goto L_10109d5c;
L_10109cda: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_1031479c(XI_CAST(unsigned char *, (*out_ecx)), (uint8_t)eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10109d2e;
    }
    ecx = t2;
    edx = t3;
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = fn_1031479c(XI_CAST(unsigned char *, (*out_ecx)), t4, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_10109d2e;
    }
    edx = t7;
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    *out_ecx = t8;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = fn_1031479c(XI_CAST(unsigned char *, (*out_ecx)), t8, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10109d2e;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t12 + (uint8_t)((uint8_t)(t13 + (uint8_t)(t14 << 3u)) * 8u + 0x50u))));
    edx = (edx & 0xffffff00u) | (uint8_t)(t12 + (uint8_t)((uint8_t)(t13 + (uint8_t)(t14 << 3u)) * 8u + 0x50u));
    ebx = (ebx & 0xffffff00u) | t12;
    esi = esi + 4u;
    edi = edi + 1u;
    goto L_10109d5c;
L_10109d2e: ;
    if ((int8_t)ebx >= 0) goto L_10109d52;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10109d52;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if (edi == esi) goto L_10109d4a;
    t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t15));
    t16 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t16));
    eax = (eax & 0xffffff00u) | t15;
    ecx = (ecx & 0xffffff00u) | t16;
    esi = esi + 1u;
    edi = edi + 1u;
L_10109d5a: ;
    esi = esi + 1u;
    edi = edi + 1u;
    goto L_10109d5c;
L_10109d4a: ;
    esi = esi + 2u;
    edi = edi + 2u;
    goto L_10109d5c;
L_10109d52: ;
    if (edi != esi)
    {
        t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t17));
        edx = (edx & 0xffffff00u) | t17;
    }
    goto L_10109d5a;
}
