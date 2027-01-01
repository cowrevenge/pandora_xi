/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e95e0 */
#define XI_TYPED
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcGroupComlinkActiveSet(uintptr_t self, uintptr_t arg4, struct o_100e95e0_2 *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e9625;
    }
    eax = g_104dfd98;
    if (arg5->f_0_1 == 0u)
    {
        goto L_100e9625;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = gcItemMaxSpaceGet(-16, (uint8_t)arg2, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)arg3) >= ((uint8_t)t1))
    {
        eax = t1;
        goto L_100e9625;
    }
    ecx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg3);
    edx = t3;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xc4u, &pnx_callee_eax, out_ecx, out_edx, 0xc4u, 0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100e962a;
    }
    eax = t4;
L_100e9625:;
    return (uint32_t)eax & 0xffffff00u;
L_100e962a:;
    ((struct o_100e95e0_v24 *)eax)->f_7 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e95e0_v24 *)eax)->f_1b = (uint8_t)((uint8_t)arg1);
    ((struct o_100e95e0_v24 *)eax)->f_6 = (uint8_t)((uint8_t)arg3);
    ((struct o_100e95e0_v24 *)eax)->f_8 = (uint8_t)((uint8_t)arg4);
    ((struct o_100e95e0_v24 *)eax)->f_c = arg5->f_0_4;
    t7 = arg5->f_4;
    ((struct o_100e95e0_v24 *)eax)->f_10 = t7;
    t8 = arg5->f_8;
    ((struct o_100e95e0_v24 *)eax)->f_14 = t8;
    t9 = arg5->f_c;
    ((struct o_100e95e0_v24 *)eax)->f_18 = (uint16_t)((uint16_t)t9);
    t10 = arg5->f_e;
    ((struct o_100e95e0_v24 *)eax)->f_1a = (uint8_t)((uint8_t)t10);
    ((struct o_100e95e0_v24 *)eax)->f_4 = (uint16_t)((uint16_t)(((uint8_t)((arg7 << 4u) ^ (arg6 & 0xff0fu))) | ((((arg8 << 8u) >> 8u) | 0xf0u) << 8u)));
    *out_eax = eax;
    t11 = enQueSet((struct o_100ddd20_0 *)eax, 0x1cu, 0u, out_edx);
    if (((uint8_t)arg4) == 0u)
    {
        eax = t11;
    }
    else
    {
        ((struct o_10014220_v6 *)g_104dfd98)->a_9818[(uint8_t)arg1] = 1u;
        eax = (uint8_t)arg1;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcItemMaxSpaceGet
#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupComlinkActiveSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) gcGroupComlinkActiveSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100e95e0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
