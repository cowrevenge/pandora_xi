/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c1c0 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnActive_1020c1c0.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "search_menu_get_string_id_1020a3e0.h"

uintptr_t YkWndSearchMenuMain_OnActive(void *self, struct o_10004f10_18 *arg2, uint32_t arg3, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1002d9a0_2 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    arg_0x4 = t1;
    edx = t1;
    t2 = (uint32_t)arg_0x4;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)edx;
    t3 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id((uintptr_t)((void *)(*out_ecx)), t2, t2, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        goto L_1020c242;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (search_menu_get_string_id(eax, &pnx_callee_eax), ((struct o_1002d9a0_2 *)pnx_callee_eax));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        goto L_1020c22d;
    }
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
    if (((struct o_1002d9a0_2 *)eax)->f_0 == 0u)
    {
        goto L_1020c22d;
    }
    ebx = arg3;
    ebp = (uintptr_t)arg2;
    esi = in_esi;
    edi = (uintptr_t)((struct o_1002d9a0_2 *)eax);
L_1020c202:;
    t9 = ((uint32_t)esi & 0xffff0000u) | (*((uint16_t *)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (uint32_t)FFWCaSetQueryDefaultZone(t9);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((t10 & 2u) == 0u)
    {
        ecx = t11;
        edx = t12;
        esi = t9;
    }
    else
    {
        ecx = t11;
        edx = t12;
        esi = t9;
        if (((int32_t)ebx) > 0)
        {
            *((uint16_t *)ebp) = (uint16_t)((uint16_t)esi);
            ebx = ebx - 1u;
            ebp = (uintptr_t)(((uint16_t *)ebp) + (1));
        }
    }
    if (((struct o_10080d20_v71 *)edi)[1].f_0 != 0u)
    {
        eax = (uintptr_t)((((struct o_10080d20_v71 *)edi) + (1)));
        edi = (uintptr_t)((((struct o_10080d20_v71 *)edi) + (1)));
        goto L_1020c202;
    }
L_1020c231:;
    if (((int32_t)ebx) > 0)
    {
        *((uint16_t *)ebp) = (uint16_t)0xffffu;
    }
    return (uintptr_t)arg2;
L_1020c22d:;
    ebx = arg3;
    ebp = (uintptr_t)arg2;
    goto L_1020c231;
L_1020c242:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnActive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndSearchMenuMain_OnActive((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
