/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d80b0 */
#define XI_TYPED
#include "NetCellFont_do__vsnprintf_inner_step_100d80b0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t NetCellFont_do__vsnprintf_inner_step(uintptr_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_1048b6b4 != 0)
    {
        ecx = g_1048b6b4;
        goto L_100d80bd;
    }
    return in_eax & 0xffffff00u;
L_100d80bd:;
    if (((int32_t)((struct o_100d7f60_v6 *)ecx)->f_12c8) < 30)
    {
        eax = ((struct o_100d7f60_v6 *)ecx)->f_12c8;
        goto L_100d80cb;
    }
    eax = ((struct o_100d7f60_v6 *)ecx)->f_12c8;
    return ((uint32_t)eax) & 0xffffff00u;
L_100d80cb:;
    if (arg4 == 0)
    {
        eax = (uintptr_t)(&((struct o_100d7f60_v6 *)ecx)->a_960[(int32_t)((uint32_t)eax)]);
        ((struct o_100d80b0_v8 *)eax)->f_2 = (uint8_t)((uint8_t)((uint32_t)arg4 | 0xffu));
        ((struct o_100d80b0_v8 *)eax)->f_1 = (uint8_t)((uint8_t)((uint32_t)arg4 | 0xffu));
        ((struct o_100d80b0_v8 *)eax)->f_0 = (uint8_t)((uint8_t)((uint32_t)arg4 | 0xffu));
        ecx = ((uint32_t)arg4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg4 | 0xffu));
    }
    else
    {
        eax = (uintptr_t)(&((struct o_100d7f60_v6 *)ecx)->a_960[(int32_t)((uint32_t)eax)]);
        t1 = ((struct o_1003df90_0 *)arg4)->f_0;
        ((struct o_100d80b0_v8 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
        t2 = ((struct o_1003df90_0 *)arg4)->f_1;
        ((struct o_100d80b0_v8 *)eax)->f_1 = (uint8_t)((uint8_t)t2);
        ((struct o_100d80b0_v8 *)eax)->f_2 = (uint8_t)((struct o_1003df90_0 *)arg4)->f_2;
        ecx = ((uint32_t)arg4 & 0xffffff00u) | ((struct o_1003df90_0 *)arg4)->f_3;
    }
    ((struct o_100d80b0_v28 *)eax)->f_3 = (uint8_t)((uint8_t)((uint32_t)ecx));
    ((struct o_100d80b0_v28 *)eax)->f_44 = arg1;
    ((struct o_100d80b0_v28 *)eax)->f_48 = arg2;
    ((uint32_t)fn_10312090((uintptr_t)(&((struct o_100d80b0_v28 *)eax)->p_4), arg3, 0x40u, (uintptr_t)(&((struct o_100d80b0_v28 *)eax)->p_4), (*out_edx), out_edx));
    t3 = ((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c8 + 1u;
    t4 = g_1048b6b4;
    ((struct o_100d7f60_v6 *)t4)->f_12c8 = t3;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do__vsnprintf_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) NetCellFont_do__vsnprintf_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
