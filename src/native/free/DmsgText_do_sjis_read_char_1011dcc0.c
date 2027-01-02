/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dcc0 */
#define XI_TYPED
#include "DmsgText_do_sjis_read_char_1011dcc0.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"
#include "sjis_read_char_1011daa0.h"

uintptr_t DmsgText_do_sjis_read_char(uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1011dc00_5 *arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg_0x8;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_4.f_0 = (uintptr_t)(&arg_at_8);
    t1 = arg_0x8;
    l_8.f_0 = t1;
    *out_edx = in_edx;
    sjis_read_char(t1, (struct o_1000de20_2 *)t1, (struct o_100af180_3 *)(&arg_at_8), out_ecx, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    if (((uint16_t)arg_0x8) < 0x41u)
    {
        eax = arg_0x8;
        goto L_1011dcee;
    }
    eax = arg_0x8;
    if (((uint16_t)eax) > 0x5au)
    {
        goto L_1011dcee;
    }
    arg_0x8 = eax + 0x20u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dcee:;
    if (((uint16_t)eax) < 0x859fu)
    {
        goto L_1011dd06;
    }
    if (((uint16_t)eax) > 0x85b5u)
    {
        goto L_1011dd06;
    }
    arg_0x8 = (uint32_t)eax + 0x20u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dd06:;
    if (((uint16_t)eax) < 0x85b7u)
    {
        goto L_1011dd1e;
    }
    if (((uint16_t)eax) > 0x85bdu)
    {
        goto L_1011dd1e;
    }
    arg_0x8 = (uint32_t)eax + 0x20u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dd1e:;
    if (((uint16_t)eax) != 0x854cu)
    {
        goto L_1011dd32;
    }
    arg_0x8 = 0x855cu;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dd32:;
    if (((uint16_t)eax) != 0x854au)
    {
        goto L_1011dd46;
    }
    arg_0x8 = 0x855au;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dd46:;
    if (((uint16_t)eax) != 0x854eu)
    {
        goto L_1011dd5a;
    }
    arg_0x8 = 0x855eu;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dd5a:;
    if (((uint16_t)eax) == 0x855fu)
    {
        eax = 0x85deu;
    }
    arg_0x8 = eax;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
}

#undef arg_at_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_sjis_read_char(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) DmsgText_do_sjis_read_char((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_1011dc00_5 *)(uintptr_t)(a5))))
