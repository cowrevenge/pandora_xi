/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f15f0 */
#define XI_TYPED
#include "POL_HANDLE_OpenLevelSet_100f15f0.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineSetHandleNameInfo_1030ffc0.h"

/* not converted yet: POL_PossibleCheck */
#ifdef XI_JUDGE32
#include "POL_PossibleCheck_100f1410.h"
#ifdef XI_STACK
#define POL_PossibleCheck(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(POL_PossibleCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define POL_PossibleCheck(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(POL_PossibleCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t POL_PossibleCheck(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define POL_PossibleCheck(sp, ...) (POL_PossibleCheck)(__VA_ARGS__)
#endif
uintptr_t POL_HANDLE_OpenLevelSet(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#else
    uint32_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_10;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_2c;
            *out_esi = l_2c;
            goto E_100f1602;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_2c;
            *out_esi = l_2c;
            goto E_100f160a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f1615;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f161a;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f162c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f1639;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f1641;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f1664;
        default:
            break;
    }
E_100f15f0:;
    l_2c = in_esi;
    l_30 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)POL_PossibleCheck(-52, (uintptr_t)((void *)(*out_ecx)), 1u, edx, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_100f160a;
    }
    eax = t1;
E_100f1602:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100f160a:;
E_100f160a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = (sqPlayOnlineGetActiveHandleNameNumber(((void *)(*out_ecx)), edx), 0u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_100f161a;
    }
    eax = t4;
E_100f1615:;
    *out_esi = l_2c;
    return eax;
L_100f161a:;
E_100f161a:;
    l_30 = (uintptr_t)(&l_28);
    l_34 = esi;
    *out_eax = (uintptr_t)(&l_28);
    t7 = (sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), edx), 0u);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        goto L_100f1664;
    }
E_100f162c:;
    if (l_28 & 1u)
    {
        goto L_100f1641;
    }
    eax = l_28 & 1u;
E_100f1639:;
    *out_esi = l_2c;
    return 0xffffffffu;
L_100f1641:;
E_100f1641:;
    t8 = l_10;
    l_30 = (uintptr_t)(&l_28);
    l_34 = esi;
    t9 = t8 ^ ((t8 ^ (uint32_t)arg1) & 3u);
    l_10 = t9;
    *out_eax = t9;
    t10 = (sqPlayOnlineSetHandleNameInfo(((void *)(*out_ecx)), edx), 0u);
    eax = t10;
L_100f1664:;
E_100f1664:;
    *out_esi = l_2c;
    return eax;
    return eax;
}

#undef POL_PossibleCheck
#undef l_10
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_HANDLE_OpenLevelSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) POL_HANDLE_OpenLevelSet(((a0) == 0x100f1602u ? 1u : (a0) == 0x100f160au ? 2u : (a0) == 0x100f1615u ? 3u : (a0) == 0x100f161au ? 4u : (a0) == 0x100f162cu ? 5u : (a0) == 0x100f1639u ? 6u : (a0) == 0x100f1641u ? 7u : (a0) == 0x100f1664u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
