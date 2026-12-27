/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8020 */
#define XI_TYPED
#include "NetCellFont_do__vsnprintf_a_inner_step_100d8020.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t NetCellFont_do__vsnprintf_a_inner_step(uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (g_1048b6b4 != 0)
    {
        esi = g_1048b6b4;
        goto L_100d802f;
    }
    return in_eax & 0xffffff00u;
L_100d802f:;
    t1 = xi_divs(((struct o_100d7f60_v6 *)esi)->f_12c4 + 1u, 0x1eu);
    t2 = xi_mods(((struct o_100d7f60_v6 *)esi)->f_12c4 + 1u, 0x1eu);
    t3 = ((struct o_100d7f60_v6 *)esi)->f_12c4;
    ((struct o_100d7f60_v6 *)esi)->f_12c4 = t2;
    if (((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c4 != ((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c0)
    {
        ecx = (uintptr_t)(&((struct o_100d7f60_v6 *)esi)->a_0[(int32_t)t3]);
        edx = ((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c4;
    }
    else
    {
        eax = ((struct o_100d7f60_v6 *)g_1048b6b4)->f_12c0;
        ecx = (uintptr_t)(&((struct o_100d7f60_v6 *)esi)->a_0[(int32_t)t3]);
        esi = g_1048b6b4;
        t4 = xi_divs(((uint32_t)eax) + 1u, 0x1eu);
        t5 = xi_mods(((uint32_t)eax) + 1u, 0x1eu);
        ((struct o_100d7f60_v6 *)esi)->f_12c0 = t5;
        edx = t5;
    }
    if (arg2 == 0)
    {
        ((struct o_100d8020_v14 *)ecx)->f_2 = (uint8_t)((uint8_t)((uint32_t)arg2 | 0xffu));
        ((struct o_100d8020_v14 *)ecx)->f_1 = (uint8_t)((uint8_t)((uint32_t)arg2 | 0xffu));
        ((struct o_100d8020_v14 *)ecx)->f_0 = (uint8_t)((uint8_t)((uint32_t)arg2 | 0xffu));
        eax = ((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)((uint32_t)arg2 | 0xffu));
    }
    else
    {
        t6 = *((uint8_t *)arg2);
        ((struct o_100d8020_v14 *)ecx)->f_0 = (uint8_t)((uint8_t)t6);
        t7 = *((uint8_t *)arg2);
        ((struct o_100d8020_v14 *)ecx)->f_1 = (uint8_t)((uint8_t)t7);
        ((struct o_100d8020_v14 *)ecx)->f_2 = (uint8_t)(*((uint8_t *)arg2));
        eax = ((uint32_t)arg2 & 0xffffff00u) | (*((uint8_t *)arg2));
    }
    ((struct o_100d8020_v14 *)ecx)->f_3 = (uint8_t)((uint8_t)eax);
    t8 = ((uint32_t)fn_10312090((uintptr_t)(&((struct o_100d8020_v14 *)ecx)->p_4), arg1, 0x40u, eax, (*out_edx), out_edx));
    return (t8 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do__vsnprintf_a_inner_step(a0, a1, a2, a3, a4, a5) NetCellFont_do__vsnprintf_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
