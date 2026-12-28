/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088380 */
#define XI_TYPED
#include "send_0x110_fishing_2_10088380.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x110_fishing_2(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x110u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x110u, out_eax, out_ecx, out_edx, 0x110u, 0x110u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100883d5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_edx = edx;
    t4 = ((struct o_10088270_v18 *)menu_fulllog_fn_101cc4f0());
    t5 = (*out_edx);
    t6 = t4->f_78;
    ((struct o_10088380_v11 *)esi)->f_4 = t6;
    ((struct o_10088380_v11 *)esi)->f_c = (uint16_t)t4->f_74;
    ((struct o_10088380_v11 *)esi)->f_8 = arg1;
    ((struct o_10088380_v11 *)esi)->f_e = (uint8_t)((uint8_t)arg2);
    ((struct o_10088380_v11 *)esi)->f_10 = arg3;
    ((struct o_10088380_v11 *)esi)->f_f = (uint8_t)0u;
    *out_eax = arg1;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x14u, (uintptr_t)0u);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_100883d5:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x110_fishing_2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) send_0x110_fishing_2((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
