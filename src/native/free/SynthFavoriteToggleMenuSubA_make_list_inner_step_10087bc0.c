/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087bc0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_10087bc0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_inner_step(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t *esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t zf;
    *out_edx = in_edx;
    t1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_10087bcc;
    }
    return 0u;
L_10087bcc:;
    eax = 0u;
    ecx = 0u;
L_10087bd0:;
    if (g_10482fec.a_0_1[(int32_t)ecx] == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_10482fec.a_0_1[(int32_t)ecx];
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_10482fec.a_0_1[(int32_t)ecx];
        eax = eax + 1u;
    }
    if (((int32_t)(ecx + 1u)) < 128)
    {
        ecx = ecx + 1u;
        goto L_10087bd0;
    }
    ecx = 0u;
L_10087be6:;
    if (g_1048306c.a_0[(int32_t)ecx] == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_1048306c.a_0[(int32_t)ecx];
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_1048306c.a_0[(int32_t)ecx];
        eax = eax + 1u;
    }
    if (((int32_t)(ecx + 1u)) < 128)
    {
        ecx = ecx + 1u;
        goto L_10087be6;
    }
    esi = g_104830f8;
L_10087c01:;
    ecx = 0u;
    edx = *esi;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10087c05:;
    if ((((uint32_t)edx) & (1u << (ecx & 0x1fu))) != 0u)
    {
        eax = eax + 1u;
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        cf = (ecx + 1u) < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = ((int32_t)(ecx - 0x1fu)) < 0;
        of = (((ecx + 1u) ^ 0x20u) & ((ecx + 1u) ^ (ecx - 0x1fu))) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10087c05;
    }
    if ((uintptr_t)(esi + (1)) < (uintptr_t)(&g_10483118))
    {
        esi = esi + (1);
        goto L_10087c01;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list_inner_step(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_make_list_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
