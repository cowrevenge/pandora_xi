/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef640 */
#define XI_TYPED
#include "NetCellFont_DispatchByKindAndUpdate_100ef640.h"

/* not converted yet: NetCellFont_UpdateSession */
#ifdef XI_JUDGE32
#include "NetCellFont_UpdateSession_100f9d50.h"
#define NetCellFont_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_UpdateSession)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_UpdateSession(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t NetCellFont_DispatchByKindAndUpdate(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104df770 != 0)
    {
        goto L_100ef64d;
    }
    eax = g_104df770;
    return 0xffffffffu;
L_100ef64d:;
    if (g_1036202c[(int32_t)((uint32_t)(*((uintptr_t *)arg1)))] == 0u)
    {
        eax = g_1036202c[(int32_t)((uint32_t)(*((uintptr_t *)arg1)))];
        goto L_100ef670;
    }
    eax = g_1036202c[(int32_t)((uint32_t)(*((uintptr_t *)arg1)))];
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        *out_edx = t3;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    return t1;
L_100ef670:;
    {
        *out_edx = in_edx;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    return arg1;
}

#undef NetCellFont_UpdateSession

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_DispatchByKindAndUpdate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) NetCellFont_DispatchByKindAndUpdate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
