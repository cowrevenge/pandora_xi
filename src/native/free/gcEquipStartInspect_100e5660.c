/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5660 */
#define XI_TYPED
#include "gcEquipStartInspect_100e5660.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcEquipStartInspect(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e56d4;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0xddu, out_eax, out_ecx, out_edx, 0xddu, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e56d4;
    }
    ecx = t2;
    edx = t3;
    esi = (uint32_t)eax + 0x19a54u;
    eax = t1;
    ((struct o_100e5660_v13 *)eax)->f_4 = arg2;
    ((struct o_100e5660_v13 *)eax)->f_8 = arg1;
    ((struct o_100e5660_v13 *)eax)->f_c_1 = (uint8_t)((uint8_t)arg3);
    enQueSet((struct o_100ddd20_0 *)eax, 0x10u, 0u, &pnx_callee_edx);
    ((struct o_100e5660_v26 *)esi)->f_2cc = arg2;
    ((struct o_100e5660_v26 *)esi)->f_2c8 = arg1;
    ((struct o_100e5660_v26 *)esi)->f_2d0 = 0u;
    edi = esi + 0x2d4u;
    eax = 0u;
    ecx = 9u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100e56d4:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipStartInspect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) gcEquipStartInspect((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
