/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e46a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfSet2_100e46a0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcConfSet2(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e475f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xdcu, 1u, 1u, (*out_ecx), 0u, edx, edx, 0xdcu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e475f;
    }
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    if (arg1 > 0xbu) goto L_100e475f;
    ecx = eax + 4u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100e4764u + arg1 * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100e46e7u: goto L_100e46e7;
    case 0x100e46ecu: goto L_100e46ec;
    case 0x100e46f1u: goto L_100e46f1;
    case 0x100e46f6u: goto L_100e46f6;
    case 0x100e4702u: goto L_100e4702;
    case 0x100e4708u: goto L_100e4708;
    case 0x100e470eu: goto L_100e470e;
    case 0x100e4716u: goto L_100e4716;
    case 0x100e471eu: goto L_100e471e;
    case 0x100e4726u: goto L_100e4726;
    case 0x100e475fu: goto L_100e475f;
    default: XI_TRAP(0x100e46e0u, "switch");
    }
    return 0;
L_100e46e7: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) | 4u));
    edx = arg1;
L_100e472f: ;
    if ((uint8_t)arg2 == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
        goto L_100e474b;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x14u, 0u);
    return (t4 & 0xffffff00u) | 1u;
L_100e46ec: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) | 2u));
    edx = arg1;
    goto L_100e472f;
L_100e46f1: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) | 1u));
    edx = arg1;
    goto L_100e472f;
L_100e46f6: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((t3 & 0xefu) | 8u));
    edx = (arg1 & 0xffffff00u) | (t3 & 0xefu) | 8u;
    goto L_100e472f;
L_100e4702: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (5)) | 0x40u));
    edx = arg1;
    goto L_100e472f;
L_100e4708: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (5)) | 0x80u));
    edx = arg1;
    goto L_100e472f;
L_100e470e: ;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (7)) | 2u;
L_100e472c: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)ecx));
    edx = arg1;
    goto L_100e472f;
L_100e4716: ;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (7)) | 4u;
    goto L_100e472c;
L_100e471e: ;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (7)) | 8u;
    goto L_100e472c;
L_100e4726: ;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (7)) | 0x20u;
    goto L_100e472c;
L_100e474b: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(2u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x14u, 0u);
    return (t5 & 0xffffff00u) | 1u;
L_100e475f: ;
    return eax & 0xffffff00u;
    return eax;
}
