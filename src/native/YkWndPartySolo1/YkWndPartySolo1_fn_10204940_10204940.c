/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204940 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204940_10204940.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "chat_get_channel_label_string_101cbc10.h"

/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndPartySolo1_fn_10204940(struct o_10204940_0 *self, struct o_101d89c0_0 *arg1, struct o_10204940_2 *arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 != 0)
    {
        esi = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
        goto L_10204957;
    }
    return in_eax & 0xffffff00u;
L_10204957:;
    t1 = arg2->f_1c;
    *out_ebx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = YkPartyListBase_IsParty(t1, 1u, 1u, t1, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        goto L_10204974;
    }
    eax = t2;
    edx = t3;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_10204974:;
    *out_edx = edx;
    t4 = (gcGroupChangeSet2(out_eax, out_ecx, out_edx), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        eax = (uint32_t)eax + 2u;
        esi = (uintptr_t)(&arg2->p_8);
    L_1020498a:;
        if (((struct o_100024f0_v25 *)eax)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
            cf = ((struct o_100024f0_v25 *)eax)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
            goto L_102049ae;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
        if (((uint8_t)((uint32_t)ecx)) == 0u)
        {
            goto L_102049aa;
        }
        if (((struct o_100024f0_v25 *)eax)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
            cf = ((struct o_100024f0_v25 *)eax)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
            goto L_102049ae;
        }
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
        if (((uint8_t)ecx) != 0u)
        {
            eax = (uintptr_t)((((struct o_100024f0_v25 *)eax) + (1)));
            esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
            goto L_1020498a;
        }
    L_102049aa:;
        eax = 0u;
    L_102049b3:;
        if (((uint32_t)eax) == 0u)
        {
            t7 = self->f_898;
            *out_eax = t7;
            t8 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0xeu, t7, edx, out_edx);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    if (arg2->f_26 < 0xau)
    {
        goto L_102049e7;
    }
    if (((arg2->f_34 >> 8u) & 0x40u) != 0u)
    {
        eax = arg2->f_34;
        goto L_102049e7;
    }
    eax = arg2->f_34;
    loc_14 = 0x80808080u;
L_102049f0:;
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, loc_14, 2u, 0x25u, (uintptr_t)(&arg2->p_8), edx, out_edx);
    t10 = (*out_edx);
    *out_eax = (uintptr_t)(&arg2->p_4);
    t11 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0x10u, (uintptr_t)(&arg2->p_4), t10, out_edx);
    t12 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        ecx = g_104dfd98;
        if (((struct o_10014220_v6 *)ecx)->f_3c350_4 == arg2->f_2c)
        {
            eax = arg2->f_2c;
            edx = ((struct o_10014220_v6 *)ecx)->f_3c350_4;
        }
        else
        {
            eax = arg2->f_2c;
            edx = ((struct o_10014220_v6 *)ecx)->f_3c350_4;
            *out_ebx = (uintptr_t)self;
            *out_eax = (uintptr_t)((struct o_10078150_5 *)eax);
            *out_edx = edx;
            t13 = (XI_AT(-32) chat_get_channel_label_string((struct o_100a36c0_3 *)(*out_ecx), (uintptr_t)((struct o_10078150_5 *)eax), 0u, edx, (uintptr_t)((struct o_10078150_5 *)eax), 0u, out_eax, out_ecx, out_edx));
            t14 = (*out_edx);
            t15 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 0x23u, t13, t14, out_edx);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_102049ae:;
    eax = ((-cf) + 1u) - cf;
    goto L_102049b3;
L_102049e7:;
    edx = (uintptr_t)(&arg2->p_8);
    loc_14 = 0x80404040u;
    goto L_102049f0;
    return eax;
}

#undef gcGroupChangeSet2

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204940(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartySolo1_fn_10204940((struct o_10204940_0 *)(uintptr_t)(a0), (struct o_101d89c0_0 *)(uintptr_t)(a1), (struct o_10204940_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
