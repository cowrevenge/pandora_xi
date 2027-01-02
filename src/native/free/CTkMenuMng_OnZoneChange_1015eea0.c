/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eea0 */
#define XI_TYPED
#include "CTkMenuMng_OnZoneChange_1015eea0.h"

void CTkMenuMng_OnZoneChange(struct o_1015eea0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_103722d8.a_0[0].f_0 != 0u)
    {
        edx = in_edx;
        esi = (uintptr_t)(((struct o_103722f8 *)&g_103722d8.a_0[0].f_20));
    L_1015eeb7:;
        if (((struct o_1015eea0_v1 *)esi)->f_0 == 0)
        {
            eax = (uintptr_t)((struct o_1015eea0_v1 *)esi)->f_0;
        }
        else
        {
            eax = (uintptr_t)((struct o_1015eea0_v1 *)esi)->f_0;
            if ((*((uintptr_t **)eax)) != 0)
            {
                ecx = *((uintptr_t **)eax);
                t1 = ((uint32_t)edx & 0xffffff00u) | self->f_aa;
                *out_eax = *ecx;
                *out_edx = t1;
                t2 = *ecx;
                t3 = XI_CALL_AT(0, (uintptr_t)((struct o_10005a40_v6471 *)t2)->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)t1);
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        }
        if (((struct o_1015eea0_v1 *)esi)->f_c != 0u)
        {
            esi = (uintptr_t)(&((struct o_1015eea0_v1 *)esi)->p_2c);
            goto L_1015eeb7;
        }
    }
    if (((uint8_t)arg1) == 0u)
    {
        self->f_aa = (uint8_t)((uint8_t)arg1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnZoneChange(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMenuMng_OnZoneChange((struct o_1015eea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
