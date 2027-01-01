/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e41a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcSendCombine_100e41a0.h"
#include "enQueSet_100ddd20.h"
#include "EncodeCombine_100e4240.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcSendCombine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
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
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x96u, &pnx_callee_eax, out_ecx, out_edx);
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
    t4 = EncodeCombine(arg1, reg_ebp, reg_ebx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st8(XI_PTR(unsigned char *, esi + 4u), (uint8_t)((uint8_t)t7));
    t8 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
    xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)t8));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st8(XI_PTR(unsigned char *, esi + 8u), (uint8_t)((uint8_t)t9));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg1 + 9u));
    xi_st8(XI_PTR(unsigned char *, esi + 9u), (uint8_t)((uint8_t)t10));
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
        xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)t11));
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edi))));
        if ((int32_t)(eax + ebp + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi + 9u)))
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
    xi_st32(XI_PTR(unsigned char *, t12 + 0x19dd4u), (uint32_t)(1u));
    *out_eax = t12;
    t13 = enQueSet(esi, 0x22u, 0u, out_edx);
    return (t13 & 0xffffff00u) | 1u;
}
