/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e41a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcSendCombine_100e41a0.h"
#include "EncodeCombine_100e4240.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcSendCombine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x96u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x96u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e41bc;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e41bc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = EncodeCombine(arg1, ebp, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)t7));
    t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)((uint16_t)t8));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)((uint8_t)t9));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)((uint8_t)t10));
    if ((uint8_t)t10 == 0u)
    {
        ecx = (t5 & 0xffff0000u) | t8;
        edx = (t6 & 0xffffff00u) | t9;
    }
    else
    {
        edx = (t6 & 0xffffff00u) | t9;
        eax = esi + 0x1au;
        ecx = esi + 0xau;
        ebp = 0xffffffe6u - esi;
        edi = arg1 - esi;
L_100e41f9: ;
        t11 = xi_ld16(XI_PTR(unsigned char *, ecx + edi));
        xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t11));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edi))));
        if ((int32_t)(eax + ebp + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (9)))
        {
            ecx = ecx + 2u;
            edx = eax + ebp + 1u;
            eax = eax + 1u;
            goto L_100e41f9;
        }
        ecx = ecx + 2u;
        edx = eax + ebp + 1u;
    }
    t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t12) + (105940), (uint32_t)(1u));
    *out_eax = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x22u, 0u);
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}
