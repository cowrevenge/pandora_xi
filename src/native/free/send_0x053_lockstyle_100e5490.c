/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5490 */
#define XI_TYPED
#include "send_0x053_lockstyle_100e5490.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x053_lockstyle(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) > 0x10u)
    {
        eax = in_eax;
        goto L_100e54af;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x53u, &pnx_callee_eax, out_ecx, out_edx, 0x53u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e54b4;
    }
    eax = t1;
L_100e54af:;
    return (uint32_t)eax & 0xffffff00u;
L_100e54b4:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = arg2;
        ecx = esi + 0xau;
        edx = (uint32_t)arg2 + 5u;
        edi = (uint8_t)arg1;
    L_100e54cb:;
        t4 = ((struct o_100e5490_v26 *)edx)[-1].f_3;
        ((struct o_100e5490_v27 *)ecx)[-1].f_7 = (uint8_t)((uint8_t)t4);
        t5 = ((struct o_100e5490_v26 *)edx)[-1].f_7;
        ((struct o_100e5490_v27 *)ecx)[-1].f_6 = (uint8_t)((uint8_t)t5);
        t6 = ((struct o_100e5490_v26 *)edx)->f_0_1;
        ((struct o_100e5490_v27 *)ecx)->f_0_1 = (uint8_t)((uint8_t)t6);
        t7 = ((struct o_100e5490_v26 *)edx)->f_1_2;
        ((struct o_100e5490_v27 *)ecx)->f_2 = (uint16_t)((uint16_t)t7);
        if (edi != 1u)
        {
            eax = (((((uint32_t)eax | t4) | t5) | t6) & 0xffff0000u) | t7;
            ecx = (uintptr_t)((((struct o_100e5490_v27 *)ecx) + (1)));
            edx = (uintptr_t)((((struct o_100e5490_v26 *)edx) + (1)));
            edi = edi - 1u;
            goto L_100e54cb;
        }
        eax = (((((uint32_t)eax | t4) | t5) | t6) & 0xffff0000u) | t7;
        ecx = (uintptr_t)((((struct o_100e5490_v27 *)ecx) + (1)));
        edx = (uintptr_t)((((struct o_100e5490_v26 *)edx) + (1)));
    }
    t8 = ((struct o_100e5340_v14 *)esi)->f_6;
    ((struct o_100e5340_v14 *)esi)->f_4 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e5340_v14 *)esi)->f_5 = (uint8_t)3u;
    ((struct o_100e5340_v14 *)esi)->f_6 = (uint8_t)((uint8_t)(((t8 ^ (uint32_t)arg3) & 1u) ^ t8));
    *out_eax = ((uint32_t)eax & 0xffffff00u) | t8;
    t9 = enQueSet((struct o_100ddd20_0 *)esi, 0x88u, 0u, out_edx);
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x053_lockstyle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)send_0x053_lockstyle((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
