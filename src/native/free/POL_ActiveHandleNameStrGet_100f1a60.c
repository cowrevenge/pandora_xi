/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1a60 */
#define XI_TYPED
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t POL_ActiveHandleNameStrGet(uint32_t pnx_entry, void *self, struct o_100f1a60_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    uint32_t l_28;
    struct x_YmMcb l_20;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f1a7d;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f1a8a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f1a92;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f1aac;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    l_30.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqPlayOnlineGetActiveHandleNameNumber(((void *)(*out_ecx)), (*out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    l_34.f_0 = t1;
    *out_edx = t3;
    t4 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    t5 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        esi = t4;
        goto L_100f1aac;
    }
    edx = t5;
    esi = t4;
E_100f1a7d:;
    if (l_28 & 1u)
    {
        eax = l_28 & 1u;
        goto L_100f1a92;
    }
    eax = l_28 & 1u;
E_100f1a8a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100f1a92:;
E_100f1a92:;
    l_30.f_0 = in_edi;
    l_34.f_0 = 0xfu;
    l_38.f_0 = (uintptr_t)(&l_20);
    l_3c.f_0 = (uintptr_t)arg1;
    fn_10312090((uintptr_t)arg1, (uintptr_t)(&l_20), 0xfu, eax, (*out_edx), out_edx);
    arg1->f_f = (uint8_t)0u;
L_100f1aac:;
E_100f1aac:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
}

#undef fn_10312090
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ActiveHandleNameStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) POL_ActiveHandleNameStrGet(((a0) == 0x100f1a7du ? 1u : (a0) == 0x100f1a8au ? 2u : (a0) == 0x100f1a92u ? 3u : (a0) == 0x100f1aacu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_100f1a60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
