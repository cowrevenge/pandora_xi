/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2100 */
#define XI_TYPED
#include "XiEvent_CodeMessageFromTarget_100b2100.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void XiEvent_CodeMessageFromTarget(struct o_100b2100_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10007ef0_v99 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    uintptr_t l_44;
    struct o_10007ef0_v99 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_4c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10001520_v178 *t8;
    uintptr_t t9;
    l_48.f_0 = in_esi;
    g_10488208 = (uint8_t)1u;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        loc_44 = (((((uint32_t)l_44 & 0xffffff00u) | 0x96u) & 0xffff00ffu) | 0x200u) & 0xff00ffffu;
        if (((struct o_10077950_v12 *)eax)->f_210 == 0u)
        {
            eax = eax + 0x7cu;
        }
        else
        {
            eax = eax + 0x214u;
        }
        l_4c.f_0 = eax;
        l_50.f_0 = (uintptr_t)(&g_1035bb48);
        l_54.f_0 = (uintptr_t)(&l_40);
        ecx = (uintptr_t)self;
        edx = (uintptr_t)(&l_40);
        loc_4c = eax;
    }
    else
    {
        loc_44 = (((((uint32_t)l_44 & 0xffffff00u) | 0x96u) & 0xffff00ffu) | 0x200u) & 0xff00ffffu;
        l_4c.f_0 = (uintptr_t)(&g_1035d2bc);
        l_50.f_0 = (uintptr_t)(&g_1035bb48);
        l_54.f_0 = (uintptr_t)(&l_40);
        ecx = (uintptr_t)(&l_40);
        edx = in_edx;
        loc_4c = (uintptr_t)(&g_1035d2bc);
    }
    *out_ecx = ecx;
    {
        l_4c.f_0 = loc_4c;
        l_48.f_0 = in_esi;
        l_44 = loc_44;
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)fn_10312031(-88, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48)));
    }
    t2 = (uint32_t)(*out_ecx);
    g_10482f40.f_0_2 = (uint16_t)self->f_2_2;
    t3 = self->f_2_2;
    g_104855aa = (uint16_t)((uint16_t)t3);
    t4 = ((t2 | t3) & 0xffff0000u) | self->f_2_2;
    if (g_10480af0.a_0[(uint16_t)t4] == 0)
    {
        ecx = t4;
        edx = (uint16_t)t4;
        eax = 0u;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)t4];
        ecx = t4;
        edx = (uint16_t)t4;
        if (((struct o_10077950_v12 *)eax)->f_210 == 0u)
        {
            eax = eax + 0x7cu;
        }
        else
        {
            eax = eax + 0x214u;
        }
    }
    l_4c.f_0 = eax;
    l_50.f_0 = ecx;
    l_54.f_0 = 1u;
    l_58.f_0 = 0u;
    l_5c.f_0 = (uintptr_t)(&l_44);
    l_60.f_0 = 0u;
    l_64.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_44);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-104) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_64.f_0 = t5;
    l_68.f_0 = 1u;
    t8 = ((struct o_10001520_v178 *)(XI_AT(-108) battle_message_dispatch_by_kind(1u, t5, t7, &pnx_callee_eax, out_edx)));
    t9 = (*out_edx);
    l_64.f_0 = (uintptr_t)t8;
    l_68.f_0 = (uintptr_t)(&l_40);
    {
        l_54.f_0 = 1u;
        t10 = (XI_AT(-108) EventMessDecodePutMoute((void *)(&l_40), (struct o_100ad5e0_1 *)(&l_44), 0u, l_50.f_0, l_4c.f_0, &l_40, t8, 0u, (uintptr_t)t8, t9, (uintptr_t)t8, out_ecx, out_edx));
    }
    self->f_260->f_164 = (uint16_t)self->f_2_2;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    *out_esi = l_48.f_0;
    return;
}

#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMessageFromTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiEvent_CodeMessageFromTarget((struct o_100b2100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
