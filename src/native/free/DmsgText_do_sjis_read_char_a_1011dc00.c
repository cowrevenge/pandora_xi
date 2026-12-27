/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dc00 */
#define XI_TYPED
#include "DmsgText_do_sjis_read_char_a_1011dc00.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"

/* not converted yet: sjis_read_char */
#ifdef XI_JUDGE32
#include "sjis_read_char_1011daa0.h"
#define sjis_read_char(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(sjis_read_char)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sjis_read_char(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void DmsgText_do_sjis_read_char_a(uint32_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_8;
    a_8 = arg_0x8;
#endif
    uintptr_t eax;
    struct o_10065250_v108 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10065250_v108 *t2;
    uintptr_t t3;
    l_4 = (uintptr_t)(&a_8);
    t1 = arg_0x8;
    l_8 = t1;
    *out_edx = in_edx;
    ((uint32_t)sjis_read_char(t1, t1, (uintptr_t)(&a_8), out_ecx, out_edx));
    t2 = ((struct o_10065250_v108 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint16_t)arg_0x8) < 0x61u)
    {
        eax = arg_0x8;
        ecx = t2;
        edx = t3;
        goto L_1011dc30;
    }
    eax = arg_0x8;
    ecx = t2;
    edx = t3;
    if (((uint16_t)eax) > 0x7au)
    {
        goto L_1011dc30;
    }
    arg_0x8 = eax + 0xffe0u;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dc30:;
    if (((uint16_t)eax) < 0x85bfu)
    {
        goto L_1011dc4a;
    }
    if (((uint16_t)eax) > 0x85d5u)
    {
        goto L_1011dc4a;
    }
    arg_0x8 = (uint32_t)((uint32_t)eax + 0xffe0u);
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dc4a:;
    if (((uint16_t)eax) < 0x85d7u)
    {
        goto L_1011dc64;
    }
    if (((uint16_t)eax) > 0x85ddu)
    {
        goto L_1011dc64;
    }
    arg_0x8 = (uint32_t)((uint32_t)eax + 0xffe0u);
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dc64:;
    if (((uint16_t)eax) != 0x855cu)
    {
        goto L_1011dc78;
    }
    arg_0x8 = 0x854cu;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dc78:;
    if (((uint16_t)eax) != 0x855au)
    {
        goto L_1011dc8c;
    }
    arg_0x8 = 0x854au;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dc8c:;
    if (((uint16_t)eax) != 0x855eu)
    {
        goto L_1011dca0;
    }
    arg_0x8 = 0x854eu;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dca0:;
    if (((uint16_t)eax) == 0x85deu)
    {
        eax = 0x855fu;
    }
    arg_0x8 = eax;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
}

#undef sjis_read_char
#undef a_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_sjis_read_char_a(a0, a1, a2, a3, a4) (XI_SP(a1) DmsgText_do_sjis_read_char_a((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
