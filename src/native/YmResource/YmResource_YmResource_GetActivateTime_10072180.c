/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072180 */
#define XI_TYPED
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "Time_FromHours_1018bf50.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

uintptr_t YmResource_YmResource_GetActivateTime(struct o_10072180_0 *self, struct o_10004ed0_0 *arg1, uintptr_t in_ebx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ebx = in_ebx;
    uintptr_t ebx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10004ed0_0 *t5;
    uintptr_t t6;
    l_c.f_0 = in_ebx;
    t1 = self->f_20;
    l_4.f_0 = t1;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    ebx = t1;
    t2 = ((((uint8_t)ebx) * 0xau) + ((uint8_t)((uint32_t)ebx >> 8u))) - 0x210u;
    l_10.f_0 = t2;
    Time_FromHours((uintptr_t *)(&l_8), t2);
    t3 = (((uint32_t)ebx >> 0x18u) + ((*((uint8_t *)((unsigned char *)&l_4.f_0 + 2))) * 0xau)) - 0x210u;
    l_10.f_0 = t3;
    XiDateTime_SetMinute((uintptr_t *)(&l_8), t3);
    t4 = l_8.f_0;
    t5 = arg1;
    t6 = l_c.f_0;
    t5->f_0 = t4;
    reg_ebx = t6;
    return (uintptr_t)t5;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_GetActivateTime(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
