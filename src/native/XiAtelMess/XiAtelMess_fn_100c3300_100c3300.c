/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3300 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_fn_100c3020_100c3020.h"
#include "XiAtelMess_fn_100c3030_100c3030.h"
#include "XiAtelMess_list_append_100c3260.h"
#include "spell_id_is_valid_10086fc0.h"

/* not converted yet: XiAtelMess_XiAtelMess_set_line */
#ifdef XI_JUDGE32
#include "XiAtelMess_XiAtelMess_set_line_100c3060.h"
#define XiAtelMess_XiAtelMess_set_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XiAtelMess_XiAtelMess_set_line)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void XiAtelMess_XiAtelMess_set_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t XiAtelMess_fn_100c3300(struct o_100c3300_0 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10078260_15 *arg1, struct o_100ad5e0_1 *arg3, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_100ad5e0_v41 *esi;
    struct o_100ad5e0_v41 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = ((struct o_100ad5e0_v41 *)arg_0x8);
    *out_edx = in_edx;
    t2 = (XiAtelMess_fn_100c3020((struct o_100c3020_0 *)t1, out_eax), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (spell_id_is_valid((uint16_t)t2, out_eax), (*out_eax));
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        edx = t6;
        esi = t1;
        t9 = g_10485f7a.f_0_2;
        arg_0x8 = (arg_0x8 & 0xffff0000u) | (uint16_t)t9;
        eax = ((uint32_t)eax & 0xffff0000u) | t9;
        ebx = arg_0x8;
    }
    else
    {
        eax = t5;
        edx = t6;
        esi = t1;
        *out_edx = edx;
        t7 = (XiAtelMess_fn_100c3020((struct o_100c3020_0 *)esi, out_eax), (*out_eax));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        ebx = t7;
    }
    *out_edx = edx;
    t10 = (XiAtelMess_fn_100c3030((struct o_100c3030_0 *)esi, out_eax), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (spell_id_is_valid((uint16_t)t10, out_eax), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 1u)
    {
        ecx = t14;
        edx = t15;
        t19 = g_10485f7a.f_0_2;
        arg_0x8 = (arg_0x8 & 0xffff0000u) | (uint16_t)t19;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t19;
        edi = (uint32_t)arg_0x8;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_edx = edx;
        t16 = (XiAtelMess_fn_100c3030((struct o_100c3030_0 *)esi, out_eax), (uint32_t)(*out_eax));
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
        edi = t16;
    }
    t20 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x64u), out_eax, out_ecx, out_edx));
    t21 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        edx = t21;
        goto L_100c33b1;
    }
    eax = t20;
    *out_esi = (uintptr_t)esi;
    *out_edx = (uintptr_t)arg1;
    t22 = (XiAtelMess_XiAtelMess_set_line(eax, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)arg3, arg4, arg5, edi, ebx, arg6, out_eax), (*out_eax));
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = XiAtelMess_list_append((struct o_100c3260_0 *)self, (struct o_100c3260_1 *)t22, out_edx);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t25;
    return t24;
L_100c33b1:;
    *out_eax = 0u;
    *out_edx = (uint32_t)edx;
    t26 = XiAtelMess_list_append((struct o_100c3260_0 *)self, 0, out_edx);
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t27;
    return t26;
}

#undef XiAtelMess_XiAtelMess_set_line

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3300(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelMess_fn_100c3300((struct o_100c3300_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10078260_15 *)(uintptr_t)(a4), (struct o_100ad5e0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
