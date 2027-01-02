/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102231f0 */
#define XI_TYPED
#include "MenuPanels_IsListedIdFlagged_102231f0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void MenuPanels_IsListedIdFlagged(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    t1 = (uint32_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1022322d;
    }
    eax = 0u;
    ecx = (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_124 >> 1u) & 0xffffff00u) | (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_124 >> 1u) & 7u);
L_10223219:;
    if (g_10483118[(int32_t)eax] == param_1)
    {
        cf = g_10483118[(int32_t)eax] < (uint32_t)param_1;
        pf = PARITY((uint8_t)(g_10483118[(int32_t)eax] - (uint32_t)param_1));
        zf = g_10483118[(int32_t)eax] == param_1;
        sf = ((int32_t)(g_10483118[(int32_t)eax] - (uint32_t)param_1)) < 0;
        of = ((g_10483118[(int32_t)eax] ^ (uint32_t)param_1) & (g_10483118[(int32_t)eax] ^ (g_10483118[(int32_t)eax] - (uint32_t)param_1))) >> 0x1fu;
        goto L_10223231;
    }
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        goto L_10223219;
    }
    eax = eax + 1u;
L_1022322d:;
    reg_esi = in_esi;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_10223231:;
    t2 = g_10483148[(int32_t)eax];
    reg_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | ((t2 & ((uint8_t)(((ecx & 0x1fu) != 0u) ? ((uint8_t)(1u << (ecx & 0x1fu))) : 1u))) != 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_IsListedIdFlagged(a0, a1, a2, a3) MenuPanels_IsListedIdFlagged((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
