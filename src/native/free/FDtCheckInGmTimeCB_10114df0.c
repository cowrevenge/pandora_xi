/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114df0 */
#define XI_TYPED
#include "FDtCheckInGmTimeCB_10114df0.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
/* not converted yet: sqLocalTime */
#ifdef XI_JUDGE32
#include "sqLocalTime_101c8d10.h"
#ifdef XI_STACK
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqLocalTime(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define sqLocalTime(sp, ...) (sqLocalTime)(__VA_ARGS__)
#endif
uintptr_t FDtCheckInGmTimeCB(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10114e02;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10114e12;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10114e21;
        default:
            break;
    }
E_10114df0:;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) xiGetTime(0u, (void *)self, edx, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = sqLocalTime(-8, t1, 0u, t1, out_ecx, out_edx, t1);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_10114e21;
    }
    eax = t4;
E_10114e02:;
    t6 = xi_divs(((struct o_10028cd0_v172 *)eax)->f_4, 0xau);
    t7 = xi_mods(((struct o_10028cd0_v172 *)eax)->f_4, 0xau);
    if (((int32_t)t7) >= 5)
    {
        eax = t6;
        edx = t7;
        goto L_10114e21;
    }
    eax = t6;
    edx = t7;
E_10114e12:;
    *out_edx = edx;
    t8 = GNString__copyData(-8, arg4, (uintptr_t)(&g_10354010), 0u, eax, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10114e21:;
E_10114e21:;
    *out_edx = edx;
    t10 = GNString__copyData(-8, arg4, (uintptr_t)(&g_10353b90), 0u, eax, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}

#undef GNString__copyData
#undef sqLocalTime

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCheckInGmTimeCB(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtCheckInGmTimeCB(((a0) == 0x10114e02u ? 1u : (a0) == 0x10114e12u ? 2u : (a0) == 0x10114e21u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
