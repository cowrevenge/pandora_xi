/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dc00 */
#define XI_TYPED
#include "DmsgText_do_sjis_read_char_a_1011dc00.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"
#include "sjis_read_char_1011daa0.h"

uint32_t DmsgText_do_sjis_read_char_a(uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1011dc00_5 *arg_0x4)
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
    if (((uint16_t)arg_at_8.tick_count) < 0x61u)
    {
        eax = arg_at_8.tick_count;
        goto L_1011dc30;
    }
    eax = arg_at_8.tick_count;
    if (((uint16_t)eax) > 0x7au)
    {
        goto L_1011dc30;
    }
    arg_0x8 = eax + 0xffe0u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dc30:;
    if (((uint16_t)eax) < 0x85bfu)
    {
        goto L_1011dc4a;
    }
    if (((uint16_t)eax) > 0x85d5u)
    {
        goto L_1011dc4a;
    }
    arg_0x8 = (uint32_t)eax + 0xffe0u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dc4a:;
    if (((uint16_t)eax) < 0x85d7u)
    {
        goto L_1011dc64;
    }
    if (((uint16_t)eax) > 0x85ddu)
    {
        goto L_1011dc64;
    }
    arg_0x8 = (uint32_t)eax + 0xffe0u;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dc64:;
    if (((uint16_t)eax) != 0x855cu)
    {
        goto L_1011dc78;
    }
    arg_0x8 = 0x854cu;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dc78:;
    if (((uint16_t)eax) != 0x855au)
    {
        goto L_1011dc8c;
    }
    arg_0x8 = 0x854au;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dc8c:;
    if (((uint16_t)eax) != 0x855eu)
    {
        goto L_1011dca0;
    }
    arg_0x8 = 0x854eu;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
L_1011dca0:;
    if (((uint16_t)eax) == 0x85deu)
    {
        eax = 0x855fu;
    }
    arg_0x8 = eax;
    *out_edx = edx;
    return DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)arg_0x4, arg_0x8, out_edx);
}

#undef arg_at_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_sjis_read_char_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) DmsgText_do_sjis_read_char_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_1011dc00_5 *)(uintptr_t)(a5)))
