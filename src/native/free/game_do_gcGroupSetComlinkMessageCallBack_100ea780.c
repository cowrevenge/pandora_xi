/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea780 */
#define XI_TYPED
#include "game_do_gcGroupSetComlinkMessageCallBack_100ea780.h"
#include "gcGroupSetComlinkMessageCallBack_100eaab0.h"

uint32_t game_do_gcGroupSetComlinkMessageCallBack(struct o_100ea780_0 *arg1, uint32_t in_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = arg_0xc;
    t2 = ((struct o_100e5340_v14 *)arg_0xc)->f_4;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
    t3 = (uint32_t)arg_0xc;
    t4 = ((struct o_100e5340_v14 *)t1)->f_6;
    arg1->a_980f[(uint8_t)t3] = (uint8_t)((uint8_t)t4);
    t5 = ((struct o_100e5340_v14 *)t1)->f_5;
    arg1->a_9808[(uint8_t)t3] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) == 0u)
    {
        eax = t1;
        edx = t3;
        esi = (uint8_t)t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        esi = (uint8_t)t3;
        if (arg1->a_9818[(int32_t)esi] == 0u)
        {
            ecx = arg1->a_9818[(int32_t)esi];
            goto L_100ea7c8;
        }
        ecx = arg1->a_9818[(int32_t)esi];
        if (ecx != 1u)
        {
            goto L_100ea7db;
        }
        ecx = ecx - 1u;
        loc_c = 2u;
    L_100ea7ca:;
        t6 = (ecx & 0xffffff00u) | ((struct o_100e5340_v14 *)eax)->f_5;
        t7 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100e5340_v14 *)eax)->f_6;
        *out_eax = t7;
        *out_edx = edx;
        {
            l_8.f_0 = in_edi;
            t8 = gcGroupSetComlinkMessageCallBack(edx, t7, t6, loc_c, &reg_ecx, out_edx);
        }
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
L_100ea7db:;
    arg1->a_9818[(int32_t)esi] = 2u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100ea7c8:;
    loc_c = 1u;
    goto L_100ea7ca;
    return 0u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_gcGroupSetComlinkMessageCallBack(a0, a1, a2, a3, a4, a5) (XI_SP(a2) game_do_gcGroupSetComlinkMessageCallBack((struct o_100ea780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
