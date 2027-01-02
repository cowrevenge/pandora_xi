/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102150c0 */
#define XI_TYPED
#include "format_quest_number_102150c0.h"
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "quest_number_format_reset_10212100.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t format_quest_number(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102150fb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10215106;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1021510c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10215111;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102133c0_v233 **)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10215117;
        default:
            break;
    }
E_102150c0:;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = ((struct o_102150c0_1 *)self)->a_10[(int32_t)((uint32_t)((struct o_102150c0_1 *)self)->f_138)].f_0->f_24;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&g_10385c7c);
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t1;
    t2 = ((uint32_t)fn_10312031(-32, 0x0u, (uintptr_t)((struct o_102133c0_v233 *)(*out_ecx)), (uintptr_t)(&l_8), (uintptr_t)(&g_10385c7c), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10385c7c)));
    t3 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    t4 = (pol_viewer_api_slot_698_wrapper_wrapper((uintptr_t)(&l_8), 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    if (((int32_t)t4) <= 0)
    {
        edi = t4;
    }
    else
    {
        eax = t4;
        edi = t4;
    E_102150fb:;
        edx = self + 0x8cu;
        esi = 0x1fu;
    L_10215106:;
    E_10215106:;
        if ((*((struct o_102133c0_v233 **)edx)) != 0)
        {
            ecx = (uintptr_t)(*((struct o_102133c0_v233 **)edx));
        E_1021510c:;
            *out_edx = edx;
            t5 = (quest_number_format_reset((struct o_10212100_0 *)((struct o_102133c0_v233 *)ecx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    E_10215111:;
        if (esi != 1u)
        {
            edx = (uint32_t)edx + 4u;
            esi = (uint32_t)esi - 1u;
            goto L_10215106;
        }
    }
E_10215117:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_quest_number(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) format_quest_number(((a0) == 0x102150fbu ? 1u : (a0) == 0x10215106u ? 2u : (a0) == 0x1021510cu ? 3u : (a0) == 0x10215111u ? 4u : (a0) == 0x10215117u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
