/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101358c0 */
#define XI_TYPED
#include "FFwFontSubA_OnInitialUpdatePrimitive_101358c0.h"

/* not converted yet: YkWndItemCtrlEquip_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0.h"
#define YkWndItemCtrlEquip_OnInitialUpdatePrimitive(a0, a1, a2) ((uintptr_t)(uint32_t)(YkWndItemCtrlEquip_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YkWndItemCtrlEquip_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FFwFontSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101358c0_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_101358c0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101358c8;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101358cf;
        case 3:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101358d3;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = YkWndItemCtrlEquip_OnInitialUpdatePrimitive((uintptr_t)self, 0u, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101358c8:;
    if (self->f_8 != 0)
    {
        esi = (uintptr_t)self->f_8;
    E_101358cf:;
        ((struct o_101358c0_v14 *)esi)->f_61 = (uint8_t)0u;
    }
E_101358d3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef YkWndItemCtrlEquip_OnInitialUpdatePrimitive
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FFwFontSubA_OnInitialUpdatePrimitive(((a0) == 0x101358c8u ? 1u : (a0) == 0x101358cfu ? 2u : (a0) == 0x101358d3u ? 3u : 0u), (struct o_101358c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_101358c0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
