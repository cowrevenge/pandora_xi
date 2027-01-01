/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d670 */
#define XI_TYPED
#include "MenuPanels_switch_routine_1022d670.h"

uint32_t MenuPanels_switch_routine(uintptr_t self, struct o_1022d670_1 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax = in_eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1->f_0 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1022d780;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_0));
    t1 = arg1->f_1;
    t2 = (((((((((t1 >> 6u) & 1u) - ((((uint32_t)ecx) >> 6u) & 1u)) - ((((uint32_t)ecx) >> 5u) & 1u)) - ((((uint32_t)ecx) >> 4u) & 1u)) - ((((uint32_t)ecx) >> 3u) & 1u)) - ((((uint32_t)ecx) >> 2u) & 1u)) - ((((uint32_t)ecx) >> 1u) & 1u)) - (((uint8_t)((uint32_t)ecx)) >> 7u)) + ((t1 >> 5u) & 1u);
    t3 = xi_divs(((((((t2 + ((t1 >> 2u) & 1u)) + ((t1 >> 3u) & 1u)) + ((t1 >> 4u) & 1u)) + ((t1 >> 1u) & 1u)) - (((uint32_t)ecx) & 1u)) + (t1 >> 7u)) + (t1 & 1u), 5u);
    t4 = xi_mods(((((((t2 + ((t1 >> 2u) & 1u)) + ((t1 >> 3u) & 1u)) + ((t1 >> 4u) & 1u)) + ((t1 >> 1u) & 1u)) - (((uint32_t)ecx) & 1u)) + (t1 >> 7u)) + (t1 & 1u), 5u);
    if (arg1->f_0 == 0u)
    {
        eax = (t4 & 0xffffff00u) | arg1->f_0;
        edx = (uint32_t)(((int32_t)t4) >> 0x1fu);
        goto L_1022d780;
    }
    eax = (t4 & 0xffffff00u) | arg1->f_0;
    edx = (uint32_t)(((int32_t)t4) >> 0x1fu);
    esi = (t4 ^ ((uint32_t)(((int32_t)t4) >> 0x1fu))) - ((uint32_t)(((int32_t)t4) >> 0x1fu));
    ecx = (uintptr_t)arg1;
L_1022d730:;
    if (esi > 4u)
    {
        goto L_1022d778;
    }
    switch (esi)
    {
        case 0:
            goto L_1022d73c;
        case 1:
            goto L_1022d747;
        case 2:
            goto L_1022d752;
        case 3:
            goto L_1022d75e;
        case 4:
            goto L_1022d76a;
        default:
            XI_TRAP(0x22d735u, "switch");
    }
    return eax;
L_1022d73c:;
    eax = (eax & 0xffffff00u) | (((struct o_10004f10_v370 *)ecx)->f_0 >> 1u);
    edx = (edx & 0xffffff00u) | ((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 << 7u));
L_1022d774:;
    ((struct o_10004f10_v370 *)ecx)->f_0 = (uint8_t)((uint8_t)(edx | eax));
    edx = (edx & 0xffffff00u) | ((uint8_t)(edx | eax));
L_1022d778:;
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_1022d730;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
L_1022d780:;
    *out_edx = edx;
    return eax;
L_1022d747:;
    eax = (eax & 0xffffff00u) | ((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 * 2u));
    edx = (edx & 0xffffff00u) | (((struct o_10004f10_v370 *)ecx)->f_0 >> 7u);
    goto L_1022d774;
L_1022d752:;
    eax = (eax & 0xffffff00u) | (((struct o_10004f10_v370 *)ecx)->f_0 >> 2u);
    edx = (edx & 0xffffff00u) | ((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 << 6u));
    goto L_1022d774;
L_1022d75e:;
    eax = (eax & 0xffffff00u) | ((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 << 2u));
    edx = (edx & 0xffffff00u) | (((struct o_10004f10_v370 *)ecx)->f_0 >> 6u);
    goto L_1022d774;
L_1022d76a:;
    eax = (eax & 0xffffff00u) | ((uint8_t)(((struct o_10004f10_v370 *)ecx)->f_0 << 5u));
    edx = (edx & 0xffffff00u) | (((struct o_10004f10_v370 *)ecx)->f_0 >> 3u);
    goto L_1022d774;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_switch_routine(a0, a1, a2, a3, a4) MenuPanels_switch_routine((uintptr_t)(uintptr_t)(a0), (struct o_1022d670_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
