/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e030 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnKeyDown_1012e030.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t AbilitySortMenuSubI_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1012e03a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1012e03d;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1012e053;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_1012e063;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_1012e06a;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_1012e06c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_1012e091;
        default:
            break;
    }
E_1012e030:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1012e053;
    }
E_1012e03a:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1012e091;
    }
E_1012e03d:;
    t1 = g_1062193c;
    ((struct o_1012bd10_v218 *)t1)->f_59 = (uint8_t)1u;
    ((struct o_10129b40_v3 *)g_10621940)->f_59 = (uint8_t)1u;
    return t1;
L_1012e053:;
E_1012e053:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = gcConfGmLevelGet(1u, 0u, ((uint32_t)((int16_t)arg1)) - 5u, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_1012e06a:;
        loc_4 = 0x46u;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_1012e063:;
        loc_4 = 0x258u;
    }
E_1012e06c:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll(0, loc_4, 0u, 0xeu, loc_4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1012e0a0, 0u, t5, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1012e091:;
E_1012e091:;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) AbilitySortMenuSubI_OnKeyDown(((a0) == 0x1012e03au ? 1u : (a0) == 0x1012e03du ? 2u : (a0) == 0x1012e053u ? 3u : (a0) == 0x1012e063u ? 4u : (a0) == 0x1012e06au ? 5u : (a0) == 0x1012e06cu ? 6u : (a0) == 0x1012e091u ? 7u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
