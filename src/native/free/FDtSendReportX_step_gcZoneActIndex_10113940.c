/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113940 */
#define XI_TYPED
#include "FDtSendReportX_step_gcZoneActIndex_10113940.h"
#include "gcZoneActIndex_100fc2e0.h"

uintptr_t FDtSendReportX_step_gcZoneActIndex(uintptr_t arg2, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10067bf0_v13 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    edi = (uintptr_t)(&l_20);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_20.f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (g_10480af0.a_0[(uint16_t)t1] != 0)
    {
        eax = g_10480af0.a_0[(uint16_t)t1];
        t2 = ((struct o_10077950_v12 *)eax)->f_4;
        l_18.f_0 = t2;
        t3 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8;
        l_14.f_0 = t3;
        t4 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_24;
        l_c.f_0 = t4;
        t5 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c;
        l_10.f_0 = t5;
        t6 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_28;
        l_8.f_0 = t6;
        t7 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_2c;
        l_4.f_0 = t7;
    }
    *((uint8_t *)&l_20.p_1) = (uint8_t)0x20u;
    esi = (uintptr_t)(&l_20);
    edi = arg2;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return arg2 + 0x20u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_step_gcZoneActIndex(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtSendReportX_step_gcZoneActIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
