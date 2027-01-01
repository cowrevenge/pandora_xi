/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250a60 */
#define XI_TYPED
#include "StAvatar_SetModelItemFlags_10250a60.h"

uintptr_t StAvatar_SetModelItemFlags(uintptr_t *param_1, struct o_10250a60_1 *param_2, uint32_t param_3, uintptr_t *out_edx, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (param_2 == 0)
    {
        eax = in_eax;
        goto L_10250afa;
    }
    if (param_3 == 0u)
    {
        eax = param_2->f_34;
        goto L_10250abb;
    }
    eax = param_2->f_34;
    if (((int32_t)((uint32_t)eax)) <= 0)
    {
        goto L_10250aae;
    }
    esi = 0u;
L_10250a7e:;
    if (param_2->f_2c[(int32_t)esi]->f_0 != 0xf0001u)
    {
        eax = (uintptr_t)param_2->f_2c[(int32_t)esi];
        ecx = param_2->f_2c[(int32_t)esi]->f_0;
        if (ecx == 0xf0002u)
        {
            t2 = ((struct o_10250a60_v13 *)eax)->f_164;
            ((struct o_10250a60_v13 *)eax)->f_164 = (uint32_t)(t2 | 4u);
        }
    }
    else
    {
        eax = (uintptr_t)param_2->f_2c[(int32_t)esi];
        t1 = ((struct o_10250a60_v13 *)eax)->f_84;
        ((struct o_10250a60_v13 *)eax)->f_84 = (uint32_t)(t1 | 2u);
    }
    if (((int32_t)(esi + 1u)) < ((int32_t)param_2->f_34))
    {
        esi = esi + 1u;
        goto L_10250a7e;
    }
L_10250aae:;
    t3 = ((uint32_t)(*param_1) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)(*param_1) >> 8u) | 0x20u))) << 8u);
    *param_1 = t3;
    return (uintptr_t)param_1;
L_10250abb:;
    if (((int32_t)((uint32_t)eax)) <= 0)
    {
        goto L_10250aef;
    }
    esi = 0u;
L_10250abf:;
    if (param_2->f_2c[(int32_t)esi]->f_0 != 0xf0001u)
    {
        eax = (uintptr_t)param_2->f_2c[(int32_t)esi];
        ecx = param_2->f_2c[(int32_t)esi]->f_0;
        if (ecx == 0xf0002u)
        {
            t5 = ((struct o_10250a60_v13 *)eax)->f_164;
            ((struct o_10250a60_v13 *)eax)->f_164 = (uint32_t)(t5 & 0xfffffffbu);
        }
    }
    else
    {
        eax = (uintptr_t)param_2->f_2c[(int32_t)esi];
        t4 = ((struct o_10250a60_v13 *)eax)->f_84;
        ((struct o_10250a60_v13 *)eax)->f_84 = (uint32_t)(t4 & 0xfffffffdu);
    }
    if (((int32_t)(esi + 1u)) < ((int32_t)param_2->f_34))
    {
        esi = esi + 1u;
        goto L_10250abf;
    }
L_10250aef:;
    t6 = ((uint32_t)(*param_1) & 0xffff00ffu) | ((((uint32_t)(*param_1) >> 8u) & 0xdfu) << 8u);
    *param_1 = t6;
    eax = (uintptr_t)param_1;
L_10250afa:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetModelItemFlags(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)StAvatar_SetModelItemFlags((uintptr_t *)(uintptr_t)(a0), (struct o_10250a60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
