/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6fb0 */
#define XI_TYPED
#include "EquipSetMenu_do_gcItemIndex_101a6fb0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "system_message_show_formatted_100a1ab0.h"

uintptr_t EquipSetMenu_do_gcItemIndex(uintptr_t arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((struct o_100d9950_0 *)arg1)->f_2 >= 0x12u)
        {
            eax = (in_eax & 0xffffff00u) | ((struct o_100d9950_0 *)arg1)->f_2;
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | ((struct o_100d9950_0 *)arg1)->f_2;
            t1 = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_100d9950_0 *)arg1)->f_0;
            l_58.f_0 = t1;
            l_5c.f_0 = (uint32_t)((uint8_t)((uint32_t)eax));
            *out_eax = (uint8_t)((uint32_t)eax);
            t2 = CTkInspect_fn_100eb490((uint8_t)((uint32_t)eax), t1, out_edx);
            if (t2 == 0)
            {
                eax = t2;
                edx = t2;
            }
            else
            {
                eax = t2;
                edx = t2;
                if (g_106627dc == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_106627dc;
                }
                else
                {
                    l_58.f_0 = in_edi;
                    edi = (uintptr_t)(&l_54);
                    eax = 0u;
                    ecx = 0x15u;
                    while (ecx)
                    {
                        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    l_5c.f_0 = (uintptr_t)(&l_54);
                    t3 = *((uint16_t *)edx);
                    *((uint16_t *)&l_54.p_8) = (uint16_t)0x112u;
                    t4 = ((uint32_t)eax & 0xffff0000u) | t3;
                    (&l_54.a_c[0])[0] = t4;
                    *out_eax = t4;
                    *out_edx = edx;
                    t5 = (XI_AT(-96) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, in_ebp, edi, edx, in_esi, edi, (struct o_10001520_v178 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_do_gcItemIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) EquipSetMenu_do_gcItemIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
