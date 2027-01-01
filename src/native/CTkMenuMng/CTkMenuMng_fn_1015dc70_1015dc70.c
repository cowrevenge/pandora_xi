/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dc70 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015dc70_1015dc70.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t CTkMenuMng_fn_1015dc70(uintptr_t self, uintptr_t arg1, uint8_t *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_103722d8.f_0 == 0u)
    {
        goto L_1015dca6;
    }
    eax = (uintptr_t)(&g_103722d8);
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)(&g_103722d8);
    edi = 0u;
L_1015dc89:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((uint32_t)fn_10312980(eax, arg1, 0x10u, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_1015dcb9;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_1015dc70_v9 *)esi)->f_2c != 0u)
    {
        eax = (uintptr_t)(&((struct o_1015dc70_v9 *)esi)->f_2c);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1015dc70_v9 *)esi)->f_2c;
        esi = (uintptr_t)(&((struct o_1015dc70_v9 *)esi)->f_2c);
        edi = edi + 1u;
        goto L_1015dc89;
    }
L_1015dca6:;
    if (arg2 != 0)
    {
        *arg2 = (uint8_t)0u;
    }
L_1015dcb1:;
    return 0u;
L_1015dcb9:;
    if (arg2 != 0)
    {
        *arg2 = (uint8_t)1u;
    }
    if (((struct o_103722f8 *)&g_103722d8.f_20)->a_0[(int32_t)edi].f_0 == 0)
    {
        goto L_1015dcb1;
    }
    eax = ((struct o_103722f8 *)&g_103722d8.f_20)->a_0[(int32_t)edi].f_0;
    return *((uintptr_t *)eax);
}

#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015dc70(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CTkMenuMng_fn_1015dc70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
