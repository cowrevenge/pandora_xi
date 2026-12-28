/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088270 */
#define XI_TYPED
#include "send_0x063_dig_10088270.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x063_dig(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10088270_v18 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x63u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x63u, out_eax, out_ecx, out_edx, 0x63u, 0x63u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100882b7;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_edx = edx;
    t4 = ((struct o_10088270_v18 *)menu_fulllog_fn_101cc4f0());
    t5 = (*out_edx);
    t6 = t4->f_78;
    ((struct o_10088270_v11 *)esi)->f_4 = t6;
    t7 = t4->f_74;
    ((struct o_10088270_v11 *)esi)->f_c = (uint16_t)((uint16_t)t7);
    ((struct o_10088270_v11 *)esi)->f_8 = arg1;
    ((struct o_10088270_v11 *)esi)->f_e = (uint8_t)((uint8_t)arg2);
    *out_eax = arg1;
    t8 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x10u, (uintptr_t)0u);
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_100882b7:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x063_dig(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_0x063_dig((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
