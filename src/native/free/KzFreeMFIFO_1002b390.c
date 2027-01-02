/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b390 */
#define XI_TYPED
#include "KzFreeMFIFO_1002b390.h"
#include "KzObject_SetPos_10028230.h"
#include "Skel_get_first_entry_data_10035290.h"

void KzFreeMFIFO(uint32_t pnx_entry, struct o_10028cd0_v255 *self, uintptr_t arg1, struct o_10003890_v392 *arg2, struct o_1002b390_4 *in_eax, uintptr_t in_esi, struct o_10028cd0_v255 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1002b390_4 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1002b39e;
        case 2:
            eax = (uintptr_t)in_eax;
            goto E_1002b3da;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    {
        pnx_callee_eax = reg_eax;
        t1 = (Skel_get_first_entry_data(&pnx_callee_eax, &reg_ecx, &reg_edx), ((struct o_1002b390_4 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1;
E_1002b39e:;
    t2 = *(uint32_t *)&((struct o_1002b390_v12 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_6;
    *(uint32_t *)&l_c.f_0 = t2;
    t3 = ((struct o_1002b390_v12 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_a;
    ((struct o_100013c0_t3 *)&l_c.f_4)->f_0 = t3;
    l_14.f_0 = (uintptr_t)(&l_c);
    t4 = ((struct o_1002b390_v12 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_e;
    ((struct o_100013c0_t3 *)&l_c.f_8)->f_0 = t4;
    l_18.f_0 = (uintptr_t)arg2;
    KzObject_SetPos((struct o_100235c0_2 *)XI_NARROW((intptr_t)(int32_t)self->f_14 + (intptr_t)(int32_t)(((uint32_t)((int16_t)((struct o_1002b390_v12 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_0)) * 0x40u)), arg2, &l_c, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_edx);
E_1002b3da:;
    *out_esi = l_10.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFreeMFIFO(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) KzFreeMFIFO(((a0) == 0x1002b39eu ? 1u : (a0) == 0x1002b3dau ? 2u : 0u), (struct o_10028cd0_v255 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_1002b390_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10028cd0_v255 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
