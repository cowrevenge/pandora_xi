/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113940 */
#define XI_TYPED
#include "FDtSendReportX_step_gcZoneActIndex_10113940.h"

/* not converted yet: gcZoneActIndex */
#ifdef XI_JUDGE32
#include "gcZoneActIndex_100fc2e0.h"
#define gcZoneActIndex(a0) (gcZoneActIndex)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcZoneActIndex(uintptr_t *);
#endif
uintptr_t FDtSendReportX_step_gcZoneActIndex(struct o_10113940_0 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax)
{
    uint32_t l_28;
    uint32_t l_24;
    struct o_10067bf0_v13 l_20;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    l_24 = in_esi;
    l_28 = in_edi;
    edi = (uintptr_t)(&l_20);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_20.f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    *out_eax = (uint32_t)eax;
    t1 = (gcZoneActIndex(out_eax), (uint32_t)(*out_eax));
    if (g_10480af0[(uint16_t)t1] != 0)
    {
        eax = g_10480af0[(uint16_t)t1];
        t2 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_4;
        l_18 = t2;
        t3 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_8;
        l_14 = t3;
        t4 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_24;
        l_c = t4;
        t5 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_c;
        l_10 = t5;
        t6 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_28;
        l_8 = t6;
        t7 = *(uint32_t *)&((struct o_1007a440_v17 *)eax)->f_2c;
        l_4 = t7;
    }
    *((uint8_t *)&l_20.p_1) = (uint8_t)0x20u;
    esi = (uintptr_t)(&l_20);
    edi = (uintptr_t)arg2;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (uintptr_t)(&arg2->p_20);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_step_gcZoneActIndex(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FDtSendReportX_step_gcZoneActIndex((struct o_10113940_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
