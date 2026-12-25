/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fbb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_DebugReqCharSend_a_100fbb80.h"
#include "DebugReqCharSend_100fc830.h"

uint32_t send_do_DebugReqCharSend_a(uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) < 0x900u)
    {
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        goto L_100fbb96;
    }
    return in_eax & 0xffffff00u;
L_100fbb96: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)edi * 8u + 0x3c43cu)) == xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)edi * 8u + 0x3c43cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        esi = arg1 + (uint16_t)edi * 8u + 0x3c43cu;
        goto L_100fbbc3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)edi * 8u + 0x3c43cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    esi = arg1 + (uint16_t)edi * 8u + 0x3c43cu;
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_100fbbf7;
    }
    if (eax == 0xffffffffu)
    {
        edx = in_edx;
        goto L_100fbbf7;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) - 0x1fu) == 0u;
L_100fbbe0: ;
    if (!zf)
    {
        t1 = (edx & 0xffff0000u) | (uint8_t)edx;
        t2 = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = DebugReqCharSend(XI_CAST(unsigned char *, (*out_ecx)), edi, ecx, eax, t2, t1, edx, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_100fbbf7: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 0x20u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
        goto L_100fbc10;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100fbbc3: ;
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (4)) & 0x1fu) == 0x1fu)
    {
        edx = (in_edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (4)) & 0x1fu);
        goto L_100fbbf7;
    }
    edx = (in_edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (4)) & 0x1fu);
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 0x1fu) == 0x1fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
        goto L_100fbbf7;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    zf = (uint8_t)((uint8_t)edx - 0x20u) == 0u;
    goto L_100fbbe0;
L_100fbc10: ;
    xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (4)) | (uint8_t)eax));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
    *out_edx = edx;
    return (eax & 0xffff0000u) | 1u;
    return eax;
}
