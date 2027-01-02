/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bea0 */
#define XI_TYPED
#include "CTkTitle_fn_1025bea0_1025bea0.h"
#include "DmsgText_do_sjis_read_char_a_1011dc00.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "sjis_read_char_1011daa0.h"

uint32_t CTkTitle_fn_1025bea0(uintptr_t self, void *arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10154550_r *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10154550_r arg_at_4;
    *(uintptr_t *)((unsigned char *)&arg_at_4) = (uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1025bebc;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1025bf19;
    }
    if (eax == 3u)
    {
        goto L_1025bf19;
    }
L_1025bebc:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1025bf2e;
    }
    if (((int32_t)eax) <= 2)
    {
        goto L_1025bf19;
    }
    if (eax != 3u)
    {
        goto L_1025bf2e;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    l_10.f_0 = (uintptr_t)arg1;
    *out_edx = (uint32_t)edx;
    sjis_read_char((uintptr_t)((void *)ecx), (struct o_1000de20_2 *)arg1, (struct o_100af180_3 *)(&l_4), &reg_ecx, out_edx);
    t1 = (*out_edx);
    if ((((uint16_t)self) - 0x85bfu) > 0x1cu)
    {
        edx = t1;
        goto L_1025bf08;
    }
    t2 = g_1025bf40[*(uint8_t *)(r_10253989 + ((uint16_t)self))];
    edx = *(uint8_t *)(r_10253989 + ((uint16_t)self));
    switch (t2 - 0)
    {
        case 0x1025bf00u:
            goto L_1025bf00;
        case 0x1025bf08u:
            goto L_1025bf08;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1025bf00:;
    *out_esi = l_8.f_0;
    *out_edx = (uint32_t)edx;
    return 1u;
L_1025bf08:;
    l_c.f_0 = (uintptr_t)arg1;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t3 = (XI_AT(-20) DmsgText_do_sjis_read_char_a((*out_edx), (uintptr_t)arg1, &reg_ecx, out_edx, (struct o_1011dc00_5 *)(&arg_at_4)));
    t4 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edx = t4;
    return t3;
L_1025bf19:;
    l_c.f_0 = (uintptr_t)arg1;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    t5 = (XI_AT(-20) DmsgText_do_sjis_read_char_a((*out_edx), (uintptr_t)arg1, &reg_ecx, out_edx, (struct o_1011dc00_5 *)(&arg_at_4)));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1025bf2e:;
    l_c.f_0 = (uintptr_t)arg1;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (char_is_double_byte_lead((uintptr_t)arg1, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_fn_1025bea0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkTitle_fn_1025bea0((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
