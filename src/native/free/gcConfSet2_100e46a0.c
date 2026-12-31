/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e46a0 */
#define XI_TYPED
#include "gcConfSet2_100e46a0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcConfSet2(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e475f;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xdcu, out_eax, out_ecx, &pnx_callee_edx, 0xdcu, 1u, 1u);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e475f;
    }
    eax = t1;
    ((struct o_100e46a0_v8 *)eax)->f_4_4 = 0u;
    ((struct o_100e46a0_v8 *)eax)->f_8 = 0u;
    ((struct o_100e46a0_v8 *)eax)->f_c = 0u;
    if ((uint32_t)arg1 > 0xbu)
    {
        goto L_100e475f;
    }
    ecx = eax + 4u;
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_100e46e7;
        case 1:
            goto L_100e46ec;
        case 2:
            goto L_100e46f1;
        case 3:
            goto L_100e46f6;
        case 5:
            goto L_100e4702;
        case 6:
            goto L_100e4708;
        case 8:
            goto L_100e470e;
        case 9:
            goto L_100e4716;
        case 10:
            goto L_100e471e;
        case 11:
            goto L_100e4726;
        case 4:
            ;
        case 7:
            goto L_100e475f;
        default:
            XI_TRAP(0x0e46e0u, "switch");
    }
    return 0;
L_100e46e7:;
    ((struct o_10004f10_v259 *)ecx)->f_0_1 = (uint8_t)(((struct o_10004f10_v259 *)ecx)->f_0_1 | 4u);
    edx = arg1;
L_100e472f:;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_100e474b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
    ((struct o_100e46a0_v8 *)eax)->f_10_1 = (uint8_t)1u;
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 0x14u, 0u, &pnx_callee_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100e46ec:;
    ((struct o_10004f10_v259 *)ecx)->f_0_1 = (uint8_t)(((struct o_10004f10_v259 *)ecx)->f_0_1 | 2u);
    edx = arg1;
    goto L_100e472f;
L_100e46f1:;
    ((struct o_10004f10_v259 *)ecx)->f_0_1 = (uint8_t)(((struct o_10004f10_v259 *)ecx)->f_0_1 | 1u);
    edx = arg1;
    goto L_100e472f;
L_100e46f6:;
    t3 = ((struct o_10004f10_v259 *)ecx)->f_0_1;
    ((struct o_10004f10_v259 *)ecx)->f_0_1 = (uint8_t)((t3 & 0xefu) | 8u);
    edx = (((uint32_t)arg1 & 0xffffff00u) | (t3 & 0xefu)) | 8u;
    goto L_100e472f;
L_100e4702:;
    ((struct o_100e46a0_v8 *)eax)->f_5_1 = (uint8_t)(((struct o_100e46a0_v8 *)eax)->f_5_1 | 0x40u);
    edx = arg1;
    goto L_100e472f;
L_100e4708:;
    ((struct o_100e46a0_v8 *)eax)->f_5_1 = (uint8_t)(((struct o_100e46a0_v8 *)eax)->f_5_1 | 0x80u);
    edx = arg1;
    goto L_100e472f;
L_100e470e:;
    ecx = (((uint32_t)ecx & 0xffffff00u) | ((struct o_100e46a0_v8 *)eax)->f_7_1) | 2u;
L_100e472c:;
    ((struct o_100e46a0_v8 *)eax)->f_7_1 = (uint8_t)((uint8_t)ecx);
    edx = arg1;
    goto L_100e472f;
L_100e4716:;
    ecx = (((uint32_t)ecx & 0xffffff00u) | ((struct o_100e46a0_v8 *)eax)->f_7_1) | 4u;
    goto L_100e472c;
L_100e471e:;
    ecx = (((uint32_t)ecx & 0xffffff00u) | ((struct o_100e46a0_v8 *)eax)->f_7_1) | 8u;
    goto L_100e472c;
L_100e4726:;
    ecx = (((uint32_t)ecx & 0xffffff00u) | ((struct o_100e46a0_v8 *)eax)->f_7_1) | 0x20u;
    goto L_100e472c;
L_100e474b:;
    ((struct o_100e46a0_v8 *)eax)->f_10_1 = (uint8_t)2u;
    *out_eax = eax;
    t5 = enQueSet((struct o_100ddd20_0 *)eax, 0x14u, 0u, &pnx_callee_edx);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100e475f:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfSet2(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)gcConfSet2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
