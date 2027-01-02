/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e41a0 */
#define XI_TYPED
#include "gcSendCombine_100e41a0.h"
#include "EncodeCombine_100e4240.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcSendCombine(void *self, struct o_100e41a0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x96u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e41bc;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100e41bc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = EncodeCombine((struct o_100e4240_0 *)arg1, reg_ebp, reg_ebx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = arg1->f_4;
    ((struct o_100e41a0_v12 *)esi)->f_4 = (uint8_t)((uint8_t)t7);
    t8 = arg1->f_6;
    ((struct o_100e41a0_v12 *)esi)->f_6 = (uint16_t)((uint16_t)t8);
    t9 = arg1->f_8;
    ((struct o_100e41a0_v12 *)esi)->f_8 = (uint8_t)((uint8_t)t9);
    t10 = arg1->f_9;
    ((struct o_100e41a0_v12 *)esi)->f_9 = (uint8_t)((uint8_t)t10);
    if (((uint8_t)t10) == 0u)
    {
        ecx = ((uint32_t)t5 & 0xffff0000u) | t8;
        edx = ((uint32_t)t6 & 0xffffff00u) | t9;
    }
    else
    {
        edx = ((uint32_t)t6 & 0xffffff00u) | t9;
        eax = esi + 0x1au;
        ecx = esi + 0xau;
        ebp = 0xffffffe6u - (uint32_t)esi;
        edi = (uint32_t)((uintptr_t)arg1 - esi);
    L_100e41f9:;
        t11 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)ecx) + ((int32_t)((uint32_t)edi))));
        *((uint16_t *)ecx) = (uint16_t)((uint16_t)t11);
        ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)(*(uint8_t *)((unsigned char *)((struct o_10004f10_v370 *)eax) + ((int32_t)((uint32_t)edi))));
        if ((uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)ebp)) < ((int32_t)((struct o_100e41a0_v12 *)esi)->f_9))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)ebp));
            eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            goto L_100e41f9;
        }
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)) + ((int32_t)ebp));
    }
    t12 = g_104dfd98;
    ((struct o_10014220_v6 *)t12)->f_19dd4 = 1u;
    *out_eax = t12;
    t13 = enQueSet((struct o_100ddd20_0 *)esi, 0x22u, 0u, out_edx);
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcSendCombine(a0, a1, a2, a3, a4, a5, a6) gcSendCombine((void *)(uintptr_t)(a0), (struct o_100e41a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
