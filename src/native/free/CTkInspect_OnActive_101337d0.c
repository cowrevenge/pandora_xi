/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101337d0 */
#define XI_TYPED
#include "CTkInspect_OnActive_101337d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t CTkInspect_OnActive(struct o_101337d0_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if ((*(uint8_t *)(self->a_98[43].f_0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = self->a_98[43].f_0;
            if (g_1057847c == 0)
            {
                edx = in_edx;
            }
            else
            {
                ecx = g_1057847c;
                *out_edx = in_edx;
                (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, eax, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
                t1 = (*out_edx);
                edx = t1;
            }
        }
        if ((*(uint8_t *)(self->a_98[42].f_0)) == 0u)
        {
            eax = self->a_98[42].f_0;
        }
        else
        {
            eax = self->a_98[42].f_0;
            if (g_105781f8 != 0)
            {
                ecx = g_105781f8;
                *out_eax = eax;
                *out_edx = edx;
                {
                    reg_ecx = ecx;
                    t2 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), eax, 2u, &reg_ecx, out_edx));
                }
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
            }
        }
        if (self->f_14f == 0xffu)
        {
            *((uint16_t *)((unsigned char *)&g_105781c0.f_0_4 + 2)) = (uint16_t)0x78u;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnActive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInspect_OnActive((struct o_101337d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
