/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dcc0 */
#define XI_TYPED
#include "DmsgText_do_sjis_read_char_1011dcc0.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"

/* not converted yet: sjis_read_char */
#ifdef XI_JUDGE32
#include "sjis_read_char_1011daa0.h"
#define sjis_read_char(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(sjis_read_char)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sjis_read_char(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void DmsgText_do_sjis_read_char(uint32_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    if (((uint16_t)arg_0x8) < 0x41u)
    {
        eax = arg_0x8;
        ecx = t2;
        edx = t3;
        goto L_1011dcee;
    }
    eax = arg_0x8;
    ecx = t2;
    edx = t3;
    if (((uint16_t)eax) > 0x5au)
    {
        goto L_1011dcee;
    }
    arg_0x8 = eax + 0x20u;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dcee:;
    if (((uint16_t)eax) < 0x859fu)
    {
        goto L_1011dd06;
    }
    if (((uint16_t)eax) > 0x85b5u)
    {
        goto L_1011dd06;
    }
    arg_0x8 = (uint32_t)((uint32_t)eax + 0x20u);
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dd06:;
    if (((uint16_t)eax) < 0x85b7u)
    {
        goto L_1011dd1e;
    }
    if (((uint16_t)eax) > 0x85bdu)
    {
        goto L_1011dd1e;
    }
    arg_0x8 = (uint32_t)((uint32_t)eax + 0x20u);
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dd1e:;
    if (((uint16_t)eax) != 0x854cu)
    {
        goto L_1011dd32;
    }
    arg_0x8 = 0x855cu;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dd32:;
    if (((uint16_t)eax) != 0x854au)
    {
        goto L_1011dd46;
    }
    arg_0x8 = 0x855au;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dd46:;
    if (((uint16_t)eax) != 0x854eu)
    {
        goto L_1011dd5a;
    }
    arg_0x8 = 0x855eu;
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)ecx, edx, out_edx);
    return;
    return;
L_1011dd5a:;
    if (((uint16_t)eax) == 0x855fu)
    {
        eax = 0x85deu;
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
#define DmsgText_do_sjis_read_char(a0, a1, a2, a3, a4) (XI_SP(a1) DmsgText_do_sjis_read_char((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
